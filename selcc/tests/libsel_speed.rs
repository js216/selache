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
use selelf::testutil::TempDir;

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
/// of SIZES across.  `MEASURE=1` prints the counts of a run.  Each
/// routine goes a word at a time past its first few bytes, where the
/// alignment allows (shifting words together where it does not): a
/// faster version lowers its line here.
const MEASURED: &[u64] = &[
    67, 101, 125, 80, 173, 88, 109, 205, 589, // memcpy, offset 0
    82, 101, 125, 137, 173, 288, 310, 405, 789, // memcpy, offset 1
    66, 85, 109, 121, 157, 209, 233, 329, 713, // memmove, offset 0
    66, 85, 109, 121, 157, 269, 293, 389, 773, // memmove, offset 1
    69, 94, 106, 80, 130, 83, 95, 143, 335, // memset, offset 0
    81, 94, 106, 112, 130, 178, 190, 235, 427, // memset, offset 1
    55, 68, 134, 167, 266, 329, 899, 1177, 2304, // memcmp, offset 0
    55, 68, 134, 167, 266, 456, 948, 1230, 2358, // memcmp, offset 1
    57, 92, 162, 197, 302, 297, 274, 613, 1969, // memchr, offset 0
    57, 92, 162, 197, 302, 407, 815, 1154, 2510, // memchr, offset 1
    86, 86, 86, 106, 106, 154, 373, 1249, 4753, // strlen, offset 0
    86, 86, 106, 106, 122, 154, 373, 1249, 4753, // strlen, offset 1
    127, 135, 151, 157, 181, 247, 607, 2047, 7807, // strcpy, offset 0
    95, 128, 253, 260, 283, 350, 710, 2150, 7910, // strcpy, offset 1
    126, 167, 249, 164, 287, 278, 734, 2558, 9854, // strncpy, offset 0
    122, 163, 245, 286, 409, 547, 1003, 2827, 10123, // strncpy, offset 1
    70, 69, 150, 149, 181, 245, 629, 2165, 8309, // strcmp, offset 0
    70, 69, 149, 181, 181, 277, 661, 2197, 8341, // strcmp, offset 1
    57, 88, 202, 201, 240, 318, 786, 2658, 10146, // strncmp, offset 0
    57, 88, 201, 240, 240, 357, 825, 2697, 10185, // strncmp, offset 1
    112, 112, 112, 136, 136, 220, 544, 1840, 7024, // strchr, offset 0
    112, 112, 136, 136, 166, 220, 544, 1840, 7024, // strchr, offset 1
    143, 143, 143, 174, 174, 267, 639, 2127, 8079, // strrchr, offset 0
    143, 143, 174, 174, 205, 267, 639, 2127, 8079, // strrchr, offset 1
    174, 182, 198, 204, 228, 294, 654, 2094, 7854, // strcat, offset 0
    142, 175, 300, 307, 330, 397, 757, 2197, 7957, // strcat, offset 1
    147, 188, 270, 185, 308, 299, 755, 2579, 9875, // strncat, offset 0
    143, 184, 266, 307, 430, 568, 1024, 2848, 10144, // strncat, offset 1
    119, 119, 119, 140, 140, 203, 455, 1463, 5495, // strspn, offset 0
    119, 119, 140, 140, 161, 203, 455, 1463, 5495, // strspn, offset 1
    125, 125, 125, 155, 155, 245, 605, 2045, 7805, // strcspn, offset 0
    125, 125, 155, 155, 185, 245, 605, 2045, 7805, // strcspn, offset 1
    146, 146, 146, 176, 176, 266, 626, 2066, 7826, // strpbrk, offset 0
    146, 146, 176, 176, 206, 266, 626, 2066, 7826, // strpbrk, offset 1
];

/// The margin over a measured count a call may take.
fn budget(measured: u64) -> u64 {
    measured + measured / 20 + 8
}

