// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr14765_1.c --- gcc.dg/pr14765-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Empty statement expressions should get void type.  Bug 14765 from
   Serge Belyshev <belyshev@lubercy.com>.  */
/* { dg-do compile } */
/* { dg-options "" } */

int a;
void fun ()
{
	a = 0;
	a = ({}); /* { dg-error "invalid use of void expression" "void stmt expr" } */ /* @error "`\(\{ \.\.\. \}\)` is a GNU statement expression, not C99" */
}
