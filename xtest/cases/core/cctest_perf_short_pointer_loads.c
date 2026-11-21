// SPDX-License-Identifier: GPL-3.0
// cctest_perf_short_pointer_loads.c --- shorts summed through a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x121a */
/* @sim_err 371 */

/* A short through a pointer is aligned (C99 6.3.2.3p7), so it is one
   16-bit load, not two byte loads and a deposit. */
static short data[256];

static int sum(const short *p, int n)
{
   int s = 0, i;
   for (i = 0; i < n; i++)
      s += p[i];
   return s;
}

int test_main(void)
{
   int i, t = 0;
   for (i = 0; i < 256; i++)
      data[i] = (short)(i * 37 - 4000);
   for (i = 0; i < 16; i++)
      t += sum(data, 256);
   return t != 16 * (37 * 255 * 256 / 2 - 4000 * 256);
}
