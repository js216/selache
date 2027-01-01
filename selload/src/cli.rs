// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Command-line argument parsing for selload
// Copyright (c) 2026 Jakob Kastelic

use crate::error::{Error, Result};

/// Known SHARC+ processor variants.
const KNOWN_PROCESSORS: &[&str] = &[
    "ADSP-21562",
    "ADSP-21563",
    "ADSP-21565",
    "ADSP-21566",
    "ADSP-21567",
    "ADSP-21568",
    "ADSP-21569",
    "ADSP-21571",
    "ADSP-21573",
    "ADSP-21583",
    "ADSP-21584",
    "ADSP-21587",
    "ADSP-21593",
    "ADSP-SC570",
    "ADSP-SC571",
    "ADSP-SC572",
    "ADSP-SC573",
    "ADSP-SC582",
    "ADSP-SC583",
    "ADSP-SC584",
    "ADSP-SC587",
    "ADSP-SC588",
    "ADSP-SC589",
    "ADSP-SC594",
    "ADSP-SC598",
];

/// Supported boot modes.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum BootMode {
    Spi,
    SpiHost,
    LpHost,
    UartHost,
    Ospi,
    Emmc,
}

impl BootMode {
    /// Whether a host sends the stream, at its own pace; in the other
    /// modes the boot ROM fetches it.
    pub fn is_host(self) -> bool {
        matches!(self, BootMode::SpiHost | BootMode::LpHost | BootMode::UartHost)
    }

    fn from_str(s: &str) -> std::result::Result<Self, String> {
        named(
            s,
            &[
                ("SPI", BootMode::Spi),
                ("SPIHOST", BootMode::SpiHost),
                ("LPHOST", BootMode::LpHost),
                ("UARTHOST", BootMode::UartHost),
                ("OSPI", BootMode::Ospi),
                ("eMMC", BootMode::Emmc),
            ],
        )
        .ok_or_else(|| format!("unknown boot mode: {s}"))
    }
}

/// Supported output formats.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum OutputFormat {
    Binary,
    Hex,
    Ascii,
    Include,
}

impl OutputFormat {
    fn from_str(s: &str) -> std::result::Result<Self, String> {
        named(
            s,
            &[
                ("binary", OutputFormat::Binary),
                ("hex", OutputFormat::Hex),
                ("ascii", OutputFormat::Ascii),
                ("include", OutputFormat::Include),
            ],
        )
        .ok_or_else(|| format!("unknown output format: {s}"))
    }
}

/// The value an option's argument names, in any letter case: `-f HEX`
/// is `-f hex`, `-b emmc` is `-b eMMC`.
fn named<T: Copy>(s: &str, names: &[(&str, T)]) -> Option<T> {
    names.iter().find(|(n, _)| n.eq_ignore_ascii_case(s)).map(|&(_, v)| v)
}

/// Parsed command-line options.
#[derive(Debug)]
pub struct Options {
    pub processor: String,
    pub boot_mode: BootMode,
    pub bcode: Option<u32>,
    pub input_file: String,
    pub output_file: Option<String>,
    pub format: OutputFormat,
    pub max_block_size: Option<u32>,
    pub max_image_size: Option<usize>,
    pub width: Option<u32>,
    pub verbose: bool,
    pub show_help: bool,
    pub show_version: bool,
    pub no_fill_block: bool,
    pub fill_block: bool,
}

impl Options {
    /// Whether runs of zeros are written as fill blocks.
    ///
    /// A fill takes the boot ROM time, in which it holds a host off
    /// through RTS or SPIx_RDY (Hardware Reference, "UART Slave Boot
    /// Mode" and "SPI Slave Boot Mode"); a host that does not stop on
    /// that line at once loses what it sends meanwhile.  On the board,
    /// through a loader that looks at SPI2_RDY once per 4096 bytes, a
    /// stream with a 400000-byte fill booted when the fill's header ended
    /// such a piece and faulted when it lay 2048 bytes into one, while
    /// 800000 bytes of data in one block booted.  So the host modes get
    /// fill blocks only when asked.
    pub fn fill_blocks(&self) -> bool {
        self.fill_block || !(self.no_fill_block || self.boot_mode.is_host())
    }
}

/// Derive the output filename from the input filename by replacing the
/// extension with `.ldr`.
pub fn default_output_name(input: &str) -> String {
    if let Some(dot) = input.rfind('.') {
        format!("{}.ldr", &input[..dot])
    } else {
        format!("{input}.ldr")
    }
}

