// SPDX-License-Identifier: GPL-3.0
// cctest_ag_3d0c68c5.c --- cctest case ag_3d0c68c5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x31a559ae */
/* @exp_ticks 0xe0 */
/* @sim_err 5.38 */
struct s0 {
   unsigned int m0;
   unsigned long long m1[3];
   signed char m2;
   signed char m3;
};
union s1 {
   struct s0 m0;
   short m1;
   long long m2[3];
};

static union s1 g;

static union s1 bounce(union s1 v)
{
   union s1 w = v;
   return w;
}

static unsigned drain(union s1 v)
{
   unsigned acc = 0u;
   acc = acc * 31u + (unsigned)(v.m0.m0);
   acc = acc * 31u + (unsigned)(v.m0.m1[0]);
   acc = acc * 31u + (unsigned)(v.m0.m1[1]);
   acc = acc * 31u + (unsigned)(v.m0.m1[2]);
   acc = acc * 31u + (unsigned)(v.m0.m2);
   acc = acc * 31u + (unsigned)(v.m0.m3);
   return acc;
}

static union s1 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   union s1 a;
   union s1 b;
   int i;

   a.m0.m0 = 25u;
   a.m0.m1[0] = 59u;
   a.m0.m1[1] = 8u;
   a.m0.m1[2] = 82u;
   a.m0.m2 = -19;
   a.m0.m3 = -49;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0);
   acc = acc * 31u + (unsigned)(b.m0.m1[0]);
   acc = acc * 31u + (unsigned)(b.m0.m1[1]);
   acc = acc * 31u + (unsigned)(b.m0.m1[2]);
   acc = acc * 31u + (unsigned)(b.m0.m2);
   acc = acc * 31u + (unsigned)(b.m0.m3);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0 = 22u;
   b.m0.m1[0] = 75u;
   b.m0.m1[1] = 68u;
   b.m0.m1[2] = 73u;
   b.m0.m2 = 30;
   b.m0.m3 = 57;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0);
   acc = acc * 31u + (unsigned)(a.m0.m1[0]);
   acc = acc * 31u + (unsigned)(a.m0.m1[1]);
   acc = acc * 31u + (unsigned)(a.m0.m1[2]);
   acc = acc * 31u + (unsigned)(a.m0.m2);
   acc = acc * 31u + (unsigned)(a.m0.m3);

   {
      union s1 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
