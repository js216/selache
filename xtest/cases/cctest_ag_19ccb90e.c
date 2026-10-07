// SPDX-License-Identifier: GPL-3.0
// cctest_ag_19ccb90e.c --- cctest case ag_19ccb90e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f3801c0 */
/* @exp_ticks 0x2d */
/* @sim_err 5.10 */
struct s0 {
   int m0;
};
struct s1 {
   short m0[3];
   struct s0 m1;
   signed char m2;
};
struct s2 {
   unsigned long long m0;
};

static struct s2 g;

static struct s2 bounce(struct s2 v)
{
   struct s2 w = v;
   return w;
}

static unsigned drain(struct s2 v)
{
   unsigned acc = 0u;
   acc = acc * 31u + (unsigned)(v.m0);
   return acc;
}

static struct s2 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0 = 54u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 34u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
