// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_redecl_19.c --- gcc.dg/redecl-19.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* We used to ICE in the gimplifier, PR 106764 */
/* { dg-do compile } */
/* { dg-options "-fpermissive -w" } */
(*a)(); // { dg-note "" } /* @error "expected a type, got `\(`" */
b(){a()} a; // { dg-error "" }
