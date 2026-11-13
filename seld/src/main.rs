// SPDX-License-Identifier: GPL-3.0
// main.rs --- Thin driver for the LDF-driven seld linker
// Copyright (c) 2026 Jakob Kastelic

use std::process;

fn print_banner() {
    eprintln!("seld {}: linker for SHARC+ objects", env!("CARGO_PKG_VERSION"));
    eprintln!("Copyright (c) 2026 Jakob Kastelic");
}

fn print_usage() {
    print_banner();
    eprintln!();
    eprintln!("usage: seld [options] <objects and libraries>");
    eprintln!("  -T <file>           linker description file");
    eprintln!("  -o <file>           output executable");
    eprintln!("  -proc <name>        processor; defines its macros for the description file");
    eprintln!("  -L <dir>            directory searched for libraries (repeatable)");
    eprintln!("  -i <dir>, -I <dir>  directory searched for #include files (repeatable)");
    eprintln!("  -MD <name>[=<val>]  define a macro for the description file (value 1 if none)");
    eprintln!("  -MUD <name>         undefine a macro");
    eprintln!("  -entry <symbol>     entry symbol, overriding the description file");
    eprintln!("  -Map <file>         write a map file");
    eprintln!("  -s                  write no symbol table");
    eprintln!("  -t                  print each object as it is loaded");
    eprintln!("  -tx                 like -t, with absolute paths for command-line inputs");
    eprintln!("  -save-temps         keep the preprocessed description file as <file>.pre");
    eprintln!("  -v, -verbose        report each link step");
    eprintln!("  @<file>             read more arguments from <file>");
    eprintln!("  -e                  accepted, ignored");
    eprintln!("  -ek <section>       accepted, ignored");
    eprintln!("  -S                  accepted, ignored");
    eprintln!("  -selinit            accepted, ignored");
    eprintln!("  -sp                 accepted, ignored");
    eprintln!("  -xref               accepted, ignored");
    eprintln!("  -si-revision <ver>  accepted, ignored");
    eprintln!("  -W<number>          accepted, ignored");
    eprintln!("  -Werror <number>    accepted, ignored");
    eprintln!("  -h, -help           print this text");
    eprintln!("  -version            print the version");
}

fn fatal(msg: &str) -> ! {
    eprintln!("seld: error: {msg}");
    process::exit(255)
}

fn main() {
    let args: Vec<String> = std::env::args().skip(1).collect();
    if args.is_empty() {
        print_usage();
        process::exit(255);
    }

    let opts = match seld::cli::parse_args(&args) {
        Ok(opts) => opts,
        Err(e) => {
            print_banner();
            fatal(&e.to_string());
        }
    };

    if opts.show_help {
        print_usage();
        return;
    }

    if opts.show_version {
        print_banner();
        return;
    }

    let result = seld::link(&opts).and_then(|out| {
        let output_path = opts
            .output_file
            .as_ref()
            .ok_or(seld::error::Error::NoOutput)?;
        std::fs::write(output_path, &out.image)?;
        if opts.verbose {
            eprintln!("Written {} bytes to {output_path}", out.image.len());
        }
        if let (Some(map_path), Some(map)) = (opts.map_file.as_ref(), out.map_file.as_ref()) {
            std::fs::write(map_path, map)?;
            if opts.verbose {
                eprintln!("Map file written to {map_path}");
            }
        }
        eprint!("{}", out.usage);
        if opts.verbose {
            eprintln!("Link successful.");
        }
        Ok(())
    });

    if let Err(e) = result {
        fatal(&e.to_string());
    }
}
