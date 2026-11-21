// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_bi_memmove_2.c --- gcc.c-torture/execute/builtins/memmove-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a2 */
/* @sim_err 34 */
/* @sources gcc_builtins_lib_memmove.c */

#include <stddef.h>

/* Copyright (C) 2004  Free Software Foundation.

   Check builtin memmove and bcopy optimization when length is 1.

   Written by Jakub Jelinek, 9/14/2004.  */

extern void abort (void);
extern void *memmove (void *, const void *, size_t);
extern void bcopy (const void *, void *, size_t);
extern int memcmp (const void *, const void *, size_t);

char p[32] = "abcdefg";
char *q = p + 4;

void
main_test (void)
{
  /* memmove with length 1 can be optimized into memcpy if it can be
     expanded inline.  */
  if (memmove (p + 2, p + 3, 1) != p + 2 || memcmp (p, "abddefg", 8))
    abort ();
  if (memmove (p + 1, p + 1, 1) != p + 1 || memcmp (p, "abddefg", 8))
    abort ();
  if (memmove (q, p + 4, 1) != p + 4 || memcmp (p, "abddefg", 8))
    abort ();
  bcopy (p + 5, p + 6, 1);
  if (memcmp (p, "abddeff", 8))
    abort ();
  bcopy (p + 1, p + 1, 1);
  if (memcmp (p, "abddeff", 8))
    abort ();
  bcopy (q, p + 4, 1);
  if (memcmp (p, "abddeff", 8))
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
