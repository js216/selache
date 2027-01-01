// SPDX-License-Identifier: GPL-3.0
// main.rs --- selcc driver: gcc/clang-style compile/assemble/link entry point
// Copyright (c) 2026 Jakob Kastelic

use std::ffi::OsStr;
use std::path::{Path, PathBuf};
use std::process;

use selcc::cli::{self, StopAfter};
use selcc::error::{self, Error};

fn main() {
    let raw: Vec<std::ffi::OsString> = std::env::args_os().skip(1).collect();
    selcc::compile_on_first_thread(&raw);
    let args: Vec<String> = std::env::args().skip(1).collect();
    if args.is_empty() {
        print_usage();
        process::exit(1);
    }
    if let Err(e) = run(&args) {
        eprintln!("selcc: {e}");
        process::exit(1);
    }
}

fn print_usage() {
    eprintln!("usage: selcc [options] <sources and objects>");
    eprintln!("  -c                  stop after assembling; write an object per source");
    eprintln!("  -S                  stop after compiling; write assembly");
    eprintln!("  -E, -P              stop after preprocessing");
    eprintln!("  -o <file>           output file (- is stdout with -E and -S)");
    eprintln!("  -proc <name>        processor to assemble and link for; compiled C is VISA code");
    eprintln!("  -I <dir>            directory searched for headers (repeatable)");
    eprintln!("  -include <file>     read a header before each C input (repeatable)");
    eprintln!("  -D <name>[=<val>]   define a macro");
    eprintln!("  -U <name>           undefine a macro");
    eprintln!("  -no-std-inc         do not use the built-in headers");
    eprintln!("  -char-size-8        8-bit char, which it is without the switch too");
    eprintln!("  -T <file>           linker description file, required when linking");
    eprintln!("  -L <dir>            directory searched for libraries (repeatable)");
    eprintln!("  -verbose            report each link step");
    eprintln!("  -MMD, -MD           with -c, write a make dependency file listing the headers");
    eprintln!("  -MP                 give each header an empty rule of its own in that file");
    eprintln!("  -MF <file>          name of the dependency file (default: object name with .d)");
    eprintln!("  -MT <target>        target named in the dependency file (default: the object)");
    eprintln!("  -features           list the features of this build, one per line");
    eprintln!("  -version, -help     print the version");
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
enum InputKind {
    C,
    Asm,
    Object,
}

fn classify(path: &str) -> Option<InputKind> {
    let ext = Path::new(path).extension().and_then(OsStr::to_str)?;
    match ext {
        "c" => Some(InputKind::C),
        "s" | "S" | "asm" => Some(InputKind::Asm),
        "doj" | "o" => Some(InputKind::Object),
        _ => None,
    }
}

fn run(args: &[String]) -> error::Result<()> {
    let opts = cli::parse_args(args)?;

    if opts.show_features {
        // One name per line, so a Makefile can grep for what it needs
        // instead of assuming.  A name appears once the feature works.
        for f in selcc::FEATURES {
            println!("{f}");
        }
        return Ok(());
    }

    if opts.show_version {
        println!("selcc {}: C compiler for SHARC+", env!("CARGO_PKG_VERSION"));
        return Ok(());
    }
    if opts.inputs.is_empty() {
        return Err(Error::MissingInput);
    }

    match opts.stop_after {
        StopAfter::Preprocess => drive_preprocess(&opts),
        StopAfter::Compile => drive_compile(&opts),
        StopAfter::Assemble => drive_assemble(&opts),
        StopAfter::Link => drive_link(&opts),
    }
}

fn drive_preprocess(opts: &cli::Options) -> error::Result<()> {
    for input in &opts.inputs {
        let src = selcc::read_source(input)?;
        let text = selcc::preprocess_only(&src, input, opts)?;
        match opts.output.as_deref() {
            Some("-") | None if opts.inputs.len() == 1 => print!("{text}"),
            Some(out) if opts.inputs.len() == 1 => selelf::fsio::write(out, text)?,
            _ => {
                // Multiple preprocess inputs to disk: use input.i by default.
                let out = replace_ext(input, "i");
                selelf::fsio::write(out, text)?;
            }
        }
    }
    Ok(())
}

fn drive_compile(opts: &cli::Options) -> error::Result<()> {
    for input in &opts.inputs {
        match classify(input) {
            Some(InputKind::C) => {
                let src = selcc::read_source(input)?;
                let asm = selcc::compile_to_asm(&src, input, opts)?;
                if opts.output.as_deref() == Some("-") && opts.inputs.len() == 1 {
                    print!("{asm}");
                } else {
                    let out = pick_output(opts, input, "s", opts.inputs.len() == 1);
                    selelf::fsio::write(&out, asm)?;
                }
            }
            Some(InputKind::Asm) => {
                // -S on an asm input is a no-op copy when an output is given;
                // otherwise the input already is the asm.
                if let Some(out) = &opts.output {
                    selelf::fsio::copy(input, out)?;
                }
            }
            Some(InputKind::Object) | None => {
                return Err(Error::NotImplemented(format!(
                    "cannot compile non-C input with -S: {input}"
                )));
            }
        }
    }
    Ok(())
}

fn drive_assemble(opts: &cli::Options) -> error::Result<()> {
    for input in &opts.inputs {
        let kind = classify(input)
            .ok_or_else(|| Error::NotImplemented(format!("unknown input type: {input}")))?;
        match kind {
            InputKind::C => {
                let src = selcc::read_source(input)?;
                let (asm, deps) = selcc::compile_to_asm_deps(&src, input, opts)?;
                let bytes = assemble_text(&asm, opts, true)?;
                let out = pick_output(opts, input, "doj", opts.inputs.len() == 1);
                selelf::fsio::write(&out, bytes)?;
                write_depfile(opts, input, &out, &deps)?;
            }
            InputKind::Asm => {
                let asm = selelf::fsio::read_to_string(input)?;
                let bytes = assemble_text(&asm, opts, false)?;
                let out = pick_output(opts, input, "doj", opts.inputs.len() == 1);
                selelf::fsio::write(&out, bytes)?;
            }
            InputKind::Object => {
                return Err(Error::NotImplemented(format!(
                    "cannot -c a pre-assembled object: {input}"
                )));
            }
        }
    }
    Ok(())
}

fn drive_link(opts: &cli::Options) -> error::Result<()> {
    let ldf = opts
        .ldf_file
        .clone()
        .ok_or_else(|| Error::MissingArgument("-T <ldf> (required when linking)".into()))?;

    let tmp_dir = own_temp_dir()?;
    let _remove = RemoveOnDrop(tmp_dir.clone());

    let mut doj_paths: Vec<String> = Vec::new();

    for (idx, input) in opts.inputs.iter().enumerate() {
        let kind = classify(input)
            .ok_or_else(|| Error::NotImplemented(format!("unknown input type: {input}")))?;
        match kind {
            InputKind::C => {
                let src = selcc::read_source(input)?;
                let asm = selcc::compile_to_asm(&src, input, opts)?;
                let bytes = assemble_text(&asm, opts, true)?;
                let p = tmp_dir.join(format!("selcc-{idx}.doj"));
                selelf::fsio::write(&p, bytes)?;
                doj_paths.push(p.to_string_lossy().into_owned());
            }
            InputKind::Asm => {
                let asm = selelf::fsio::read_to_string(input)?;
                let bytes = assemble_text(&asm, opts, false)?;
                let p = tmp_dir.join(format!("selcc-{idx}.doj"));
                selelf::fsio::write(&p, bytes)?;
                doj_paths.push(p.to_string_lossy().into_owned());
            }
            InputKind::Object => {
                doj_paths.push(input.clone());
            }
        }
    }

    let output_file = opts.output.clone().unwrap_or_else(|| "a.out".to_string());

    let seld_opts = seld::cli::Options {
        ldf_file: Some(ldf),
        output_file: Some(output_file.clone()),
        input_files: doj_paths,
        lib_paths: opts.lib_paths.clone(),
        processor: opts.processor.clone(),
        verbose: opts.verbose,
        ..Default::default()
    };

    let link_result = seld::link(&seld_opts)?;
    selelf::fsio::write(&output_file, &link_result.image)?;
    Ok(())
}

/// A new dir of this link's own in the temp dir.  Made, not reused: a
/// dir of the same name may belong to a live process of another pid
/// namespace, or be left by a killed one, and only its own dir may be
/// written to and removed.
fn own_temp_dir() -> std::io::Result<PathBuf> {
    let base = std::env::temp_dir();
    for n in 0..1000 {
        let dir = base.join(format!("selcc-{}-{n}", std::process::id()));
        match selelf::fsio::create_dir(&dir) {
            Ok(()) => return Ok(dir),
            Err(e) if e.kind() == std::io::ErrorKind::AlreadyExists => continue,
            Err(e) => return Err(e),
        }
    }
    Err(std::io::Error::new(
        std::io::ErrorKind::AlreadyExists,
        format!("no free selcc-{}-N dir in {}", std::process::id(), base.display()),
    ))
}

/// A link's temp dir, removed with the objects in it however the link
/// ends: an error in any input must not leave it behind.
struct RemoveOnDrop(PathBuf);

impl Drop for RemoveOnDrop {
    fn drop(&mut self) {
        let _ = std::fs::remove_dir_all(&self.0);
    }
}

/// Keep a file name one word in a make rule, as GNU make reads it back:
/// a blank, `#` or `:` takes a backslash, and the backslashes before it
/// are doubled, since make halves a run of them there; `$` is `$$`.  In
/// a target, `%` would make a pattern rule, so there it is quoted too.
/// Backslashes that end the name come before a blank, `:` or the line's
/// end, so they are doubled as well.  A user-supplied -MT is already make
/// syntax and goes into the rule verbatim.
fn make_path(path: &str, target: bool) -> String {
    let mut text = String::new();
    let mut slashes = 0;
    for c in path.chars() {
        match c {
            ' ' | '\t' | '#' | ':' | '%' if c != '%' || target => {
                for _ in 0..=slashes {
                    text.push('\\');
                }
            }
            '$' => text.push('$'),
            _ => {}
        }
        text.push(c);
        slashes = if c == '\\' { slashes + 1 } else { 0 };
    }
    for _ in 0..slashes {
        text.push('\\');
    }
    text
}

/// Write a make dependency file for -MMD: the object depends on the source
/// and on every header that was opened.  With -MP each header also gets an
/// empty target of its own, so deleting a header does not wedge the build
/// with "no rule to make target".
fn write_depfile(
    opts: &cli::Options,
    input: &str,
    object: &str,
    deps: &[String],
) -> error::Result<()> {
    if !opts.dep_file {
        return Ok(());
    }

    let path = opts
        .dep_output
        .clone()
        .unwrap_or_else(|| replace_ext(object, "d"));
    let target = opts.dep_target.clone().unwrap_or_else(|| make_path(object, true));

    let mut text = format!("{target}: {}", make_path(input, false));

    for d in deps {
        text.push_str(" \\\n  ");
        text.push_str(&make_path(d, false));
    }

    text.push('\n');

    if opts.dep_phony {
        for d in deps {
            text.push('\n');
            text.push_str(&make_path(d, true));
            text.push_str(":\n");
        }
    }

    selelf::fsio::write(path, text)?;

    Ok(())
}

/// Assemble `asm`, `compiled` if selcc wrote it.  selcc's code is for
/// the VISA parts alone (short-word sections, RFRAME), so without -proc
/// it is assembled as theirs; a source file keeps -proc's rule, 48-bit
/// code without one.
fn assemble_text(asm: &str, opts: &cli::Options, compiled: bool) -> error::Result<Vec<u8>> {
    let defines: Vec<(String, String)> = opts
        .defines
        .iter()
        .map(|d| match d.split_once('=') {
            Some((n, v)) => (n.to_string(), v.to_string()),
            None => (d.clone(), "1".to_string()),
        })
        .collect();
    let is_visa = match opts.processor.as_deref() {
        None => compiled,
        proc => selas::supports_visa(proc),
    };
    let bytes = selas::assemble_text(
        asm,
        opts.processor.as_deref(),
        &defines,
        &opts.include_dirs,
        is_visa,
    )?;
    Ok(bytes)
}

/// Choose the output file for a single-file transformation.
/// If the caller supplied `-o`, use that when `allow_o` is true;
/// otherwise derive `<stem>.<new_ext>` alongside the input.
fn pick_output(opts: &cli::Options, input: &str, new_ext: &str, allow_o: bool) -> String {
    if allow_o {
        if let Some(o) = &opts.output {
            return o.clone();
        }
    }
    replace_ext(input, new_ext)
}

fn replace_ext(input: &str, new_ext: &str) -> String {
    let path = Path::new(input);
    let stem = path.file_stem().and_then(OsStr::to_str).unwrap_or(input);
    let parent = path.parent().and_then(|p| p.to_str()).unwrap_or("");
    if parent.is_empty() {
        format!("{stem}.{new_ext}")
    } else {
        format!("{parent}/{stem}.{new_ext}")
    }
}
