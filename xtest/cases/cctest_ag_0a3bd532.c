// SPDX-License-Identifier: GPL-3.0
// cctest_ag_0a3bd532.c --- cctest case ag_0a3bd532
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10bfb35f */
/* @exp_ticks 0x4d */
/* @sim_err 5.91 */
struct s0 {
   int m0[2];
   int m1[2];
   unsigned long m2;
   unsigned int m3[2];
};
union s1 {
   short m0;
};
struct s2 {
   unsigned long m0;
   union s1 m1;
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
   acc = acc * 31u + (unsigned)(v.m1.m0);
   return acc;
}

static struct s2 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0 = 59u;
   a.m1.m0 = 58;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1.m0);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 63u;
   b.m1.m0 = -11;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1.m0);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
