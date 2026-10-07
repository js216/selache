// SPDX-License-Identifier: GPL-3.0
// cctest_il_64803edf.c --- cctest case il_64803edf
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55c53e3 */
/* @exp_ticks 0x3d */
/* @sim_err 6.13 */
static volatile int gv[6] = {0, -14, 15, 13, 40, 15};
static volatile unsigned wide[6] = {1789915521u, 2340717617u, 811802901u, 3575210094u, 2074064593u, 3401303125u};
static unsigned calls[3];

static unsigned p0(unsigned short a, unsigned int b)
{
   return ((unsigned)a << 5) | (unsigned)b;
}

static unsigned p1(unsigned char a, unsigned char b)
{
   return (unsigned)a * 3u + (unsigned)b;
}

static unsigned p2(unsigned int a, unsigned int b)
{
   return ((unsigned)a << 1) | (unsigned)b;
}

static unsigned p3(unsigned short a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 5u;
}

static unsigned p4(unsigned int a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 3u;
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
   return ((unsigned)b - (unsigned)a) * 4u;
}

static unsigned q2(int a, int b)
{
   calls[2]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 5u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p4(wide[0], wide[2]);
   acc = acc * 31u + p0(wide[2], wide[1]);
   acc = acc * 31u + p4(wide[3], wide[2]);
   acc = acc * 31u + p3(wide[0], wide[2]);
   acc = acc * 31u + p2(wide[4], wide[2]);
   acc = acc * 31u + p3(wide[1], wide[1]);
   if (gv[5] < 0 || q1((int)wide[0], (int)wide[3]) > 50u)
      acc = acc * 31u + 2u;
   switch (gv[1] & 1) {
   case 0:
      acc = acc * 31u + q2((int)wide[0], (int)wide[4]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p4(wide[4], wide[0]);
   if (gv[3] < 0 || q0((int)wide[3], (int)wide[4]) > 50u)
      acc = acc * 31u + 2u;
   acc = acc * 31u + p2(wide[4], wide[4]);
   acc = acc * 31u + p4(wide[3], wide[0]);
   acc = acc * 31u + p3(wide[4], wide[2]);
   acc = acc * 31u + p1(wide[4], wide[0]);
   for (i = 0; i < 3; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
