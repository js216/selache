// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20020122_1.c --- gcc.dg/20020122-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Copyright (C) 2002  Free Software Foundation.
   by Hans-Peter Nilsson  <hp@axis.com> */

/* { dg-do compile } */

typedef struct
 {
   unsigned short s;
 } t;

struct u
 {
   t v;
 };

int
foo (struct u *uu)
{
  int i = ((unsigned int) ((uu->v) & 42)); /* { dg-error "invalid operands to binary" } */ /* @error "a bitwise.*\(C99 6\.5\.5p2, 6\.5\.7p2, 6\.5\.10-12\)" */
  return i;
}
