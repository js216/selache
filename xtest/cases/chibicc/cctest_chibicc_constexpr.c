// SPDX-License-Identifier: MIT
// cctest_chibicc_constexpr.c --- test/constexpr.c
// Copyright (c) 2019 Rui Ueyama (cases/chibicc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (chibicc 90d1f7f)

/* @expect 0x0 */
/* @exp_ticks 0x46f116 */
/* @sim_err 371940 */
/* @expect_out */
/* @sources chibicc_common.c */

#include "test.h"

float g40 = 1.5;

int test_main(void) {
  { enum { ten=1+2+3+4 }; ASSERT(10, ten); }
  { int x[1+1]; ASSERT(8, sizeof(x)); }
  { char x[8-2]; ASSERT(6, sizeof(x)); }
  { char x[2*3]; ASSERT(6, sizeof(x)); }
  { char x[12/4]; ASSERT(3, sizeof(x)); }
  { char x[12%10]; ASSERT(2, sizeof(x)); }
  { char x[1<<2]; ASSERT(4, sizeof(x)); }
  { char x[4>>1]; ASSERT(2, sizeof(x)); }
  { char x[(1==1)+1]; ASSERT(2, sizeof(x)); }
  { char x[(1!=1)+1]; ASSERT(1, sizeof(x)); }
  { char x[(1<1)+1]; ASSERT(1, sizeof(x)); }
  { char x[(1<=1)+1]; ASSERT(2, sizeof(x)); }
  { char x[1?2:3]; ASSERT(2, sizeof(x)); }
  { char x[0?2:3]; ASSERT(3, sizeof(x)); }
  { char x[(1,3)]; ASSERT(3, sizeof(x)); }
  { char x[!0+1]; ASSERT(2, sizeof(x)); }
  { char x[!1+1]; ASSERT(1, sizeof(x)); }
  { char x[~-3]; ASSERT(2, sizeof(x)); }
  { char x[(5||6)+1]; ASSERT(2, sizeof(x)); }
  { char x[(0||0)+1]; ASSERT(1, sizeof(x)); }
  { char x[(1&&1)+1]; ASSERT(2, sizeof(x)); }
  { char x[(1&&0)+1]; ASSERT(1, sizeof(x)); }
  { char x[(int)3]; ASSERT(3, sizeof(x)); }
  { char x[(char)0xffffff0f]; ASSERT(15, sizeof(x)); }
  { char x[(short)0xffff010f]; ASSERT(0x10f, sizeof(x)); }
  { char x[(int)0xfffffffffff+5]; ASSERT(4, sizeof(x)); }

  { char x[(-1>>31)+5]; ASSERT(4, sizeof(x)); }
  { char x[(unsigned char)0xffffffff]; ASSERT(255, sizeof(x)); }
  { char x[(unsigned short)0xffff800f]; ASSERT(0x800f, sizeof(x)); }
  { char x[(unsigned int)0xfffffffffff>>31]; ASSERT(1, sizeof(x)); }
  { char x[(unsigned)1<-1]; ASSERT(1, sizeof(x)); }
  { char x[(unsigned)1<=-1]; ASSERT(1, sizeof(x)); }

  ASSERT(1, g40==1.5);

  printf("OK\n");
  return 0;
}
