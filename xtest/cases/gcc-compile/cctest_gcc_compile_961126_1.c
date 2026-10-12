// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_961126_1.c --- gcc.c-torture/compile/961126-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int *p;
int sub(void);
int sub2(int);

int
main(void)
{
  int i = sub ();

  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;
  i = -i;
  if (*p != i)
    goto quit;

  i = -i;
quit:
  sub2 (i);
}
