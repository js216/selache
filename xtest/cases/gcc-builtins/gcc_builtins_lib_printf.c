// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_printf.c --- gcc.c-torture/execute/builtins/lib/printf.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

#include <stdio.h>
#include <stdarg.h>
extern void abort (void);
extern int inside_main;

__attribute__ ((__noinline__))
int
printf (const char *string, ...)
{
  va_list ap;
  int r;
  va_start (ap, string);
  r = vprintf (string, ap);
  va_end (ap);
  return r;
}


/* Locking stdio doesn't matter for the purposes of this test.  */
__attribute__ ((__noinline__))
int
printf_unlocked (const char *string, ...)
{
  va_list ap;
  int r;
  va_start (ap, string);
  r = vprintf (string, ap);
  va_end (ap);
  return r;
}
