// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_strpbrk.c --- gcc.c-torture/execute/builtins/lib/strpbrk.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

extern void abort (void);
extern int inside_main;

__attribute__ ((__noinline__))
char *
strpbrk(const char *s1, const char *s2)
{
  const char *p;
  while (*s1)
    {
      for (p = s2; *p; p++)
	if (*s1 == *p)
	  return (char *)s1;
      s1++;
    }
  return 0;
}
