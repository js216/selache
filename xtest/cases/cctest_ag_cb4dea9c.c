// SPDX-License-Identifier: GPL-3.0
// cctest_ag_cb4dea9c.c --- cctest case ag_cb4dea9c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30a92fc0 */
/* @exp_ticks 0x4ac */
/* @sim_err 5.63 */
struct s0 {
   long long m0;
   long long m1;
   unsigned long m2[2];
   long long m3[3];
};
struct s1 {
   struct s0 m0;
   unsigned short m1;
   struct s0 m2;
   long long m3;
};
struct s2 {
   signed char m0[2];
   struct s1 m1;
   long long m2;
   short m3[2];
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
   acc = acc * 31u + (unsigned)(v.m1.m0.m0);
   acc = acc * 31u + (unsigned)(v.m1.m0.m1);
   acc = acc * 31u + (unsigned)(v.m1.m0.m2[0]);
   acc = acc * 31u + (unsigned)(v.m1.m0.m2[1]);
   acc = acc * 31u + (unsigned)(v.m1.m0.m3[0]);
   acc = acc * 31u + (unsigned)(v.m1.m0.m3[1]);
   acc = acc * 31u + (unsigned)(v.m1.m0.m3[2]);
   acc = acc * 31u + (unsigned)(v.m1.m1);
   acc = acc * 31u + (unsigned)(v.m1.m2.m0);
   acc = acc * 31u + (unsigned)(v.m1.m2.m1);
   acc = acc * 31u + (unsigned)(v.m1.m2.m2[0]);
   acc = acc * 31u + (unsigned)(v.m1.m2.m2[1]);
   acc = acc * 31u + (unsigned)(v.m1.m2.m3[0]);
   acc = acc * 31u + (unsigned)(v.m1.m2.m3[1]);
   acc = acc * 31u + (unsigned)(v.m1.m2.m3[2]);
   acc = acc * 31u + (unsigned)(v.m1.m3);
   acc = acc * 31u + (unsigned)(v.m2);
   acc = acc * 31u + (unsigned)(v.m3[0]);
   acc = acc * 31u + (unsigned)(v.m3[1]);
   return acc;
}

static struct s2 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0[0] = -85;
   a.m0[1] = 5;
   a.m1.m0.m0 = 23;
   a.m1.m0.m1 = -51;
   a.m1.m0.m2[0] = 66u;
   a.m1.m0.m2[1] = 21u;
   a.m1.m0.m3[0] = 60;
   a.m1.m0.m3[1] = -41;
   a.m1.m0.m3[2] = 77;
   a.m1.m1 = 15u;
   a.m1.m2.m0 = -73;
   a.m1.m2.m1 = -13;
   a.m1.m2.m2[0] = 65u;
   a.m1.m2.m2[1] = 51u;
   a.m1.m2.m3[0] = -36;
   a.m1.m2.m3[1] = 1;
   a.m1.m2.m3[2] = 105;
   a.m1.m3 = -13;
   a.m2 = 4;
   a.m3[0] = 58;
   a.m3[1] = 23;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0[0]);
   acc = acc * 31u + (unsigned)(b.m0[1]);
   acc = acc * 31u + (unsigned)(b.m1.m0.m0);
   acc = acc * 31u + (unsigned)(b.m1.m0.m1);
   acc = acc * 31u + (unsigned)(b.m1.m0.m2[0]);
   acc = acc * 31u + (unsigned)(b.m1.m0.m2[1]);
   acc = acc * 31u + (unsigned)(b.m1.m0.m3[0]);
   acc = acc * 31u + (unsigned)(b.m1.m0.m3[1]);
   acc = acc * 31u + (unsigned)(b.m1.m0.m3[2]);
   acc = acc * 31u + (unsigned)(b.m1.m1);
   acc = acc * 31u + (unsigned)(b.m1.m2.m0);
   acc = acc * 31u + (unsigned)(b.m1.m2.m1);
   acc = acc * 31u + (unsigned)(b.m1.m2.m2[0]);
   acc = acc * 31u + (unsigned)(b.m1.m2.m2[1]);
   acc = acc * 31u + (unsigned)(b.m1.m2.m3[0]);
   acc = acc * 31u + (unsigned)(b.m1.m2.m3[1]);
   acc = acc * 31u + (unsigned)(b.m1.m2.m3[2]);
   acc = acc * 31u + (unsigned)(b.m1.m3);
   acc = acc * 31u + (unsigned)(b.m2);
   acc = acc * 31u + (unsigned)(b.m3[0]);
   acc = acc * 31u + (unsigned)(b.m3[1]);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0[0] = 59;
   b.m0[1] = 11;
   b.m1.m0.m0 = 10;
   b.m1.m0.m1 = -74;
   b.m1.m0.m2[0] = 25u;
   b.m1.m0.m2[1] = 19u;
   b.m1.m0.m3[0] = 40;
   b.m1.m0.m3[1] = 36;
   b.m1.m0.m3[2] = -32;
   b.m1.m1 = 24u;
   b.m1.m2.m0 = 62;
   b.m1.m2.m1 = -7;
   b.m1.m2.m2[0] = 106u;
   b.m1.m2.m2[1] = 93u;
   b.m1.m2.m3[0] = 76;
   b.m1.m2.m3[1] = -12;
   b.m1.m2.m3[2] = 113;
   b.m1.m3 = 96;
   b.m2 = 101;
   b.m3[0] = 68;
   b.m3[1] = -12;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0[0]);
   acc = acc * 31u + (unsigned)(a.m0[1]);
   acc = acc * 31u + (unsigned)(a.m1.m0.m0);
   acc = acc * 31u + (unsigned)(a.m1.m0.m1);
   acc = acc * 31u + (unsigned)(a.m1.m0.m2[0]);
   acc = acc * 31u + (unsigned)(a.m1.m0.m2[1]);
   acc = acc * 31u + (unsigned)(a.m1.m0.m3[0]);
   acc = acc * 31u + (unsigned)(a.m1.m0.m3[1]);
   acc = acc * 31u + (unsigned)(a.m1.m0.m3[2]);
   acc = acc * 31u + (unsigned)(a.m1.m1);
   acc = acc * 31u + (unsigned)(a.m1.m2.m0);
   acc = acc * 31u + (unsigned)(a.m1.m2.m1);
   acc = acc * 31u + (unsigned)(a.m1.m2.m2[0]);
   acc = acc * 31u + (unsigned)(a.m1.m2.m2[1]);
   acc = acc * 31u + (unsigned)(a.m1.m2.m3[0]);
   acc = acc * 31u + (unsigned)(a.m1.m2.m3[1]);
   acc = acc * 31u + (unsigned)(a.m1.m2.m3[2]);
   acc = acc * 31u + (unsigned)(a.m1.m3);
   acc = acc * 31u + (unsigned)(a.m2);
   acc = acc * 31u + (unsigned)(a.m3[0]);
   acc = acc * 31u + (unsigned)(a.m3[1]);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
