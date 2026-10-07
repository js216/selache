// SPDX-License-Identifier: GPL-3.0
// cctest_il_d2b61947.c --- cctest case il_d2b61947
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb8dbcd0 */
/* @exp_ticks 0x24 */
/* @sim_err 7.68 */
static volatile int gv[6] = {32, 22, 6, -35, 27, 24};
static volatile unsigned wide[6] = {2157198720u, 3708328354u, 2106743186u, 1927936433u, 3549794724u, 3356595600u};
static unsigned calls[2];

static unsigned p0(unsigned int a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 1u;
}

static unsigned p1(unsigned short a, unsigned short b)
{
   return (unsigned)a * 8u + (unsigned)b;
}

static unsigned p2(unsigned int a, unsigned char b)
{
   return (unsigned)a * 5u + (unsigned)b;
}

static unsigned p3(unsigned int a, unsigned int b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 4u;
}

static unsigned q0(int a, int b)
{
   calls[0]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 4u;
}

static unsigned q1(int a, int b)
{
   calls[1]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 4u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p0(wide[4], wide[0]);
   acc = acc * 31u + p2(wide[1], wide[4]);
   if (gv[3] > 0 && q0((int)wide[2], (int)wide[2]) > 100u)
      acc = acc * 31u + 1u;
   switch (gv[4] & 1) {
   case 0:
      acc = acc * 31u + q1((int)wide[5], (int)wide[0]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p0(wide[4], wide[4]);
   acc = acc * 31u + p3(wide[2], wide[1]);
   acc = acc * 31u + p1(wide[0], wide[0]);
   acc = acc * 31u + p3(wide[4], wide[5]);
   acc = acc * 31u + p2(wide[1], wide[0]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
