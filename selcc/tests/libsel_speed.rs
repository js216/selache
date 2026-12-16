// SPDX-License-Identifier: GPL-3.0
// libsel_speed.rs --- Cycle budgets for libsel's string and memory routines
// Copyright (c) 2026 Jakob Kastelic

//! libsel's memcpy copied one byte per pass where whole words would do
//! (PR #13), and nothing noticed: the results were right.  This test
//! runs each string and memory routine in selsim over sizes from 0 to
//! 1024 bytes, word-aligned and not, and holds each call to a budget:
//! the cycles it takes now, measured, plus a small margin.  A routine
//! made slower, or a new one written the naive way, fails here.
//!
//! A call's cycles run from the routine's first instruction to the
//! first of `mark`, which the driver calls through a pointer after each
//! call, so the return is counted too.

use std::cell::RefCell;
use std::fmt::Write as _;
use std::path::{Path, PathBuf};

use selsim::machine::{Machine, Stop, Watch};

const PROC: &str = "ADSP-21565";

fn root() -> PathBuf {
    PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("..")
}

/// The sizes each routine runs over, in bytes.
const SIZES: &[u32] = &[0, 1, 3, 4, 7, 16, 64, 256, 1024];

/// The routines, and the call the driver makes: `d` and `s` are the
/// destination and source (or the two strings), `n` the size; a string
/// is `n` bytes of 'a' and its terminator, `s` one that differs last.
const CALLS: &[(&str, &str)] = &[
    ("memcpy", "sink = memcpy(d, s, n);"),
    ("memmove", "sink = memmove(d, s, n);"),
    ("memset", "sink = memset(d, 7, n);"),
    ("memcmp", "isink = memcmp(d, s, n);"),
    ("memchr", "sink = memchr(d, 'z', n);"),
    ("strlen", "isink = (int)strlen(d);"),
    ("strcpy", "sink = strcpy(e, d);"),
    ("strncpy", "sink = strncpy(e, d, n);"),
    ("strcmp", "isink = strcmp(d, s);"),
    ("strncmp", "isink = strncmp(d, s, n);"),
    ("strchr", "sink = strchr(d, 'z');"),
    ("strrchr", "sink = strrchr(d, 'z');"),
    ("strcat", "e[0] = 0; sink = strcat(e, d);"),
    ("strncat", "e[0] = 0; sink = strncat(e, d, n);"),
    ("strspn", "isink = (int)strspn(d, \"a\");"),
    ("strcspn", "isink = (int)strcspn(d, \"z\");"),
    ("strpbrk", "sink = strpbrk(d, \"z\");"),
];

/// The byte offsets from a word boundary each call runs at: aligned,
/// and one byte past.
const OFFSETS: &[u32] = &[0, 1];

