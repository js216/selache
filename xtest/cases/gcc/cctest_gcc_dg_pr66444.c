// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr66444.c --- gcc.dg/pr66444.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2 -fipa-ra" } */

extern void abort (void);

#define ADD_SUFFIX(a) a ## UL

/* Use a 16 bit pointer to have a valid pointer for 16-bit to 31-bit pointer
   architectures.  Using sizeof, we cannot distinguish between 31-bit and 32-bit
   pointer types, so we also handle the 32-bit pointer type case here.  */
#define CONST_PTR ADD_SUFFIX (0x800)

int __attribute__((noinline, noclone))
bar (void)
{
  return 1;
}

struct S
{
  unsigned long p, q, r;
  void *v;
};

struct S *s1;
struct S *s2;

void __attribute__((noinline, noclone))
fn2 (struct S *x)
{
  s2 = x;
}

__attribute__((noinline, noclone)) void *
fn1 (struct S *x)
{
  /* Just a statement to make it a non-const function.  */
  s1 = x;

  return (void *)0;
}

int __attribute__((noinline, noclone))
baz (void)
{
  struct S *x = (struct S *) CONST_PTR;

  x += bar ();

  fn1 (x);
  fn2 (x);

  return 0;
}

int test_main (void)
{
  baz ();

  if (s2 != (((struct S *) CONST_PTR) + 1))
    abort ();

  return 0;
}
