// SPDX-License-Identifier: MIT
// cctest_chibicc_arith.c --- test/arith.c
// Copyright (c) 2019 Rui Ueyama (cases/chibicc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (chibicc 90d1f7f)

/* @expect 0x0 */
/* @exp_ticks 0xa22218 */
/* @sim_err 1700090 */
/* @expect_out */
/* @sources chibicc_common.c */

#include "test.h"

int test_main(void) {
  ASSERT(0, 0);
  ASSERT(42, 42);
  ASSERT(21, 5+20-4);
  ASSERT(41,  12 + 34 - 5 );
  ASSERT(47, 5+6*7);
  ASSERT(15, 5*(9-6));
  ASSERT(4, (3+5)/2);
  ASSERT(10, -10+20);
  ASSERT(10, - -10);
  ASSERT(10, - - +10);

  ASSERT(0, 0==1);
  ASSERT(1, 42==42);
  ASSERT(1, 0!=1);
  ASSERT(0, 42!=42);

  ASSERT(1, 0<1);
  ASSERT(0, 1<1);
  ASSERT(0, 2<1);
  ASSERT(1, 0<=1);
  ASSERT(1, 1<=1);
  ASSERT(0, 2<=1);

  ASSERT(1, 1>0);
  ASSERT(0, 1>1);
  ASSERT(0, 1>2);
  ASSERT(1, 1>=0);
  ASSERT(1, 1>=1);
  ASSERT(0, 1>=2);

  { int i=2; i+=5; ASSERT(7, i); }
  { int i=2; ASSERT(7, i+=5); }
  { int i=5; i-=2; ASSERT(3, i); }
  { int i=5; ASSERT(3, i-=2); }
  { int i=3; i*=2; ASSERT(6, i); }
  { int i=3; ASSERT(6, i*=2); }
  { int i=6; i/=2; ASSERT(3, i); }
  { int i=6; ASSERT(3, i/=2); }

  { int i=2; ASSERT(3, ++i); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; ASSERT(2, ++*p); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; ASSERT(0, --*p); }

  { int i=2; ASSERT(2, i++); }
  { int i=2; ASSERT(2, i--); }
  { int i=2; i++; ASSERT(3, i); }
  { int i=2; i--; ASSERT(1, i); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; ASSERT(1, *p++); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; ASSERT(1, *p--); }

  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; (*p++)--; ASSERT(0, a[0]); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; (*(p--))--; ASSERT(0, a[1]); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; (*p)--; ASSERT(2, a[2]); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; (*p)--; p++; ASSERT(2, *p); }

  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; (*p++)--; ASSERT(0, a[0]); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; (*p++)--; ASSERT(0, a[1]); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; (*p++)--; ASSERT(2, a[2]); }
  { int a[3]; a[0]=0; a[1]=1; a[2]=2; int *p=a+1; (*p++)--; ASSERT(2, *p); }

  ASSERT(0, !1);
  ASSERT(0, !2);
  ASSERT(1, !0);
  ASSERT(1, !(char)0);
  ASSERT(0, !(long)3);
  ASSERT(4, sizeof(!(char)0));
  ASSERT(4, sizeof(!(long)0));

  ASSERT(-1, ~0);
  ASSERT(0, ~-1);

  ASSERT(5, 17%6);
  ASSERT(5, ((long)17)%6);
  { int i=10; i%=4; ASSERT(2, i); }
  { long i=10; i%=4; ASSERT(2, i); }

  ASSERT(0, 0&1);
  ASSERT(1, 3&1);
  ASSERT(3, 7&3);
  ASSERT(10, -1&10);

  ASSERT(1, 0|1);

  ASSERT(0, 0^0);

  { int i=6; i&=3; ASSERT(2, i); }
  { int i=6; i|=3; ASSERT(7, i); }
  { int i=15; i^=5; ASSERT(10, i); }

  ASSERT(1, 1<<0);
  ASSERT(8, 1<<3);
  ASSERT(10, 5<<1);
  ASSERT(2, 5>>1);
  ASSERT(-1, -1>>1);
  { int i=1; i<<=0; ASSERT(1, i); }
  { int i=1; i<<=3; ASSERT(8, i); }
  { int i=5; i<<=1; ASSERT(10, i); }
  { int i=5; i>>=1; ASSERT(2, i); }
  ASSERT(-1, -1);
  { int i=-1; ASSERT(-1, i); }
  { int i=-1; i>>=1; ASSERT(-1, i); }

  ASSERT(2, 0?1:2);
  ASSERT(1, 1?1:2);
  ASSERT(-1, 0?-2:-1);
  ASSERT(-2, 1?-2:-1);
  ASSERT(4, sizeof(0?1:2));
  ASSERT(-1, 0?(long)-2:-1);
  ASSERT(-1, 0?-2:(long)-1);
  ASSERT(-2, 1?(long)-2:-1);
  ASSERT(-2, 1?-2:(long)-1);

  { int x; int *p=&x; ASSERT(20, p+20-p); }
  { int x; int *p=&x; ASSERT(1, p+20-p>0); }
  { int x; int *p=&x; ASSERT(-20, p-20-p); }
  { int x; int *p=&x; ASSERT(1, p-20-p<0); }

  ASSERT(3, (long double)3);
  ASSERT(5, (long double)3+2);
  ASSERT(6, (long double)3*2);
  ASSERT(5, (long double)3+2.0);

  printf("OK\n");
  return 0;
}
