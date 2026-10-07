// SPDX-License-Identifier: GPL-3.0
// cctest_il_95e29171.c --- cctest case il_95e29171
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3cd0f8b4 */
/* @exp_ticks 0x2f */
/* @sim_err 5.63 */
static volatile int gv[6] = {-8, -1, 13, -25, 26, 12};
static volatile unsigned wide[6] = {2218934317u, 2921303764u, 265177771u, 1106164122u, 141598537u, 2666308947u};
static unsigned calls[2];

static unsigned p0(unsigned short a, unsigned short b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 6u;
}

static unsigned p1(unsigned int a, unsigned int b)
{
   return (unsigned)(a > b ? a - b : b - a) * 4u;
}

static unsigned p2(unsigned char a, unsigned short b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 4u;
}

static unsigned q0(int a, int b)
{
   calls[0]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 2u;
}

static unsigned q1(int a, int b)
{
   calls[1]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p1(wide[5], wide[4]);
   acc = acc * 31u + (gv[1] > 0 ? q1((int)wide[2], (int)wide[2]) : 3u);
   acc = acc * 31u + p0(wide[2], wide[1]);
   acc = acc * 31u + (gv[4] > 0 ? q0((int)wide[1], (int)wide[1]) : 3u);
   acc = acc * 31u + p1(wide[5], wide[5]);
   acc = acc * 31u + p2(wide[1], wide[5]);
   acc = acc * 31u + p0(wide[4], wide[2]);
   acc = acc * 31u + p2(wide[3], wide[2]);
   acc = acc * 31u + p0(wide[3], wide[1]);
   acc = acc * 31u + p2(wide[1], wide[4]);
   acc = acc * 31u + p1(wide[1], wide[3]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
