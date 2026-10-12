// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr33631.c --- gcc.c-torture/execute/pr33631.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

typedef union
{
  int __lock;
} pthread_mutex_t;

extern void abort (void);

int test_main (void)
{
    struct { int c; pthread_mutex_t m; } r = { .m = 0 };
    if (r.c != 0)
      abort ();
    return 0;
  return 0;
}