/// The most cycles a byte any routine may take on SIZES' largest size,
/// whatever MEASURED says: a byte at a time takes 12 or more (memcpy's
/// and memmove's 12 before PR #13, memcmp's 44, strcspn's 87), a word
/// at a time 10 or fewer.  A routine added to CALLS the naive way fails
/// here even with its own counts in MEASURED.
const MAX_PER_BYTE: u64 = 11;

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

/// The cycles of each call, in the driver's order: `program` linked
/// with libsel's C sources under `dirs` and its support code, a call
/// running from the first instruction of a routine of `routines` to
/// the first of `mark`.
fn measure_calls(program: String, routines: &[&str], dirs: &[&str]) -> Vec<u64> {
    let lib = root().join("libsel");
    let opts = selcc::cli::Options {
        processor: Some(PROC.into()),
        include_dirs: vec![lib.join("include").to_string_lossy().into_owned()],
        ..Default::default()
    };
    let mut units: Vec<(String, String)> = vec![("speed.c".into(), program)];
    let mut c = Vec::new();
    for d in dirs {
        sources(&lib.join("src").join(d), "c", &mut c);
    }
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
    let dir = TempDir::new("selcc_speed");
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
    let prog = selsim::load::load(&link.image).unwrap();
    // C names are the symbols with an underscore before them.
    let names: Vec<String> = routines.iter().map(|c| format!("_{c}")).collect();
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
                    // The timing model can take cycles back between two
                    // instructions (selsim's profile.rs), never a call's.
                    counts.borrow_mut().push(cycles.checked_sub(t).expect("the clock ran back past the call"));
                }
            }
        })));
        let stop = m.run(200_000_000);
        assert!(matches!(stop, Stop::Halted), "{stop:?}");
    }
    counts.into_inner()
}

fn measure() -> Vec<u64> {
    let routines: Vec<&str> = CALLS.iter().map(|c| c.0).collect();
    measure_calls(program(), &routines, &["string"])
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
    let big = *SIZES.last().unwrap();
    let slow: Vec<String> = counts
        .iter()
        .enumerate()
        .filter(|(k, c)| SIZES[k % SIZES.len()] == big && **c > MAX_PER_BYTE * big as u64)
        .map(|(k, c)| format!("{}: {c} cycles", label(k)))
        .collect();
    assert!(slow.is_empty(), "over {MAX_PER_BYTE} cycles a byte:\n{}", slow.join("\n"));
}

/// The printf family's calls: `d` is `n` bytes of 'a' and a terminator
/// (a format with no directive, or a string to convert), `b` the
/// buffer written; printf goes through the driver's putchar, which
/// stores each byte.  Each moved a byte at a time through a callback,
/// and the literal text of a format one at a time too; they now move
/// runs of bytes.
const STDIO_CALLS: &[(&str, &str)] = &[
    ("sprintf", "isink = sprintf(b, d);"),
    ("sprintf", "isink = sprintf(b, \"%s\", d);"),
    ("sprintf", "isink = sprintf(b, \"%*s|\", (int)n, \"\");"),
    ("sprintf", "isink = sprintf(b, \"%-*d|\", (int)n, (int)n * 12345);"),
    ("snprintf", "isink = snprintf(b, n / 2 + 1, \"%s\", d);"),
    ("printf", "isink = printf(d);"),
    ("printf", "isink = printf(\"%s\", d);"),
];

