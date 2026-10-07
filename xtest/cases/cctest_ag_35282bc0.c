// SPDX-License-Identifier: GPL-3.0
// cctest_ag_35282bc0.c --- cctest case ag_35282bc0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1ec97fc8 */
/* @exp_ticks 0x12c */
/* @sim_err 5.18 */
struct s0 {
   unsigned long long m0[3];
};
struct s1 {
   struct s0 m0;
};
struct s2 {
   struct s0 m0;
   struct s1 m1;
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
   acc = acc * 31u + (unsigned)(v.m0.m0[0]);
   acc = acc * 31u + (unsigned)(v.m0.m0[1]);
   acc = acc * 31u + (unsigned)(v.m0.m0[2]);
   acc = acc * 31u + (unsigned)(v.m1.m0.m0[0]);
   acc = acc * 31u + (unsigned)(v.m1.m0.m0[1]);
   acc = acc * 31u + (unsigned)(v.m1.m0.m0[2]);
   return acc;
}

static struct s2 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0.m0[0] = 89u;
   a.m0.m0[1] = 77u;
   a.m0.m0[2] = 92u;
   a.m1.m0.m0[0] = 11u;
   a.m1.m0.m0[1] = 71u;
   a.m1.m0.m0[2] = 64u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0[0]);
   acc = acc * 31u + (unsigned)(b.m0.m0[1]);
   acc = acc * 31u + (unsigned)(b.m0.m0[2]);
   acc = acc * 31u + (unsigned)(b.m1.m0.m0[0]);
   acc = acc * 31u + (unsigned)(b.m1.m0.m0[1]);
   acc = acc * 31u + (unsigned)(b.m1.m0.m0[2]);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0[0] = 78u;
   b.m0.m0[1] = 21u;
   b.m0.m0[2] = 14u;
   b.m1.m0.m0[0] = 30u;
   b.m1.m0.m0[1] = 0u;
   b.m1.m0.m0[2] = 57u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0[0]);
   acc = acc * 31u + (unsigned)(a.m0.m0[1]);
   acc = acc * 31u + (unsigned)(a.m0.m0[2]);
   acc = acc * 31u + (unsigned)(a.m1.m0.m0[0]);
   acc = acc * 31u + (unsigned)(a.m1.m0.m0[1]);
   acc = acc * 31u + (unsigned)(a.m1.m0.m0[2]);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
