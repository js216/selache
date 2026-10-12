// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20020110.c --- gcc.c-torture/compile/20020110.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Copyright 2002 Free Software Foundation */

/* Make sure the nested extern declaration doesn't conflict with the
   non-extern one in the enclosing scope.  */

void foo() {
  static long bar;

  {
    extern int bar;
  }
}
