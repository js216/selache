// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr17730_1.c --- gcc.dg/pr17730-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test formatting of message for invalid lvalue.  Bug 17730.  */
/* { dg-do compile } */
/* { dg-options "" } */

char *p = &'C'; /* { dg-error "lvalue required as unary '&' operand" } */ /* @error "& of what is.*\(C99 6\.5\.3\.2p1\)" */
