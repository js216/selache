// SPDX-License-Identifier: GPL-3.0
// cctest_ag_8490aa49.c --- cctest case ag_8490aa49
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c5accb1 */
/* @exp_ticks 0x72 */
/* @sim_err 5.87 */
struct s0 {
   short m0[3];
   unsigned long long m1;
   unsigned short m2;
};
struct s1 {
   struct s0 m0;
   struct s0 m1;
   unsigned long m2;
};
union s2 {
   int m0;
   struct s1 m1;
   long m2;
   struct s1 m3;
};
struct s3 {
   short m0[2];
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
   acc = acc * 31u + (unsigned)(v.m0[0]);
   acc = acc * 31u + (unsigned)(v.m0[1]);
   return acc;
}

static struct s3 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s3 a;
   struct s3 b;
   int i;

   a.m0[0] = 9;
   a.m0[1] = -70;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0[0]);
   acc = acc * 31u + (unsigned)(b.m0[1]);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0[0] = 48;
   b.m0[1] = 57;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0[0]);
   acc = acc * 31u + (unsigned)(a.m0[1]);

   {
      struct s3 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
