// SPDX-License-Identifier: GPL-3.0
// cctest_c99_semantics.c --- cctest case c99_semantics
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x160922db */
/* @exp_ticks 0x5e */
/* @sim_err 6.17 */
#include <string.h>
static unsigned acc = 2166136261u;
static void mix(unsigned v) { acc ^= v; acc *= 16777619u; }
struct P { int a, b; };
struct AN { int x; union { int u; struct { short lo, hi; } s; }; int y; };
static int takes(struct P p) { return p.a * 10 + p.b; }
static int sum(const int *p, int n) { int i, s = 0; for (i = 0; i < n; i++) s += p[i]; return s; }

static int run(void)
{
   int i;
   /* --- for-loop declaration must shadow, not clobber --- */
   { int i = 100;
     for (int i = 0; i < 3; i++) mix((unsigned)i);
     mix((unsigned)i); }                              /* still 100 */
   /* --- a block-scope declaration shadows and is restored --- */
   { int v = 1; { int v = 2; mix((unsigned)v); } mix((unsigned)v); }
   /* --- mixed declarations keep their order --- */
   { int a = 1; a++; int b = a + 1; a += b; mix((unsigned)a); mix((unsigned)b); }
   /* --- compound literals --- */
   mix((unsigned)takes((struct P){ 3, 4 }));
   mix((unsigned)sum((int[]){ 1, 2, 3, 4 }, 4));
   { struct P *p = &(struct P){ 7, 8 }; p->a = 9; mix((unsigned)(p->a * 10 + p->b)); }
   { int *q = (int[]){ 5, 6 }; q[1] = 7; mix((unsigned)(q[0] + q[1])); }
   /* a compound literal inside a loop is a fresh object each time */
   { int t = 0; for (i = 0; i < 3; i++) { int *r = (int[]){ i, i + 1 }; t += r[0] + r[1]; }
     mix((unsigned)t); }
   /* designated inside a compound literal */
   mix((unsigned)takes((struct P){ .b = 5, .a = 6 }));
   /* --- anonymous struct / union members --- */
   { struct AN n; memset(&n, 0, sizeof n);
     n.x = 1; n.u = 0x00020003; n.y = 4;
     mix((unsigned)n.x); mix((unsigned)n.y);
     mix((unsigned)(unsigned short)n.s.lo); mix((unsigned)(unsigned short)n.s.hi);
     n.s.lo = 9; mix((unsigned)(n.u & 0xFFFF)); }
   { struct AN n = { .x = 5, .u = 6, .y = 7 };
     mix((unsigned)n.x); mix((unsigned)n.u); mix((unsigned)n.y); }
   /* --- __func__ is the function's name --- */
   mix((unsigned)(unsigned char)__func__[0]);
   mix((unsigned)strlen(__func__));
   return (int)(acc & 0x3FFFFFFFu);
}
int test_main(void){ return run(); }
