// SPDX-License-Identifier: GPL-3.0
// cctest_local_aggregate_init.c --- cctest case local_aggregate_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x38840f00 */
/* @exp_ticks 0x98 */
/* @sim_err 6.46 */
static unsigned acc = 2166136261u;
static void mix(unsigned v) { acc ^= v; acc *= 16777619u; }
static volatile int sv = 3;
static int calls;
static int f(int x) { calls++; return x * 2; }

struct In  { char c[3]; short s; };
struct Out { int x; struct In in; char tail[5]; };
struct Pair { int a, b; };

static int run(void)
{
   int i, j;
   /* nested aggregate with a string inside, partially initialized */
   { struct Out o = { .x = 1, .in = { .c = "ab", .s = 7 } };
     mix((unsigned)o.x); for (i=0;i<3;i++) mix((unsigned char)o.in.c[i]);
     mix((unsigned)o.in.s); for (i=0;i<5;i++) mix((unsigned char)o.tail[i]); }
   /* an array of structs, some members left out */
   { struct Pair p[3] = { { 1, 2 }, { .b = 4 } };
     for (i=0;i<3;i++) { mix((unsigned)p[i].a); mix((unsigned)p[i].b); } }
   /* a designated array-of-struct element */
   { struct Pair p[3] = { [2] = { 9, 8 }, [0].b = 5 };
     for (i=0;i<3;i++) { mix((unsigned)p[i].a); mix((unsigned)p[i].b); } }
   /* run-time values in an aggregate initializer, evaluated in order */
   { calls = 0; { struct Pair p = { f(1), f(2) }; mix((unsigned)p.a); mix((unsigned)p.b); }
     mix((unsigned)calls); }
   { calls = 0; { int a[4] = { f(1), sv, f(3) }; for (i=0;i<4;i++) mix((unsigned)a[i]); }
     mix((unsigned)calls); }
   /* re-initialized on every iteration of a loop */
   { int t = 0;
     for (i = 0; i < 3; i++) { struct Pair p = { i, 0 }; p.b = 5; t += p.a + p.b; }
     mix((unsigned)t); }
   { int t = 0;
     for (i = 0; i < 3; i++) { char b[4] = "ab"; b[0] = (char)('a' + i); t += b[0] + b[1] + b[2]; }
     mix((unsigned)t); }
   /* a nested array of arrays, partly given */
   { int m[3][2] = { { 1 }, { 3, 4 } };
     for (i=0;i<3;i++) for (j=0;j<2;j++) mix((unsigned)m[i][j]); }
   /* struct assignment and pass-by-value round trip */
   { struct Out a = { .x = 5, .in = { .c = "yz", .s = 1 }, .tail = "qq" }, b;
     b = a; mix((unsigned)b.x); mix((unsigned char)b.in.c[1]); mix((unsigned char)b.tail[1]); }
   return (int)(acc & 0x3FFFFFFFu);
}
int test_main(void){ return run(); }
