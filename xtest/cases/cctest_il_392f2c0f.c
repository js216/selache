// SPDX-License-Identifier: GPL-3.0
// cctest_il_392f2c0f.c --- cctest case il_392f2c0f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x361df63d */
/* @exp_ticks 0x27 */
/* @sim_err 7.47 */
static volatile int gv[6] = {0, 34, 30, -40, 18, 8};
static volatile unsigned wide[6] = {3041727147u, 348147257u, 224351216u, 3751210302u, 1936015022u, 1141297079u};
static unsigned calls[2];

static unsigned p0(unsigned short a, unsigned short b)
{
   return ((unsigned)a << 7) | (unsigned)b;
}

static unsigned p1(unsigned short a, unsigned short b)
{
   return (unsigned)a * 9u + (unsigned)b;
}

static unsigned p2(unsigned char a, unsigned short b)
{
   return (unsigned)(a > b ? a - b : b - a) * 5u;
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
   return (unsigned)(b - a) * 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   switch (gv[2] & 1) {
   case 0:
      acc = acc * 31u + q1((int)wide[3], (int)wide[3]);
      break;
   default:
      acc += 4u;
      break;
   }
   acc = acc * 31u + p2(wide[3], wide[0]);
   acc = acc * 31u + (gv[0] > 0 ? q0((int)wide[4], (int)wide[0]) : 3u);
   acc = acc * 31u + p2(wide[1], wide[0]);
   acc = acc * 31u + p1(wide[1], wide[0]);
   acc = acc * 31u + p0(wide[5], wide[2]);
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
