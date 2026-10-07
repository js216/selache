// SPDX-License-Identifier: GPL-3.0
// cctest_il_0653ebf9.c --- cctest case il_0653ebf9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f475783 */
/* @exp_ticks 0x3a */
/* @sim_err 5.53 */
static volatile int gv[6] = {-38, -17, -38, 6, 15, -23};
static volatile unsigned wide[6] = {334711297u, 1770558579u, 2400988598u, 695412198u, 2655939479u, 1600592920u};
static unsigned calls[3];

static unsigned p0(unsigned int a, unsigned int b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 6u;
}

static unsigned p1(unsigned char a, unsigned int b)
{
   return (unsigned)a * 2u + (unsigned)b;
}

static unsigned p2(unsigned char a, unsigned int b)
{
   return ((unsigned)a << 7) | (unsigned)b;
}

static unsigned p3(unsigned short a, unsigned char b)
{
   return (a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a) * 4u;
}

static unsigned p4(unsigned short a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 1u;
}

static unsigned q0(int a, int b)
{
   calls[0]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 2u;
}

static unsigned q1(int a, int b)
{
   calls[1]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 3u;
}

static unsigned q2(int a, int b)
{
   calls[2]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 3u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p1(wide[3], wide[4]);
   if (gv[4] > 0 && q0((int)wide[5], (int)wide[1]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p4(wide[5], wide[4]);
   acc = acc * 31u + p2(wide[0], wide[4]);
   acc = acc * 31u + p2(wide[3], wide[4]);
   if (gv[3] < 0 || q1((int)wide[1], (int)wide[4]) > 50u)
      acc = acc * 31u + 2u;
   acc = acc * 31u + p0(wide[0], wide[4]);
   acc = acc * 31u + p2(wide[1], wide[4]);
   acc = acc * 31u + p2(wide[1], wide[5]);
   acc = acc * 31u + p4(wide[4], wide[3]);
   acc = acc * 31u + p3(wide[2], wide[4]);
   if (gv[4] < 0 || q2((int)wide[5], (int)wide[5]) > 50u)
      acc = acc * 31u + 2u;
   acc = acc * 31u + p4(wide[4], wide[5]);
   for (i = 0; i < 3; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
