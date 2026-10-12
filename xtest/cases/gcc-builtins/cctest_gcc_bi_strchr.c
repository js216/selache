// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_bi_strchr.c --- gcc.c-torture/execute/builtins/strchr.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x168 */
/* @sim_err 14 */
/* @sources gcc_builtins_lib_strchr.c */

/* Copyright (C) 2000, 2003  Free Software Foundation.

   Ensure all expected transformations of builtin strchr and index
   occur and perform correctly.

   Written by Jakub Jelinek, 11/7/2000.  */

extern void abort (void);
extern char *strchr (const char *, int);
extern char *index (const char *, int);

void
main_test (void)
{
  const char *const foo = "hello world";

  if (strchr (foo, 'x'))
    abort ();
  if (strchr (foo, 'o') != foo + 4)
    abort ();
  if (strchr (foo + 5, 'o') != foo + 7)
    abort ();
  if (strchr (foo, '\0')  != foo + 11)
    abort ();
  /* Test only one instance of index since the code path is the same
     as that of strchr. */
  if (index ("hello", 'z')  != 0)
    abort ();

  /* Test at least one instance of the __builtin_ style.  We do this
     to ensure that it works and that the prototype is correct.  */
  if (strchr (foo, 'o')  != foo + 4)
    abort ();
  if (index (foo, 'o')  != foo + 4)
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
