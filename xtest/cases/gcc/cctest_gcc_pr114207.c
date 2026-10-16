// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr114207.c --- gcc.c-torture/execute/pr114207.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 15 */

#include <stdlib.h>

#include <stdio.h>
#include <stdint.h>

struct S {
    int a, b;
};

__attribute__((noinline))
void foo (struct S *s) {
    struct S ss = (struct S) {
        .a = s->b,
        .b = s->a
    };
    *s = ss;
}

int test_main (void) {
  struct S s = {6, 12};
  foo(&s);
  if (s.a != 12 || s.b != 6)
    abort ();
  return 0;
  return 0;
}
