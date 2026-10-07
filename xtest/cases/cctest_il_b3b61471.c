// SPDX-License-Identifier: GPL-3.0
// cctest_il_b3b61471.c --- cctest case il_b3b61471
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x37183f78 */
/* @exp_ticks 0x35 */
/* @sim_err 6.30 */
static volatile int gv[6] = {-1, 0, -4, 21, -14, -37};
static volatile unsigned wide[6] = {2686341286u, 85741121u, 395801555u, 679614309u, 1365601389u, 124218439u};
static unsigned calls[3];

static unsigned p0(unsigned char a, unsigned char b)
{
   return ((unsigned)a << 7) | (unsigned)b;
}

static unsigned p1(unsigned char a, unsigned short b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 1u;
}

static unsigned p2(unsigned int a, unsigned int b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 6u;
}

static unsigned p3(unsigned short a, unsigned char b)
{
   return (unsigned)(a > b ? a - b : b - a) * 3u;
}

static unsigned p4(unsigned char a, unsigned char b)
{
   return ((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * 6u;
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

static unsigned q2(int a, int b)
{
   calls[2]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   switch (gv[1] & 1) {
   case 0:
      acc = acc * 31u + q1((int)wide[0], (int)wide[0]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p3(wide[5], wide[0]);
   acc = acc * 31u + p3(wide[4], wide[4]);
   acc = acc * 31u + p4(wide[0], wide[1]);
   if (gv[0] < 0 || q2((int)wide[5], (int)wide[4]) > 50u)
      acc = acc * 31u + 2u;
   if (gv[0] < 0 || q0((int)wide[0], (int)wide[1]) > 50u)
      acc = acc * 31u + 2u;
   acc = acc * 31u + p0(wide[2], wide[1]);
   acc = acc * 31u + p1(wide[5], wide[1]);
   acc = acc * 31u + p0(wide[2], wide[1]);
   acc = acc * 31u + p0(wide[2], wide[2]);
   acc = acc * 31u + p1(wide[4], wide[0]);
   acc = acc * 31u + p2(wide[5], wide[5]);
   acc = acc * 31u + p1(wide[1], wide[3]);
   acc = acc * 31u + p0(wide[5], wide[5]);
   acc = acc * 31u + p4(wide[4], wide[3]);
   for (i = 0; i < 3; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
