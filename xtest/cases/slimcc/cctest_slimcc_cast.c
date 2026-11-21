// SPDX-License-Identifier: MIT
// cctest_slimcc_cast.c --- test/cast.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c92 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  EASSERT(131585, (int)8590066177);
  EASSERT(513, (short)8590066177);
  EASSERT(1, (char)8590066177);
  EASSERT(1, (long)1);
  ASSERT(0, (long)&*(int *)0);
  { int x=512; *(char *)&x=1; ASSERT(513, x); }
  { int x=5; long y=(long)&x; ASSERT(5, *(int*)y); }

  (void)1;

  EASSERT(-1, (char)255);
  EASSERT(-1, (signed char)255);
  EASSERT(255, (unsigned char)255);
  EASSERT(-1, (short)65535);
  EASSERT(65535, (unsigned short)65535);
  EASSERT(-1, (int)0xffffffff);
  EASSERT(0xffffffff, (unsigned)0xffffffff);

  EASSERT(1, -1<1);
  EASSERT(0, -1<(unsigned)1);
  EASSERT(254, (char)127+(char)127);
  EASSERT(65534, (short)32767+(short)32767);
  EASSERT(-1, -1>>1);
  EASSERT(-1, (unsigned long)-1);
  EASSERT(2147483647, ((unsigned)-1)>>1);
  EASSERT(-50, (-100)/2);
  EASSERT(2147483598, ((unsigned)-100)/2);
  EASSERT(-2, (-100)%7);
  EASSERT(2, ((unsigned)-100)%7);

  EASSERT(65535, (int)(unsigned short)65535);
  { unsigned short x = 65535; ASSERT(65535, x); }
  { unsigned short x = 65535; ASSERT(65535, (int)x); }

  { typedef short T; T x = 65535; ASSERT(-1, (int)x); }
  { typedef unsigned short T; T x = 65535; ASSERT(65535, (int)x); }

  EASSERT(0, (_Bool)0.0);
  EASSERT(1, (_Bool)0.1);
  EASSERT(3, (char)3.0);
  EASSERT(1000, (short)1000.3);
  EASSERT(3, (int)3.99);

  printf("OK\n");
  return 0;
}
