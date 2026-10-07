// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Command-line argument parsing
// Copyright (c) 2026 Jakob Kastelic

use crate::error::{Error, Result};

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum StopAfter {
    Preprocess,
    Compile,
    Assemble,
    Link,
}

#[derive(Debug)]
pub struct Options {
    pub inputs: Vec<String>,
    pub output: Option<String>,
    pub stop_after: StopAfter,
    pub processor: Option<String>,
    pub si_revision: Option<String>,
    pub optimize: u8,
    pub debug: bool,
    pub include_dirs: Vec<String>,
    pub defines: Vec<String>,
    pub undefines: Vec<String>,
    pub show_version: bool,
    /// List the features this build has, one per line, for a Makefile probe.
    pub show_features: bool,
    pub verbose: bool,
    pub save_temps: bool,
    pub char_size: u8,
    pub double_size: u8,
    pub swc: bool,
    pub ldf_file: Option<String>,
    pub lib_paths: Vec<String>,
    pub no_std_inc: bool,
    /// Write a make dependency file naming every header opened (-MMD).
    pub dep_file: bool,
    /// Give each header a target of its own, so a deleted header does not
    /// stop the build (-MP).
    pub dep_phony: bool,
    /// Where the dependency file goes (-MF); default is the output with a
    /// .d extension.
    pub dep_output: Option<String>,
    /// What the dependency file names as the target (-MT); default is the
    /// object being produced.
    pub dep_target: Option<String>,
}

impl Default for Options {
    fn default() -> Self {
        Options {
            inputs: Vec::new(),
            output: None,
            stop_after: StopAfter::Link,
            processor: None,
            si_revision: None,
            optimize: 0,
            debug: false,
            include_dirs: Vec::new(),
            defines: Vec::new(),
            undefines: Vec::new(),
            show_version: false,
            show_features: false,
            verbose: false,
            save_temps: false,
            char_size: 32,
            double_size: 64,
            swc: false,
            ldf_file: None,
            lib_paths: Vec::new(),
            no_std_inc: false,
            dep_file: false,
            dep_phony: false,
            dep_output: None,
            dep_target: None,
        }
    }
}

pub fn parse_args(args: &[String]) -> Result<Options> {
    let mut opts = Options::default();
    let mut i = 0;

    while i < args.len() {
        let arg = &args[i];
        match arg.as_str() {
            "-c" => opts.stop_after = StopAfter::Assemble,
            "-S" => opts.stop_after = StopAfter::Compile,
            "-E" | "-P" => opts.stop_after = StopAfter::Preprocess,
            "-g" => opts.debug = true,
            "-O" => opts.optimize = 1,
            "-O0" => opts.optimize = 0,
            "-O1" => opts.optimize = 1,
            "-Oa" => opts.optimize = 2,
            "-Os" => opts.optimize = 3,
            "-verbose" => opts.verbose = true,
            "-save-temps" => opts.save_temps = true,
            "-version" => opts.show_version = true,
            "-help" => opts.show_version = true,
            "-swc" => opts.swc = true,
            "-no-std-inc" => opts.no_std_inc = true,
            "-o" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::MissingArgument("-o".into()));
                }
                opts.output = Some(args[i].clone());
            }
            "-proc" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::MissingArgument("-proc".into()));
                }
                opts.processor = Some(args[i].clone());
            }
            "-si-revision" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::MissingArgument("-si-revision".into()));
                }
                opts.si_revision = Some(args[i].clone());
            }
            "-I" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::MissingArgument("-I".into()));
                }
                opts.include_dirs.push(args[i].clone());
            }
            "-D" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::MissingArgument("-D".into()));
                }
                opts.defines.push(args[i].clone());
            }
            "-U" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::MissingArgument("-U".into()));
                }
                opts.undefines.push(args[i].clone());
            }
            "-T" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::MissingArgument("-T".into()));
                }
                opts.ldf_file = Some(args[i].clone());
            }
            "-L" => {
                i += 1;
                if i >= args.len() {
                    return Err(Error::MissingArgument("-L".into()));
                }
                opts.lib_paths.push(args[i].clone());
            }
            "-char-size-8" => opts.char_size = 8,
            "-char-size-32" => opts.char_size = 32,
            "-double-size-32" => {
                return Err(Error::NotImplemented(
                    "-double-size-32: selcc's double is IEEE double precision".into(),
                ))
            }
            "-double-size-64" => opts.double_size = 64,
            "-features" | "-print-features" => {
                opts.show_features = true;
            }
            "-MMD" | "-MD" => {
                opts.dep_file = true;
            }
            "-MP" => {
                opts.dep_phony = true;
            }
            "-MF" => {
                i += 1;
                opts.dep_output = Some(
                    args
                        .get(i)
                        .ok_or_else(|| Error::MissingArgument("-MF".into()))?
                        .clone(),
                );
            }
            "-MT" => {
                i += 1;
                opts.dep_target = Some(
                    args
                        .get(i)
                        .ok_or_else(|| Error::MissingArgument("-MT".into()))?
                        .clone(),
                );
            }
            s if s.starts_with("-D") => {
                opts.defines.push(s[2..].to_string());
            }
            s if s.starts_with("-I") => {
                opts.include_dirs.push(s[2..].to_string());
            }
            s if s.starts_with("-U") => {
                opts.undefines.push(s[2..].to_string());
            }
            s if s.starts_with('-') => {
                // Switches other toolchains pass that mean nothing here are
                // accepted and ignored, taking their argument with them.
                // Anything else is rejected: a switch that is silently
                // dropped is one whose absence is discovered much later.
                if matches!(
                    s,
                    "-l" | "-R"
                        | "-Map"
                        | "-flags-compiler"
                        | "-flags-asm"
                        | "-flags-link"
                        | "-flags-mem"
                        | "-flags-pp"
                        | "-Werror"
                        | "-Wsuppress"
                        | "-Wremarks"
                        | "-section-id"
                        | "-overlay-group"
                        | "-pgo-session"
                        | "-misra-suppress-advisory"
                ) {
                    i += 1;
                } else if !matches!(
                    s,
                    "-Wall"
                        | "-Wextra"
                        | "-Wpedantic"
                        | "-pedantic"
                        | "-w"
                        | "-fno-builtin"
                        | "-ffreestanding"
                        | "-nostdlib"
                ) && !s.starts_with("-std=")
                {
                    return Err(Error::UnknownOption(s.to_string()));
                }
            }
            _ => {
                opts.inputs.push(arg.clone());
            }
        }
        i += 1;
    }

    Ok(opts)
}

