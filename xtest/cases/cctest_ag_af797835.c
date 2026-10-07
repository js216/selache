// SPDX-License-Identifier: GPL-3.0
// cctest_ag_af797835.c --- cctest case ag_af797835
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe73cee2 */
/* @exp_ticks 0xe9 */
/* @sim_err 7.43 */
struct s0 {
   long long m0;
   unsigned long m1[2];
   unsigned int m2[2];
   unsigned long long m3[3];
};
struct s1 {
   unsigned short m0[3];
   unsigned int m1[3];
};
union s2 {
   struct s1 m0;
};

static union s2 g;

static union s2 bounce(union s2 v)
{
   union s2 w = v;
   return w;
}

static unsigned drain(union s2 v)
{
   unsigned acc = 0u;
   acc = acc * 31u + (unsigned)(v.m0.m0[0]);
   acc = acc * 31u + (unsigned)(v.m0.m0[1]);
   acc = acc * 31u + (unsigned)(v.m0.m0[2]);
   acc = acc * 31u + (unsigned)(v.m0.m1[0]);
   acc = acc * 31u + (unsigned)(v.m0.m1[1]);
   acc = acc * 31u + (unsigned)(v.m0.m1[2]);
   return acc;
}

static union s2 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   union s2 a;
   union s2 b;
   int i;

   a.m0.m0[0] = 81u;
   a.m0.m0[1] = 74u;
   a.m0.m0[2] = 36u;
   a.m0.m1[0] = 39u;
   a.m0.m1[1] = 55u;
   a.m0.m1[2] = 61u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0[0]);
   acc = acc * 31u + (unsigned)(b.m0.m0[1]);
   acc = acc * 31u + (unsigned)(b.m0.m0[2]);
   acc = acc * 31u + (unsigned)(b.m0.m1[0]);
   acc = acc * 31u + (unsigned)(b.m0.m1[1]);
   acc = acc * 31u + (unsigned)(b.m0.m1[2]);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0[0] = 46u;
   b.m0.m0[1] = 2u;
   b.m0.m0[2] = 96u;
   b.m0.m1[0] = 15u;
   b.m0.m1[1] = 58u;
   b.m0.m1[2] = 48u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0[0]);
   acc = acc * 31u + (unsigned)(a.m0.m0[1]);
   acc = acc * 31u + (unsigned)(a.m0.m0[2]);
   acc = acc * 31u + (unsigned)(a.m0.m1[0]);
   acc = acc * 31u + (unsigned)(a.m0.m1[1]);
   acc = acc * 31u + (unsigned)(a.m0.m1[2]);

   {
      union s2 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
