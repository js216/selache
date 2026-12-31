// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_unclosed_init.c --- gcc.dg/unclosed-init.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

int unclosed[] = { /* { dg-message "18: to match this '.'" } */
  42 /* @error "expected `\}`, got the end of the file" */
 /* { dg-error "-: expected '.' at end of input" "" { target *-*-* } .+1 } */
