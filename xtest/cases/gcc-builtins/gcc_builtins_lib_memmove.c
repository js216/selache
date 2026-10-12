// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_memmove.c --- gcc.c-torture/execute/builtins/lib/memmove.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

#include <stddef.h>

extern void abort (void);
extern int inside_main;

__attribute__ ((__noinline__))
void *
memmove (void *dst, const void *src, size_t n)
{
  char *dstp;
  const char *srcp;


  srcp = src;
  dstp = dst;
  if (srcp < dstp)
    while (n-- != 0)
      dstp[n] = srcp[n];
  else
    while (n-- != 0)
      *dstp++ = *srcp++;

  return dst;
}

void
bcopy (const void *src, void *dst, size_t n)
{
  memmove (dst, src, n);
}
