// SPDX-License-Identifier: GPL-3.0
// cctest_sl2_3171fb12.c --- cctest case sl2_3171fb12
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc417880 */
/* @exp_ticks 0x7b4be */
/* @sim_err 206048 */
static volatile long long gv[4] = {
   1306429006820761789LL, -756891828493685LL,
   854166LL, 78LL
};

static unsigned f0(int p0, int p1, int p2, int p3, int p4, int p5, int p6)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   acc = acc * 31u + (unsigned)p4 * 5u;
   acc = acc * 31u + (unsigned)p5 * 6u;
   acc = acc * 31u + (unsigned)p6 * 7u;
   return acc;
}
static unsigned f1(int p0, int p1, int p2, int p3, int p4, int p5, int p6)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   acc = acc * 31u + (unsigned)p4 * 5u;
   acc = acc * 31u + (unsigned)p5 * 6u;
   acc = acc * 31u + (unsigned)p6 * 7u;
   return acc;
}
static unsigned f2(int p0, int p1, int p2, int p3, int p4, int p5, int p6)
{
   unsigned acc = 3u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   acc = acc * 31u + (unsigned)p4 * 5u;
   acc = acc * 31u + (unsigned)p5 * 6u;
   acc = acc * 31u + (unsigned)p6 * 7u;
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 40000; i++) {
      acc = acc * 31u + f0((int)(i + 3), (int)(i + 33), (int)(i + 20), (int)(i + 11), (int)(i + 11), (int)(i + 4), (int)(i + 23));
      acc = acc * 31u + f1((int)(i + 22), (int)(i + 34), (int)(i + 15), (int)(i + 8), (int)(i + 23), (int)(i + 23), (int)(i + 31));
      acc = acc * 31u + f2((int)(i + 22), (int)(i + 7), (int)(i + 10), (int)(i + 18), (int)(i + 19), (int)(i + 4), (int)(i + 15));
   }
   return (int)(acc & 0x3FFFFFFFu);
}
