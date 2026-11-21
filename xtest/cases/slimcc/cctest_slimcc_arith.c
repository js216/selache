// SPDX-License-Identifier: MIT
// cctest_slimcc_arith.c --- test/arith.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c9a */
/* @sim_err 2225 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  EASSERT(0, 0);
  EASSERT(42, 42);
  EASSERT(21, 5+20-4);
  EASSERT(41,  12 + 34 - 5 );
  EASSERT(47, 5+6*7);
  EASSERT(15, 5*(9-6));
  EASSERT(4, (3+5)/2);
  EASSERT(10, -10+20);
  EASSERT(10, - -10);
  EASSERT(10, - - +10);

  EASSERT(0, 0==1);
  EASSERT(1, 42==42);
  EASSERT(1, 0!=1);
  EASSERT(0, 42!=42);

  EASSERT(1, 0<1);
  EASSERT(0, 1<1);
  EASSERT(0, 2<1);
  EASSERT(1, 0<=1);
  EASSERT(1, 1<=1);
  EASSERT(0, 2<=1);

  EASSERT(1, 1>0);
  EASSERT(0, 1>1);
  EASSERT(0, 1>2);
  EASSERT(1, 1>=0);
  EASSERT(1, 1>=1);
  EASSERT(0, 1>=2);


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

  EASSERT(0, !1);
  EASSERT(0, !2);
  EASSERT(1, !0);
  EASSERT(1, !(char)0);
  EASSERT(0, !(long)3);
  EASSERT(4, sizeof(!(char)0));
  EASSERT(4, sizeof(!(long)0));

  EASSERT(-1, ~0);
  EASSERT(0, ~-1);

  EASSERT(5, 17%6);
  EASSERT(5, ((long)17)%6);
  { int i=10; i%=4; ASSERT(2, i); }
  { long i=10; i%=4; ASSERT(2, i); }

  EASSERT(0, 0&1);
  EASSERT(1, 3&1);
  EASSERT(3, 7&3);
  EASSERT(10, -1&10);

  EASSERT(1, 0|1);

  EASSERT(0, 0^0);

  { int i=6; i&=3; ASSERT(2, i); }
  { int i=6; i|=3; ASSERT(7, i); }
  { int i=15; i^=5; ASSERT(10, i); }

  EASSERT(1, 1<<0);
  EASSERT(8, 1<<3);
  EASSERT(10, 5<<1);
  EASSERT(2, 5>>1);
  EASSERT(-1, -1>>1);
  { int i=1; i<<=0; ASSERT(1, i); }
  { int i=1; i<<=3; ASSERT(8, i); }
  { int i=5; i<<=1; ASSERT(10, i); }
  { int i=5; i>>=1; ASSERT(2, i); }
  EASSERT(-1, -1);
  { int i=-1; ASSERT(-1, i); }
  { int i=-1; i>>=1; ASSERT(-1, i); }

  EASSERT(2, 0?1:2);
  EASSERT(1, 1?1:2);
  EASSERT(-1, 0?-2:-1);
  EASSERT(-2, 1?-2:-1);
  EASSERT(4, sizeof(0?1:2));
  EASSERT(-1, 0?(long)-2:-1);
  EASSERT(-1, 0?-2:(long)-1);
  EASSERT(-2, 1?(long)-2:-1);
  EASSERT(-2, 1?-2:(long)-1);


  { int x; int *p=&x; ASSERT(20, p+20-p); }
  { int x; int *p=&x; ASSERT(1, p+20-p>0); }
  { int x; int *p=&x; ASSERT(-20, p-20-p); }
  { int x; int *p=&x; ASSERT(1, p-20-p<0); }




  printf("OK\n");
  return 0;
}
