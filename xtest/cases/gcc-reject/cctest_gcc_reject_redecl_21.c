// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_redecl_21.c --- gcc.dg/redecl-21.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* We used to ICE in the gimplifier, PR 106765 */
/* { dg-do compile } */
/* { dg-options "-w" } */
struct a {
  int b
} c() { /* @error "expected `;`, got `\}`" */
  struct a a; // { dg-note "" }
  a.b;
  d a; // { dg-error "" }
