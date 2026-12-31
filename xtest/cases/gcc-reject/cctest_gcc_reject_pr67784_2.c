// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr67784_2.c --- gcc.dg/pr67784-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/67784 */
/* { dg-do compile } */
/* { dg-options "" } */

int T;

void
fn1 (void)
{
  for (typedef int T;;) /* @error "in a for.*\(C99 6\.8\.5p3\)" */
    if (1)
      ;
  T *x; /* { dg-error "undeclared" } */
}

void
fn2 (void)
{
  for (typedef int T;;)
    if (1)
      T = 1; /* { dg-error "expected expression" } */
  T *x; /* { dg-error "undeclared" } */
}

void
fn3 (void)
{
  for (typedef int T;;)
    if (1)
      {
      }
  T *x; /* { dg-error "undeclared" } */
}

void
fn4 (void)
{
  for (typedef int T;;)
    if (1)
L:
      ;
  T *x; /* { dg-error "undeclared" } */
}

void
fn5 (void)
{
  for (typedef int T;;)
    if (1)
      ;
    else
      ;
  T *x; /* { dg-error "undeclared" } */
}
