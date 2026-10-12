// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20120727_1.c --- gcc.c-torture/compile/20120727-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-mfpmath=387" { target { i?86-*-* x86_64-*-* } } } */

union {
  char *p;
  float f;
} u;

void
f (void)
{
  u.p = "";
  u.f += 1.1f;
}
