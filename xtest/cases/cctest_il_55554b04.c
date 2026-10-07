// SPDX-License-Identifier: GPL-3.0
// cctest_il_55554b04.c --- cctest case il_55554b04
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x33cb86d4 */
/* @exp_ticks 0x33 */
/* @sim_err 6.62 */
static volatile int gv[6] = {24, 33, -25, -5, -11, 22};
static volatile unsigned wide[6] = {615223263u, 2896857464u, 1614593606u, 1743889653u, 3459189406u, 2930282988u};
static unsigned calls[2];

static unsigned p0(unsigned short a, unsigned short b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 2u;
}

static unsigned p1(unsigned char a, unsigned int b)
{
   return ((unsigned)a << 2) | (unsigned)b;
}

static unsigned p2(unsigned short a, unsigned short b)
{
   return (unsigned)a * 2u + (unsigned)b;
}

static unsigned p3(unsigned int a, unsigned int b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 1u;
}

static unsigned p4(unsigned char a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 3u;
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

   acc = acc * 31u + p1(wide[4], wide[1]);
   acc = acc * 31u + p3(wide[0], wide[2]);
   acc = acc * 31u + p1(wide[1], wide[3]);
   acc = acc * 31u + p3(wide[3], wide[4]);
   acc = acc * 31u + (gv[0] > 0 ? q0((int)wide[5], (int)wide[4]) : 3u);
   acc = acc * 31u + p1(wide[4], wide[1]);
   acc = acc * 31u + p1(wide[3], wide[4]);
   acc = acc * 31u + p4(wide[0], wide[2]);
   acc = acc * 31u + p2(wide[1], wide[2]);
   acc = acc * 31u + p3(wide[5], wide[0]);
   acc = acc * 31u + p0(wide[2], wide[2]);
   acc = acc * 31u + p0(wide[5], wide[1]);
   if (gv[1] > 0 && q1((int)wide[0], (int)wide[4]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p2(wide[2], wide[4]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
