// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr69819.c --- gcc.dg/pr69819.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/69819 */
/* { dg-do compile } */

void foo () { }
int foo[] = { 0 }; /* { dg-error ".foo. redeclared as different kind of symbol" } */ /* @error "redeclared as a different.*\(C99 6\.7p3, 6\.7p4\)" */