/// Try to parse a numeric string as u32, accepting both decimal and
/// `0x`-prefixed hexadecimal.
fn parse_u32(s: &str) -> std::result::Result<u32, String> {
    if let Some(hex) = s.strip_prefix("0x").or_else(|| s.strip_prefix("0X")) {
        u32::from_str_radix(hex, 16).map_err(|e| format!("invalid number '{s}': {e}"))
    } else {
        s.parse::<u32>()
            .map_err(|e| format!("invalid number '{s}': {e}"))
    }
}

pub fn parse_args(args: &[String]) -> Result<Options> {
    let mut processor: Option<String> = None;
    let mut boot_mode = BootMode::Spi;
    let mut bcode: Option<u32> = None;
    let mut output_file: Option<String> = None;
    let mut format = OutputFormat::Binary;
    let mut max_block_size: Option<u32> = None;
    let mut max_image_size: Option<usize> = None;
    let mut width: Option<u32> = None;
    let mut verbose = false;
    let mut show_help = false;
    let mut show_version = false;
    let mut no_fill_block = false;
    let mut fill_block = false;
    let mut positionals: Vec<String> = Vec::new();

    let mut i = 0;
    while i < args.len() {
        match args[i].as_str() {
            "-h" | "-help" => {
                show_help = true;
            }
            "-version" => {
                show_version = true;
            }
            "-v" => {
                verbose = true;
            }
            "-NoFillBlock" => {
                no_fill_block = true;
                fill_block = false;
            }
            "-FillBlock" => {
                fill_block = true;
                no_fill_block = false;
            }
            "-proc" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::Usage("missing processor after -proc".into()));
                }
                processor = Some(args[i].clone());
            }
            "-b" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::Usage("missing boot mode after -b".into()));
                }
                boot_mode = BootMode::from_str(&args[i]).map_err(Error::Usage)?;
            }
            "-bcode" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::Usage("missing value after -bcode".into()));
                }
                // Four bits: a larger value lost its high bits unseen.
                let val = parse_u32(&args[i]).map_err(Error::Usage)?;
                if val > 0xF {
                    return Err(Error::Usage(format!("-bcode takes 0 to 15, not {}", args[i])));
                }
                bcode = Some(val);
            }
            "-o" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::Usage("missing filename after -o".into()));
                }
                output_file = Some(args[i].clone());
            }
            "-f" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::Usage("missing format after -f".into()));
                }
                format = OutputFormat::from_str(&args[i]).map_err(Error::Usage)?;
            }
            "-MaxBlockSize" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::Usage("missing value after -MaxBlockSize".into()));
                }
                let val = parse_u32(&args[i]).map_err(Error::Usage)?;
                if val == 0 || val % 4 != 0 {
                    return Err(Error::Usage("MaxBlockSize must be a multiple of 4, not 0".into()));
                }
                max_block_size = Some(val);
            }
            "-MaxImageSize" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::Usage("missing value after -MaxImageSize".into()));
                }
                let val = parse_u32(&args[i]).map_err(Error::Usage)?;
                max_image_size = Some(val as usize);
            }
            "-Width" => {
                // The stream is in bytes; 8 is the only width there is.
                i += 1;
                if i >= args.len() {
                    return Err(Error::Usage("missing value after -Width".into()));
                }
                let val = parse_u32(&args[i]).map_err(Error::Usage)?;
                if val != 8 {
                    return Err(Error::Usage("only -Width 8 is supported".into()));
                }
                width = Some(val);
            }
            other => {
                if other.starts_with('-') {
                    return Err(Error::Usage(format!("unknown option: {other}")));
                }
                positionals.push(args[i].clone());
            }
        }
        i += 1;
    }

    if show_help || show_version {
        return Ok(Options {
            processor: String::new(),
            boot_mode,
            bcode,
            input_file: String::new(),
            output_file: None,
            format,
            max_block_size,
            max_image_size,
            width,
            verbose,
            show_help,
            show_version,
            no_fill_block,
            fill_block,
        });
    }

    if positionals.is_empty() {
        return Err(Error::NoInput);
    }
    if positionals.len() > 1 {
        return Err(Error::Usage("too many positional arguments".into()));
    }

    let processor = processor.ok_or(Error::Usage("-proc is required".into()))?;

    if !KNOWN_PROCESSORS
        .iter()
        .any(|p| p.eq_ignore_ascii_case(&processor))
    {
        return Err(Error::Usage(format!("unknown processor: {processor}")));
    }

    // BCODE, the low four bits of every block code, is specific to the
    // boot mode (Hardware Reference, Table 40-27).  In SPI master boot the
    // boot ROM takes it from the first byte it reads (Tables 40-15 and
    // 40-16: 0 and 1 the same single-bit read, command 0x03); for the
    // other modes the Hardware Reference sets no value.  Every board run
    // boots UARTHOST streams with 1, so 1 is the default for every mode.
    if bcode.is_none() {
        bcode = Some(1);
    }

    Ok(Options {
        processor,
        boot_mode,
        bcode,
        input_file: positionals.into_iter().next().unwrap_or_default(),
        output_file,
        format,
        max_block_size,
        max_image_size,
        width,
        verbose,
        show_help,
        show_version,
        no_fill_block,
        fill_block,
    })
}

