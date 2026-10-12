// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_bitfld_10.c --- gcc.dg/bitfld-10.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for rejection of sizeof on bit-fields.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "" } */

struct { int a : 1; } x;

int r = sizeof (x.a); /* { dg-error "'sizeof' applied to a bit-field" } */
