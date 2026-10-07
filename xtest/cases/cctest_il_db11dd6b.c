// SPDX-License-Identifier: GPL-3.0
// cctest_il_db11dd6b.c --- cctest case il_db11dd6b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x13a4e0cc */
/* @exp_ticks 0x33 */
/* @sim_err 6.08 */
static volatile int gv[6] = {7, -21, 25, 1, -7, 3};
static volatile unsigned wide[6] = {3641138054u, 291114628u, 2548028139u, 275391872u, 964985996u, 2344401500u};
static unsigned calls[2];

static unsigned p0(unsigned int a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 1u;
}

static unsigned p1(unsigned int a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 2u;
}

static unsigned p2(unsigned char a, unsigned int b)
{
   return ((unsigned)a << 2) | (unsigned)b;
}

static unsigned p3(unsigned short a, unsigned int b)
{
   return (unsigned)a * 9u + (unsigned)b;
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
   return (unsigned)(b - a) * 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p3(wide[5], wide[2]);
   acc = acc * 31u + p0(wide[4], wide[0]);
   if (gv[3] > 0 && q1((int)wide[4], (int)wide[4]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p0(wide[5], wide[1]);
   acc = acc * 31u + p0(wide[2], wide[0]);
   acc = acc * 31u + p1(wide[5], wide[4]);
   acc = acc * 31u + p3(wide[0], wide[0]);
   acc = acc * 31u + p2(wide[1], wide[3]);
   acc = acc * 31u + p1(wide[2], wide[5]);
   acc = acc * 31u + p1(wide[3], wide[0]);
   acc = acc * 31u + p2(wide[5], wide[3]);
   acc = acc * 31u + (gv[4] > 0 ? q0((int)wide[3], (int)wide[1]) : 3u);
   acc = acc * 31u + p1(wide[1], wide[0]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
