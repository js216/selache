// SPDX-License-Identifier: GPL-3.0
// main.rs --- ELF archive tool entry point
// Copyright (c) 2026 Jakob Kastelic

mod archive;
mod cli;
mod error;
mod version;

use std::io::{self, Write};
use std::path::Path;
use std::process;

use cli::{Action, VersionTag};
use error::Error;
use selelf::version::VersionInfo;

fn main() {
    let args: Vec<String> = std::env::args().skip(1).collect();
    if args.is_empty() {
        print_usage();
        process::exit(1);
    }

    if let Err(e) = run(&args) {
        eprintln!("selar: error: {e}");
        process::exit(1);
    }
}

fn run(args: &[String]) -> error::Result<()> {
    let opts = cli::parse_args(args)?;

    if opts.show_version && opts.library.is_empty() {
        println!("selar {}", env!("CARGO_PKG_VERSION"));
        return Ok(());
    }

    let lib_path = Path::new(&opts.library);

    match opts.action {
        Action::Create => {
            if opts.files.is_empty() {
                return Err(Error::MissingArgument("object files".into()));
            }
            let members = archive::load_members_from_files(&opts.files)?;
            if opts.verbose {
                for m in &members {
                    eprintln!("adding {}", m.name);
                }
            }
            let mut arch = selelf::archive::Archive::new();
            arch.members = members;
            apply_version_tag(&mut arch.version_info, &opts.version_tag)?;
            archive::write_file(&arch, lib_path)?;
            if opts.verbose {
                eprintln!("created {}", opts.library);
            }
        }

        Action::Append => {
            if opts.files.is_empty() {
                return Err(Error::MissingArgument("object files".into()));
            }
            let mut arch = selelf::archive::read_file(lib_path)?;
            let new_members = archive::load_members_from_files(&opts.files)?;
            if opts.verbose {
                for m in &new_members {
                    eprintln!("appending {}", m.name);
                }
            }
            arch.members.extend(new_members);
            if opts.clear_version {
                arch.version_info = VersionInfo::default();
            }
            apply_version_tag(&mut arch.version_info, &opts.version_tag)?;
            archive::write_file(&arch, lib_path)?;
        }

        Action::Delete => {
            if opts.files.is_empty() {
                return Err(Error::MissingArgument("member names".into()));
            }
            let mut arch = selelf::archive::read_file(lib_path)?;
            if opts.verbose {
                for name in &opts.files {
                    eprintln!("deleting {name}");
                }
            }
            archive::delete_members(&mut arch, &opts.files)?;
            if opts.clear_version {
                arch.version_info = VersionInfo::default();
            }
            apply_version_tag(&mut arch.version_info, &opts.version_tag)?;
            archive::write_file(&arch, lib_path)?;
        }

        Action::Extract => {
            let arch = selelf::archive::read_file(lib_path)?;
            let names = if opts.files.is_empty() {
                // Extract all
                arch.members.iter().map(|m| m.name.clone()).collect()
            } else {
                opts.files.clone()
            };
            if opts.verbose {
                for name in &names {
                    eprintln!("extracting {name}");
                }
            }
            archive::extract_members(&arch, &names)?;
        }

        Action::Print => {
            let arch = selelf::archive::read_file(lib_path)?;
            let stdout = io::stdout();
            let mut out = stdout.lock();
            if opts.files.is_empty() {
                archive::print_members(&arch, &mut out)?;
            } else {
                // Print only matching members
                for member in &arch.members {
                    for pattern in &opts.files {
                        if selelf::glob::matches(pattern, &member.name) {
                            writeln!(out, "{}", member.name)?;
                        }
                    }
                }
            }
        }

        Action::PrintVersion => {
            let arch = selelf::archive::read_file(lib_path)?;
            let stdout = io::stdout();
            let mut out = stdout.lock();
            archive::print_version(&arch, opts.print_all_version, &mut out)?;
        }

        Action::Replace => {
            if opts.files.is_empty() {
                return Err(Error::MissingArgument("object files".into()));
            }
            let mut arch = selelf::archive::read_file(lib_path)?;
            let new_members = archive::load_members_from_files(&opts.files)?;
            if opts.verbose {
                for m in &new_members {
                    eprintln!("replacing {}", m.name);
                }
            }
            archive::replace_members(&mut arch, &new_members)?;
            apply_version_tag(&mut arch.version_info, &opts.version_tag)?;
            archive::write_file(&arch, lib_path)?;
        }

        Action::Encrypt => {
            return Err(Error::NotImplemented("symbol encryption (-s)".into()));
        }
    }

    Ok(())
}

fn apply_version_tag(info: &mut VersionInfo, tag: &Option<VersionTag>) -> error::Result<()> {
    match tag {
        Some(VersionTag::Simple(s)) => {
            info.user_version = Some(s.clone());
        }
        Some(VersionTag::File(path)) => {
            let content = std::fs::read_to_string(path)?;
            info.apply_tx_file(&content);
        }
        Some(VersionTag::Validated(ver)) => {
            info.set_validated_version(ver)?;
        }
        None => {}
    }
    Ok(())
}

fn print_usage() {
    eprintln!("usage: selar <action> [options] <library> [files or members]");
    eprintln!("actions (exactly one):");
    eprintln!("  -c            create the library from the files");
    eprintln!("  -a            add the files at the end of the library");
    eprintln!("  -r            replace members with the files of the same name");
    eprintln!("  -d            remove the named members");
    eprintln!("  -e            write the named members to files (all members if none named)");
    eprintln!("  -p            list the members (only those matching the names, if any)");
    eprintln!("  -pv           print the library's version tag");
    eprintln!("  -pva          print every version field of the library");
    eprintln!("  -anv          like -a, and drop the version information");
    eprintln!("  -dnv          like -d, and drop the version information");
    eprintln!("  -s            not implemented");
    eprintln!("options:");
    eprintln!("  -i <file>     read more file names from <file>, separated by whitespace");
    eprintln!("  -t <text>     set the version tag to <text>");
    eprintln!("  -tx <file>    set version fields from <file>");
    eprintln!("  -twc <n.n.n>  set a checked numeric version tag");
    eprintln!("  -tnv          with -a or -d, drop the version information");
    eprintln!("  -v            name each file or member as it is handled");
    eprintln!("  -w            accepted, ignored");
    eprintln!("  -W<number>    accepted, ignored");
    eprintln!("  -M, -MM       accepted, ignored");
    eprintln!("  -version      without an action, print the selar version");
}
