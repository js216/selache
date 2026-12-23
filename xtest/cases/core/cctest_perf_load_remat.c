// SPDX-License-Identifier: GPL-3.0
// cctest_perf_load_remat.c --- a global loaded again rather than held in a register saved for the caller
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5ed0c110 */
/* @exp_ticks 0x383a */
/* @sim_err 2304 */
/* @max_ticks 115800 */
/* @slow_without load_remat */

/* mix reads gv first and last.  Held in a register from one read to the
   other, gv would leave more values live between than the registers the
   function may use without saving them; read again, it leaves fewer, and
   mix saves fewer. */
static int data[80];
static int gv = 12345;

static unsigned mix(const int *p, unsigned q)
{
   const unsigned a = (unsigned)gv * 3u + q;
   const unsigned b = a * 3u + (unsigned)p[1] + (q << 1);
   const unsigned c = b * 5u + (unsigned)p[2] + (q << 2);
   const unsigned d = c * 7u + (unsigned)p[3] + (q << 3);
   const unsigned e = d * 9u + (unsigned)p[4] + (q << 4);
   return a * 3u + b * 5u + c * 7u + d * 9u + e * 11u + (unsigned)gv;
}

static unsigned (*volatile mixer)(const int *, unsigned) = mix;

int test_main(void)
{
   unsigned acc = 0;
   for (int i = 0; i < 80; i++)
      data[i] = i * 37 - 500;
   for (int r = 0; r < 20; r++)
      for (int i = 0; i < 60; i++)
         acc = acc * 31u + mixer(&data[i], (unsigned)r);
   return (int)acc;
}
