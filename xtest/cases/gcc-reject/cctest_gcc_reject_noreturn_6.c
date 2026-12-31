// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_noreturn_6.c --- gcc.dg/noreturn-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* Check for volatile behavior.  */
extern int xxx (void);
volatile extern int xxx (void);  /* { dg-error "not compatible" } */ /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */
