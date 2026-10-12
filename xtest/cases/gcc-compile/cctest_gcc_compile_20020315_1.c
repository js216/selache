// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20020315_1.c --- gcc.c-torture/compile/20020315-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR bootstrap/4128 */

extern int bar (char *, char *, int, int);
extern long baz (char *, char *, int, int);

int sgt (char *a, char *b, int c, int d)
{
  return bar (a, b, c, d) > 0;
}

long dgt (char *a, char *b, int c, int d)
{
  return baz (a, b, c, d) > 0;
}

int sne (char *a, char *b, int c, int d)
{
  return bar (a, b, c, d) != 0;
}

long dne (char *a, char *b, int c, int d)
{
  return baz (a, b, c, d) != 0;
}

int seq (char *a, char *b, int c, int d)
{
  return bar (a, b, c, d) == 0;
}

long deq (char *a, char *b, int c, int d)
{
  return baz (a, b, c, d) == 0;
}
