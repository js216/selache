// SPDX-License-Identifier: MIT
// cctest_slimcc_initializer.c --- test/initializer.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c93 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

char g3 = 3;
short g4 = 4;
int g5 = 5;
long g6 = 6;
int g9[3] = {0, 1, 2};
struct {char a; int b;} g11[2] = {{1, 2}, {3, 4}};
struct {int a[2];} g12[2] = {{{1, 2}}};
union { int a; char b[8]; } g13[2] = {0x01020304, 0x05060708};
char g17[] = "foobar";
char g18[10] = "foobar";
char *g20 = g17+0;
char *g21 = g17+3;
char (*g22)[7] = &g17-3;
char *g23[] = {g17+0, g17+3, g17-3};
int g24=3;
int *g25=&g24;
int g26[3] = {1, 2, 3};
int *g27 = g26 + 1;
char *g28 = &g11[1].a;
long g29 = (long)(long)g26;
struct { struct { int a[3]; } a; } g30 = {{{1,2,3}}};
int *g31=g30.a.a;
struct {int a[2];} g40[2] = {{1, 2}, 3, 4};
struct {int a[2];} g41[2] = {1, 2, 3, 4};
char g43[][4] = {'f', 'o', 'o', 0, 'b', 'a', 'r', 0};
char *g44 = {"foo"};
union { int a; char b[4]; } g50 = {.b[2]=0x12};

typedef char T60[];
T60 g60 = {1, 2, 3};
T60 g61 = {1, 2, 3, 4, 5, 6};

typedef struct { char a, b[]; } T65;

