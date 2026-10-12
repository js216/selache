// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20120822_1.c --- gcc.c-torture/compile/20120822-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a;
int c;
int b;
void shr_long(int d, unsigned char s)
{
 long long dvd, div, mod;
 dvd = b;
 mod = dvd % s;
 if (((c >> ((mod & 0xff) % 32)) & 1) == 0)
  a = 1;
}
