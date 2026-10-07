// SPDX-License-Identifier: GPL-3.0
// cctest_ag_3fdc967f.c --- cctest case ag_3fdc967f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x32faf204 */
/* @exp_ticks 0x76 */
/* @sim_err 6.17 */
struct s0 {
   int m0;
};
struct s1 {
   struct s0 m0;
   short m1;
   signed char m2;
};
struct s2 {
   struct s1 m0;
   unsigned long m1;
   long long m2[3];
   signed char m3[3];
};
struct s3 {
   unsigned int m0;
   signed char m1[3];
};

static struct s3 g;

static struct s3 bounce(struct s3 v)
{
   struct s3 w = v;
   return w;
}

static unsigned drain(struct s3 v)
{
   unsigned acc = 0u;
   acc = acc * 31u + (unsigned)(v.m0);
   acc = acc * 31u + (unsigned)(v.m1[0]);
   acc = acc * 31u + (unsigned)(v.m1[1]);
   acc = acc * 31u + (unsigned)(v.m1[2]);
   return acc;
}

static struct s3 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s3 a;
   struct s3 b;
   int i;

   a.m0 = 20u;
   a.m1[0] = 13;
   a.m1[1] = 30;
   a.m1[2] = 73;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1[0]);
   acc = acc * 31u + (unsigned)(b.m1[1]);
   acc = acc * 31u + (unsigned)(b.m1[2]);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 55u;
   b.m1[0] = -34;
   b.m1[1] = 63;
   b.m1[2] = -65;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1[0]);
   acc = acc * 31u + (unsigned)(a.m1[1]);
   acc = acc * 31u + (unsigned)(a.m1[2]);

   {
      struct s3 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
