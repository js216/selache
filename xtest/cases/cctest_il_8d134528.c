// SPDX-License-Identifier: GPL-3.0
// cctest_il_8d134528.c --- cctest case il_8d134528
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x104e12b7 */
/* @exp_ticks 0x26 */
/* @sim_err 6.81 */
static volatile int gv[6] = {18, -24, -19, -23, -14, -13};
static volatile unsigned wide[6] = {499769288u, 2478870803u, 3028121153u, 3158749706u, 1214291952u, 147605140u};
static unsigned calls[2];

static unsigned p0(unsigned char a, unsigned short b)
{
   return ((unsigned)a << 4) | (unsigned)b;
}

static unsigned p1(unsigned char a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 4u;
}

static unsigned p2(unsigned short a, unsigned int b)
{
   return ((unsigned)a << 1) | (unsigned)b;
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

   if (gv[4] > 0 && q1((int)wide[1], (int)wide[4]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p2(wide[3], wide[0]);
   acc = acc * 31u + p2(wide[0], wide[5]);
   acc = acc * 31u + p1(wide[1], wide[4]);
   acc = acc * 31u + p2(wide[5], wide[4]);
   acc = acc * 31u + p1(wide[0], wide[0]);
   if (gv[3] < 0 || q0((int)wide[5], (int)wide[1]) > 50u)
      acc = acc * 31u + 2u;
   acc = acc * 31u + p0(wide[2], wide[3]);
   acc = acc * 31u + p0(wide[0], wide[1]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
