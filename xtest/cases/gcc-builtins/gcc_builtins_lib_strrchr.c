// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_strrchr.c --- gcc.c-torture/execute/builtins/lib/strrchr.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

#include <stddef.h>

extern void abort (void);
extern int inside_main;

__attribute__ ((__noinline__))
char *
strrchr (const char *s, int c)
{
  size_t i;


  i = 0;
  while (s[i] != 0)
    i++;

  do
    if (s[i] == c)
      return (char *) s + i;
  while (i-- != 0);

  return 0;
}

__attribute__ ((__noinline__))
char *
rindex (const char *s, int c)
{
  return strrchr (s, c);
}