/// The cycles each call of STDIO_CALLS took in selsim when measured
/// (2026-12-18), the sizes of SIZES across; `MEASURE=1` prints a run's.
const STDIO_MEASURED: &[u64] = &[
    208, // `isink = sprintf(b, d);` of 0 bytes
    370, // `isink = sprintf(b, d);` of 1 bytes
    535, // `isink = sprintf(b, d);` of 3 bytes
    589, // `isink = sprintf(b, d);` of 4 bytes
    686, // `isink = sprintf(b, d);` of 7 bytes
    738, // `isink = sprintf(b, d);` of 16 bytes
    1130, // `isink = sprintf(b, d);` of 64 bytes
    2714, // `isink = sprintf(b, d);` of 256 bytes
    9050, // `isink = sprintf(b, d);` of 1024 bytes
    685, // `isink = sprintf(b, "%s", d);` of 0 bytes
    834, // `isink = sprintf(b, "%s", d);` of 1 bytes
    911, // `isink = sprintf(b, "%s", d);` of 3 bytes
    951, // `isink = sprintf(b, "%s", d);` of 4 bytes
    993, // `isink = sprintf(b, "%s", d);` of 7 bytes
    1026, // `isink = sprintf(b, "%s", d);` of 16 bytes
    1362, // `isink = sprintf(b, "%s", d);` of 64 bytes
    2706, // `isink = sprintf(b, "%s", d);` of 256 bytes
    8082, // `isink = sprintf(b, "%s", d);` of 1024 bytes
    851, // `isink = sprintf(b, "%*s|", (int)n, "");` of 0 bytes
    1164, // `isink = sprintf(b, "%*s|", (int)n, "");` of 1 bytes
    1241, // `isink = sprintf(b, "%*s|", (int)n, "");` of 3 bytes
    1255, // `isink = sprintf(b, "%*s|", (int)n, "");` of 4 bytes
    1297, // `isink = sprintf(b, "%*s|", (int)n, "");` of 7 bytes
    1252, // `isink = sprintf(b, "%*s|", (int)n, "");` of 16 bytes
    1482, // `isink = sprintf(b, "%*s|", (int)n, "");` of 64 bytes
    2814, // `isink = sprintf(b, "%*s|", (int)n, "");` of 256 bytes
    8142, // `isink = sprintf(b, "%*s|", (int)n, "");` of 1024 bytes
    1629, // `isink = sprintf(b, "%-*d|", (int)n, (int)n * 12345);` of 0 bytes
    1875, // `isink = sprintf(b, "%-*d|", (int)n, (int)n * 12345);` of 1 bytes
    1875, // `isink = sprintf(b, "%-*d|", (int)n, (int)n * 12345);` of 3 bytes
    1875, // `isink = sprintf(b, "%-*d|", (int)n, (int)n * 12345);` of 4 bytes
    2064, // `isink = sprintf(b, "%-*d|", (int)n, (int)n * 12345);` of 7 bytes
    2264, // `isink = sprintf(b, "%-*d|", (int)n, (int)n * 12345);` of 16 bytes
    2935, // `isink = sprintf(b, "%-*d|", (int)n, (int)n * 12345);` of 64 bytes
    6037, // `isink = sprintf(b, "%-*d|", (int)n, (int)n * 12345);` of 256 bytes
    9128, // `isink = sprintf(b, "%-*d|", (int)n, (int)n * 12345);` of 1024 bytes
    659, // `isink = snprintf(b, n / 2 + 1, "%s", d);` of 0 bytes
    793, // `isink = snprintf(b, n / 2 + 1, "%s", d);` of 1 bytes
    857, // `isink = snprintf(b, n / 2 + 1, "%s", d);` of 3 bytes
    897, // `isink = snprintf(b, n / 2 + 1, "%s", d);` of 4 bytes
    911, // `isink = snprintf(b, n / 2 + 1, "%s", d);` of 7 bytes
    1059, // `isink = snprintf(b, n / 2 + 1, "%s", d);` of 16 bytes
    1320, // `isink = snprintf(b, n / 2 + 1, "%s", d);` of 64 bytes
    2616, // `isink = snprintf(b, n / 2 + 1, "%s", d);` of 256 bytes
    7800, // `isink = snprintf(b, n / 2 + 1, "%s", d);` of 1024 bytes
    143, // `isink = printf(d);` of 0 bytes
    304, // `isink = printf(d);` of 1 bytes
    523, // `isink = printf(d);` of 3 bytes
    628, // `isink = printf(d);` of 4 bytes
    878, // `isink = printf(d);` of 7 bytes
    1556, // `isink = printf(d);` of 16 bytes
    5048, // `isink = printf(d);` of 64 bytes
    19016, // `isink = printf(d);` of 256 bytes
    74888, // `isink = printf(d);` of 1024 bytes
    620, // `isink = printf("%s", d);` of 0 bytes
    769, // `isink = printf("%s", d);` of 1 bytes
    899, // `isink = printf("%s", d);` of 3 bytes
    990, // `isink = printf("%s", d);` of 4 bytes
    1185, // `isink = printf("%s", d);` of 7 bytes
    1848, // `isink = printf("%s", d);` of 16 bytes
    5280, // `isink = printf("%s", d);` of 64 bytes
    19008, // `isink = printf("%s", d);` of 256 bytes
    73920, // `isink = printf("%s", d);` of 1024 bytes
];

