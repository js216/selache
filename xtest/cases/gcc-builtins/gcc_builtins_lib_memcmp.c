// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_memcmp.c --- gcc.c-torture/execute/builtins/lib/memcmp.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

#include <stddef.h>

extern void abort(void);
extern int inside_main;

__attribute__ ((__noinline__))
int
memcmp (const void *s1, const void *s2, size_t len)
{
  const unsigned char *sp1, *sp2;


  sp1 = s1;
  sp2 = s2;
  while (len != 0 && *sp1 == *sp2)
    sp1++, sp2++, len--;

  if (len == 0)
    return 0;
  return *sp1 - *sp2;
}
