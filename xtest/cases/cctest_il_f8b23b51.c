// SPDX-License-Identifier: GPL-3.0
// cctest_il_f8b23b51.c --- cctest case il_f8b23b51
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x33409b1d */
/* @exp_ticks 0x35 */
/* @sim_err 6.04 */
static volatile int gv[6] = {-13, 12, 3, -5, -32, 35};
static volatile unsigned wide[6] = {1063642254u, 3144421266u, 2407583309u, 1320794449u, 63947283u, 942597498u};
static unsigned calls[3];

static unsigned p0(unsigned int a, unsigned short b)
{
   return (a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a) * 2u;
}

static unsigned p1(unsigned char a, unsigned char b)
{
   return (a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a) * 3u;
}

static unsigned p2(unsigned short a, unsigned short b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 5u;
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
   return ((unsigned)b - (unsigned)a) * 5u;
}

static unsigned q2(int a, int b)
{
   calls[2]++;
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   if (gv[3] > 0 && q0((int)wide[1], (int)wide[4]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p0(wide[3], wide[2]);
   acc = acc * 31u + p1(wide[2], wide[3]);
   acc = acc * 31u + p0(wide[1], wide[3]);
   acc = acc * 31u + p0(wide[1], wide[0]);
   acc = acc * 31u + p1(wide[3], wide[2]);
   acc = acc * 31u + p2(wide[0], wide[1]);
   switch (gv[5] & 1) {
   case 0:
      acc = acc * 31u + q2((int)wide[1], (int)wide[3]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p0(wide[2], wide[2]);
   if (gv[2] > 0 && q1((int)wide[3], (int)wide[2]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p2(wide[3], wide[2]);
   acc = acc * 31u + p2(wide[1], wide[1]);
   for (i = 0; i < 3; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
