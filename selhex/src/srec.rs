// SPDX-License-Identifier: GPL-3.0
// srec.rs --- Motorola S-record format writer
// Copyright (c) 2026 Jakob Kastelic

use std::io::Write;

use crate::error::{Error, Result};
use crate::ihex::DataRecord;

/// Maximum data bytes per S-record line.
const MAX_DATA_PER_LINE: usize = 32;

/// Address width determines the S-record variant (S1/S2/S3).
#[derive(Clone, Copy)]
enum AddrWidth {
    Two,
    Three,
    Four,
}

impl AddrWidth {
    fn data_tag(self) -> &'static [u8; 2] {
        match self {
            AddrWidth::Two => b"S1",
            AddrWidth::Three => b"S2",
            AddrWidth::Four => b"S3",
        }
    }

    fn end_tag(self) -> &'static [u8; 2] {
        match self {
            AddrWidth::Two => b"S9",
            AddrWidth::Three => b"S8",
            AddrWidth::Four => b"S7",
        }
    }

    /// Widest address this format's field can carry.  An address past it
    /// cannot be written at all: the field is fixed by the record type, so
    /// narrowing to fit would put the data somewhere else entirely.
    fn max_addr(self) -> u32 {
        match self {
            AddrWidth::Two => 0xFFFF,
            AddrWidth::Three => 0x00FF_FFFF,
            AddrWidth::Four => u32::MAX,
        }
    }

    fn encode(self, addr: u32, buf: &mut [u8; 4]) -> &[u8] {
        match self {
            AddrWidth::Two => {
                let a = (addr as u16).to_be_bytes();
                buf[..2].copy_from_slice(&a);
                &buf[..2]
            }
            AddrWidth::Three => {
                buf[0] = (addr >> 16) as u8;
                buf[1] = (addr >> 8) as u8;
                buf[2] = addr as u8;
                &buf[..3]
            }
            AddrWidth::Four => {
                *buf = addr.to_be_bytes();
                &buf[..4]
            }
        }
    }
}

/// Write data records in Motorola S1 format (16-bit addresses).
pub fn write_s1(records: &[DataRecord], w: &mut dyn Write) -> Result<()> {
    write_srec(records, w, AddrWidth::Two)
}

/// Write data records in Motorola S2 format (24-bit addresses).
pub fn write_s2(records: &[DataRecord], w: &mut dyn Write) -> Result<()> {
    write_srec(records, w, AddrWidth::Three)
}

/// Write data records in Motorola S3 format (32-bit addresses).
pub fn write_s3(records: &[DataRecord], w: &mut dyn Write) -> Result<()> {
    write_srec(records, w, AddrWidth::Four)
}

fn write_srec(records: &[DataRecord], w: &mut dyn Write, width: AddrWidth) -> Result<()> {
    // No S0 header: the output is data and termination records only.

    let mut addr_buf = [0u8; 4];
    for record in records {
        let mut offset: u32 = 0;
        for chunk in record.data.chunks(MAX_DATA_PER_LINE) {
            let addr = record.address.wrapping_add(offset);
            // The record's last byte must be inside the field too: the
            // reader puts byte i at the field's address plus i.
            let last = u64::from(addr) + chunk.len() as u64 - 1;
            if last > u64::from(width.max_addr()) {
                return Err(Error::AddressTooWide {
                    addr: if addr > width.max_addr() {
                        addr
                    } else {
                        width.max_addr().wrapping_add(1).max(addr)
                    },
                    tag: std::str::from_utf8(width.data_tag()).unwrap_or("S?"),
                });
            }
            let addr_bytes = width.encode(addr, &mut addr_buf);
            write_line(w, width.data_tag(), addr_bytes, chunk)?;
            offset += chunk.len() as u32;
        }
    }

    let zero_addr = width.encode(0, &mut addr_buf);
    write_line(w, width.end_tag(), zero_addr, &[])?;
    Ok(())
}


