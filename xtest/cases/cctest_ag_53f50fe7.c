// SPDX-License-Identifier: GPL-3.0
// cctest_ag_53f50fe7.c --- cctest case ag_53f50fe7
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x179f0a27 */
/* @exp_ticks 0x54 */
/* @sim_err 6.15 */
struct s0 {
   unsigned int m0;
};
struct s1 {
   unsigned long m0;
   struct s0 m1;
   short m2;
};

static struct s1 g;

static struct s1 bounce(struct s1 v)
{
   struct s1 w = v;
   return w;
}

static unsigned drain(struct s1 v)
{
   unsigned acc = 0u;
   acc = acc * 31u + (unsigned)(v.m0);
   acc = acc * 31u + (unsigned)(v.m1.m0);
   acc = acc * 31u + (unsigned)(v.m2);
   return acc;
}

static struct s1 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s1 a;
   struct s1 b;
   int i;

   a.m0 = 91u;
   a.m1.m0 = 32u;
   a.m2 = -20;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1.m0);
   acc = acc * 31u + (unsigned)(b.m2);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 61u;
   b.m1.m0 = 40u;
   b.m2 = 73;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1.m0);
   acc = acc * 31u + (unsigned)(a.m2);

   {
      struct s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
