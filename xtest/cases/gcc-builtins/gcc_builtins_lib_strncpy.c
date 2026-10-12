// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_strncpy.c --- gcc.c-torture/execute/builtins/lib/strncpy.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

#include <stddef.h>

extern void abort(void);
extern int inside_main;


__attribute__ ((__noinline__))
char *
strncpy(char *s1, const char *s2, size_t n)
{
  char *dest = s1;
  for (; *s2 && n; n--)
    *s1++ = *s2++;
  while (n--)
    *s1++ = 0;
  return dest;
}

