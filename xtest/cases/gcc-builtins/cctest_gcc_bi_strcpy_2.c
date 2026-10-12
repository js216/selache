// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_bi_strcpy_2.c --- gcc.c-torture/execute/builtins/strcpy-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x90 */
/* @sim_err 12 */
/* @sources gcc_builtins_lib_strcpy.c */

#include <stddef.h>

/* Copyright (C) 2004  Free Software Foundation.

   Ensure builtin strcpy is optimized into memcpy
   even when there is more than one possible string literal
   passed to it, but all string literals passed to it
   have equal length.

   Written by Jakub Jelinek, 9/15/2004.  */

extern void abort (void);
extern char *strcpy (char *, const char *);
extern void *memcpy (void *, const void *, size_t);
extern int memcmp (const void *, const void *, size_t);

char buf[32], *p;
int i;

char *
__attribute__((noinline))
test (void)
{
  int j;
  const char *q = "abcdefg";
  for (j = 0; j < 3; ++j)
    {
      if (j == i)
        q = "bcdefgh";
      else if (j == i + 1)
        q = "cdefghi";
      else if (j == i + 2)
        q = "defghij";
    }
  p = strcpy (buf, q);
  return strcpy (buf + 16, q);
}

void
main_test (void)
{
  /* For -Os, strcpy above is not replaced with
     memcpy (buf, q, 8);, as that is larger.  */
  if (test () != buf + 16 || p != buf)
    abort ();
}

extern void abort(void);
extern void main_test (void);
extern void abort (void);
int inside_main;

int test_main (void)
{
  inside_main = 1;
  main_test ();
  inside_main = 0;
  return 0;
}

/* When optimizing, all the constant cases should have been
   constant folded, so no calls to link_error should remain.
   In any case, link_error should not be called.  */

void
link_error (void)
{
  abort ();
}
