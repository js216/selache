// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_proto_1.c --- gcc.dg/proto-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/28502 */
/* { dg-do compile } */

void foo() {}      /* { dg-message "note: previous" } */
void foo(void[]);  /* { dg-error "array of voids" } */ /* @error "an array of void.*\(C99 6\.7\.5\.2p1\)" */
