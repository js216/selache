// SPDX-License-Identifier: GPL-3.0
// cctest_ag_7da9cda8.c --- cctest case ag_7da9cda8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c68ae1c */
/* @exp_ticks 0x3d */
/* @sim_err 6.36 */
struct s0 {
   unsigned char m0;
   unsigned char m1[2];
};
struct s1 {
   short m0;
   short m1;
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
   acc = acc * 31u + (unsigned)(v.m1);
   return acc;
}

static struct s1 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s1 a;
   struct s1 b;
   int i;

   a.m0 = 37;
   a.m1 = 39;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = -52;
   b.m1 = 17;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1);

   {
      struct s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
