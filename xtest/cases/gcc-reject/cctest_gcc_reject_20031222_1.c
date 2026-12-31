// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20031222_1.c --- gcc.dg/20031222-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/9163 */
/* The following test used to ICE after an error message in C99 mode
   because GCC was trying to expand the tree to rtl.  */

/* { dg-do compile } */
/* { dg-options "-std=c99" } */



void f ()
{
	for (; int ; ); /* { dg-error "" } */ /* @error "expected an expression, got `int`" */
}

void foo ()
{
        while (int i); /* { dg-error "" } */
}
