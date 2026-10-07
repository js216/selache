// SPDX-License-Identifier: GPL-3.0
// cctest_il_15c5243a.c --- cctest case il_15c5243a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3930f847 */
/* @exp_ticks 0x37 */
/* @sim_err 5.56 */
static volatile int gv[6] = {27, -13, 11, 34, -12, -3};
static volatile unsigned wide[6] = {1377454941u, 3494981540u, 379493268u, 1874914404u, 765007599u, 437879093u};
static unsigned calls[3];

static unsigned p0(unsigned char a, unsigned short b)
{
   return ((unsigned)a << 3) | (unsigned)b;
}

static unsigned p1(unsigned short a, unsigned char b)
{
   return ((unsigned)a << 6) | (unsigned)b;
}

static unsigned p2(unsigned char a, unsigned short b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 6u;
}

static unsigned p3(unsigned int a, unsigned int b)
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
   return (unsigned)(b - a) * 4u;
}

static unsigned q2(int a, int b)
{
   calls[2]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 5u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   switch (gv[4] & 1) {
   case 0:
      acc = acc * 31u + q1((int)wide[2], (int)wide[0]);
      break;
   default:
      acc += 4u;
      break;
   }
   switch (gv[4] & 1) {
   case 0:
      acc = acc * 31u + q2((int)wide[3], (int)wide[2]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p1(wide[2], wide[1]);
   acc = acc * 31u + p3(wide[3], wide[2]);
   acc = acc * 31u + p0(wide[0], wide[3]);
   switch (gv[4] & 1) {
   case 0:
      acc = acc * 31u + q0((int)wide[1], (int)wide[4]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p0(wide[3], wide[4]);
   acc = acc * 31u + p3(wide[5], wide[4]);
   acc = acc * 31u + p0(wide[3], wide[3]);
   acc = acc * 31u + p3(wide[5], wide[4]);
   acc = acc * 31u + p2(wide[3], wide[2]);
   acc = acc * 31u + p1(wide[3], wide[0]);
   for (i = 0; i < 3; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