/// The most cycles a byte a sprintf or snprintf call may take on
/// SIZES' largest size, whatever STDIO_MEASURED says: a byte at a time
/// through the callback took over 100, runs take under 10.
const STDIO_MAX_PER_BYTE: u64 = 12;

/// printf's, through a putchar that stores each byte: the call of
/// putchar is most of it (about 73 a byte; over 128 a byte at a time).
const PRINTF_MAX_PER_BYTE: u64 = 90;

fn stdio_program() -> String {
    let mut c = String::from(
        "#include <stdio.h>\n\
         static char wd[1100], wb[1100];\n\
         static unsigned outn;\n\
         volatile int isink;\n\
         int putchar(const int ch) { wb[outn++ & 1023] = (char)ch; return ch; }\n\
         void mark(void) {}\n\
         void (*volatile markp)(void) = mark;\n\
         int main(void)\n{\n    char *d = wd, *b = wb;\n    unsigned n, k;\n",
    );
    for (_, call) in STDIO_CALLS {
        for n in SIZES {
            writeln!(c, "    n = {n};\n    for (k = 0; k < n; k++) d[k] = 'a';\n    d[n] = 0;\n    {call}\n    markp();").unwrap();
        }
    }
    c.push_str("    return 0;\n}\n");
    c
}

#[test]
fn libsel_printf_family_keeps_its_budgets() {
    let mut routines: Vec<&str> = STDIO_CALLS.iter().map(|c| c.0).collect();
    routines.dedup();
    let counts = measure_calls(stdio_program(), &routines, &["stdio", "string"]);
    let n = STDIO_CALLS.len() * SIZES.len();
    assert_eq!(counts.len(), n, "a routine was not entered once per call");
    let label = |k: usize| format!("`{}` of {} bytes", STDIO_CALLS[k / SIZES.len()].1, SIZES[k % SIZES.len()]);
    if std::env::var_os("MEASURE").is_some() || STDIO_MEASURED.len() != n {
        let mut t = String::new();
        for (k, c) in counts.iter().enumerate() {
            writeln!(t, "    {c}, // {}", label(k)).unwrap();
        }
        panic!("STDIO_MEASURED is stale; the counts now:\n{t}");
    }
    let over: Vec<String> = counts
        .iter()
        .zip(STDIO_MEASURED)
        .enumerate()
        .filter(|(_, (c, m))| **c > budget(**m))
        .map(|(k, (c, m))| format!("{}: {c} cycles, budget {}", label(k), budget(*m)))
        .collect();
    assert!(over.is_empty(), "over budget:\n{}", over.join("\n"));
    let big = *SIZES.last().unwrap() as u64;
    let slow: Vec<String> = counts
        .iter()
        .enumerate()
        .filter(|(k, c)| {
            let max = if STDIO_CALLS[k / SIZES.len()].0 == "printf" { PRINTF_MAX_PER_BYTE } else { STDIO_MAX_PER_BYTE };
            SIZES[k % SIZES.len()] as u64 == big && **c > max * big
        })
        .map(|(k, c)| format!("{}: {c} cycles", label(k)))
        .collect();
    assert!(slow.is_empty(), "too many cycles a byte:\n{}", slow.join("\n"));
}
