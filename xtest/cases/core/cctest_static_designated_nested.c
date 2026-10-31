// SPDX-License-Identifier: GPL-3.0
// cctest_static_designated_nested.c --- designated members of static objects
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 8 */

/* C99 6.7.8p17-p20: a designator names a member of the object its list
   is for, and a member of a member only through that member's own list,
   though the inner member be named as the outer is; a designator inside
   a row of a narrow array names an element of that row. */

struct s0 {
   int m0;
};
struct s1 {
   struct s0 m0;
   int x;
};
struct arr {
   unsigned m0[4];
};
struct s2 {
   int x;
   struct arr m0;
};
struct h0 {
   short lo;
   short hi;
};
union u1 {
   struct h0 u0;
   unsigned char raw[4];
};
struct s7 {
   union u1 m0;
   char m1[1];
   struct s0 m2;
};

static struct s1 a = { .m0 = { .m0 = 3 }, 4 };
static struct s1 b = { .m0.m0 = 5 };
static struct s2 c = { .m0 = { { 1, 2, 3 } } };
static unsigned char d[3][1] = { [2][0] = 253 };
static struct s7 e = { { { 26038, -25130 } }, { 56 }, .m1 = { 39 }, 83 };

int test_main(void)
{
   int bad = 0;

   bad |= (a.m0.m0 != 3 || a.x != 4 || b.m0.m0 != 5 || b.x != 0) << 0;
   bad |= (c.m0.m0[2] != 3 || c.m0.m0[3] != 0 || c.x != 0) << 1;
   bad |= (d[2][0] != 253 || d[0][0] != 0) << 2;
   bad |= (e.m0.u0.lo != 26038 || e.m0.u0.hi != -25130 || e.m1[0] != 39 || e.m2.m0 != 83) << 3;
   return bad;
}
