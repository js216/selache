// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr41163.c --- gcc.c-torture/compile/pr41163.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct option {
    void *value;
};
void parse_options (struct option *);
void cmd_grep(void)
{
  struct option options[] = { { &options } };
  parse_options(options);
}

