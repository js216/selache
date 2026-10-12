// SPDX-License-Identifier: GPL-3.0-or-later
// gcc_builtins_lib_abs.c --- gcc.c-torture/execute/builtins/lib/abs.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

#include <stdint.h>

extern int inside_main;
extern void abort (void);
#define ABORT_INSIDE_MAIN do { } while (0)


__attribute__ ((__noinline__))
int
abs (int x)
{
  ABORT_INSIDE_MAIN;
  return x < 0 ? -x : x;
}

__attribute__ ((__noinline__))
long
labs (long x)
{
  ABORT_INSIDE_MAIN;
  return x < 0 ? -x : x;
}

__attribute__ ((__noinline__))
long long
llabs (long long x)
{
  ABORT_INSIDE_MAIN;
  return x < 0 ? -x : x;
}

__attribute__ ((__noinline__))
intmax_t
imaxabs (intmax_t x)
{
  ABORT_INSIDE_MAIN;
  return x < 0 ? -x : x;
}

__attribute__ ((__noinline__))
unsigned int
uabs (int x)
{
  ABORT_INSIDE_MAIN;
  return x < 0 ? -(unsigned int) x : x;
}

__attribute__ ((__noinline__))
unsigned long
ulabs (long x)
{
  ABORT_INSIDE_MAIN;
  return x < 0 ? -(unsigned long) x : x;
}

__attribute__ ((__noinline__))
unsigned long long
ullabs (long long x)
{
  ABORT_INSIDE_MAIN;
  return x < 0 ? -(unsigned long long) x : x;
}

__attribute__ ((__noinline__))
uintmax_t
uimaxabs (intmax_t x)
{
  ABORT_INSIDE_MAIN;
  return x < 0 ? -(uintmax_t) x : x;
}
