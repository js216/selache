// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr35445.c --- gcc.dg/pr35445.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/35445 */
/* { dg-do compile } */

extern int i;
extern int i; /* { dg-message "previous declaration of 'i'" } */
int i[] = { 0 }; /* { dg-error "conflicting types" } */ /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */
