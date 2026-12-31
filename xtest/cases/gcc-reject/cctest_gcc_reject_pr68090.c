// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr68090.c --- gcc.dg/pr68090.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/68090 */
/* { dg-do compile } */
/* { dg-options "" } */

void
fn (int i)
{
  (int[(0, 1)]) { 0 }; /* { dg-error "compound literal has variable size" } */ /* @error "a compound literal of.*\(C99 6\.5\.2\.5p1\)" */
  (int[i]) { 0 }; /* { dg-error "compound literal has variable size" } */
  (int[(0, i)]) { 0 }; /* { dg-error "compound literal has variable size" } */
  (int [][i]){ 0 }; /* { dg-error "compound literal has variable size" } */
  (int [][(1, 2)]){ 0 }; /* { dg-error "compound literal has variable size" } */
}
