// SPDX-License-Identifier: GPL-3.0
// cctest_static_local_same_name.c --- block statics of one name are apart
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

/* Two blocks of one function may each declare their own static object
   of the same name (C99 6.2.1p4, 6.2.4p3): each is an object of its own,
   as are a const array read in place and a static of the name `a_b` in
   `f` beside the static `b` in `f_a`.  They shared one symbol once, so
   the second's initializer overwrote the first's. */

static int f(int i)
{
   int r = 0;
   { static int v = 5; v += i; r += v; }
   { static int v = 50; v += i; r += v * 100; }
   { static const int t[] = {1, 2, 3}; r += t[i] * 10000; }
   { static const int t[] = {7, 8, 9}; r += t[i] * 100000; }
   return r;
}

static int g(int i)
{
   int r = 0;
   { const int t[] = {4, 5, 6}; r += t[i]; }
   { const int t[] = {40, 50, 60}; r += t[i]; }
   return r;
}

static int h_a(void) { static int b = 10; return b++; }
static int h(void) { static int a_b = 20; return a_b++; }

int test_main(void)
{
   int a = f(1), b = f(2), c = g(1), d = h_a(), e = h(), x = h_a();
   return (a == 825106 && b == 935308 && c == 55 && d == 10 && e == 20 && x == 11)
          ? 0x55 : 0xAA;
}
