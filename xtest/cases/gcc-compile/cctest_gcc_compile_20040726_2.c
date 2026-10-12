// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040726_2.c --- gcc.c-torture/compile/20040726-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-do compile } */
/* From a failure after the global ccp pass.  */
typedef struct
{
  char n[129];
} A;

const A C = {
  0,
  0
};

extern const A *const B;

void bar(const char *);

void foo ()
{
  bar (B->n);
}

const A *const B = &C;
