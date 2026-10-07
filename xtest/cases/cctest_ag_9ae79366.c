// SPDX-License-Identifier: GPL-3.0
// cctest_ag_9ae79366.c --- cctest case ag_9ae79366
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x38e94b1e */
/* @exp_ticks 0xbf */
/* @sim_err 6.59 */
struct s0 {
   long m0[3];
};
struct s1 {
   unsigned short m0[3];
   int m1;
   long long m2[3];
   unsigned char m3;
};
union s2 {
   struct s1 m0;
   short m1;
};
struct s3 {
   unsigned long long m0;
   unsigned long long m1;
   signed char m2[3];
   unsigned char m3;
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
   acc = acc * 31u + (unsigned)(v.m1);
   acc = acc * 31u + (unsigned)(v.m2[0]);
   acc = acc * 31u + (unsigned)(v.m2[1]);
   acc = acc * 31u + (unsigned)(v.m2[2]);
   acc = acc * 31u + (unsigned)(v.m3);
   return acc;
}

static struct s3 tab[2];

int test_main(void)
{
   unsigned acc = 0u;
   struct s3 a;
   struct s3 b;
   int i;

   a.m0 = 8u;
   a.m1 = 31u;
   a.m2[0] = -74;
   a.m2[1] = 25;
   a.m2[2] = 12;
   a.m3 = 19u;
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
   acc = acc * 31u + (unsigned)(b.m0);
   acc = acc * 31u + (unsigned)(b.m1);
   acc = acc * 31u + (unsigned)(b.m2[0]);
   acc = acc * 31u + (unsigned)(b.m2[1]);
   acc = acc * 31u + (unsigned)(b.m2[2]);
   acc = acc * 31u + (unsigned)(b.m3);

   for (i = 0; i < 2; i++) {
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }
   for (i = 0; i < 2; i++)
      acc = acc * 31u + drain(tab[i]);

   b.m0 = 53u;
   b.m1 = 82u;
   b.m2[0] = -37;
   b.m2[1] = 30;
   b.m2[2] = -9;
   b.m3 = 17u;
   a = bounce(bounce(b));
   acc = acc * 31u + (unsigned)(a.m0);
   acc = acc * 31u + (unsigned)(a.m1);
   acc = acc * 31u + (unsigned)(a.m2[0]);
   acc = acc * 31u + (unsigned)(a.m2[1]);
   acc = acc * 31u + (unsigned)(a.m2[2]);
   acc = acc * 31u + (unsigned)(a.m3);

   {
      struct s3 *p = &a;
      acc = acc * 31u + drain(*p);
   }

   return (int)(acc & 0x3FFFFFFFu);
}
