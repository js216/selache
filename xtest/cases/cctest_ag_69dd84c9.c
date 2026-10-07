// SPDX-License-Identifier: GPL-3.0
// cctest_ag_69dd84c9.c --- cctest case ag_69dd84c9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1ff7b17a */
/* @exp_ticks 0x54 */
/* @sim_err 6.15 */
struct s0 {
   short m0;
};
struct s1 {
   struct s0 m0;
};
struct s2 {
   long m0[2];
   short m1;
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
   acc = acc * 31u + (unsigned)(v.m0[0]);
   acc = acc * 31u + (unsigned)(v.m0[1]);
   acc = acc * 31u + (unsigned)(v.m1);
   return acc;
}

static struct s2 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0[0] = -1;
   a.m0[1] = 45;
   a.m1 = -24;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0[0]);
   acc = acc * 31u + (unsigned)(b.m0[1]);
   acc = acc * 31u + (unsigned)(b.m1);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0[0] = 71;
   b.m0[1] = -84;
   b.m1 = 52;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0[0]);
   acc = acc * 31u + (unsigned)(a.m0[1]);
   acc = acc * 31u + (unsigned)(a.m1);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
