// SPDX-License-Identifier: GPL-3.0
// cctest_ag_6eefecc3.c --- cctest case ag_6eefecc3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x327e4660 */
/* @exp_ticks 0xe4 */
/* @sim_err 6.22 */
struct s0 {
   int m0[2];
   long long m1;
};
struct s1 {
   signed char m0[2];
   struct s0 m1;
   int m2[2];
};
struct s2 {
   unsigned int m0;
   long long m1;
   struct s1 m2;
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
   acc = acc * 31u + (unsigned)(v.m2.m0[0]);
   acc = acc * 31u + (unsigned)(v.m2.m0[1]);
   acc = acc * 31u + (unsigned)(v.m2.m1.m0[0]);
   acc = acc * 31u + (unsigned)(v.m2.m1.m0[1]);
   acc = acc * 31u + (unsigned)(v.m2.m1.m1);
   acc = acc * 31u + (unsigned)(v.m2.m2[0]);
   acc = acc * 31u + (unsigned)(v.m2.m2[1]);
   return acc;
}

static struct s2 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0 = 69u;
   a.m1 = 32;
   a.m2.m0[0] = 78;
   a.m2.m0[1] = 15;
   a.m2.m1.m0[0] = -75;
   a.m2.m1.m0[1] = 53;
   a.m2.m1.m1 = -50;
   a.m2.m2[0] = -66;
   a.m2.m2[1] = -11;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1);
   acc = acc * 31u + (unsigned)(b.m2.m0[0]);
   acc = acc * 31u + (unsigned)(b.m2.m0[1]);
   acc = acc * 31u + (unsigned)(b.m2.m1.m0[0]);
   acc = acc * 31u + (unsigned)(b.m2.m1.m0[1]);
   acc = acc * 31u + (unsigned)(b.m2.m1.m1);
   acc = acc * 31u + (unsigned)(b.m2.m2[0]);
   acc = acc * 31u + (unsigned)(b.m2.m2[1]);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 82u;
   b.m1 = -43;
   b.m2.m0[0] = -40;
   b.m2.m0[1] = 36;
   b.m2.m1.m0[0] = -50;
   b.m2.m1.m0[1] = 76;
   b.m2.m1.m1 = 87;
   b.m2.m2[0] = 103;
   b.m2.m2[1] = 54;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1);
   acc = acc * 31u + (unsigned)(a.m2.m0[0]);
   acc = acc * 31u + (unsigned)(a.m2.m0[1]);
   acc = acc * 31u + (unsigned)(a.m2.m1.m0[0]);
   acc = acc * 31u + (unsigned)(a.m2.m1.m0[1]);
   acc = acc * 31u + (unsigned)(a.m2.m1.m1);
   acc = acc * 31u + (unsigned)(a.m2.m2[0]);
   acc = acc * 31u + (unsigned)(a.m2.m2[1]);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
