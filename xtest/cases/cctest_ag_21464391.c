// SPDX-License-Identifier: GPL-3.0
// cctest_ag_21464391.c --- cctest case ag_21464391
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3e309f26 */
/* @exp_ticks 0x1ae */
/* @sim_err 7.18 */
struct s0 {
   short m0;
   unsigned long long m1[2];
   unsigned int m2[2];
   unsigned long m3[3];
};
struct s1 {
   long long m0;
   struct s0 m1;
   unsigned char m2;
   unsigned int m3[2];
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
   acc = acc * 31u + (unsigned)(v.m0);
   acc = acc * 31u + (unsigned)(v.m1.m0);
   acc = acc * 31u + (unsigned)(v.m1.m1[0]);
   acc = acc * 31u + (unsigned)(v.m1.m1[1]);
   acc = acc * 31u + (unsigned)(v.m1.m2[0]);
   acc = acc * 31u + (unsigned)(v.m1.m2[1]);
   acc = acc * 31u + (unsigned)(v.m1.m3[0]);
   acc = acc * 31u + (unsigned)(v.m1.m3[1]);
   acc = acc * 31u + (unsigned)(v.m1.m3[2]);
   acc = acc * 31u + (unsigned)(v.m2);
   acc = acc * 31u + (unsigned)(v.m3[0]);
   acc = acc * 31u + (unsigned)(v.m3[1]);
   return acc;
}

static struct s1 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s1 a;
   struct s1 b;
   int i;

   a.m0 = 77;
   a.m1.m0 = 69;
   a.m1.m1[0] = 63u;
   a.m1.m1[1] = 69u;
   a.m1.m2[0] = 37u;
   a.m1.m2[1] = 12u;
   a.m1.m3[0] = 19u;
   a.m1.m3[1] = 11u;
   a.m1.m3[2] = 13u;
   a.m2 = 57u;
   a.m3[0] = 47u;
   a.m3[1] = 67u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1.m0);
   acc = acc * 31u + (unsigned)(b.m1.m1[0]);
   acc = acc * 31u + (unsigned)(b.m1.m1[1]);
   acc = acc * 31u + (unsigned)(b.m1.m2[0]);
   acc = acc * 31u + (unsigned)(b.m1.m2[1]);
   acc = acc * 31u + (unsigned)(b.m1.m3[0]);
   acc = acc * 31u + (unsigned)(b.m1.m3[1]);
   acc = acc * 31u + (unsigned)(b.m1.m3[2]);
   acc = acc * 31u + (unsigned)(b.m2);
   acc = acc * 31u + (unsigned)(b.m3[0]);
   acc = acc * 31u + (unsigned)(b.m3[1]);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = -61;
   b.m1.m0 = -64;
   b.m1.m1[0] = 53u;
   b.m1.m1[1] = 62u;
   b.m1.m2[0] = 89u;
   b.m1.m2[1] = 10u;
   b.m1.m3[0] = 76u;
   b.m1.m3[1] = 59u;
   b.m1.m3[2] = 35u;
   b.m2 = 3u;
   b.m3[0] = 26u;
   b.m3[1] = 6u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1.m0);
   acc = acc * 31u + (unsigned)(a.m1.m1[0]);
   acc = acc * 31u + (unsigned)(a.m1.m1[1]);
   acc = acc * 31u + (unsigned)(a.m1.m2[0]);
   acc = acc * 31u + (unsigned)(a.m1.m2[1]);
   acc = acc * 31u + (unsigned)(a.m1.m3[0]);
   acc = acc * 31u + (unsigned)(a.m1.m3[1]);
   acc = acc * 31u + (unsigned)(a.m1.m3[2]);
   acc = acc * 31u + (unsigned)(a.m2);
   acc = acc * 31u + (unsigned)(a.m3[0]);
   acc = acc * 31u + (unsigned)(a.m3[1]);

   {
      struct s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