/// The cycles each call took in selsim when measured (2026-12-16): a
/// line for each routine of CALLS at each offset of OFFSETS, the sizes
/// of SIZES across.  `MEASURE=1` prints the counts of a run.  Most of
/// the string routines go a byte at a time, as memmove does even where
/// memcpy moves words: a faster version lowers its line here.
const MEASURED: &[u64] = &[
    69, 92, 116, 89, 164, 97, 118, 214, 598, // memcpy, offset 0
    73, 92, 116, 128, 164, 272, 848, 3152, 12368, // memcpy, offset 1
    59, 85, 109, 121, 157, 265, 841, 3145, 12361, // memmove, offset 0
    59, 85, 109, 121, 157, 265, 841, 3145, 12361, // memmove, offset 1
    68, 83, 95, 86, 119, 89, 101, 149, 341, // memset, offset 0
    70, 83, 95, 101, 119, 173, 461, 1613, 6221, // memset, offset 1
    50, 63, 151, 195, 327, 723, 2835, 11283, 45075, // memcmp, offset 0
    50, 63, 151, 195, 327, 723, 2835, 11283, 45075, // memcmp, offset 1
    48, 85, 159, 196, 307, 640, 2416, 9520, 37936, // memchr, offset 0
    48, 85, 159, 196, 307, 640, 2416, 9520, 37936, // memchr, offset 1
    51, 73, 117, 139, 205, 403, 1459, 5683, 22579, // strlen, offset 0
    51, 73, 117, 139, 205, 403, 1459, 5683, 22579, // strlen, offset 1
    63, 90, 144, 171, 252, 495, 1791, 6975, 27711, // strcpy, offset 0
    63, 90, 144, 171, 252, 495, 1791, 6975, 27711, // strcpy, offset 1
    68, 105, 179, 216, 327, 660, 2436, 9540, 37956, // strncpy, offset 0
    68, 105, 179, 216, 327, 660, 2436, 9540, 37956, // strncpy, offset 1
    55, 68, 140, 176, 284, 608, 2336, 9248, 36896, // strcmp, offset 0
    55, 68, 140, 176, 284, 608, 2336, 9248, 36896, // strcmp, offset 1
    53, 66, 180, 237, 408, 921, 3657, 14601, 58377, // strncmp, offset 0
    53, 66, 180, 237, 408, 921, 3657, 14601, 58377, // strncmp, offset 1
    70, 105, 175, 210, 315, 630, 2310, 9030, 35910, // strchr, offset 0
    70, 105, 175, 210, 315, 630, 2310, 9030, 35910, // strchr, offset 1
    68, 92, 140, 164, 236, 452, 1604, 6212, 24644, // strrchr, offset 0
    68, 92, 140, 164, 236, 452, 1604, 6212, 24644, // strrchr, offset 1
    82, 109, 163, 190, 271, 514, 1810, 6994, 27730, // strcat, offset 0
    82, 109, 163, 190, 271, 514, 1810, 6994, 27730, // strcat, offset 1
    81, 122, 204, 245, 368, 737, 2705, 10577, 42065, // strncat, offset 0
    81, 122, 204, 245, 368, 737, 2705, 10577, 42065, // strncat, offset 1
    59, 117, 233, 291, 465, 987, 3771, 14907, 59451, // strspn, offset 0
    59, 117, 233, 291, 465, 987, 3771, 14907, 59451, // strspn, offset 1
    59, 146, 320, 407, 668, 1451, 5627, 22331, 89147, // strcspn, offset 0
    59, 146, 320, 407, 668, 1451, 5627, 22331, 89147, // strcspn, offset 1
    55, 141, 313, 399, 657, 1431, 5559, 22071, 88119, // strpbrk, offset 0
    55, 141, 313, 399, 657, 1431, 5559, 22071, 88119, // strpbrk, offset 1
];

/// The margin over a measured count a call may take.
fn budget(measured: u64) -> u64 {
    measured + measured / 20 + 8
}

fn program() -> String {
    let mut c = String::from(
        "#include <string.h>\n\
         static unsigned int wd[300], ws[300], we[600];\n\
         void *volatile sink;\n\
         volatile int isink;\n\
         void mark(void) {}\n\
         void (*volatile markp)(void) = mark;\n\
         static void fill(char *p, unsigned n, char last)\n\
         {\n    unsigned k;\n    for (k = 0; k < n; k++) p[k] = 'a';\n    if (n) p[n - 1] = last;\n    p[n] = 0;\n}\n\
         int main(void)\n{\n    char *d, *s, *e;\n    unsigned n;\n",
    );
    for (_, call) in CALLS {
        for off in OFFSETS {
            for n in SIZES {
                writeln!(
                    c,
                    "    d = (char *)wd + {off}; s = (char *)ws + {off}; e = (char *)we + {off}; n = {n};\n    \
                     fill(d, n, 'a'); fill(s, n, 'b');\n    {call}\n    markp();"
                )
                .unwrap();
            }
        }
    }
    c.push_str("    return 0;\n}\n");
    c
}

fn sources(dir: &Path, ext: &str, out: &mut Vec<PathBuf>) {
    for e in std::fs::read_dir(dir).unwrap() {
        let p = e.unwrap().path();
        if p.is_dir() {
            sources(&p, ext, out);
        } else if p.extension().is_some_and(|x| x == ext) {
            out.push(p);
        }
    }
}

fn assemble(asm: &str, what: &str) -> Vec<u8> {
    selas::assemble_text(asm, Some(PROC), &[], &[], selas::supports_visa(Some(PROC)))
        .unwrap_or_else(|e| panic!("selas {what}: {e}"))
}

