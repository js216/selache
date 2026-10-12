// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010117_1.c --- gcc.c-torture/compile/20010117-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

unsigned char u, v, w;

void baz (void)
{
  if ((u - v - w) & 0x80)
    v = 1;
}
