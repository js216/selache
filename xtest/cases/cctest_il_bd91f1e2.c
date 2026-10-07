// SPDX-License-Identifier: GPL-3.0
// cctest_il_bd91f1e2.c --- cctest case il_bd91f1e2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x69c4e75 */
/* @exp_ticks 0x2d */
/* @sim_err 5.93 */
static volatile int gv[6] = {21, -30, -24, 33, -14, -27};
static volatile unsigned wide[6] = {913532899u, 1148018417u, 1814084206u, 2194093084u, 3880632902u, 962961599u};
static unsigned calls[2];

static unsigned p0(unsigned int a, unsigned int b)
{
   return ((unsigned)a << 3) | (unsigned)b;
}

static unsigned p1(unsigned char a, unsigned short b)
{
   return ((unsigned)a << 5) | (unsigned)b;
}

static unsigned p2(unsigned char a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 4u;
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
   return (unsigned)(b - a) * 4u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p1(wide[2], wide[4]);
   acc = acc * 31u + (gv[5] > 0 ? q0((int)wide[2], (int)wide[5]) : 3u);
   acc = acc * 31u + p0(wide[2], wide[4]);
   acc = acc * 31u + p1(wide[5], wide[2]);
   acc = acc * 31u + p0(wide[4], wide[1]);
   acc = acc * 31u + p2(wide[2], wide[2]);
   acc = acc * 31u + p2(wide[2], wide[5]);
   acc = acc * 31u + p0(wide[0], wide[4]);
   acc = acc * 31u + p0(wide[2], wide[1]);
   acc = acc * 31u + p1(wide[5], wide[3]);
   if (gv[4] > 0 && q1((int)wide[3], (int)wide[1]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p2(wide[3], wide[4]);
   acc = acc * 31u + p2(wide[4], wide[0]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
