// SPDX-License-Identifier: GPL-3.0
// cctest_sl2_14523b80.c --- cctest case sl2_14523b80
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb18be94 */
/* @exp_ticks 0x409682 */
/* @sim_err 2563404 */
static volatile long long gv[4] = {
   888654994874233421LL, -210165576656361LL,
   924508LL, 73LL
};

static unsigned f0(int p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   acc = acc * 31u + (unsigned)p4 * 5u;
   acc = acc * 31u + (unsigned)p5 * 6u;
   acc = acc * 31u + (unsigned)p6 * 7u;
   acc = acc * 31u + (unsigned)p7 * 8u;
   return acc;
}
static unsigned f1(int p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   acc = acc * 31u + (unsigned)p4 * 5u;
   acc = acc * 31u + (unsigned)p5 * 6u;
   acc = acc * 31u + (unsigned)p6 * 7u;
   acc = acc * 31u + (unsigned)p7 * 8u;
   return acc;
}
static unsigned f2(int p0, int p1, int p2, int p3, int p4, int p5)
{
   unsigned acc = 3u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   acc = acc * 31u + (unsigned)p4 * 5u;
   acc = acc * 31u + (unsigned)p5 * 6u;
   return acc;
}
static unsigned f3(int p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
   unsigned acc = 4u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   acc = acc * 31u + (unsigned)p4 * 5u;
   acc = acc * 31u + (unsigned)p5 * 6u;
   acc = acc * 31u + (unsigned)p6 * 7u;
   acc = acc * 31u + (unsigned)p7 * 8u;
   acc = acc * 31u + (unsigned)p8 * 9u;
   acc = acc * 31u + (unsigned)p9 * 10u;
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 30000; i++) {
      acc = acc * 31u + f0((int)(i + 19), (int)(i + 12), (int)(i + 1), (int)(i + 21), (int)(i + 12), (int)(i + 18), (int)(i + 37), (int)(i + 15));
      acc = acc * 31u + f1((int)(i + 5), (int)(i + 37), (int)(i + 3), (int)(i + 6), (int)(i + 10), (int)(i + 17), (int)(i + 15), (int)(i + 2));
      acc = acc * 31u + f2((int)(i + 4), (int)(i + 25), (int)(i + 39), (int)(i + 30), (int)(i + 31), (int)(i + 39));
      acc = acc * 31u + f3((int)(i + 31), (int)(i + 12), (int)(i + 28), (int)(i + 4), (int)(i + 14), (int)(i + 39), (int)(i + 28), (int)(i + 21), (int)(i + 23), (int)(i + 8));
      {
         long long a = gv[i & 3] + i;
         long long b = gv[(i + 1) & 3] | 1;
         acc = acc * 31u + (unsigned)((a / b) & 0xFFu);
         acc = acc * 31u + (unsigned)((a % b) & 0xFFu);
      }
   }
   return (int)(acc & 0x3FFFFFFFu);
}
