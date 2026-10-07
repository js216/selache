// SPDX-License-Identifier: GPL-3.0
// cctest_il_81a33440.c --- cctest case il_81a33440
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2e71777a */
/* @exp_ticks 0x2d */
/* @sim_err 5.66 */
static volatile int gv[6] = {36, -26, -39, 8, 32, -23};
static volatile unsigned wide[6] = {875027073u, 3988234827u, 2400322650u, 2533941919u, 1199764622u, 794612652u};
static unsigned calls[2];

static unsigned p0(unsigned int a, unsigned int b)
{
   return (unsigned)(a > b ? a - b : b - a) * 1u;
}

static unsigned p1(unsigned int a, unsigned int b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 3u;
}

static unsigned p2(unsigned char a, unsigned int b)
{
   return (unsigned)(a > b ? a - b : b - a) * 1u;
}

static unsigned p3(unsigned short a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 5u;
}

static unsigned p4(unsigned char a, unsigned short b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 7u;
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
   return (unsigned)(b - a) * 5u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p4(wide[3], wide[2]);
   if (gv[4] < 0 || q0((int)wide[5], (int)wide[5]) > 50u)
      acc = acc * 31u + 2u;
   acc = acc * 31u + p1(wide[4], wide[0]);
   acc = acc * 31u + p1(wide[3], wide[4]);
   switch (gv[5] & 1) {
   case 0:
      acc = acc * 31u + q1((int)wide[2], (int)wide[4]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p3(wide[4], wide[4]);
   acc = acc * 31u + p4(wide[3], wide[1]);
   acc = acc * 31u + p0(wide[4], wide[4]);
   acc = acc * 31u + p2(wide[3], wide[4]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