#[cfg(test)]
mod tests {
    use super::*;

    fn args(s: &str) -> Vec<String> {
        s.split_whitespace().map(String::from).collect()
    }

    #[test]
    fn basic_compile() {
        let opts = parse_args(&args("-proc ADSP-21569 -c -o test.doj test.c")).unwrap();
        assert_eq!(opts.processor.as_deref(), Some("ADSP-21569"));
        assert_eq!(opts.stop_after, StopAfter::Assemble);
        assert_eq!(opts.output.as_deref(), Some("test.doj"));
        assert_eq!(opts.inputs, vec!["test.c"]);
    }

    #[test]
    fn defines_and_includes() {
        let opts = parse_args(&args("-DCORE0 -I../include -Dfoo=bar test.c")).unwrap();
        assert_eq!(opts.defines, vec!["CORE0", "foo=bar"]);
        assert_eq!(opts.include_dirs, vec!["../include"]);
    }

    #[test]
    fn features_can_be_asked_for() {
        assert!(parse_args(&args("-features")).unwrap().show_features);
    }

    #[test]
    fn dependency_switches() {
        let opts = parse_args(&args("-MMD -MP -MF b/x.d -MT b/x.doj test.c")).unwrap();
        assert!(opts.dep_file);
        assert!(opts.dep_phony);
        assert_eq!(opts.dep_output.as_deref(), Some("b/x.d"));
        assert_eq!(opts.dep_target.as_deref(), Some("b/x.doj"));
    }

    #[test]
    fn unknown_option_is_rejected() {
        assert!(parse_args(&args("-fno-such-thing test.c")).is_err());
    }

    #[test]
    fn switches_other_toolchains_pass_are_ignored() {
        let opts = parse_args(&args("-Wall -Wextra -std=c99 test.c")).unwrap();
        assert_eq!(opts.inputs, vec!["test.c"]);
    }

    #[test]
    fn char_double_size() {
        let opts = parse_args(&args("-char-size-8 -double-size-64 test.c")).unwrap();
        assert_eq!(opts.char_size, 8);
        assert_eq!(opts.double_size, 64);
        assert!(parse_args(&args("-double-size-32 test.c")).is_err());
    }
}
