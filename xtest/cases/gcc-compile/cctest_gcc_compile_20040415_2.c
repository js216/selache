// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040415_2.c --- gcc.c-torture/compile/20040415-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int isascii (int);

int f1 (const char *type)
{
  return isascii ((unsigned char) *type++);
}

