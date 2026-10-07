// SPDX-License-Identifier: GPL-3.0
// cctest_ag_23093342.c --- cctest case ag_23093342
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfd64040 */
/* @exp_ticks 0xfa */
/* @sim_err 7.04 */
struct s0 {
   unsigned char m0;
   unsigned long long m1;
   unsigned long m2;
};
struct s1 {
   struct s0 m0;
};
struct s2 {
   struct s0 m0;
   signed char m1;
   struct s0 m2;
   unsigned char m3;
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
   acc = acc * 31u + (unsigned)(v.m0.m1);
   acc = acc * 31u + (unsigned)(v.m0.m2);
   acc = acc * 31u + (unsigned)(v.m1);
   acc = acc * 31u + (unsigned)(v.m2.m0);
   acc = acc * 31u + (unsigned)(v.m2.m1);
   acc = acc * 31u + (unsigned)(v.m2.m2);
   acc = acc * 31u + (unsigned)(v.m3);
   return acc;
}

static struct s2 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s2 a;
   struct s2 b;
   int i;

   a.m0.m0 = 70u;
   a.m0.m1 = 3u;
   a.m0.m2 = 23u;
   a.m1 = -27;
   a.m2.m0 = 39u;
   a.m2.m1 = 70u;
   a.m2.m2 = 67u;
   a.m3 = 25u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0);
   acc = acc * 31u + (unsigned)(b.m0.m1);
   acc = acc * 31u + (unsigned)(b.m0.m2);
   acc = acc * 31u + (unsigned)(b.m1);
   acc = acc * 31u + (unsigned)(b.m2.m0);
   acc = acc * 31u + (unsigned)(b.m2.m1);
   acc = acc * 31u + (unsigned)(b.m2.m2);
   acc = acc * 31u + (unsigned)(b.m3);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0 = 26u;
   b.m0.m1 = 36u;
   b.m0.m2 = 30u;
   b.m1 = -74;
   b.m2.m0 = 88u;
   b.m2.m1 = 46u;
   b.m2.m2 = 72u;
   b.m3 = 48u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0);
   acc = acc * 31u + (unsigned)(a.m0.m1);
   acc = acc * 31u + (unsigned)(a.m0.m2);
   acc = acc * 31u + (unsigned)(a.m1);
   acc = acc * 31u + (unsigned)(a.m2.m0);
   acc = acc * 31u + (unsigned)(a.m2.m1);
   acc = acc * 31u + (unsigned)(a.m2.m2);
   acc = acc * 31u + (unsigned)(a.m3);

   {
      struct s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
