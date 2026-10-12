// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20001212_1.c --- gcc.c-torture/compile/20001212-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct
{
  long double l;
} ld;

ld a (ld x, ld y)
{
  ld b;
  b.l = x.l + y.l;
}
