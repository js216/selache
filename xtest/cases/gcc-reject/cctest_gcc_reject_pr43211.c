// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr43211.c --- gcc.dg/pr43211.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */

struct T;

struct S {
  void (*bar)(struct S);
};

void bar(struct T t) {} /* { dg-error "" }  */ /* @error "a parameter of.*\(C99 6\.7\.5\.3p4\)" */

void foo(struct S *s)
{
  s->bar = bar;
}