/// Write a single S-record line: TTLLAAAA[DD...]CC
fn write_line(
    w: &mut dyn Write,
    record_type: &[u8; 2],
    addr_bytes: &[u8],
    data: &[u8],
) -> Result<()> {
    let byte_count: u8 = (addr_bytes.len() + data.len() + 1) as u8;

    let mut sum: u8 = byte_count;
    for &b in addr_bytes {
        sum = sum.wrapping_add(b);
    }
    for &b in data {
        sum = sum.wrapping_add(b);
    }
    let checksum = !sum;

    w.write_all(record_type)?;
    write!(w, "{byte_count:02X}")?;
    for &b in addr_bytes {
        write!(w, "{b:02X}")?;
    }
    for &b in data {
        write!(w, "{b:02X}")?;
    }
    writeln!(w, "{checksum:02X}")?;

    Ok(())
}

/// Write the records' data as hex digits (StripHex mode).
pub fn write_striphex(records: &[DataRecord], w: &mut dyn Write) -> Result<()> {
    // `-striphex` strips the Intel HEX framing and leaves the data as
    // hex digits, one line per data record, in the order the records
    // arrive: no address sorting, no gap filling, and nothing at all
    // for the EOF and extended-address records.
    for record in records {
        let mut line = String::with_capacity(record.data.len() * 2 + 1);
        for byte in &record.data {
            line.push_str(&format!("{byte:02X}"));
        }
        line.push('\n');
        w.write_all(line.as_bytes())?;
    }
    if !records.is_empty() {
        // A blank line closes the file.
        w.write_all(b"\n")?;
    }

    Ok(())
}

#[cfg(test)]
mod tests {
    use super::*;

    fn make_record(address: u32, data: &[u8]) -> DataRecord {
        DataRecord {
            address,
            data: data.to_vec(),
        }
    }

    #[test]
    fn test_s3_simple() {
        let records = vec![make_record(0x00010000, &[0xDE, 0xAD, 0xBE, 0xEF])];
        let mut buf = Vec::new();
        write_s3(&records, &mut buf).unwrap();
        let output = String::from_utf8(buf).unwrap();
        let lines: Vec<&str> = output.lines().collect();

        assert!(lines[0].starts_with("S3"));
        assert!(lines[1].starts_with("S7"));

        // byte_count=09, addr=00010000, data=DEADBEEF
        // sum = 09+00+01+00+00+DE+AD+BE+EF = 0x342, low=0x42, cksum=0xBD
        assert!(lines[0].starts_with("S30900010000DEADBEEFBD"));
    }

    #[test]
    fn s1_refuses_an_address_its_field_cannot_carry() {
        // 0x0001_0000 needs 17 bits; the S1 field holds 16.  Truncating put
        // this record at 0x0000, on top of whatever was already there.
        let records = vec![make_record(0x0001_0000, &[0xCA, 0xFE])];
        let mut buf = Vec::new();
        let err = write_s1(&records, &mut buf).unwrap_err();
        assert!(
            matches!(err, Error::AddressTooWide { addr: 0x0001_0000, tag: "S1" }),
            "expected AddressTooWide, got {err:?}"
        );

        // The same address is inside an S2 field, so that one still writes.
        let mut buf = Vec::new();
        write_s2(&records, &mut buf).unwrap();
        assert!(String::from_utf8(buf).unwrap().starts_with("S2"));
    }

    #[test]
    fn a_record_may_not_run_past_its_address_field() {
        // Starts inside the S1 field, ends past it: its last byte would
        // land at 0x0000 for a reader.
        let records = vec![make_record(0xFFFE, &[1, 2, 3])];
        let err = write_s1(&records, &mut Vec::new()).unwrap_err();
        assert!(matches!(err, Error::AddressTooWide { addr: 0x0001_0000, tag: "S1" }), "{err:?}");
        let records = vec![make_record(0x00FF_FFFF, &[1, 2])];
        assert!(write_s2(&records, &mut Vec::new()).is_err());
        let records = vec![make_record(0xFFFF_FFFF, &[1, 2])];
        assert!(write_s3(&records, &mut Vec::new()).is_err());
        // Ending on the field's last address is fine.
        let records = vec![make_record(0xFFFE, &[1, 2])];
        write_s1(&records, &mut Vec::new()).unwrap();
    }

