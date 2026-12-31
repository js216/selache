// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_redecl_25.c --- gcc.dg/redecl-25.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* We used to ICE in the gimplifier, PR 106560 */
/* { dg-do compile } */
/* { dg-options "-w" } */
void **a; /* { dg-note "" } */
void b() {
  void **c; 
    c = a /* { dg-error "" } */
} /* @error "expected `;`, got `\}`" */
a; /* { dg-error "" } */
