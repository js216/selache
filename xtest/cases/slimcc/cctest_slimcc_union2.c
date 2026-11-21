// SPDX-License-Identifier: MIT
// cctest_slimcc_union2.c --- test/union2.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c98 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"
#include <stdint.h>

union {char a; int b;} g11[2] = {{1}, {3}};
union {int a[2];} g12[2] = {{{1, 2}}};
int *g28 = (int*)&g11[1].a;
union { struct { int a[3]; } a; } g30 = {{{1,2,3}}};
int *g31=g30.a.a;
union {int a[2];} g40[2] = {{1, 2}, 3, 4};
union {int a[2];} g41[2] = {1, 2, 3, 4};

int test_main(void) {
  { union {int i;} u = {.i=1,}; ASSERT(1, u.i); }

  { union { int i,j; } u[] = {1,2,3,4}; ASSERT(1, u[0].i); }
  { union { int i,j; } u[] = {1,2,3,4}; ASSERT(1, u[0].j); }
  { union { int i,j; } u[] = {1,2,3,4}; ASSERT(2, u[1].i); }
  { union { int i,j; } u[] = {1,2,3,4}; ASSERT(2, u[1].j); }



  { union { struct {int i; int j;} t; int k;} s = {.t.i=1, .k=2,}; ASSERT(2, s.t.i); }
  { union { struct {int i; int j;} t; int k;} s = {.t.i=1, .k=2,}; ASSERT(0, s.t.j); }
  { union { struct {int i; int j;} t; int k;} s = {.t.i=1, .k=2,}; ASSERT(2, s.k); }

  { union { struct {int a, b;} c;} s = {.c.a = 1,.c.b = 2,}; ASSERT(1, s.c.a); }
  { union { struct {int a, b;} c;} s = {.c.a = 1,.c.b = 2,}; ASSERT(2, s.c.b); }






  { union {int a; int b; int c;} x={1}; ASSERT(1, x.a); }
  { union {int a; int b; int c;} x={1}; ASSERT(1, x.b); }
  { union {int a; int b; int c;} x={1}; ASSERT(1, x.c); }


  { union {int a; int b;} x[2]={{1},{2}}; ASSERT(2, x[1].b); }




  ASSERT(1, g11[0].a);
  ASSERT(1, g11[0].b);
  ASSERT(3, g11[1].a);
  ASSERT(3, g11[1].b);

  ASSERT(1, g12[0].a[0]);
  ASSERT(2, g12[0].a[1]);
  ASSERT(0, g12[1].a[0]);
  ASSERT(0, g12[1].a[1]);

  ASSERT(3, *g28);

  ASSERT(1, g31[0]);
  ASSERT(2, g31[1]);
  ASSERT(3, g31[2]);

  ASSERT(1, g40[0].a[0]);
  ASSERT(2, g40[0].a[1]);
  ASSERT(3, g40[1].a[0]);
  ASSERT(4, g40[1].a[1]);

  ASSERT(1, g41[0].a[0]);
  ASSERT(2, g41[0].a[1]);
  ASSERT(3, g41[1].a[0]);
  ASSERT(4, g41[1].a[1]);


  { union {int a; char b;} x={1,}; ASSERT(1, x.a); }
  { union { int a,b; } x={1,.a=4}; ASSERT(4, x.a); }

  { union { struct { int a,b; } c; } x={.c=1,2}; ASSERT(1, x.c.a); }
  { union { struct { int a,b; } c; } x={.c=1,2}; ASSERT(2, x.c.b); }

  { union { struct { int a,b; } c; } x={.c.b=1}; ASSERT(0, x.c.a); }
  { union { struct { int a,b; } c; } x={.c.b=1}; ASSERT(1, x.c.b); }

  { union { int a[2]; } x={.a=1,2}; ASSERT(1, x.a[0]); }
  { union { int a[2]; } x={.a=1,2}; ASSERT(2, x.a[1]); }

  { union { int a[2]; } x={.a[1]=1}; ASSERT(0, x.a[0]); }
  { union { int a[2]; } x={.a[1]=1}; ASSERT(1, x.a[1]); }

  { union { int a,b; } x[]={[1].b=1,2,[0]=3,}; ASSERT(3, x[0].a); }
  { union { int a,b; } x[]={[1].b=1,2,[0]=3,}; ASSERT(3, x[0].b); }
  { union { int a,b; } x[]={[1].b=1,2,[0]=3,}; ASSERT(1, x[1].a); }
  { union { int a,b; } x[]={[1].b=1,2,[0]=3,}; ASSERT(1, x[1].b); }
  { union { int a,b; } x[]={[1].b=1,2,[0]=3,}; ASSERT(2, x[2].a); }
  { union { int a,b; } x[]={[1].b=1,2,[0]=3,}; ASSERT(2, x[2].b); }


  { typedef union { int a,b; } T; T x={1}; T y[]={x, [2].b=3}; ASSERT(1, y[0].a); }
  { typedef union { int a,b; } T; T x={1}; T y[]={x, [2].b=3}; ASSERT(3, y[2].b); }

  ASSERT(5, ((union { int a,b,c; }){ .c=5 }).c);
  ASSERT(5, ((union { int a,b,c; }){ .c=5 }).a);





  {
    struct S {
        union {
            struct { int i, j; } s1;
            struct { int i, j; } s2;
        } u;
    };
    { struct S s = { .u.s1.j = 3, .u.s1.i = 7 }; ASSERT(7373, s.u.s1.i * 1000 + s.u.s1.j * 100 + s.u.s2.i * 10 + s.u.s2.j); }
    { struct S s = { .u.s2.j = 3, .u.s2.i = 7 }; ASSERT(7373, s.u.s1.i * 1000 + s.u.s1.j * 100 + s.u.s2.i * 10 + s.u.s2.j); }
    { struct S s = { .u.s1.j = 3, .u.s2.i = 7 }; ASSERT(7070, s.u.s1.i * 1000 + s.u.s1.j * 100 + s.u.s2.i * 10 + s.u.s2.j); }
    { struct S s = { .u.s1.i = 7, .u.s2.j = 3 }; ASSERT( 303, s.u.s1.i * 1000 + s.u.s1.j * 100 + s.u.s2.i * 10 + s.u.s2.j); }
    { struct S s = { .u.s2.j = 3, .u.s1.i = 7 }; ASSERT(7070, s.u.s1.i * 1000 + s.u.s1.j * 100 + s.u.s2.i * 10 + s.u.s2.j); }
    { struct S s = { .u.s2.i = 7, .u.s1.j = 3 }; ASSERT( 303, s.u.s1.i * 1000 + s.u.s1.j * 100 + s.u.s2.i * 10 + s.u.s2.j); }
  }

  printf("OK\n");
  return 0;
}
