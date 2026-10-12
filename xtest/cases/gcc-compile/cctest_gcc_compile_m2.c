// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_m2.c --- gcc.c-torture/compile/m2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
store16 (p, a)
     short *p;
     short a;
{
  *p = a;
}

signed int
sign_extend16 (p)
     signed short *p;
{
  return *p;
}

unsigned int
zero_extend16 (p)
     unsigned short *p;
{
  return *p;
}

void
store8 (p, a)
     char *p;
     char a;
{
  *p = a;
}

signed int
sign_extend8 (p)
     signed char *p;
{
  return *p;
}

unsigned int
zero_extend8 (p)
     unsigned char *p;
{
  return *p;
}

