// SPDX-License-Identifier: GPL-3.0
// cctest_ag_82888295.c --- cctest case ag_82888295
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1bc396ff */
/* @exp_ticks 0xd8 */
/* @sim_err 5.22 */
struct s0 {
   unsigned long m0;
   long m1;
   unsigned char m2[3];
   long long m3;
};
struct s1 {
   struct s0 m0;
   long long m1;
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
   acc = acc * 31u + (unsigned)(v.m0.m1);
   acc = acc * 31u + (unsigned)(v.m0.m2[0]);
   acc = acc * 31u + (unsigned)(v.m0.m2[1]);
   acc = acc * 31u + (unsigned)(v.m0.m2[2]);
   acc = acc * 31u + (unsigned)(v.m0.m3);
   acc = acc * 31u + (unsigned)(v.m1);
   return acc;
}

static struct s1 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s1 a;
   struct s1 b;
   int i;

   a.m0.m0 = 5u;
   a.m0.m1 = 49;
   a.m0.m2[0] = 59u;
   a.m0.m2[1] = 34u;
   a.m0.m2[2] = 94u;
   a.m0.m3 = 96;
   a.m1 = -12;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0);
   acc = acc * 31u + (unsigned)(b.m0.m1);
   acc = acc * 31u + (unsigned)(b.m0.m2[0]);
   acc = acc * 31u + (unsigned)(b.m0.m2[1]);
   acc = acc * 31u + (unsigned)(b.m0.m2[2]);
   acc = acc * 31u + (unsigned)(b.m0.m3);
   acc = acc * 31u + (unsigned)(b.m1);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0 = 47u;
   b.m0.m1 = -77;
   b.m0.m2[0] = 13u;
   b.m0.m2[1] = 74u;
   b.m0.m2[2] = 3u;
   b.m0.m3 = 71;
   b.m1 = 57;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0);
   acc = acc * 31u + (unsigned)(a.m0.m1);
   acc = acc * 31u + (unsigned)(a.m0.m2[0]);
   acc = acc * 31u + (unsigned)(a.m0.m2[1]);
   acc = acc * 31u + (unsigned)(a.m0.m2[2]);
   acc = acc * 31u + (unsigned)(a.m0.m3);
   acc = acc * 31u + (unsigned)(a.m1);

   {
      struct s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
