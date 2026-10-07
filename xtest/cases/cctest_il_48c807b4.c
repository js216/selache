// SPDX-License-Identifier: GPL-3.0
// cctest_il_48c807b4.c --- cctest case il_48c807b4
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x103b93d6 */
/* @exp_ticks 0x31 */
/* @sim_err 6.41 */
static volatile int gv[6] = {-1, -38, 25, -38, -37, 31};
static volatile unsigned wide[6] = {3982686048u, 2404653438u, 2761138627u, 3053383315u, 3135511003u, 1313551113u};
static unsigned calls[2];

static unsigned p0(unsigned char a, unsigned char b)
{
   return (unsigned)a * 6u + (unsigned)b;
}

static unsigned p1(unsigned int a, unsigned short b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 1u;
}

static unsigned p2(unsigned char a, unsigned char b)
{
   return ((unsigned)a << 6) | (unsigned)b;
}

static unsigned p3(unsigned short a, unsigned char b)
{
   return (unsigned)a * 4u + (unsigned)b;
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
   return (unsigned)(b - a) * 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p1(wide[5], wide[1]);
   acc = acc * 31u + p0(wide[5], wide[2]);
   acc = acc * 31u + p1(wide[4], wide[4]);
   acc = acc * 31u + p0(wide[3], wide[3]);
   if (gv[2] > 0 && q1((int)wide[2], (int)wide[4]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p1(wide[5], wide[4]);
   acc = acc * 31u + p2(wide[0], wide[0]);
   acc = acc * 31u + p3(wide[2], wide[2]);
   acc = acc * 31u + p0(wide[3], wide[0]);
   acc = acc * 31u + p0(wide[1], wide[2]);
   if (gv[2] < 0 || q0((int)wide[5], (int)wide[5]) > 50u)
      acc = acc * 31u + 2u;
   acc = acc * 31u + p2(wide[2], wide[4]);
   acc = acc * 31u + p3(wide[5], wide[4]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
