// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_misc_column.c --- gcc.dg/misc-column.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-options "-fshow-column -Wall -Wfloat-equal -pedantic" } */

int i, j;
float a, b;

int *p;
struct {
	int a;
	char b;
} *q;

extern void bar();

void foo (void)
{
  if (a == b) /* { dg-warning "9:comparing floating-point with" } */
    bar ();

  if (p < q) /* { dg-warning "9:comparison of distinct pointer types" } */
    bar ();

  if (&p == 0) /* { dg-warning "10:comparison will always evaluate as 'false'" } */
    bar();

  if (p == 4) /* { dg-warning "9:comparison between pointer and integer" } */ /* @error "a pointer compared with.*\(C99 6\.5\.9p2\)" */
    bar();

  if (p < 0) /* { dg-warning "9:ordered comparison of pointer with" } */
    bar();

  -q;	 /* { dg-error "3:wrong type argument to unary" } */

  ~q;    /* { dg-error "3:wrong type argument to bit" } */

  ++*q; /* { dg-error "3:wrong type argument to increment" } */

  i = j / 0;  /* { dg-warning "9:division by zero" } */

  i /= 0; /* { dg-warning "5:division by zero" } */
}
