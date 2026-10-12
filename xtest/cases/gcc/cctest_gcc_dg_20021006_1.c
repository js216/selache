// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20021006_1.c --- gcc.dg/20021006-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 11 */

/* PR target/7559
   This testcase was miscompiled on x86-64 due to wrong access to the struct
   members.  */
/* { dg-do run } */

extern void abort(void);

struct A {
  long x;
};

struct R {
  struct A a, b;
};

struct R R = {
  {100}, {200}
};

void f(struct R r) {
  if (r.a.x != R.a.x || r.b.x != R.b.x)
    abort();
}

int test_main (void) {
  f(R);
  return 0;
  return 0;
}
