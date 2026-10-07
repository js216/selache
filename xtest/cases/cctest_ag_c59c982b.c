// SPDX-License-Identifier: GPL-3.0
// cctest_ag_c59c982b.c --- cctest case ag_c59c982b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcf69905 */
/* @exp_ticks 0x132 */
/* @sim_err 6.94 */
struct s0 {
   long m0[3];
   short m1[3];
};
struct s1 {
   int m0;
   struct s0 m1;
};
union s2 {
   unsigned long m0[2];
   long m1;
   unsigned short m2[3];
   unsigned short m3[3];
};
struct s3 {
   struct s1 m0;
   unsigned char m1;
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
   acc = acc * 31u + (unsigned)(v.m0.m0);
   acc = acc * 31u + (unsigned)(v.m0.m1.m0[0]);
   acc = acc * 31u + (unsigned)(v.m0.m1.m0[1]);
   acc = acc * 31u + (unsigned)(v.m0.m1.m0[2]);
   acc = acc * 31u + (unsigned)(v.m0.m1.m1[0]);
   acc = acc * 31u + (unsigned)(v.m0.m1.m1[1]);
   acc = acc * 31u + (unsigned)(v.m0.m1.m1[2]);
   acc = acc * 31u + (unsigned)(v.m1);
   return acc;
}

static struct s3 tab[3];

int test_main(void)
{
   unsigned acc = 0u;
   struct s3 a;
   struct s3 b;
   int i;

   a.m0.m0 = -72;
   a.m0.m1.m0[0] = 63;
   a.m0.m1.m0[1] = -24;
   a.m0.m1.m0[2] = 57;
   a.m0.m1.m1[0] = -7;
   a.m0.m1.m1[1] = -81;
   a.m0.m1.m1[2] = -27;
   a.m1 = 28u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0.m0);
   acc = acc * 31u + (unsigned)(b.m0.m1.m0[0]);
   acc = acc * 31u + (unsigned)(b.m0.m1.m0[1]);
   acc = acc * 31u + (unsigned)(b.m0.m1.m0[2]);
   acc = acc * 31u + (unsigned)(b.m0.m1.m1[0]);
   acc = acc * 31u + (unsigned)(b.m0.m1.m1[1]);
   acc = acc * 31u + (unsigned)(b.m0.m1.m1[2]);
   acc = acc * 31u + (unsigned)(b.m1);

   for (i = 0; i < 3; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 3; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0.m0 = -39;
   b.m0.m1.m0[0] = -9;
   b.m0.m1.m0[1] = -34;
   b.m0.m1.m0[2] = 18;
   b.m0.m1.m1[0] = 78;
   b.m0.m1.m1[1] = -49;
   b.m0.m1.m1[2] = 12;
   b.m1 = 69u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0.m0);
   acc = acc * 31u + (unsigned)(a.m0.m1.m0[0]);
   acc = acc * 31u + (unsigned)(a.m0.m1.m0[1]);
   acc = acc * 31u + (unsigned)(a.m0.m1.m0[2]);
   acc = acc * 31u + (unsigned)(a.m0.m1.m1[0]);
   acc = acc * 31u + (unsigned)(a.m0.m1.m1[1]);
   acc = acc * 31u + (unsigned)(a.m0.m1.m1[2]);
   acc = acc * 31u + (unsigned)(a.m1);

   {
      struct s3 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
