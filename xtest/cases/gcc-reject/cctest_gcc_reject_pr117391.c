// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr117391.c --- gcc.dg/pr117391.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-std=c99" } */

int foo(int n, char (*buf)[*]);
int bar(int n, char (*buf)[n]);

void test()
{
	(1 ? foo : bar)(0);	/* { dg-error "too few arguments to function '\\\(int \\\(\\\*\\\)\\\(int,  char \\\(\\\*\\\)\\\[n]\\\)\\\)&foo'" } */ /* @error "too few arguments to.*\(C99 6\.5\.2\.2p2\)" */
	(0 ? bar : foo)(0);	/* { dg-error "too few arguments to function '\\\(int \\\(\\\*\\\)\\\(int,  char \\\(\\\*\\\)\\\[n]\\\)\\\)&foo'" } */
	(0 ? foo : bar)(0);	/* { dg-error "too few arguments to function 'bar'" } */
	(1 ? bar : foo)(0);	/* { dg-error "too few arguments to function 'bar'" } */
}

