// SPDX-License-Identifier: GPL-3.0
// cctest_il_a7d371d7.c --- cctest case il_a7d371d7
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd2ac096 */
/* @exp_ticks 0x2e */
/* @sim_err 6.20 */
static volatile int gv[6] = {-21, 28, 7, -22, -36, 6};
static volatile unsigned wide[6] = {3749610097u, 1047657684u, 1086661379u, 1850484238u, 1781829946u, 3182926356u};
static unsigned calls[3];

static unsigned p0(unsigned int a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 3u;
}

static unsigned p1(unsigned int a, unsigned int b)
{
   return (unsigned)(a > b ? a - b : b - a) * 3u;
}

static unsigned p2(unsigned int a, unsigned char b)
{
   return (unsigned)a * 7u + (unsigned)b;
}

static unsigned p3(unsigned int a, unsigned short b)
{
   return ((unsigned)a << 1) | (unsigned)b;
}

static unsigned q0(int a, int b)
{
   calls[0]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 2u;
}

static unsigned q1(int a, int b)
{
   calls[1]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 3u;
}

static unsigned q2(int a, int b)
{
   calls[2]++;
   if (a > b)
      return (unsigned)(a - b);
   return (unsigned)(b - a) * 4u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + (gv[2] > 0 ? q0((int)wide[3], (int)wide[2]) : 3u);
   acc = acc * 31u + p2(wide[3], wide[5]);
   if (gv[4] > 0 && q1((int)wide[2], (int)wide[3]) > 100u)
      acc = acc * 31u + 1u;
   if (gv[0] > 0 && q2((int)wide[5], (int)wide[0]) > 100u)
      acc = acc * 31u + 1u;
   acc = acc * 31u + p1(wide[3], wide[5]);
   acc = acc * 31u + p1(wide[2], wide[0]);
   acc = acc * 31u + p2(wide[3], wide[4]);
   acc = acc * 31u + p0(wide[4], wide[3]);
   acc = acc * 31u + p0(wide[1], wide[4]);
   acc = acc * 31u + p3(wide[0], wide[3]);
   for (i = 0; i < 3; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
