// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20040920_1.c --- gcc.dg/20040920-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
int bob;
struct a
{
  int foo;
};
int main(void)
{
  struct a bar;
  bob(5); /* { dg-error "called object 'bob' is not a function" } */ /* @error "called.*\(C99 6\.5\.2\.2p1\)" */
  bar.foo(); /* { dg-error "called object 'bar.foo' is not a function" } */
}
