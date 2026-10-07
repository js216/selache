// SPDX-License-Identifier: GPL-3.0
// cctest_il_99bfb4b3.c --- cctest case il_99bfb4b3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2fd7e57c */
/* @exp_ticks 0x2e */
/* @sim_err 5.64 */
static volatile int gv[6] = {-38, 36, -32, -36, -29, 21};
static volatile unsigned wide[6] = {3106336342u, 1645383349u, 568921966u, 3830384524u, 699835048u, 531375318u};
static unsigned calls[3];

static unsigned p0(unsigned short a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 5u;
}

static unsigned p1(unsigned short a, unsigned int b)
{
   return (unsigned)a * 5u + (unsigned)b;
}

static unsigned p2(unsigned int a, unsigned char b)
{
   return (unsigned)a * 2u + (unsigned)b;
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
   return (unsigned)(b - a) * 3u;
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
   return (unsigned)(b - a) * 3u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   if (gv[2] > 0 && q0((int)wide[3], (int)wide[5]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p0(wide[0], wide[0]);
   acc = acc * 31u + p3(wide[5], wide[1]);
   acc = acc * 31u + p1(wide[0], wide[3]);
   acc = acc * 31u + p2(wide[2], wide[0]);
   acc = acc * 31u + p1(wide[2], wide[0]);
   acc = acc * 31u + p2(wide[0], wide[4]);
   acc = acc * 31u + p3(wide[2], wide[2]);
   acc = acc * 31u + p2(wide[3], wide[2]);
   acc = acc * 31u + p1(wide[0], wide[4]);
   acc = acc * 31u + p3(wide[2], wide[2]);
   acc = acc * 31u + p2(wide[1], wide[0]);
   if (gv[4] > 0 && q1((int)wide[4], (int)wide[2]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p1(wide[0], wide[2]);
   if (gv[5] < 0 || q2((int)wide[4], (int)wide[1]) > 50u)
      acc = acc * 31u + 2u;
   for (i = 0; i < 3; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
