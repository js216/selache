// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr44404.c --- gcc.dg/pr44404.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x146 */
/* @sim_err 27 */

/* PR rtl-optimization/44404
   foo() used to be miscompiled on ARM due to a bug in auto-inc-dec.c,
   which resulted in "strb r1, [r1], #-36".  */

/* { dg-do run } */
/* { dg-options "-O2 -fno-unroll-loops" } */

extern char *strcpy (char *, const char *);
extern int strcmp (const char*, const char*);
extern void abort (void);

char buf[128];

void __attribute__((noinline))
bar (int a, const char *p)
{
  if (strcmp (p, "0123456789abcdefghijklmnopqrstuvwxyz") != 0)
    abort ();
}

void __attribute__((noinline))
foo (int a)
{
  if (a)
    bar (0, buf);
  strcpy (buf, "0123456789abcdefghijklmnopqrstuvwxyz");
  bar (0, buf);
}

int test_main (void)
{
  foo (0);
  return 0;
}
