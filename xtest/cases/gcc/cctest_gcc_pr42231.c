// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr42231.c --- gcc.c-torture/execute/pr42231.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xc2 */
/* @sim_err 32 */

extern void abort (void);

static int max;

static void __attribute__((noinline)) storemax (int i)
{
  if (i > max)
    max = i;
}

static int CallFunctionRec(int (*fun)(int depth), int depth) {
  if (!fun(depth)) {
    return 0;
  }
  if (depth < 10) {
    CallFunctionRec(fun, depth + 1);
  }
  return 1;
}

static int CallFunction(int (*fun)(int depth)) {
  return CallFunctionRec(fun, 1) && !fun(0);
}

static int callback(int depth) {
  storemax (depth);
  return depth != 0;
}

int test_main (void) {
  CallFunction(callback);
  if (max != 10)
    abort ();
  return 0;
  return 0;
}
