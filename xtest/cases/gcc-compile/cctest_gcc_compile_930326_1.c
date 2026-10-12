// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930326_1.c --- gcc.c-torture/compile/930326-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct
{
  char a, b, f[3];
} s;

long i = s.f-&s.b;
long long j = s.f-&s.b;
