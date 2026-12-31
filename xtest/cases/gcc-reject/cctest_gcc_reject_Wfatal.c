// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Wfatal.c --- gcc.dg/Wfatal.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-Woverflow -Werror=div-by-zero -Wfatal-errors" } */
#include <limits.h>

int i = INT_MAX + 1; /* { dg-warning "integer overflow in expression" } */ /* @error "a constant expression whose.*\(C99 6\.6p4\)" */
int k = 1 / 0; /* { dg-error "division by zero" } */
int j = INT_MIN - 1;
/* { dg-message "some warnings being treated as errors" "treated as errors" {target "*-*-*"} 0 } */
/* { dg-message "terminated due to -Wfatal-errors" "terminated" { target *-*-* } 0 } */



