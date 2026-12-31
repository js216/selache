// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_for_1.c --- gcc.dg/for-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/23439 */
/* Origin: Serge Belyshev <belyshev@depni.sinp.msu.ru> */
/* { dg-do compile } */
/* { dg-options "" } */

# 0 "for-1.c" /* @error "#0.*\(C99 6\.10\)" */
void foo() { for  /* { dg-error "at end of input" "" { target *-*-* } 0 } */
