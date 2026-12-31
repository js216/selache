// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr68320.c --- gcc.dg/pr68320.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/68320 */
/* { dg-do compile } */
/* { dg-options "-fpermissive" } */

void
fn1 (void)
{
  for (typedef int T;;) /* @error "in a for.*\(C99 6\.8\.5p3\)" */
    if (1)
      ;
  T x; /* { dg-error "unknown type name" } */
}

void
fn2 (int i)
{
  for (typedef int T;;)
    if (1)
      i = 5;
  T x; /* { dg-error "unknown type name" } */
}

void
fn3 (void)
{
  for (typedef int T;;)
    if (1)
      {
      }
  T *x; /* { dg-error "unknown type name" } */
}

void
fn4 (void)
{
  for (typedef int T;;)
    if (1)
      ;
  T, T; /* { dg-error "undeclared" } */
}

void
fn5 (void)
{
  for (typedef int T;;)
    if (1)
      ;
  T = 10; /* { dg-error "undeclared" } */
}

void
fn6 (void)
{
  for (typedef int T;;)
    if (1)
      ;
  T[0]; /* { dg-error "undeclared" } */
}

void
fn7 (void)
{
  for (typedef int T;;)
    if (1)
      ;
  T (); /* { dg-warning "implicit declaration" } */
}
