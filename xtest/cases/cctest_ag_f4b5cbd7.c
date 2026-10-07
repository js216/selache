// SPDX-License-Identifier: GPL-3.0
// cctest_ag_f4b5cbd7.c --- cctest case ag_f4b5cbd7
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c5c93c0 */
/* @exp_ticks 0x3af */
/* @sim_err 5.64 */
struct s0 {
   unsigned char m0;
   int m1[3];
   long long m2[3];
   unsigned long m3[2];
};
struct s1 {
   struct s0 m0;
   unsigned int m1;
   struct s0 m2;
   unsigned long long m3;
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
   acc = acc * 31u + (unsigned)(v.m0.m1[0]);
   acc = acc * 31u + (unsigned)(v.m0.m1[1]);
   acc = acc * 31u + (unsigned)(v.m0.m1[2]);
   acc = acc * 31u + (unsigned)(v.m0.m2[0]);
   acc = acc * 31u + (unsigned)(v.m0.m2[1]);
   acc = acc * 31u + (unsigned)(v.m0.m2[2]);
   acc = acc * 31u + (unsigned)(v.m0.m3[0]);
   acc = acc * 31u + (unsigned)(v.m0.m3[1]);
   acc = acc * 31u + (unsigned)(v.m1);
   acc = acc * 31u + (unsigned)(v.m2.m0);
   acc = acc * 31u + (unsigned)(v.m2.m1[0]);
   acc = acc * 31u + (unsigned)(v.m2.m1[1]);
   acc = acc * 31u + (unsigned)(v.m2.m1[2]);
   acc = acc * 31u + (unsigned)(v.m2.m2[0]);
   acc = acc * 31u + (unsigned)(v.m2.m2[1]);
   acc = acc * 31u + (unsigned)(v.m2.m2[2]);
   acc = acc * 31u + (unsigned)(v.m2.m3[0]);
   acc = acc * 31u + (unsigned)(v.m2.m3[1]);
   acc = acc * 31u + (unsigned)(v.m3);
   return acc;
}

static struct s1 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s1 a;
   struct s1 b;
   int i;

   a.m0.m0 = 78u;
   a.m0.m1[0] = -41;
   a.m0.m1[1] = -78;
   a.m0.m1[2] = 9;
   a.m0.m2[0] = -25;
   a.m0.m2[1] = -34;
   a.m0.m2[2] = -57;
   a.m0.m3[0] = 12u;
   a.m0.m3[1] = 48u;
   a.m1 = 99u;
   a.m2.m0 = 7u;
   a.m2.m1[0] = 2;
   a.m2.m1[1] = 32;
   a.m2.m1[2] = 59;
   a.m2.m2[0] = 69;
   a.m2.m2[1] = 50;
   a.m2.m2[2] = -47;
   a.m2.m3[0] = 43u;
   a.m2.m3[1] = 20u;
   a.m3 = 56u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0);
   acc = acc * 31u + (unsigned)(b.m0.m1[0]);
   acc = acc * 31u + (unsigned)(b.m0.m1[1]);
   acc = acc * 31u + (unsigned)(b.m0.m1[2]);
   acc = acc * 31u + (unsigned)(b.m0.m2[0]);
   acc = acc * 31u + (unsigned)(b.m0.m2[1]);
   acc = acc * 31u + (unsigned)(b.m0.m2[2]);
   acc = acc * 31u + (unsigned)(b.m0.m3[0]);
   acc = acc * 31u + (unsigned)(b.m0.m3[1]);
   acc = acc * 31u + (unsigned)(b.m1);
   acc = acc * 31u + (unsigned)(b.m2.m0);
   acc = acc * 31u + (unsigned)(b.m2.m1[0]);
   acc = acc * 31u + (unsigned)(b.m2.m1[1]);
   acc = acc * 31u + (unsigned)(b.m2.m1[2]);
   acc = acc * 31u + (unsigned)(b.m2.m2[0]);
   acc = acc * 31u + (unsigned)(b.m2.m2[1]);
   acc = acc * 31u + (unsigned)(b.m2.m2[2]);
   acc = acc * 31u + (unsigned)(b.m2.m3[0]);
   acc = acc * 31u + (unsigned)(b.m2.m3[1]);
   acc = acc * 31u + (unsigned)(b.m3);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0 = 78u;
   b.m0.m1[0] = -2;
   b.m0.m1[1] = 52;
   b.m0.m1[2] = -21;
   b.m0.m2[0] = -46;
   b.m0.m2[1] = 29;
   b.m0.m2[2] = -3;
   b.m0.m3[0] = 48u;
   b.m0.m3[1] = 31u;
   b.m1 = 64u;
   b.m2.m0 = 14u;
   b.m2.m1[0] = 38;
   b.m2.m1[1] = 86;
   b.m2.m1[2] = 118;
   b.m2.m2[0] = 95;
   b.m2.m2[1] = 13;
   b.m2.m2[2] = 107;
   b.m2.m3[0] = 1u;
   b.m2.m3[1] = 25u;
   b.m3 = 48u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0);
   acc = acc * 31u + (unsigned)(a.m0.m1[0]);
   acc = acc * 31u + (unsigned)(a.m0.m1[1]);
   acc = acc * 31u + (unsigned)(a.m0.m1[2]);
   acc = acc * 31u + (unsigned)(a.m0.m2[0]);
   acc = acc * 31u + (unsigned)(a.m0.m2[1]);
   acc = acc * 31u + (unsigned)(a.m0.m2[2]);
   acc = acc * 31u + (unsigned)(a.m0.m3[0]);
   acc = acc * 31u + (unsigned)(a.m0.m3[1]);
   acc = acc * 31u + (unsigned)(a.m1);
   acc = acc * 31u + (unsigned)(a.m2.m0);
   acc = acc * 31u + (unsigned)(a.m2.m1[0]);
   acc = acc * 31u + (unsigned)(a.m2.m1[1]);
   acc = acc * 31u + (unsigned)(a.m2.m1[2]);
   acc = acc * 31u + (unsigned)(a.m2.m2[0]);
   acc = acc * 31u + (unsigned)(a.m2.m2[1]);
   acc = acc * 31u + (unsigned)(a.m2.m2[2]);
   acc = acc * 31u + (unsigned)(a.m2.m3[0]);
   acc = acc * 31u + (unsigned)(a.m2.m3[1]);
   acc = acc * 31u + (unsigned)(a.m3);

   {
      struct s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
