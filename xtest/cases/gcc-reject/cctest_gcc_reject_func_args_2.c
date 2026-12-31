// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_func_args_2.c --- gcc.dg/func-args-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/27420 */
/* { dg-do compile } */
/* { dg-options "-w" } */

void foo();
void foo(struct A a) {}  /* { dg-error "incomplete type" } */ /* @error "a parameter of.*\(C99 6\.7\.5\.3p4\)" */
