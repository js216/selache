// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr40989.c --- gcc.dg/pr40989.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-fpermissive -Werror=implicit" } */
int main() {
  return pippo(); /* { dg-error "" } */ /* @error "implicit declaration of function.*\(C99 6\.5\.1p2, 6\.5\.2\.2p1\)" */
}
/* { dg-message "warnings being treated as errors" "" { target *-*-* } 0 } */
