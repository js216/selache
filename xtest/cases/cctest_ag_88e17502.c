// SPDX-License-Identifier: GPL-3.0
// cctest_ag_88e17502.c --- cctest case ag_88e17502
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd075180 */
/* @exp_ticks 0x3bd */
/* @sim_err 5.62 */
struct s0 {
   unsigned long long m0;
   int m1;
   signed char m2;
   long long m3;
};
struct s1 {
   struct s0 m0;
   unsigned int m1[2];
   signed char m2;
};
struct s2 {
   struct s0 m0;
   struct s1 m1;
   struct s1 m2;
   unsigned long long m3;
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
   acc = acc * 31u + (unsigned)(v.m0.m0);
   acc = acc * 31u + (unsigned)(v.m0.m1);
   acc = acc * 31u + (unsigned)(v.m0.m2);
   acc = acc * 31u + (unsigned)(v.m0.m3);
   acc = acc * 31u + (unsigned)(v.m1.m0.m0);
   acc = acc * 31u + (unsigned)(v.m1.m0.m1);
   acc = acc * 31u + (unsigned)(v.m1.m0.m2);
   acc = acc * 31u + (unsigned)(v.m1.m0.m3);
   acc = acc * 31u + (unsigned)(v.m1.m1[0]);
   acc = acc * 31u + (unsigned)(v.m1.m1[1]);
   acc = acc * 31u + (unsigned)(v.m1.m2);
   acc = acc * 31u + (unsigned)(v.m2.m0.m0);
   acc = acc * 31u + (unsigned)(v.m2.m0.m1);
   acc = acc * 31u + (unsigned)(v.m2.m0.m2);
   acc = acc * 31u + (unsigned)(v.m2.m0.m3);
   acc = acc * 31u + (unsigned)(v.m2.m1[0]);
   acc = acc * 31u + (unsigned)(v.m2.m1[1]);
   acc = acc * 31u + (unsigned)(v.m2.m2);
   acc = acc * 31u + (unsigned)(v.m3);
   return acc;
}

static struct s2 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0.m0 = 16u;
   a.m0.m1 = -73;
   a.m0.m2 = 9;
   a.m0.m3 = 88;
   a.m1.m0.m0 = 53u;
   a.m1.m0.m1 = 38;
   a.m1.m0.m2 = 36;
   a.m1.m0.m3 = 57;
   a.m1.m1[0] = 56u;
   a.m1.m1[1] = 55u;
   a.m1.m2 = 45;
   a.m2.m0.m0 = 8u;
   a.m2.m0.m1 = 38;
   a.m2.m0.m2 = -3;
   a.m2.m0.m3 = 14;
   a.m2.m1[0] = 58u;
   a.m2.m1[1] = 7u;
   a.m2.m2 = 51;
   a.m3 = 64u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0);
   acc = acc * 31u + (unsigned)(b.m0.m1);
   acc = acc * 31u + (unsigned)(b.m0.m2);
   acc = acc * 31u + (unsigned)(b.m0.m3);
   acc = acc * 31u + (unsigned)(b.m1.m0.m0);
   acc = acc * 31u + (unsigned)(b.m1.m0.m1);
   acc = acc * 31u + (unsigned)(b.m1.m0.m2);
   acc = acc * 31u + (unsigned)(b.m1.m0.m3);
   acc = acc * 31u + (unsigned)(b.m1.m1[0]);
   acc = acc * 31u + (unsigned)(b.m1.m1[1]);
   acc = acc * 31u + (unsigned)(b.m1.m2);
   acc = acc * 31u + (unsigned)(b.m2.m0.m0);
   acc = acc * 31u + (unsigned)(b.m2.m0.m1);
   acc = acc * 31u + (unsigned)(b.m2.m0.m2);
   acc = acc * 31u + (unsigned)(b.m2.m0.m3);
   acc = acc * 31u + (unsigned)(b.m2.m1[0]);
   acc = acc * 31u + (unsigned)(b.m2.m1[1]);
   acc = acc * 31u + (unsigned)(b.m2.m2);
   acc = acc * 31u + (unsigned)(b.m3);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0 = 57u;
   b.m0.m1 = -78;
   b.m0.m2 = -82;
   b.m0.m3 = 16;
   b.m1.m0.m0 = 64u;
   b.m1.m0.m1 = 95;
   b.m1.m0.m2 = 83;
   b.m1.m0.m3 = 62;
   b.m1.m1[0] = 69u;
   b.m1.m1[1] = 109u;
   b.m1.m2 = 3;
   b.m2.m0.m0 = 54u;
   b.m2.m0.m1 = 6;
   b.m2.m0.m2 = 31;
   b.m2.m0.m3 = 97;
   b.m2.m1[0] = 105u;
   b.m2.m1[1] = 81u;
   b.m2.m2 = 13;
   b.m3 = 13u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0);
   acc = acc * 31u + (unsigned)(a.m0.m1);
   acc = acc * 31u + (unsigned)(a.m0.m2);
   acc = acc * 31u + (unsigned)(a.m0.m3);
   acc = acc * 31u + (unsigned)(a.m1.m0.m0);
   acc = acc * 31u + (unsigned)(a.m1.m0.m1);
   acc = acc * 31u + (unsigned)(a.m1.m0.m2);
   acc = acc * 31u + (unsigned)(a.m1.m0.m3);
   acc = acc * 31u + (unsigned)(a.m1.m1[0]);
   acc = acc * 31u + (unsigned)(a.m1.m1[1]);
   acc = acc * 31u + (unsigned)(a.m1.m2);
   acc = acc * 31u + (unsigned)(a.m2.m0.m0);
   acc = acc * 31u + (unsigned)(a.m2.m0.m1);
   acc = acc * 31u + (unsigned)(a.m2.m0.m2);
   acc = acc * 31u + (unsigned)(a.m2.m0.m3);
   acc = acc * 31u + (unsigned)(a.m2.m1[0]);
   acc = acc * 31u + (unsigned)(a.m2.m1[1]);
   acc = acc * 31u + (unsigned)(a.m2.m2);
   acc = acc * 31u + (unsigned)(a.m3);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
