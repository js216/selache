// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_strcat.c --- gcc.c-torture/execute/builtins/lib/strcat.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

extern int inside_main;
extern void abort(void);

__attribute__ ((__noinline__))
char *
strcat (char *dst, const char *src)
{
  char *p = dst;
  

  while (*p)
    p++;
  while ((*p++ = *src++))
    ;
  return dst;
}
