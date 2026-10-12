// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_strcmp.c --- gcc.c-torture/execute/builtins/lib/strcmp.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

extern void abort (void);
extern int inside_main;

__attribute__ ((__noinline__))
int
strcmp (const char *s1, const char *s2)
{

  while (*s1 != 0 && *s1 == *s2)
    s1++, s2++;

  if (*s1 == 0 || *s2 == 0)
    return (unsigned char) *s1 - (unsigned char) *s2;
  return *s1 - *s2;
}
