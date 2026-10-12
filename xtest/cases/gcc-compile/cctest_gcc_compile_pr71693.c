// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr71693.c --- gcc.c-torture/compile/pr71693.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/71693 */

unsigned short v;

void
foo (int x)
{
  v = ((((unsigned short) (0x0001 | (x & 0x0070) | 0x0100) & 0x00ffU) << 8)
       | (((unsigned short) (0x0001 | (x & 0x0070) | 0x0100) >> 8) & 0x00ffU));
}
