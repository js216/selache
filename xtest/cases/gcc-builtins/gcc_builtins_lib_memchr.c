// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_memchr.c --- gcc.c-torture/execute/builtins/lib/memchr.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

#include <stddef.h>

extern void abort(void);
extern int inside_main;

__attribute__ ((__noinline__))
void *
memchr (const void *s, int c, size_t n)
{
  const unsigned char uc = c;
  const unsigned char *sp;


  sp = s;
  for (; n != 0; ++sp, --n)
    if (*sp == uc)
      return (void *) sp;

  return 0;
}