#[cfg(test)]
mod tests {
    use super::*;

    fn args(strs: &[&str]) -> Vec<String> {
        strs.iter().map(|s| s.to_string()).collect()
    }

    #[test]
    fn format_and_boot_mode_names_in_any_case() {
        for (arg, format) in [
            ("BINARY", OutputFormat::Binary),
            ("Ascii", OutputFormat::Ascii),
            ("HEX", OutputFormat::Hex),
            ("INCLUDE", OutputFormat::Include),
            ("include", OutputFormat::Include),
        ] {
            let opts = parse_args(&args(&["-proc", "ADSP-21565", "-f", arg, "input.dxe"])).unwrap();
            assert_eq!(opts.format, format);
        }
        assert!(parse_args(&args(&["-proc", "ADSP-21565", "-f", "RAW", "input.dxe"])).is_err());
        for (arg, mode) in [("spi", BootMode::Spi), ("EMMC", BootMode::Emmc), ("UartHost", BootMode::UartHost)] {
            let opts = parse_args(&args(&["-proc", "ADSP-21565", "-b", arg, "input.dxe"])).unwrap();
            assert_eq!(opts.boot_mode, mode);
        }
        assert!(parse_args(&args(&["-proc", "ADSP-21565", "-b", "SPIX", "input.dxe"])).is_err());
    }

    #[test]
    fn test_parse_minimal() {
        let opts = parse_args(&args(&["-proc", "ADSP-21569", "input.dxe"])).unwrap();
        assert_eq!(opts.processor, "ADSP-21569");
        assert_eq!(opts.input_file, "input.dxe");
        assert_eq!(opts.boot_mode, BootMode::Spi);
        assert_eq!(opts.bcode, Some(1)); // SPI defaults to bcode=1
        assert_eq!(opts.format, OutputFormat::Binary);
        assert!(!opts.verbose);
    }

    #[test]
    fn test_spi_default_bcode() {
        let opts = parse_args(&args(&["-proc", "ADSP-21569", "-b", "SPI", "input.dxe"])).unwrap();
        assert_eq!(opts.bcode, Some(1));
    }

    #[test]
    fn test_ospi_default_bcode() {
        let opts = parse_args(&args(&["-proc", "ADSP-21569", "-b", "OSPI", "input.dxe"])).unwrap();
        assert_eq!(opts.bcode, Some(1));
    }

    #[test]
    fn test_spihost_default_bcode() {
        let opts = parse_args(&args(&[
            "-proc",
            "ADSP-21569",
            "-b",
            "SPIHOST",
            "input.dxe",
        ]))
        .unwrap();
        // Every boot mode defaults to bcode=1.
        assert_eq!(opts.bcode, Some(1));
    }

    #[test]
    fn test_uarthost_default_bcode() {
        let opts = parse_args(&args(&[
            "-proc",
            "ADSP-21569",
            "-b",
            "UARTHOST",
            "input.dxe",
        ]))
        .unwrap();
        assert_eq!(opts.bcode, Some(1));
    }

    #[test]
    fn test_explicit_bcode_overrides_default() {
        let opts = parse_args(&args(&["-proc", "ADSP-21569", "-bcode", "5", "input.dxe"])).unwrap();
        assert_eq!(opts.bcode, Some(5));
    }

    #[test]
    fn test_parse_all_flags() {
        let opts = parse_args(&args(&[
            "-proc",
            "ADSP-21569",
            "-b",
            "OSPI",
            "-bcode",
            "3",
            "-o",
            "out.ldr",
            "-f",
            "hex",
            "-MaxBlockSize",
            "1024",
            "-MaxImageSize",
            "65536",
            "-Width",
            "8",
            "-v",
            "-NoFillBlock",
            "input.dxe",
        ]))
        .unwrap();
        assert_eq!(opts.processor, "ADSP-21569");
        assert_eq!(opts.boot_mode, BootMode::Ospi);
        assert_eq!(opts.bcode, Some(3));
        assert_eq!(opts.output_file, Some("out.ldr".into()));
        assert_eq!(opts.format, OutputFormat::Hex);
        assert_eq!(opts.max_block_size, Some(1024));
        assert_eq!(opts.max_image_size, Some(65536));
        assert_eq!(opts.width, Some(8));
        assert!(opts.verbose);
        assert!(opts.no_fill_block);
    }

