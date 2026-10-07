// SPDX-License-Identifier: GPL-3.0
// cctest_il_e0117e31.c --- cctest case il_e0117e31
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3e4246bd */
/* @exp_ticks 0x2f */
/* @sim_err 6.47 */
static volatile int gv[6] = {3, 7, 20, -14, 16, 10};
static volatile unsigned wide[6] = {3977573892u, 624270284u, 1346455401u, 2089043326u, 2170028519u, 2231412961u};
static unsigned calls[2];

static unsigned p0(unsigned int a, unsigned short b)
{
   return ((unsigned)a << 3) | (unsigned)b;
}

static unsigned p1(unsigned int a, unsigned int b)
{
   return ((unsigned)a << 2) | (unsigned)b;
}

static unsigned p2(unsigned char a, unsigned char b)
{
   return (a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a) * 1u;
}

static unsigned p3(unsigned char a, unsigned char b)
{
   return (a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a) * 5u;
}

static unsigned q0(int a, int b)
{
   calls[0]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 4u;
}

static unsigned q1(int a, int b)
{
   calls[1]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p2(wide[1], wide[0]);
   acc = acc * 31u + p3(wide[0], wide[1]);
   acc = acc * 31u + p1(wide[5], wide[1]);
   acc = acc * 31u + p1(wide[3], wide[3]);
   switch (gv[0] & 1) {
   case 0:
      acc = acc * 31u + q1((int)wide[4], (int)wide[0]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p0(wide[4], wide[3]);
   switch (gv[5] & 1) {
   case 0:
      acc = acc * 31u + q0((int)wide[0], (int)wide[3]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p3(wide[0], wide[3]);
   acc = acc * 31u + p2(wide[5], wide[0]);
   acc = acc * 31u + p3(wide[2], wide[0]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
