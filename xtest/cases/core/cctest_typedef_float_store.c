// SPDX-License-Identifier: GPL-3.0
// cctest_typedef_float_store.c --- an int stored through a typedef'd float pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a */
/* @exp_ticks 0x19 */
/* @sim_err 10 */

/* An int assigned through a pointer to a typedef of float converts to
   float, in a loop and out of one. */

typedef float B;
B g[3];

void fill(B *q, int n)
{
   for (int i = 0; i < n; ++i)
      q[i] = 42;
}

int test_main(void)
{
   B h;
   fill(g, 2);
   g[2] = 42;
   h = g[0] + g[1] + g[2];
   return (int)(h / 3.0f);
}