    #[test]
    fn test_fill_blocks_by_boot_mode() {
        let fill = |extra: &[&str]| {
            let mut a = vec!["-proc", "ADSP-21569"];
            a.extend_from_slice(extra);
            a.push("input.dxe");
            parse_args(&args(&a)).unwrap().fill_blocks()
        };
        assert!(fill(&[]));
        assert!(fill(&["-b", "SPI"]));
        assert!(fill(&["-b", "OSPI"]));
        assert!(fill(&["-b", "eMMC"]));
        assert!(!fill(&["-b", "UARTHOST"]));
        assert!(!fill(&["-b", "SPIHOST"]));
        assert!(!fill(&["-b", "LPHOST"]));
        assert!(!fill(&["-NoFillBlock"]));
        assert!(fill(&["-b", "UARTHOST", "-FillBlock"]));
        assert!(fill(&["-NoFillBlock", "-FillBlock"]));
        assert!(!fill(&["-FillBlock", "-NoFillBlock"]));
    }

    #[test]
    fn test_max_block_size_zero() {
        let result = parse_args(&args(&["-proc", "ADSP-21569", "-MaxBlockSize", "0", "input.dxe"]));
        assert!(matches!(result.unwrap_err(), Error::Usage(_)));
    }

    #[test]
    fn test_help() {
        let opts = parse_args(&args(&["-help"])).unwrap();
        assert!(opts.show_help);
    }

    #[test]
    fn test_version() {
        let opts = parse_args(&args(&["-version"])).unwrap();
        assert!(opts.show_version);
    }

    #[test]
    fn test_no_input() {
        let result = parse_args(&args(&["-proc", "ADSP-21569"]));
        assert!(matches!(result.unwrap_err(), Error::NoInput));
    }

    #[test]
    fn test_missing_proc() {
        let result = parse_args(&args(&["input.dxe"]));
        assert!(matches!(result.unwrap_err(), Error::Usage(_)));
    }

    #[test]
    fn test_unknown_option() {
        for sw in [
            "-zzz",
            "-W",
            "-si-revision",
            "-callback",
            "-init",
            "-M",
            "-MM",
            "-Mo",
            "-Mt",
            "-core0",
            "-core1",
            "-core2",
        ] {
            match parse_args(&args(&["-proc", "ADSP-21569", sw, "input.dxe"])).unwrap_err() {
                Error::Usage(msg) => assert_eq!(msg, format!("unknown option: {sw}")),
                e => panic!("{sw}: {e}"),
            }
        }
    }

    #[test]
    fn test_bad_boot_mode() {
        let result = parse_args(&args(&["-proc", "ADSP-21569", "-b", "NOPE", "input.dxe"]));
        assert!(matches!(result.unwrap_err(), Error::Usage(_)));
    }

    #[test]
    fn test_bad_width() {
        let result = parse_args(&args(&["-proc", "ADSP-21569", "-Width", "16", "input.dxe"]));
        assert!(matches!(result.unwrap_err(), Error::Usage(_)));
    }

    #[test]
    fn test_max_block_size_not_multiple_of_4() {
        let result = parse_args(&args(&[
            "-proc",
            "ADSP-21569",
            "-MaxBlockSize",
            "13",
            "input.dxe",
        ]));
        assert!(matches!(result.unwrap_err(), Error::Usage(_)));
    }

    #[test]
    fn test_default_output_name() {
        assert_eq!(default_output_name("foo.dxe"), "foo.ldr");
        assert_eq!(default_output_name("bar"), "bar.ldr");
        assert_eq!(default_output_name("path/to/test.elf"), "path/to/test.ldr");
    }

    #[test]
    fn test_valid_processors() {
        for proc in KNOWN_PROCESSORS {
            let opts = parse_args(&args(&["-proc", proc, "input.dxe"])).unwrap();
            assert_eq!(opts.processor, *proc);
        }
    }

    #[test]
    fn test_processor_case_insensitive() {
        let opts = parse_args(&args(&["-proc", "adsp-21569", "input.dxe"])).unwrap();
        assert_eq!(opts.processor, "adsp-21569");
    }

    #[test]
    fn test_unknown_processor() {
        let result = parse_args(&args(&["-proc", "ADSP-99999", "input.dxe"]));
        assert!(matches!(result.unwrap_err(), Error::Usage(_)));
    }
}
