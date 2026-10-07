// SPDX-License-Identifier: GPL-3.0
// cctest_il_d194b507.c --- cctest case il_d194b507
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3e96e672 */
/* @exp_ticks 0x32 */
/* @sim_err 6.65 */
static volatile int gv[6] = {36, 19, 7, -38, 24, 13};
static volatile unsigned wide[6] = {1711736353u, 1225106895u, 1186790999u, 2902714336u, 1218136500u, 1218195635u};
static unsigned calls[2];

static unsigned p0(unsigned short a, unsigned char b)
{
   return (unsigned)(a > b ? a - b : b - a) * 1u;
}

static unsigned p1(unsigned short a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 7u;
}

static unsigned p2(unsigned char a, unsigned short b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 2u;
}

static unsigned p3(unsigned int a, unsigned char b)
{
   return (unsigned)a * 2u + (unsigned)b;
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
   return (unsigned)(b - a) * 3u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p3(wide[4], wide[5]);
   if (gv[1] > 0 && q1((int)wide[2], (int)wide[5]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p1(wide[4], wide[4]);
   acc = acc * 31u + p0(wide[5], wide[1]);
   acc = acc * 31u + p2(wide[2], wide[0]);
   if (gv[2] > 0 && q0((int)wide[4], (int)wide[4]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p1(wide[4], wide[5]);
   acc = acc * 31u + p1(wide[3], wide[2]);
   acc = acc * 31u + p0(wide[5], wide[4]);
   acc = acc * 31u + p1(wide[2], wide[3]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
