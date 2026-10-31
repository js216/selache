// SPDX-License-Identifier: GPL-3.0
// cctest_declarator_forms_more.c --- declarators and their scopes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x2c */
/* @sim_err 8 */

/* C99 6.7.5, 6.2.1p4, 6.7.7, 6.9.1p6, 6.7.5.2: `char (x[3])[4]` and a
   parameter `int (y)` are parenthesized names; an enumerator of a
   parameter list is of that list's scope, and a definition's body sees
   it; `const char typedef *p` keeps its const; a K&R parameter may give
   another's array length; and a block's array of pointers may have a
   run-time length. */

enum { FOO = 1 };
extern int takes(enum { FOO = 4 } pp);

static int with_enum(enum { BAR = 7 } b) { return b + BAR; }

const char typedef *strptr;
static const char *string = "x";
static strptr pick(void) { return string; }

static int knr(n, a)
int n;
int a[][n];
{
   return a[1][n - 1];
}

static int id(int v) { return v; }
static int (*c2)(int (y)) = id;

static int vla_ptrs(int x)
{
   int (*p[x])[x + 1];
   int row[x + 1];
   p[x - 1]       = &row;
   (*p[x - 1])[x] = 9;
   return (int)(sizeof p / sizeof p[0]) * 100 + (int)sizeof *p[0] + row[x];
}

int test_main(void)
{
   volatile int three = 3;
   char (x[3])[4];
   int m[2][3] = { { 1, 2, 3 }, { 4, 5, 6 } };
   int bad     = 0;

   bad |= (sizeof x != 12 || sizeof x[0] != 4) << 0;
   bad |= (FOO != 1 || with_enum(3) != 10) << 1;
   bad |= (*pick() != 'x') << 2;
   bad |= (knr(three, m) != 6) << 3;
   bad |= (c2(5) != 5) << 4;
   bad |= (vla_ptrs(three) != 300 + 4 * (int)sizeof(int) + 9) << 5;
   return bad;
}
