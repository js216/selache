// SPDX-License-Identifier: GPL-3.0
// cctest_il_3c4bc82f.c --- cctest case il_3c4bc82f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3ecf0a80 */
/* @exp_ticks 0x37 */
/* @sim_err 5.56 */
static volatile int gv[6] = {-18, 10, -40, 23, 17, 24};
static volatile unsigned wide[6] = {1620213007u, 2502968450u, 1556033734u, 2927007133u, 2911313939u, 3439491963u};
static unsigned calls[2];

static unsigned p0(unsigned int a, unsigned int b)
{
   return (a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a) * 3u;
}

static unsigned p1(unsigned int a, unsigned int b)
{
   return (a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a) * 2u;
}

static unsigned p2(unsigned short a, unsigned int b)
{
   return ((unsigned)a << 7) | (unsigned)b;
}

static unsigned p3(unsigned char a, unsigned char b)
{
   return ((unsigned)a << 5) | (unsigned)b;
}

static unsigned q0(int a, int b)
{
   calls[0]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 3u;
}

static unsigned q1(int a, int b)
{
   calls[1]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 4u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p0(wide[3], wide[5]);
   acc = acc * 31u + p2(wide[0], wide[1]);
   acc = acc * 31u + p3(wide[0], wide[3]);
   if (gv[5] > 0 && q1((int)wide[4], (int)wide[4]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p3(wide[2], wide[4]);
   acc = acc * 31u + p0(wide[2], wide[4]);
   acc = acc * 31u + p1(wide[0], wide[3]);
   acc = acc * 31u + p3(wide[3], wide[2]);
   acc = acc * 31u + p0(wide[2], wide[5]);
   acc = acc * 31u + p1(wide[1], wide[0]);
   acc = acc * 31u + p1(wide[5], wide[0]);
   acc = acc * 31u + p0(wide[5], wide[2]);
   if (gv[4] > 0 && q0((int)wide[0], (int)wide[3]) > 100u)
      acc = acc * 31u + 1u;
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
