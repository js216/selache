// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr40582.c --- gcc.c-torture/compile/pr40582.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct A
{
  void* q;
  short i;
};

union U
{
  char* p;
  struct A a;
};

struct A foo(union U u)
{
  struct A a = { 0, 0 };
  a = u.a;
  return a;
}
