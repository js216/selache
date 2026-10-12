// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_strlen.c --- gcc.c-torture/execute/builtins/lib/strlen.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

#include <stddef.h>

extern void abort (void);
extern int inside_main;

__attribute__ ((__noinline__))
size_t
strlen (const char *s)
{
  size_t i;


  i = 0;
  while (s[i] != 0)
    i++;

  return i;
}
