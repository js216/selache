// SPDX-License-Identifier: GPL-3.0
// cctest_il_1e01fdcf.c --- cctest case il_1e01fdcf
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x255618d4 */
/* @exp_ticks 0x32 */
/* @sim_err 6.38 */
static volatile int gv[6] = {38, -27, 19, -2, -17, 28};
static volatile unsigned wide[6] = {2691488608u, 2125800078u, 3908285812u, 1440615645u, 251258051u, 421870572u};
static unsigned calls[2];

static unsigned p0(unsigned char a, unsigned int b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 4u;
}

static unsigned p1(unsigned int a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 5u;
}

static unsigned p2(unsigned int a, unsigned char b)
{
   return ((unsigned)a << 3) | (unsigned)b;
}

static unsigned p3(unsigned char a, unsigned short b)
{
   return ((unsigned)a << 3) | (unsigned)b;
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
   return (unsigned)(b - a) * 4u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p3(wide[3], wide[4]);
   switch (gv[0] & 1) {
   case 0:
      acc = acc * 31u + q1((int)wide[1], (int)wide[4]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p2(wide[3], wide[4]);
   acc = acc * 31u + p1(wide[4], wide[1]);
   acc = acc * 31u + p1(wide[0], wide[5]);
   acc = acc * 31u + p2(wide[2], wide[3]);
   acc = acc * 31u + p3(wide[3], wide[5]);
   acc = acc * 31u + p1(wide[1], wide[0]);
   acc = acc * 31u + (gv[5] > 0 ? q0((int)wide[2], (int)wide[3]) : 3u);
   acc = acc * 31u + p0(wide[0], wide[5]);
   acc = acc * 31u + p2(wide[2], wide[4]);
   acc = acc * 31u + p3(wide[0], wide[1]);
   acc = acc * 31u + p3(wide[4], wide[3]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
