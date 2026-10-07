// SPDX-License-Identifier: GPL-3.0
// cctest_sl2_535846aa.c --- cctest case sl2_535846aa
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x176630a4 */
/* @exp_ticks 0x32f158 */
/* @sim_err 2059238 */
static volatile long long gv[4] = {
   2109318036124447914LL, -251159743441619LL,
   895629LL, 60LL
};

static unsigned f0(int p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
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
   return acc;
}
static unsigned f1(int p0, int p1, int p2, int p3, int p4, int p5)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   acc = acc * 31u + (unsigned)p4 * 5u;
   acc = acc * 31u + (unsigned)p5 * 6u;
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 26000; i++) {
      acc = acc * 31u + f0((int)(i + 33), (int)(i + 24), (int)(i + 6), (int)(i + 27), (int)(i + 19), (int)(i + 15), (int)(i + 11), (int)(i + 34), (int)(i + 36));
      acc = acc * 31u + f1((int)(i + 24), (int)(i + 39), (int)(i + 31), (int)(i + 11), (int)(i + 11), (int)(i + 32));
      {
         long long a = gv[i & 3] + i;
         long long b = gv[(i + 1) & 3] | 1;
         acc = acc * 31u + (unsigned)((a / b) & 0xFFu);
         acc = acc * 31u + (unsigned)((a % b) & 0xFFu);
      }
   }
   return (int)(acc & 0x3FFFFFFFu);
}