int test_main(void) {
  { int x[3]={1,2,3}; ASSERT(1, x[0]); }
  { int x[3]={1,2,3}; ASSERT(2, x[1]); }
  { int x[3]={1,2,3}; ASSERT(3, x[2]); }
  { int x[3]={1,2,3}; ASSERT(3, x[2]); }

  { int x[2][3]={{1,2,3},{4,5,6}}; ASSERT(2, x[0][1]); }
  { int x[2][3]={{1,2,3},{4,5,6}}; ASSERT(4, x[1][0]); }
  { int x[2][3]={{1,2,3},{4,5,6}}; ASSERT(6, x[1][2]); }


  { int x[2][3]={{1,2}}; ASSERT(2, x[0][1]); }
  { int x[2][3]={{1,2}}; ASSERT(0, x[1][0]); }
  { int x[2][3]={{1,2}}; ASSERT(0, x[1][2]); }

  { char x[4]="abc"; ASSERT('a', x[0]); }
  { char x[4]="abc"; ASSERT('c', x[2]); }
  { char x[4]="abc"; ASSERT(0, x[3]); }
  { char x[2][4]={"abc","def"}; ASSERT('a', x[0][0]); }
  { char x[2][4]={"abc","def"}; ASSERT(0, x[0][3]); }
  { char x[2][4]={"abc","def"}; ASSERT('d', x[1][0]); }
  { char x[2][4]={"abc","def"}; ASSERT('f', x[1][2]); }

  { int x[]={1,2,3,4}; ASSERT(4, x[3]); }
  { int x[]={1,2,3,4}; ASSERT(16, sizeof(x)); }
  { char x[]="foo"; ASSERT(4, sizeof(x)); }

  { typedef char T[]; T x="foo"; T y="x"; ASSERT(4, sizeof(x)); }
  { typedef char T[]; T x="foo"; T y="x"; ASSERT(2, sizeof(y)); }
  { typedef char T[]; T x="x"; T y="foo"; ASSERT(2, sizeof(x)); }
  { typedef char T[]; T x="x"; T y="foo"; ASSERT(4, sizeof(y)); }

  { struct {int a; int b; int c;} x={1,2,3}; ASSERT(1, x.a); }
  { struct {int a; int b; int c;} x={1,2,3}; ASSERT(2, x.b); }
  { struct {int a; int b; int c;} x={1,2,3}; ASSERT(3, x.c); }
  { struct {int a; int b; int c;} x={1}; ASSERT(1, x.a); }
  { struct {int a; int b; int c;} x={1}; ASSERT(0, x.b); }
  { struct {int a; int b; int c;} x={1}; ASSERT(0, x.c); }

  { struct {int a; int b;} x[2]={{1,2},{3,4}}; ASSERT(1, x[0].a); }
  { struct {int a; int b;} x[2]={{1,2},{3,4}}; ASSERT(2, x[0].b); }
  { struct {int a; int b;} x[2]={{1,2},{3,4}}; ASSERT(3, x[1].a); }
  { struct {int a; int b;} x[2]={{1,2},{3,4}}; ASSERT(4, x[1].b); }

  { struct {int a; int b;} x[2]={{1,2}}; ASSERT(0, x[1].b); }


  { typedef struct {int a,b,c,d,e,f;} T; T x={1,2,3,4,5,6}; T y; y=x; ASSERT(5, y.e); }
  { typedef struct {int a,b;} T; T x={1,2}; T y, z; z=y=x; ASSERT(2, z.b); }

  { typedef struct {int a,b;} T; T x={1,2}; T y=x; ASSERT(1, y.a); }

  { union { int a; char b[4]; } x={0x01020304}; ASSERT(4, x.b[0]); }
  { union { int a; char b[4]; } x={0x01020304}; ASSERT(3, x.b[1]); }

  { union { struct { char a,b,c,d; } e; int f; } x={{4,3,2,1}}; ASSERT(0x01020304, x.f); }

  ASSERT(3, g3);
  ASSERT(4, g4);
  ASSERT(5, g5);
  ASSERT(6, g6);

  ASSERT(0, g9[0]);
  ASSERT(1, g9[1]);
  ASSERT(2, g9[2]);

  ASSERT(1, g11[0].a);
  ASSERT(2, g11[0].b);
  ASSERT(3, g11[1].a);
  ASSERT(4, g11[1].b);

  ASSERT(1, g12[0].a[0]);
  ASSERT(2, g12[0].a[1]);
  ASSERT(0, g12[1].a[0]);
  ASSERT(0, g12[1].a[1]);

  ASSERT(4, g13[0].b[0]);
  ASSERT(3, g13[0].b[1]);
  ASSERT(8, g13[1].b[0]);
  ASSERT(7, g13[1].b[1]);

  ASSERT(7, sizeof(g17));
  ASSERT(10, sizeof(g18));

  ASSERT(0, memcmp(g17, "foobar", 7));
  ASSERT(0, memcmp(g18, "foobar\0\0\0", 10));

  ASSERT(0, strcmp(g20, "foobar"));
  ASSERT(0, strcmp(g21, "bar"));
  ASSERT(0, strcmp(*(g22+3), "foobar"));

  ASSERT(0, strcmp(g23[0], "foobar"));
  ASSERT(0, strcmp(g23[1], "bar"));
  ASSERT(0, strcmp(g23[2]+3, "foobar"));

  ASSERT(3, g24);
  ASSERT(3, *g25);
  ASSERT(2, *g27);
  ASSERT(3, *g28);
  ASSERT(1, *(int *)g29);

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

  { int x[2][3]={0,1,2,3,4,5}; ASSERT(0, x[0][0]); }
  { int x[2][3]={0,1,2,3,4,5}; ASSERT(3, x[1][0]); }

  { struct {int a; int b;} x[2]={0,1,2,3}; ASSERT(0, x[0].a); }
  { struct {int a; int b;} x[2]={0,1,2,3}; ASSERT(2, x[1].a); }

  ASSERT(0, strcmp(g43[0], "foo"));
  ASSERT(0, strcmp(g43[1], "bar"));
  ASSERT(0, strcmp(g44, "foo"));

  { int a[]={1,2,3,}; ASSERT(3, a[2]); }
  { struct {int a,b,c;} x={1,2,3,}; ASSERT(1, x.a); }
  { union {int a; char b;} x={1,}; ASSERT(1, x.a); }
  { enum {x,y,z,}; ASSERT(2, z); }

  ASSERT(3, sizeof(g60));
  ASSERT(6, sizeof(g61));


  { int x[3]={1, 2, 3, [0]=4, 5}; ASSERT(4, x[0]); }
  { int x[3]={1, 2, 3, [0]=4, 5}; ASSERT(5, x[1]); }
  { int x[3]={1, 2, 3, [0]=4, 5}; ASSERT(3, x[2]); }

  { int x[2][3]={1,2,3,4,5,6,[0][1]=7,8,[0]=9,[0]=10,11,[1][0]=12}; ASSERT(10, x[0][0]); }
  { int x[2][3]={1,2,3,4,5,6,[0][1]=7,8,[0]=9,[0]=10,11,[1][0]=12}; ASSERT(11, x[0][1]); }
  { int x[2][3]={1,2,3,4,5,6,[0][1]=7,8,[0]=9,[0]=10,11,[1][0]=12}; ASSERT(8, x[0][2]); }
  { int x[2][3]={1,2,3,4,5,6,[0][1]=7,8,[0]=9,[0]=10,11,[1][0]=12}; ASSERT(12, x[1][0]); }
  { int x[2][3]={1,2,3,4,5,6,[0][1]=7,8,[0]=9,[0]=10,11,[1][0]=12}; ASSERT(5, x[1][1]); }
  { int x[2][3]={1,2,3,4,5,6,[0][1]=7,8,[0]=9,[0]=10,11,[1][0]=12}; ASSERT(6, x[1][2]); }

  { int x[2][3]={1,2,3,4,5,6,[0]={7,8},9,10}; ASSERT(7, x[0][0]); }
  { int x[2][3]={1,2,3,4,5,6,[0]={7,8},9,10}; ASSERT(8, x[0][1]); }
  { int x[2][3]={1,2,3,4,5,6,[0]={7,8},9,10}; ASSERT(0, x[0][2]); }
  { int x[2][3]={1,2,3,4,5,6,[0]={7,8},9,10}; ASSERT(9, x[1][0]); }
  { int x[2][3]={1,2,3,4,5,6,[0]={7,8},9,10}; ASSERT(10, x[1][1]); }
  { int x[2][3]={1,2,3,4,5,6,[0]={7,8},9,10}; ASSERT(6, x[1][2]); }

  ASSERT(7, ((int[10]){ [3]=7 })[3]);
  ASSERT(0, ((int[10]){ [3]=7 })[4]);

  { char x[]={[10-3]=1,2,3}; ASSERT(10, sizeof(x)); }
  { char x[][2]={[8][1]=1,2}; ASSERT(20, sizeof(x)); }

  { struct { int a,b; } x={1,2,.b=3,.a=4}; ASSERT(4, x.a); }
  { struct { int a,b; } x={1,2,.b=3,.a=4}; ASSERT(3, x.b); }

  { struct { struct { int a,b; } c; } x={.c=1,2}; ASSERT(1, x.c.a); }
  { struct { struct { int a,b; } c; } x={.c=1,2}; ASSERT(2, x.c.b); }

  { struct { struct { int a,b; } c; } x={.c.b=1}; ASSERT(0, x.c.a); }
  { struct { struct { int a,b; } c; } x={.c.b=1}; ASSERT(1, x.c.b); }

  { struct { int a[2]; } x={.a=1,2}; ASSERT(1, x.a[0]); }
  { struct { int a[2]; } x={.a=1,2}; ASSERT(2, x.a[1]); }

  { struct { int a[2]; } x={.a[1]=1}; ASSERT(0, x.a[0]); }
  { struct { int a[2]; } x={.a[1]=1}; ASSERT(1, x.a[1]); }

  { struct { int a,b; } x[]={[1].b=1,2,[0]=3,4,}; ASSERT(3, x[0].a); }
  { struct { int a,b; } x[]={[1].b=1,2,[0]=3,4,}; ASSERT(4, x[0].b); }
  { struct { int a,b; } x[]={[1].b=1,2,[0]=3,4,}; ASSERT(0, x[1].a); }
  { struct { int a,b; } x[]={[1].b=1,2,[0]=3,4,}; ASSERT(1, x[1].b); }
  { struct { int a,b; } x[]={[1].b=1,2,[0]=3,4,}; ASSERT(2, x[2].a); }
  { struct { int a,b; } x[]={[1].b=1,2,[0]=3,4,}; ASSERT(0, x[2].b); }

  { typedef struct { int a,b; } T; T x={1,2}; T y[]={x}; ASSERT(1, y[0].a); }
  { typedef struct { int a,b; } T; T x={1,2}; T y[]={x}; ASSERT(2, y[0].b); }
#if NOT_CLANG
  { typedef struct { int a,b; } T; T x={1,2}; T y[]={x, [0].b=3}; ASSERT(0, y[0].a); }
#endif
  { typedef struct { int a,b; } T; T x={1,2}; T y[]={x, [0].b=3}; ASSERT(3, y[0].b); }

  ASSERT(5, ((struct { int a,b,c; }){ .c=5 }).c);
  ASSERT(0, ((struct { int a,b,c; }){ .c=5 }).a);

  { union { unsigned short a; char b[2]; } x={.b[0]=0xff}; ASSERT(0x00ff, x.a); }
  { union { unsigned short a; char b[2]; } x={.b[1]=0xff}; ASSERT(0xff00, x.a); }

  ASSERT(0x00120000, g50.a);



  printf("OK\n");
  return 0;
}