    #[test]
    fn s2_refuses_an_address_its_field_cannot_carry() {
        let records = vec![make_record(0x0100_0000, &[0x01])];
        let mut buf = Vec::new();
        let err = write_s2(&records, &mut buf).unwrap_err();
        assert!(matches!(err, Error::AddressTooWide { tag: "S2", .. }));

        let mut buf = Vec::new();
        write_s3(&records, &mut buf).unwrap();
        assert!(String::from_utf8(buf).unwrap().starts_with("S3"));
    }

    #[test]
    fn test_s1_simple() {
        let records = vec![make_record(0x0100, &[0xAA, 0xBB])];
        let mut buf = Vec::new();
        write_s1(&records, &mut buf).unwrap();
        let output = String::from_utf8(buf).unwrap();
        let lines: Vec<&str> = output.lines().collect();

        assert!(lines[0].starts_with("S1"));
        assert!(lines[1].starts_with("S9"));

        // byte_count=05, addr=0100, data=AABB
        // sum = 05+01+00+AA+BB = 0x16B, low=0x6B, cksum=0x94
        assert!(lines[0].starts_with("S1050100AABB94"));
    }

    #[test]
    fn test_s2_simple() {
        let records = vec![make_record(0x010203, &[0xFF])];
        let mut buf = Vec::new();
        write_s2(&records, &mut buf).unwrap();
        let output = String::from_utf8(buf).unwrap();
        let lines: Vec<&str> = output.lines().collect();

        assert!(lines[0].starts_with("S2"));
        assert!(lines[1].starts_with("S8"));

        // byte_count=05, addr=010203, data=FF
        // sum = 05+01+02+03+FF = 0x10A, low=0x0A, cksum=0xF5
        assert!(lines[0].starts_with("S205010203FFF5"));
    }

    #[test]
    fn no_s0_header_record() {
        // The output carries no header record.
        let records = vec![make_record(0, &[0x42])];
        let mut buf = Vec::new();
        write_s3(&records, &mut buf).unwrap();
        let output = String::from_utf8(buf).unwrap();

        assert!(
            !output.contains("S0"),
            "unexpected S0 header record:\n{output}",
        );
    }

    #[test]
    fn test_s7_termination_checksum() {
        let records = vec![make_record(0, &[0x42])];
        let mut buf = Vec::new();
        write_s3(&records, &mut buf).unwrap();
        let output = String::from_utf8(buf).unwrap();
        let last = output.lines().last().unwrap();

        // byte_count=05, addr=00000000, sum=05, cksum=FA
        assert_eq!(last, "S70500000000FA");
    }

    #[test]
    fn striphex_is_hex_digits_not_a_binary_image() {
        // `-striphex` strips the record framing and leaves the data as
        // hex; it does not decode it.  A blank line closes the file.
        let records = vec![make_record(0, &[0xAA, 0xBB, 0xCC])];
        let mut buf = Vec::new();
        write_striphex(&records, &mut buf).unwrap();
        assert_eq!(String::from_utf8(buf).unwrap(), "AABBCC\n\n");
    }

    #[test]
    fn striphex_keeps_record_order_and_fills_no_gap() {
        // One line per record, in the order they arrive: neither
        // sorted by address nor padded in the space between.
        let records = vec![make_record(3, &[0xBB]), make_record(0, &[0xAA])];
        let mut buf = Vec::new();
        write_striphex(&records, &mut buf).unwrap();
        assert_eq!(String::from_utf8(buf).unwrap(), "BB\nAA\n\n");
    }

    #[test]
    fn striphex_empty() {
        let records: Vec<DataRecord> = vec![];
        let mut buf = Vec::new();
        write_striphex(&records, &mut buf).unwrap();
        assert!(buf.is_empty());
    }

    #[test]
    fn test_large_data_splits_lines() {
        let data: Vec<u8> = (0..64).collect();
        let records = vec![make_record(0, &data)];
        let mut buf = Vec::new();
        write_s3(&records, &mut buf).unwrap();
        let output = String::from_utf8(buf).unwrap();
        let s3_lines: Vec<&str> = output.lines().filter(|l| l.starts_with("S3")).collect();
        assert_eq!(s3_lines.len(), 2);
    }
}
