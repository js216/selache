// SPDX-License-Identifier: GPL-3.0
// cctest_ag_127cf39d.c --- cctest case ag_127cf39d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd05218 */
/* @exp_ticks 0x156 */
/* @sim_err 6.78 */
struct s0 {
   unsigned char m0;
   unsigned short m1;
};
struct s1 {
   unsigned char m0;
   unsigned long m1[3];
   long long m2;
   short m3[2];
};
struct s2 {
   struct s1 m0;
   struct s0 m1;
   long m2;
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
   acc = acc * 31u + (unsigned)(v.m0.m1[0]);
   acc = acc * 31u + (unsigned)(v.m0.m1[1]);
   acc = acc * 31u + (unsigned)(v.m0.m1[2]);
   acc = acc * 31u + (unsigned)(v.m0.m2);
   acc = acc * 31u + (unsigned)(v.m0.m3[0]);
   acc = acc * 31u + (unsigned)(v.m0.m3[1]);
   acc = acc * 31u + (unsigned)(v.m1.m0);
   acc = acc * 31u + (unsigned)(v.m1.m1);
   acc = acc * 31u + (unsigned)(v.m2);
   return acc;
}

static struct s2 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0.m0 = 63u;
   a.m0.m1[0] = 45u;
   a.m0.m1[1] = 30u;
   a.m0.m1[2] = 50u;
   a.m0.m2 = 69;
   a.m0.m3[0] = -51;
   a.m0.m3[1] = 75;
   a.m1.m0 = 32u;
   a.m1.m1 = 77u;
   a.m2 = 38;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0);
   acc = acc * 31u + (unsigned)(b.m0.m1[0]);
   acc = acc * 31u + (unsigned)(b.m0.m1[1]);
   acc = acc * 31u + (unsigned)(b.m0.m1[2]);
   acc = acc * 31u + (unsigned)(b.m0.m2);
   acc = acc * 31u + (unsigned)(b.m0.m3[0]);
   acc = acc * 31u + (unsigned)(b.m0.m3[1]);
   acc = acc * 31u + (unsigned)(b.m1.m0);
   acc = acc * 31u + (unsigned)(b.m1.m1);
   acc = acc * 31u + (unsigned)(b.m2);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0 = 6u;
   b.m0.m1[0] = 69u;
   b.m0.m1[1] = 63u;
   b.m0.m1[2] = 47u;
   b.m0.m2 = 79;
   b.m0.m3[0] = -59;
   b.m0.m3[1] = 64;
   b.m1.m0 = 1u;
   b.m1.m1 = 71u;
   b.m2 = 32;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0);
   acc = acc * 31u + (unsigned)(a.m0.m1[0]);
   acc = acc * 31u + (unsigned)(a.m0.m1[1]);
   acc = acc * 31u + (unsigned)(a.m0.m1[2]);
   acc = acc * 31u + (unsigned)(a.m0.m2);
   acc = acc * 31u + (unsigned)(a.m0.m3[0]);
   acc = acc * 31u + (unsigned)(a.m0.m3[1]);
   acc = acc * 31u + (unsigned)(a.m1.m0);
   acc = acc * 31u + (unsigned)(a.m1.m1);
   acc = acc * 31u + (unsigned)(a.m2);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
