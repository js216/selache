// SPDX-License-Identifier: GPL-3.0
// cctest_volatile_aggregate.c --- cctest case volatile_aggregate
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1799b1b */
/* @exp_ticks 0x8e */
/* @sim_err 5.10 */
struct S { int a; char c[4]; short s; };
struct Q { int x; volatile int v; int y; };
static volatile struct S vs;
static volatile int varr[4];
static volatile struct S vsa[2];
static struct Q q;
static unsigned acc = 2166136261u;
static void mix(unsigned v) { acc ^= v; acc *= 16777619u; }

static int run(void)
{
   int i;
   /* member writes and reads through a volatile struct */
   vs.a = 5; vs.s = 7;
   for (i = 0; i < 4; i++) vs.c[i] = (char)(i + 1);
   mix((unsigned)vs.a); mix((unsigned)(unsigned short)vs.s);
   for (i = 0; i < 4; i++) mix((unsigned char)vs.c[i]);
   /* read-modify-write on a volatile member */
   vs.a += 3; mix((unsigned)vs.a);
   vs.a++;    mix((unsigned)vs.a);
   vs.c[1] |= 0x10; mix((unsigned char)vs.c[1]);
   /* a volatile array */
   for (i = 0; i < 4; i++) varr[i] = i * 3;
   for (i = 0; i < 4; i++) mix((unsigned)varr[i]);
   varr[2] -= 1; mix((unsigned)varr[2]);
   /* an array of volatile structs */
   for (i = 0; i < 2; i++) { vsa[i].a = i + 10; vsa[i].c[0] = (char)(i + 65); }
   for (i = 0; i < 2; i++) { mix((unsigned)vsa[i].a); mix((unsigned char)vsa[i].c[0]); }
   /* a volatile member inside a plain struct */
   q.x = 1; q.v = 2; q.y = 3;
   q.v += 5;
   mix((unsigned)q.x); mix((unsigned)q.v); mix((unsigned)q.y);
   /* copy out of a volatile struct member by member */
   { struct S t; t.a = vs.a; t.s = vs.s;
     for (i = 0; i < 4; i++) t.c[i] = vs.c[i];
     mix((unsigned)t.a); mix((unsigned)(unsigned short)t.s);
     for (i = 0; i < 4; i++) mix((unsigned char)t.c[i]); }
   /* a pointer to volatile walking the array */
   { volatile int *p = varr; for (i = 0; i < 4; i++) mix((unsigned)p[i]);
     p[0] = 42; mix((unsigned)varr[0]); }
   return (int)(acc & 0x3FFFFFFFu);
}
int test_main(void){ return run(); }
