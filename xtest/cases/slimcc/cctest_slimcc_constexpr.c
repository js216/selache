// SPDX-License-Identifier: MIT
// cctest_slimcc_constexpr.c --- test/constexpr.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c95 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

float g40 = 1.5;
double g41 = 0.0 ? 55 : (1 + 1 * 5.0 / 2 * (double)2 * (int)2.0);

int test_main(void) {
  { enum { ten=1+2+3+4 }; ASSERT(10, ten); }
  EASSERT(8, sizeof(int[1+1]));
  EASSERT(6, 8-2);
  EASSERT(6, 2*3);
  EASSERT(3, 12/4);
  EASSERT(2, 12%10);
  EASSERT(4, 1<<2);
  EASSERT(2, 4>>1);
  EASSERT(2, (1==1)+1);
  EASSERT(1, (1!=1)+1);
  EASSERT(1, (1<1)+1);
  EASSERT(2, (1<=1)+1);
  EASSERT(2, 1?2:3);
  EASSERT(3, 0?2:3);
  EASSERT(2, !0+1);
  EASSERT(1, !1+1);
  EASSERT(2, ~-3);
  EASSERT(2, (5||6)+1);
  EASSERT(1, (0||0)+1);
  EASSERT(2, (1&&1)+1);
  EASSERT(1, (1&&0)+1);
  EASSERT(3, (int)3);
  EASSERT(15, (char)0xffffff0f);
  EASSERT(0x10f, (short)0xffff010f);
  EASSERT(4, (int)0xfffffffffff+5);

  EASSERT(4, (-1>>31)+5);
  EASSERT(255, (unsigned char)0xffffffff);
  EASSERT(0x800f, (unsigned short)0xffff800f);
  EASSERT(1, (unsigned int)0xfffffffffff>>31);
  EASSERT(1, (unsigned)1<-1);
  EASSERT(1, (unsigned)1<=-1);

  ASSERT(1, g40==1.5);
  ASSERT(1, g41==11);

  printf("OK\n");
  return 0;
}