/// The cycles of each call, in the driver's order.
fn measure() -> Vec<u64> {
    let lib = root().join("libsel");
    let opts = selcc::cli::Options {
        processor: Some(PROC.into()),
        include_dirs: vec![lib.join("include").to_string_lossy().into_owned()],
        ..Default::default()
    };
    let mut units: Vec<(String, String)> = vec![("speed.c".into(), program())];
    let mut c = Vec::new();
    sources(&lib.join("src/string"), "c", &mut c);
    c.sort();
    for p in &c {
        units.push((p.to_string_lossy().into_owned(), std::fs::read_to_string(p).unwrap()));
    }
    let mut images: Vec<Vec<u8>> = units
        .iter()
        .map(|(name, src)| {
            let asm = selcc::compile_to_asm(src, name, &opts).unwrap_or_else(|e| panic!("selcc {name}: {e}"));
            assemble(&asm, name)
        })
        .collect();
    let mut s = Vec::new();
    sources(&lib.join("src/support"), "s", &mut s);
    s.sort();
    for p in &s {
        images.push(assemble(&std::fs::read_to_string(p).unwrap(), &p.to_string_lossy()));
    }
    let dir = std::env::temp_dir().join(format!("selcc_speed_{}", std::process::id()));
    std::fs::create_dir_all(&dir).unwrap();
    let mut files = Vec::new();
    for (k, img) in images.iter().enumerate() {
        let p = dir.join(format!("u{k}.o"));
        std::fs::write(&p, img).unwrap();
        files.push(p.to_string_lossy().into_owned());
    }
    let link = seld::link(&seld::cli::Options {
        ldf_file: Some(lib.join("link.ldf").to_string_lossy().into_owned()),
        input_files: files,
        processor: Some(PROC.into()),
        ..Default::default()
    })
    .unwrap_or_else(|e| panic!("seld: {e}"));
    let _ = std::fs::remove_dir_all(&dir);
    let prog = selsim::load::load(&link.image).unwrap();
    // C names are the symbols with an underscore before them.
    let names: Vec<String> = CALLS.iter().map(|c| format!("_{}", c.0)).collect();
    let counts = RefCell::new(Vec::new());
    let entered = RefCell::new(None::<u64>);
    {
        let mut m = Machine::new(&prog);
        m.watch = Watch(Some(Box::new(|pc, cycles| {
            let at = prog.locate(pc);
            if names.contains(&at) {
                entered.borrow_mut().get_or_insert(cycles);
            } else if at == "_mark" {
                if let Some(t) = entered.borrow_mut().take() {
                    counts.borrow_mut().push(cycles - t);
                }
            }
        })));
        let stop = m.run(200_000_000);
        assert!(matches!(stop, Stop::Halted), "{stop:?}");
    }
    counts.into_inner()
}

#[test]
fn libsel_string_routines_keep_their_budgets() {
    let counts = measure();
    let n = CALLS.len() * OFFSETS.len() * SIZES.len();
    assert_eq!(counts.len(), n, "a routine was not entered once per call");
    let label = |k: usize| {
        let (call, rest) = (k / (OFFSETS.len() * SIZES.len()), k % (OFFSETS.len() * SIZES.len()));
        format!("{} at offset {} of {} bytes", CALLS[call].0, OFFSETS[rest / SIZES.len()], SIZES[rest % SIZES.len()])
    };
    if std::env::var_os("MEASURE").is_some() || MEASURED.len() != n {
        let mut t = String::new();
        for (k, c) in counts.iter().enumerate() {
            writeln!(t, "    {c}, // {}", label(k)).unwrap();
        }
        panic!("MEASURED is stale; the counts now:\n{t}");
    }
    let over: Vec<String> = counts
        .iter()
        .zip(MEASURED)
        .enumerate()
        .filter(|(_, (c, m))| **c > budget(**m))
        .map(|(k, (c, m))| format!("{}: {c} cycles, budget {}", label(k), budget(*m)))
        .collect();
    assert!(over.is_empty(), "over budget:\n{}", over.join("\n"));
}
