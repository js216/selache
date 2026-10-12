// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr69483.c --- gcc.dg/pr69483.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR tree-optimization/69483 */
/* { dg-do compile } */

struct T { struct S *a; };
struct S b; /* { dg-error "storage size of 'b' isn't known" } */
struct T c = { &b };
