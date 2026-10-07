// SPDX-License-Identifier: GPL-3.0
// cctest_il_20e36bc5.c --- cctest case il_20e36bc5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a7be558 */
/* @exp_ticks 0x31 */
/* @sim_err 5.87 */
static volatile int gv[6] = {-39, -27, 3, -8, 11, -6};
static volatile unsigned wide[6] = {3485940901u, 3520233693u, 2624870464u, 1495505924u, 383950382u, 2119065654u};
static unsigned calls[2];

static unsigned p0(unsigned char a, unsigned int b)
{
   return (unsigned)a * 9u + (unsigned)b;
}

static unsigned p1(unsigned short a, unsigned char b)
{
   return (a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a) * 2u;
}

static unsigned p2(unsigned int a, unsigned char b)
{
   return (a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a) * 4u;
}

static unsigned q0(int a, int b)
{
   calls[0]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 2u;
}

static unsigned q1(int a, int b)
{
   calls[1]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 5u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p1(wide[2], wide[1]);
   acc = acc * 31u + p2(wide[1], wide[1]);
   switch (gv[3] & 1) {
   case 0:
      acc = acc * 31u + q1((int)wide[1], (int)wide[0]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p1(wide[2], wide[5]);
   acc = acc * 31u + p0(wide[1], wide[0]);
   acc = acc * 31u + (gv[4] > 0 ? q0((int)wide[2], (int)wide[5]) : 3u);
   acc = acc * 31u + p2(wide[0], wide[5]);
   acc = acc * 31u + p2(wide[0], wide[4]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
