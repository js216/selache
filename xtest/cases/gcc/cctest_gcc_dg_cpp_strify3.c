// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_cpp_strify3.c --- gcc.dg/cpp/strify3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* Copyright (C) 2001 Free Software Foundation, Inc.  */

/* { dg-do run } */

/* Tests we stringify without inserting a space.  GCC 2.95.x and
   earlier would insert a bogus space before bar in the string, simply
   because a space was there in the invocation.

   Neil Booth, 24 Sep 2001.  */

extern int strcmp (const char *, const char *);
#if DEBUG
extern int puts (const char *);
#else
#define puts(X)
#endif
extern void abort (void);
#define err(str) do { puts(str); abort(); } while (0)

#define str(x) #x
#define xstr(x) str(x)
#define glibc_hack(x, y) x@y

int test_main (void)
{
  /* The space before "bar" here is vital.  */
  char a[] = xstr(glibc_hack(foo, bar));

  if (strcmp (a, "foo@bar"))
    err ("stringification without spaces");

  return 0;
}
