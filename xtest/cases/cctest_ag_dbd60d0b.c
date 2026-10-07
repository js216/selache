// SPDX-License-Identifier: GPL-3.0
// cctest_ag_dbd60d0b.c --- cctest case ag_dbd60d0b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c4198d8 */
/* @exp_ticks 0x1e */
/* @sim_err 5.93 */
struct s0 {
   int m0;
};
struct s1 {
   struct s0 m0;
   struct s0 m1;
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
   acc = acc * 31u + (unsigned)(v.m0.m0);
   acc = acc * 31u + (unsigned)(v.m1.m0);
   return acc;
}

static struct s1 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s1 a;
   struct s1 b;
   int i;

   a.m0.m0 = 79;
   a.m1.m0 = 3;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0);
   acc = acc * 31u + (unsigned)(b.m1.m0);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0 = 81;
   b.m1.m0 = 53;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0);
   acc = acc * 31u + (unsigned)(a.m1.m0);

   {
      struct s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
