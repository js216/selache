// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_d.c --- gcc.c-torture/compile/d.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

long long unsigned
str2llu (str)
     char *str;
{
  long long unsigned acc;
  long long b = 10;
  char d;
  acc =  *str++ - '0';
  for (;;)
    {
      d = *str++;
      if (d == '\0')
	break;
      d -= '0';
      acc = acc * 10 + d;
    }

  return acc;
}
