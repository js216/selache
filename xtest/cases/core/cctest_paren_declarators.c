// SPDX-License-Identifier: GPL-3.0
// cctest_paren_declarators.c --- names in parentheses, function-type parameters
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3ff */
/* @exp_ticks 0x17 */
/* @sim_err 14 */

/* A declarator's name may sit in any number of parentheses and
   declares what the bare name would (C99 6.7.5p6): a local, a
   parameter, an array, a member, a block extern.  A parameter of
   function type, named or not, is a pointer to such a function
   (6.7.5.3p8); `(T)` with T a typedef name is one (6.7.5.3p11).  Each
   bit of the answer is one check passing. */

typedef int T;
int ext = 7;
static int ((sp)) = 5;
struct S { int (a), ((b))[2]; };

static int (twice)(int (v)) { return 2 * v; }
static int apply(int f(int), int v) { return f(v); }
static int apply_t(int (T), int v);
static int apply_t(int (*g)(T), int v) { return g(v); }
static int apply_u(int (int), int);
static int apply_u(int (*g)(int), int v) { return g(v + 1); }

int test_main(void)
{
   int (x) = 1;
   int ((y)) = 2, (*p) = &y;
   T (t) = 3;
   int (arr)[2] = {4, 6};
   struct S s = {8, {9, 10}};
   extern int (ext);
   int r = 0;

   r |= (x == 1) << 0;
   r |= (*p == 2) << 1;
   r |= (t == 3) << 2;
   r |= (arr[1] == 6 && sizeof arr == 2 * sizeof(int)) << 3;
   r |= (s.a == 8 && s.b[1] == 10) << 4;
   r |= (ext == 7) << 5;
   r |= (sp == 5) << 6;
   r |= (twice(21) == 42) << 7;
   r |= (apply(twice, 5) == 10 && apply_t(twice, 3) == 6) << 8;
   r |= (apply_u(twice, 4) == 10) << 9;
   return r;
}
