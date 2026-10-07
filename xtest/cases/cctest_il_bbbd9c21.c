// SPDX-License-Identifier: GPL-3.0
// cctest_il_bbbd9c21.c --- cctest case il_bbbd9c21
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x352fedd3 */
/* @exp_ticks 0x2c */
/* @sim_err 6.87 */
static volatile int gv[6] = {32, -24, -2, 0, -21, 25};
static volatile unsigned wide[6] = {3867810241u, 1686951414u, 261343684u, 3245622956u, 1245382598u, 3741390985u};
static unsigned calls[2];

static unsigned p0(unsigned char a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 3u;
}

static unsigned p1(unsigned short a, unsigned char b)
{
   return (unsigned)a * 4u + (unsigned)b;
}

static unsigned p2(unsigned short a, unsigned short b)
{
   return (unsigned)a * 4u + (unsigned)b;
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

   acc = acc * 31u + p2(wide[0], wide[4]);
   acc = acc * 31u + p1(wide[5], wide[2]);
   if (gv[5] < 0 || q0((int)wide[2], (int)wide[5]) > 50u)
      acc = acc * 31u + 2u;
   acc = acc * 31u + p0(wide[1], wide[4]);
   acc = acc * 31u + p0(wide[1], wide[3]);
   acc = acc * 31u + p2(wide[3], wide[3]);
   if (gv[1] > 0 && q1((int)wide[3], (int)wide[3]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p0(wide[2], wide[4]);
   acc = acc * 31u + p2(wide[3], wide[2]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
