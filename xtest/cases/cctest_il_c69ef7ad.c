// SPDX-License-Identifier: GPL-3.0
// cctest_il_c69ef7ad.c --- cctest case il_c69ef7ad
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2d95dfe6 */
/* @exp_ticks 0x2d */
/* @sim_err 7.45 */
static volatile int gv[6] = {-37, -34, -40, -17, 26, 11};
static volatile unsigned wide[6] = {3552814493u, 2028101828u, 1325320804u, 2110741262u, 2187522272u, 3653070338u};
static unsigned calls[2];

static unsigned p0(unsigned char a, unsigned short b)
{
   return ((unsigned)a << 1) | (unsigned)b;
}

static unsigned p1(unsigned char a, unsigned int b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 5u;
}

static unsigned p2(unsigned int a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 7u;
}

static unsigned p3(unsigned short a, unsigned int b)
{
   return ((unsigned)a << 6) | (unsigned)b;
}

static unsigned p4(unsigned char a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 5u;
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

   acc = acc * 31u + p4(wide[5], wide[3]);
   acc = acc * 31u + p3(wide[5], wide[1]);
   acc = acc * 31u + p4(wide[5], wide[4]);
   switch (gv[2] & 1) {
   case 0:
      acc = acc * 31u + q0((int)wide[1], (int)wide[3]);
      break;
   default:
      acc += 4u;
      break;
   }
   if (gv[0] > 0 && q1((int)wide[2], (int)wide[0]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p2(wide[1], wide[2]);
   acc = acc * 31u + p0(wide[5], wide[3]);
   acc = acc * 31u + p3(wide[5], wide[4]);
   acc = acc * 31u + p3(wide[0], wide[2]);
   acc = acc * 31u + p4(wide[3], wide[0]);
   acc = acc * 31u + p0(wide[5], wide[3]);
   acc = acc * 31u + p3(wide[0], wide[1]);
   acc = acc * 31u + p1(wide[5], wide[4]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
