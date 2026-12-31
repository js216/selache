// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_boolcomplex_1.c --- gcc.dg/boolcomplex-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "" } */
_Bool b = --0i == 0; /* { dg-error "lvalue required as decrement operand" } */ /* @error "a preprocessing number that.*\(C99 6\.4p2, 6\.4\.8\)" */
