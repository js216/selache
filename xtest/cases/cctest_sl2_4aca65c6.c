// SPDX-License-Identifier: GPL-3.0
// cctest_sl2_4aca65c6.c --- cctest case sl2_4aca65c6
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x12d3fa0a */
/* @exp_ticks 0x3fac22 */
/* @sim_err 2503700 */
static volatile long long gv[4] = {
   1308764881914280743LL, -51700411162625LL,
   904756LL, 29LL
};

static unsigned f0(int p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11)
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
   acc = acc * 31u + (unsigned)p8 * 9u;
   acc = acc * 31u + (unsigned)p9 * 10u;
   acc = acc * 31u + (unsigned)p10 * 11u;
   acc = acc * 31u + (unsigned)p11 * 12u;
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
static unsigned f2(int p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
   unsigned acc = 3u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   acc = acc * 31u + (unsigned)p4 * 5u;
   acc = acc * 31u + (unsigned)p5 * 6u;
   acc = acc * 31u + (unsigned)p6 * 7u;
   acc = acc * 31u + (unsigned)p7 * 8u;
   acc = acc * 31u + (unsigned)p8 * 9u;
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 30000; i++) {
      acc = acc * 31u + f0((int)(i + 3), (int)(i + 31), (int)(i + 18), (int)(i + 19), (int)(i + 22), (int)(i + 7), (int)(i + 11), (int)(i + 24), (int)(i + 0), (int)(i + 38), (int)(i + 21), (int)(i + 36));
      acc = acc * 31u + f1((int)(i + 17), (int)(i + 40), (int)(i + 21), (int)(i + 12), (int)(i + 17), (int)(i + 3), (int)(i + 10), (int)(i + 39));
      acc = acc * 31u + f2((int)(i + 9), (int)(i + 37), (int)(i + 13), (int)(i + 25), (int)(i + 28), (int)(i + 39), (int)(i + 7), (int)(i + 10), (int)(i + 40));
      {
         long long a = gv[i & 3] + i;
         long long b = gv[(i + 1) & 3] | 1;
         acc = acc * 31u + (unsigned)((a / b) & 0xFFu);
         acc = acc * 31u + (unsigned)((a % b) & 0xFFu);
      }
   }
   return (int)(acc & 0x3FFFFFFFu);
}
