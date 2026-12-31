// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_bitfld_12.c --- gcc.dg/bitfld-12.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for rejection of taking address of bit-fields.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "" } */

#include <stddef.h>

struct s { int a : 1; } x, *y;

int a = offsetof (struct s, a); /* { dg-error "attempt to take address of bit-field structure member 'a'" } */ /* @error "offsetof.*\(C99 7\.17p3\)" */
void *b = &x.a; /* { dg-error "cannot take address of bit-field 'a'" } */
void *c = &y->a; /* { dg-error "cannot take address of bit-field 'a'" } */
