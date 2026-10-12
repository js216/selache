// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_strcpy.c --- gcc.c-torture/execute/builtins/lib/strcpy.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

extern void abort (void);
extern int inside_main;

__attribute__ ((__noinline__))
char *
strcpy (char *d, const char *s)
{
  char *r = d;
  while ((*d++ = *s++));
  return r;
}
