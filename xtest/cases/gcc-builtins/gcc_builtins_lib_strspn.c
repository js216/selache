// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_strspn.c --- gcc.c-torture/execute/builtins/lib/strspn.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

#include <stddef.h>

extern void abort (void);
extern int inside_main;

__attribute__ ((__noinline__))
size_t
strcspn (const char *s1, const char *s2)
{
  const char *p, *q;


  for (p = s1; *p; p++)
    {
      for (q = s2; *q; q++)
	if (*p == *q)
	  goto proceed;
      break;

    proceed:;
    }
  return p - s1;
}
