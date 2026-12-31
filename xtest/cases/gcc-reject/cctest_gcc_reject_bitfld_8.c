// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_bitfld_8.c --- gcc.dg/bitfld-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test that too wide bit-fields are hard errors.  PR c/3347.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk>, from PR c/3347 */
/* { dg-do compile } */
/* { dg-options "" } */

struct { int i : 1999; } x; /* { dg-bogus "warning" "warning in place of error" } */ /* @error "bitfield width 1999 is.*\(C99 6\.7\.2\.1p3\)" */
/* { dg-error "width" "bit-field too wide" { target *-*-* } .-1 } */
