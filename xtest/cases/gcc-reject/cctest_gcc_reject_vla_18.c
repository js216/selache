// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_vla_18.c --- gcc.dg/vla-18.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostics for VLA whose size folds to an integer constant at
   file scope; the diagnostic should be a pedwarn.  PR 39605.  */
/* { dg-do compile } */
/* { dg-options "-std=c99 -pedantic-errors" } */

#define FIRST ((char*)0x80)
#define LAST  ((char*)0x86)

static int b[LAST-FIRST]; /* { dg-error "variably modified 'b' at file scope" } */ /* @error "a variable-length array.*\(C99 6\.7\.5\.2p2\)" */
