// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_attr_error_1.c --- gcc.dg/attr-error-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/35744 */

typedef char a[N] __attribute__((aligned(4))); /* { dg-error "undeclared" } */ /* @error "undeclared.*\(C99 6\.5\.1p2\)" */

void c[1] __attribute__((vector_size(8))); /* { dg-error "array of voids" } */

void b[1] __attribute__((may_alias)); /* { dg-error "array of voids" } */

struct A
{
  void d[1] __attribute__((packed)); /* { dg-error "array of voids" } */
};
