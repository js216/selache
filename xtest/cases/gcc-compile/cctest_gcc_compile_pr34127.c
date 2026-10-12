// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr34127.c --- gcc.c-torture/compile/pr34127.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static void 
whichtable(char **pfmt)
{
  --*pfmt;
}
void prepare_s(const char *fmt)
{
  whichtable((char **)&fmt);
}
