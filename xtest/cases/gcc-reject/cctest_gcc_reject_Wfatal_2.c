// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Wfatal_2.c --- gcc.dg/Wfatal-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-Woverflow -Wdiv-by-zero -Werror -Wfatal-errors" } */
#include <limits.h>

int i = INT_MAX + 1; /* { dg-error "integer overflow in expression" } */ /* @error "a constant expression whose.*\(C99 6\.6p4\)" */
int k = 1 / 0; 
int j = INT_MIN - 1;
/* { dg-message "being treated as errors" "treated as errors" { target *-*-* } 0 } */
/* { dg-message "terminated due to -Wfatal-errors" "terminated" { target *-*-* } 0 } */
