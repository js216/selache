// SPDX-License-Identifier: GPL-3.0
// cctest_ag_0c71caee.c --- cctest case ag_0c71caee
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10e960c0 */
/* @exp_ticks 0x2d */
/* @sim_err 5.38 */
struct s0 {
   unsigned long long m0[2];
};
struct s1 {
   struct s0 m0;
};
struct s2 {
   int m0;
   int m1[3];
};
union s3 {
   long long m0;
   short m1;
};

static union s3 g;

static union s3 bounce(union s3 v)
{
   union s3 w = v;
   return w;
}

static unsigned drain(union s3 v)
{
   unsigned acc = 0u;
   acc = acc * 31u + (unsigned)(v.m0);
   return acc;
}

static union s3 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   union s3 a;
   union s3 b;
   int i;

   a.m0 = -63;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 68;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);

   {
      union s3 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
