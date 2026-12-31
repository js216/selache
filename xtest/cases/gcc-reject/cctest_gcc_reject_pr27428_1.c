// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr27428_1.c --- gcc.dg/pr27428-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-O2" } */

void foo()
{
    goto L;
    if (0..) { L: ; }  // { dg-error "too many decimal points" } /* @error "a preprocessing number that.*\(C99 6\.4p2, 6\.4\.8\)" */
}

