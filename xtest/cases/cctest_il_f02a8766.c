// SPDX-License-Identifier: GPL-3.0
// cctest_il_f02a8766.c --- cctest case il_f02a8766
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3e125e26 */
/* @exp_ticks 0x25 */
/* @sim_err 6.86 */
static volatile int gv[6] = {21, -13, 3, -26, 5, -15};
static volatile unsigned wide[6] = {2855020879u, 2498171184u, 2623836202u, 3332920585u, 2213936677u, 2918840571u};
static unsigned calls[2];

static unsigned p0(unsigned int a, unsigned char b)
{
   return ((unsigned)a << 7) | (unsigned)b;
}

static unsigned p1(unsigned char a, unsigned char b)
{
   return (unsigned)a * 8u + (unsigned)b;
}

static unsigned p2(unsigned short a, unsigned char b)
{
   return (unsigned)a * 4u + (unsigned)b;
}

static unsigned p3(unsigned short a, unsigned short b)
{
   return ((unsigned)a << 1) | (unsigned)b;
}

static unsigned p4(unsigned char a, unsigned short b)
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
   return (unsigned)(b - a) * 3u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   acc = acc * 31u + p1(wide[1], wide[1]);
   acc = acc * 31u + p0(wide[3], wide[0]);
   acc = acc * 31u + p0(wide[1], wide[1]);
   acc = acc * 31u + p3(wide[1], wide[2]);
   acc = acc * 31u + p4(wide[1], wide[4]);
   acc = acc * 31u + p1(wide[4], wide[3]);
   acc = acc * 31u + p2(wide[5], wide[2]);
   acc = acc * 31u + p2(wide[3], wide[3]);
   acc = acc * 31u + p0(wide[1], wide[3]);
   acc = acc * 31u + p0(wide[4], wide[4]);
   switch (gv[2] & 1) {
   case 0:
      acc = acc * 31u + q1((int)wide[4], (int)wide[1]);
      break;
   default:
      acc += 4u;
      break;
   }
   if (gv[5] < 0 || q0((int)wide[2], (int)wide[5]) > 50u)
      acc = acc * 31u + 2u;
   for (i = 0; i < 2; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
