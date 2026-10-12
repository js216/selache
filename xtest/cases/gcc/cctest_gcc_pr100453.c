// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr100453.c --- gcc.c-torture/execute/pr100453.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 14 */

struct a {
  int b : 4;
} d;
static int c, e;
static const struct a f;
static void g(const struct a h) {
  for (; c < 1; c++)
    d = h;
  e = h.b;
  c = h.b;
}
int test_main (void) {
  g(f);
  return 0;
  return 0;
}
