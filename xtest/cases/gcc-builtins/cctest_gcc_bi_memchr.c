// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_bi_memchr.c --- gcc.c-torture/execute/builtins/memchr.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x198 */
/* @sim_err 33 */
/* @sources gcc_builtins_lib_memchr.c */

#include <stddef.h>

/* Copyright (C) 2007  Free Software Foundation.

   Ensure all expected transformations of builtin memchr occur
   and perform correctly.

   Written by Paolo Carlini, 10/5/2007.  */

extern void abort (void);
extern void *memchr (const void *, int, size_t);

void
main_test (void)
{
  const char* const foo1 = "hello world";

  if (memchr (foo1, 'x', 11))
    abort ();
  if (memchr (foo1, 'o', 11) != foo1 + 4)
    abort ();
  if (memchr (foo1, 'w', 2))
    abort ();
  if (memchr (foo1 + 5, 'o', 6) != foo1 + 7)
    abort ();
  if (memchr (foo1, 'd', 11) != foo1 + 10)
    abort ();
  if (memchr (foo1, 'd', 10))
    abort ();
  if (memchr (foo1, '\0', 11))
    abort ();
  if (memchr (foo1, '\0', 12) != foo1 + 11)
    abort ();

  /* Test at least one instance of the __builtin_ style.  We do this
     to ensure that it works and that the prototype is correct.  */
  if (memchr (foo1, 'r', 11) != foo1 + 8)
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
