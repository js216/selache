// SPDX-License-Identifier: MIT
// cctest_slimcc_struct.c --- test/struct.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c92 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  { struct {int a; int b;} x; x.a=1; x.b=2; ASSERT(1, x.a); }
  { struct {int a; int b;} x; x.a=1; x.b=2; ASSERT(2, x.b); }
  { struct {char a; int b; char c;} x; x.a=1; x.b=2; x.c=3; ASSERT(1, x.a); }
  { struct {char a; int b; char c;} x; x.b=1; x.b=2; x.c=3; ASSERT(2, x.b); }
  { struct {char a; int b; char c;} x; x.a=1; x.b=2; x.c=3; ASSERT(3, x.c); }



  { struct { struct { char b; } a; } x; x.a.b=6; ASSERT(6, x.a.b); }

  { struct {int a;} x; ASSERT(4, sizeof(x)); }
  { struct {int a; int b;} x; ASSERT(8, sizeof(x)); }
  { struct {int a, b;} x; ASSERT(8, sizeof(x)); }
  { struct {int a[3];} x; ASSERT(12, sizeof(x)); }
  { struct {int a;} x[4]; ASSERT(16, sizeof(x)); }
  { struct {int a[3];} x[2]; ASSERT(24, sizeof(x)); }
  { struct {char a; char b;} x; ASSERT(2, sizeof(x)); }
  { struct {char a; int b;} x; ASSERT(8, sizeof(x)); }
  { struct {int a; char b;} x; ASSERT(8, sizeof(x)); }

  { struct t {int a; int b;} x; struct t y; ASSERT(8, sizeof(y)); }
  { struct t {int a; int b;}; struct t y; ASSERT(8, sizeof(y)); }
  { struct t {char a[2];}; { struct t {char a[4];}; } struct t y; ASSERT(2, sizeof(y)); }
  { struct t {int x;}; int t=1; struct t y; y.x=2; ASSERT(3, t+y.x); }

  { struct t {char a;} x; struct t *y = &x; x.a=3; ASSERT(3, y->a); }
  { struct t {char a;} x; struct t *y = &x; y->a=3; ASSERT(3, x.a); }

  { struct {int a,b;} x,y; x.a=3; y=x; ASSERT(3, y.a); }
  { struct t {int a,b;}; struct t x; x.a=7; struct t y; struct t *z=&y; *z=x; ASSERT(7, y.a); }
  { struct t {int a,b;}; struct t x; x.a=7; struct t y, *p=&x, *q=&y; *q=*p; ASSERT(7, y.a); }
  { struct t {char a, b;} x, y; x.a=5; y=x; ASSERT(5, y.a); }

  { struct {int a,b;} x,y; x.a=3; y=x; ASSERT(3, y.a); }
  { struct t {int a,b;}; struct t x; x.a=7; struct t y; struct t *z=&y; *z=x; ASSERT(7, y.a); }
  { struct t {int a,b;}; struct t x; x.a=7; struct t y, *p=&x, *q=&y; *q=*p; ASSERT(7, y.a); }
  { struct t {char a, b;} x, y; x.a=5; y=x; ASSERT(5, y.a); }

  { struct t {int a; int b;} x; struct t y; ASSERT(8, sizeof(y)); }
  { struct t {int a; int b;}; struct t y; ASSERT(8, sizeof(y)); }

  { struct {char a; short b;} x; ASSERT(4, sizeof(x)); }

  { struct T *foo; struct T {int x;}; ASSERT(4, sizeof(struct T)); }
  { struct T { struct T *next; int x; } a; struct T b; b.x=1; a.next=&b; ASSERT(1, a.next->x); }
  { typedef struct T T; struct T { int x; }; ASSERT(4, sizeof(T)); }

  { struct {int a;} x={1}, y={2}; ASSERT(2, (x=y).a); }
  { struct {int a;} x={1}, y={2}; ASSERT(1, (1?x:y).a); }
  { struct {int a;} x={1}, y={2}; ASSERT(2, (0?x:y).a); }

  printf("OK\n");
  return 0;
}
