// SPDX-License-Identifier: GPL-3.0
// cctest_ag_7f10c32f.c --- cctest case ag_7f10c32f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x27d5a300 */
/* @exp_ticks 0x47 */
/* @sim_err 5.29 */
struct s0 {
   short m0;
};
struct s1 {
   struct s0 m0;
   unsigned int m1;
};
struct s2 {
   struct s1 m0;
};
struct s3 {
   signed char m0;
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
   return acc;
}

static struct s3 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s3 a;
   struct s3 b;
   int i;

   a.m0 = -50;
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

   b.m0 = -4;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);

   {
      struct s3 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
