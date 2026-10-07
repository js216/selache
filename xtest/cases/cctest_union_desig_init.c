// SPDX-License-Identifier: GPL-3.0
// cctest_union_desig_init.c --- cctest case union_desig_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf40 */
/* @exp_ticks 0x8a */
/* @sim_err 5.29 */
struct P { int a, b; };
union U1 { int i; char c[4]; };
union U2 { int i; int a[3]; };
union U3 { int i; struct P p; };
union U4 { char c[6]; int i; };
int test_main(void)
{
   int i, s = 0;
   /* a designated union member that is an array, by list and by string */
   { union U1 u = { .c = { 97, 98 } }; for (i=0;i<4;i++) s += (unsigned char)u.c[i]*(i+1); }
   { union U1 u = { .c = "ab" };       for (i=0;i<4;i++) s += (unsigned char)u.c[i]*(i+3); }
   { union U1 u = { .c = {"ab"} };     for (i=0;i<4;i++) s += (unsigned char)u.c[i]*(i+5); }
   { union U2 u = { .a = {1,2,3} };    for (i=0;i<3;i++) s += u.a[i]*(i+1); }
   /* a designated union member that is a struct, and a scalar one */
   { union U3 u = { .p = {5,6} };      s += u.p.a*2 + u.p.b*3; }
   { union U1 u = { .i = 7 };          s += u.i; }
   /* the first member by position, string and list */
   { union U4 u = { "abc" };           for (i=0;i<6;i++) s += (unsigned char)u.c[i]; }
   { union U4 u = { .c = "de" };       for (i=0;i<6;i++) s += (unsigned char)u.c[i]*2; }
   /* a string into a struct member and a braced one into a plain array */
   { struct { int x; char c[5]; } t = { .c = "hey", .x = 4 };
     s += t.x; for (i=0;i<5;i++) s += (unsigned char)t.c[i]; }
   { char q[4] = {"ab"}; for (i=0;i<4;i++) s += (unsigned char)q[i]; }
   { char r[4] = "ab";   for (i=0;i<4;i++) s += (unsigned char)r[i]*3; }
   return s & 0x3FFFFFFF;
}
