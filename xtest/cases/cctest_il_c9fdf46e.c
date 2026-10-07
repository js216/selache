// SPDX-License-Identifier: GPL-3.0
// cctest_il_c9fdf46e.c --- cctest case il_c9fdf46e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x361f6c50 */
/* @exp_ticks 0x33 */
/* @sim_err 6.36 */
static volatile int gv[6] = {-19, -25, -39, -25, 12, -11};
static volatile unsigned wide[6] = {1917946741u, 3685024039u, 2983994650u, 3477853111u, 2686486958u, 790487994u};
static unsigned calls[3];

static unsigned p0(unsigned int a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 7u;
}

static unsigned p1(unsigned int a, unsigned char b)
{
   return (unsigned)(a > b ? a - b : b - a) * 1u;
}

static unsigned p2(unsigned int a, unsigned short b)
{
   return ((unsigned)a << 5) | (unsigned)b;
}

static unsigned p3(unsigned int a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 4u;
}

static unsigned p4(unsigned short a, unsigned short b)
{
   return (unsigned)a * 5u + (unsigned)b;
}

static unsigned q0(int a, int b)
{
   calls[0]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 5u;
}

static unsigned q1(int a, int b)
{
   calls[1]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 4u;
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

   if (gv[1] < 0 || q1((int)wide[5], (int)wide[1]) > 50u)
      acc = acc * 31u + 2u;
   acc = acc * 31u + p0(wide[5], wide[3]);
   acc = acc * 31u + p1(wide[0], wide[1]);
   acc = acc * 31u + p0(wide[4], wide[4]);
   acc = acc * 31u + p1(wide[5], wide[4]);
   if (gv[0] > 0 && q2((int)wide[3], (int)wide[2]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p4(wide[0], wide[1]);
   acc = acc * 31u + p2(wide[0], wide[3]);
   acc = acc * 31u + (gv[0] > 0 ? q0((int)wide[1], (int)wide[4]) : 3u);
   acc = acc * 31u + p3(wide[5], wide[2]);
   acc = acc * 31u + p4(wide[0], wide[3]);
   acc = acc * 31u + p0(wide[3], wide[3]);
   acc = acc * 31u + p3(wide[2], wide[1]);
   acc = acc * 31u + p0(wide[5], wide[0]);
   acc = acc * 31u + p1(wide[5], wide[4]);
   acc = acc * 31u + p2(wide[5], wide[0]);
   for (i = 0; i < 3; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
