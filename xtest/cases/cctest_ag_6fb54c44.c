// SPDX-License-Identifier: GPL-3.0
// cctest_ag_6fb54c44.c --- cctest case ag_6fb54c44
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x88800 */
/* @exp_ticks 0x4f */
/* @sim_err 5.43 */
struct s0 {
   int m0;
};
struct s1 {
   unsigned long m0;
   long long m1[2];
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
   acc = acc * 31u + (unsigned)(v.m1[0]);
   acc = acc * 31u + (unsigned)(v.m1[1]);
   return acc;
}

static struct s1 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s1 a;
   struct s1 b;
   int i;

   a.m0 = 77u;
   a.m1[0] = 55;
   a.m1[1] = 56;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1[0]);
   acc = acc * 31u + (unsigned)(b.m1[1]);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 76u;
   b.m1[0] = -8;
   b.m1[1] = -12;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1[0]);
   acc = acc * 31u + (unsigned)(a.m1[1]);

   {
      struct s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
