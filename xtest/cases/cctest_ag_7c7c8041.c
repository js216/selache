// SPDX-License-Identifier: GPL-3.0
// cctest_ag_7c7c8041.c --- cctest case ag_7c7c8041
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x21128ba1 */
/* @exp_ticks 0x1a */
/* @sim_err 7.12 */
struct s0 {
   unsigned long m0[3];
   short m1[2];
   unsigned long m2;
   short m3;
};
struct s1 {
   unsigned long m0;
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
   return acc;
}

static struct s1 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s1 a;
   struct s1 b;
   int i;

   a.m0 = 65u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 63u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);

   {
      struct s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
