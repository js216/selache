// SPDX-License-Identifier: GPL-3.0
// cctest_ag_8898c421.c --- cctest case ag_8898c421
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf4b9590 */
/* @exp_ticks 0xb1 */
/* @sim_err 6.32 */
struct s0 {
   unsigned char m0[3];
   unsigned int m1;
   unsigned long m2[3];
};
struct s1 {
   int m0;
   struct s0 m1;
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
   acc = acc * 31u + (unsigned)(v.m1.m0[0]);
   acc = acc * 31u + (unsigned)(v.m1.m0[1]);
   acc = acc * 31u + (unsigned)(v.m1.m0[2]);
   acc = acc * 31u + (unsigned)(v.m1.m1);
   acc = acc * 31u + (unsigned)(v.m1.m2[0]);
   acc = acc * 31u + (unsigned)(v.m1.m2[1]);
   acc = acc * 31u + (unsigned)(v.m1.m2[2]);
   return acc;
}

static struct s1 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s1 a;
   struct s1 b;
   int i;

   a.m0 = -18;
   a.m1.m0[0] = 50u;
   a.m1.m0[1] = 13u;
   a.m1.m0[2] = 81u;
   a.m1.m1 = 66u;
   a.m1.m2[0] = 86u;
   a.m1.m2[1] = 76u;
   a.m1.m2[2] = 32u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1.m0[0]);
   acc = acc * 31u + (unsigned)(b.m1.m0[1]);
   acc = acc * 31u + (unsigned)(b.m1.m0[2]);
   acc = acc * 31u + (unsigned)(b.m1.m1);
   acc = acc * 31u + (unsigned)(b.m1.m2[0]);
   acc = acc * 31u + (unsigned)(b.m1.m2[1]);
   acc = acc * 31u + (unsigned)(b.m1.m2[2]);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = -14;
   b.m1.m0[0] = 16u;
   b.m1.m0[1] = 39u;
   b.m1.m0[2] = 76u;
   b.m1.m1 = 57u;
   b.m1.m2[0] = 45u;
   b.m1.m2[1] = 9u;
   b.m1.m2[2] = 66u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1.m0[0]);
   acc = acc * 31u + (unsigned)(a.m1.m0[1]);
   acc = acc * 31u + (unsigned)(a.m1.m0[2]);
   acc = acc * 31u + (unsigned)(a.m1.m1);
   acc = acc * 31u + (unsigned)(a.m1.m2[0]);
   acc = acc * 31u + (unsigned)(a.m1.m2[1]);
   acc = acc * 31u + (unsigned)(a.m1.m2[2]);

   {
      struct s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
