// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr22013_1.c --- gcc.c-torture/compile/pr22013-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef unsigned short W;
typedef const W *P;

extern void g(P);

void
f ()
{
  const P s = (const W []){ 'R' };
  g (s);
}
