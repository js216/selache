// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_const_high_part.c --- gcc.c-torture/compile/const-high-part.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-effective-target int32plus } */
/* { dg-require-effective-target size32plus } */

char *buf;
int buflen;

inline int
sub (int length)
{
  if (length <= buflen)
    buf[length] = '\0';
  return 0;
}

int
sub2 (void)
{
  return sub (0x7fffffff);
}
