// SPDX-License-Identifier: GPL-3.0
// cctest_desig_init.c --- cctest case desig_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3861e45 */
/* @exp_ticks 0x8c */
/* @sim_err 6.18 */
/* C99 6.7.8: a designator sets where initialization continues from, an
 * unmentioned member is zeroed, and a later initializer for the same
 * object overrides an earlier one. */
static unsigned acc = 2166136261u;
static void mix(unsigned v) { acc ^= v; acc *= 16777619u; }
struct P { int a, b, c, d; };
struct N { int x; struct P p; int y; };
union U { int i; char c[4]; struct P p; };

static int run(void)
{
   int i;
   {  int a[6] = { [1] = 1, 2, 3 };              /* continues from [1] */
      for (i = 0; i < 6; i++) mix((unsigned)a[i]); }
   {  int a[6] = { 9, [4] = 4, 5 };              /* jumps forward */
      for (i = 0; i < 6; i++) mix((unsigned)a[i]); }
   {  int a[4] = { [2] = 1, [0] = 7 };           /* backwards, then stops */
      for (i = 0; i < 4; i++) mix((unsigned)a[i]); }
   {  int a[3] = { [0] = 1, [0] = 2 };           /* later wins */
      for (i = 0; i < 3; i++) mix((unsigned)a[i]); }
   {  struct P s = { .b = 2, 3 };                /* continues at c */
      mix((unsigned)s.a); mix((unsigned)s.b); mix((unsigned)s.c); mix((unsigned)s.d); }
   {  struct P s = { .d = 4, .a = 1 };
      mix((unsigned)s.a); mix((unsigned)s.b); mix((unsigned)s.c); mix((unsigned)s.d); }
   {  struct P s = { .a = 1, .a = 5 };           /* later wins */
      mix((unsigned)s.a); mix((unsigned)s.b); }
   {  struct N n = { .p.b = 2, .y = 9 };         /* nested designator */
      mix((unsigned)n.x); mix((unsigned)n.p.a); mix((unsigned)n.p.b);
      mix((unsigned)n.p.c); mix((unsigned)n.y); }
   {  struct N n = { 1, { 2, 3 }, 4 };           /* braced nesting */
      mix((unsigned)n.x); mix((unsigned)n.p.a); mix((unsigned)n.p.b);
      mix((unsigned)n.p.c); mix((unsigned)n.y); }
   {  union U u = { .c = { 'a', 'b' } };
      for (i = 0; i < 4; i++) mix((unsigned char)u.c[i]); }
   {  union U u = { .p = { 1, 2, 3, 4 } };
      mix((unsigned)u.p.a); mix((unsigned)u.p.d); }
   {  int a[2][3] = { { 1 }, [1] = { 4, 5 } };
      for (i = 0; i < 6; i++) mix((unsigned)a[i / 3][i % 3]); }
   {  char s[6] = "ab";                           /* the rest is zeroed */
      for (i = 0; i < 6; i++) mix((unsigned char)s[i]); }
   {  struct P s = { 0 };                         /* all zero */
      mix((unsigned)(s.a | s.b | s.c | s.d)); }
   {  /* a compound literal, and its members */
      struct P s = (struct P){ .c = 3 };
      mix((unsigned)s.a); mix((unsigned)s.c);
      mix((unsigned)((struct P){ 1, 2, 3, 4 }).d);
      { int *q = (int[]){ 7, 8, 9 }; mix((unsigned)q[0]); mix((unsigned)q[2]); } }
   return (int)(acc & 0x3FFFFFFFu);
}
int test_main(void){ return run(); }
