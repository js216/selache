// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_bitfld_7.c --- gcc.dg/bitfld-7.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for rejection of typeof on bit-fields.  PR c/10333.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */
/* { dg-do compile } */
/* { dg-options "-fshow-column" } */

struct { int a:1; } x;

typeof (x.a) z; /* { dg-error "9:applied to a bit-field" "typeof" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
