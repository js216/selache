// SPDX-License-Identifier: GPL-3.0
// cctest_il_ebbf1898.c --- cctest case il_ebbf1898
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2564da00 */
/* @exp_ticks 0x30 */
/* @sim_err 6.15 */
static volatile int gv[6] = {-25, -21, 38, 35, -32, -16};
static volatile unsigned wide[6] = {3242210562u, 3285240642u, 1625898309u, 1076173304u, 1199749785u, 1588002988u};
static unsigned calls[3];

static unsigned p0(unsigned int a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 1u;
}

static unsigned p1(unsigned char a, unsigned int b)
{
   return (unsigned)a * 5u + (unsigned)b;
}

static unsigned p2(unsigned int a, unsigned char b)
{
   return (unsigned)a * 2u + (unsigned)b;
}

static unsigned p3(unsigned char a, unsigned int b)
{
   return (unsigned)(a > b ? a - b : b - a) * 1u;
}

static unsigned p4(unsigned short a, unsigned int b)
{
   return ((unsigned)a << 2) | (unsigned)b;
}

static unsigned q0(int a, int b)
{
   calls[0]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 3u;
}

static unsigned q1(int a, int b)
{
   calls[1]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 3u;
}

static unsigned q2(int a, int b)
{
   calls[2]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 3u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p1(wide[5], wide[5]);
   acc = acc * 31u + p3(wide[3], wide[4]);
   acc = acc * 31u + (gv[1] > 0 ? q1((int)wide[4], (int)wide[0]) : 3u);
   acc = acc * 31u + p2(wide[3], wide[1]);
   acc = acc * 31u + p4(wide[3], wide[0]);
   acc = acc * 31u + p0(wide[1], wide[1]);
   acc = acc * 31u + p2(wide[1], wide[5]);
   acc = acc * 31u + p3(wide[2], wide[1]);
   acc = acc * 31u + p0(wide[5], wide[5]);
   acc = acc * 31u + p2(wide[3], wide[5]);
   acc = acc * 31u + p0(wide[0], wide[2]);
   acc = acc * 31u + p2(wide[4], wide[0]);
   acc = acc * 31u + (gv[1] > 0 ? q2((int)wide[0], (int)wide[4]) : 3u);
   acc = acc * 31u + p1(wide[4], wide[4]);
   acc = acc * 31u + p4(wide[4], wide[3]);
   if (gv[1] > 0 && q0((int)wide[3], (int)wide[3]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p1(wide[3], wide[0]);
   acc = acc * 31u + p3(wide[0], wide[2]);
   for (i = 0; i < 3; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
