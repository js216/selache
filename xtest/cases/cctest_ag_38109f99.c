// SPDX-License-Identifier: GPL-3.0
// cctest_ag_38109f99.c --- cctest case ag_38109f99
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7661e89 */
/* @exp_ticks 0x62 */
/* @sim_err 5.48 */
struct s0 {
   unsigned int m0;
};
struct s1 {
   unsigned short m0;
   unsigned short m1;
   long long m2;
};
struct s2 {
   unsigned long m0;
   unsigned long m1;
   long long m2[2];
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
   acc = acc * 31u + (unsigned)(v.m1);
   acc = acc * 31u + (unsigned)(v.m2[0]);
   acc = acc * 31u + (unsigned)(v.m2[1]);
   return acc;
}

static struct s2 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0 = 86u;
   a.m1 = 24u;
   a.m2[0] = 39;
   a.m2[1] = -50;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1);
   acc = acc * 31u + (unsigned)(b.m2[0]);
   acc = acc * 31u + (unsigned)(b.m2[1]);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 2u;
   b.m1 = 73u;
   b.m2[0] = 82;
   b.m2[1] = 73;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1);
   acc = acc * 31u + (unsigned)(a.m2[0]);
   acc = acc * 31u + (unsigned)(a.m2[1]);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
