// SPDX-License-Identifier: MIT
// cctest_chibicc_cast.c --- test/cast.c
// Copyright (c) 2019 Rui Ueyama (cases/chibicc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (chibicc 90d1f7f)

/* @expect 0x0 */
/* @exp_ticks 0x746552 */
/* @sim_err 1220499 */
/* @expect_out */
/* @sources chibicc_common.c */

#include "test.h"

int test_main(void) {
  ASSERT(131585, (int)8590066177);
  ASSERT(513, (short)8590066177);
  ASSERT(1, (char)8590066177);
  ASSERT(1, (long)1);
  ASSERT(0, (long)&*(int *)0);
  { int x=512; *(char *)&x=1; ASSERT(513, x); }
  { int x=5; long y=(long)&x; ASSERT(5, *(int*)y); }

  (void)1;

  ASSERT(-1, (char)255);
  ASSERT(-1, (signed char)255);
  ASSERT(255, (unsigned char)255);
  ASSERT(-1, (short)65535);
  ASSERT(65535, (unsigned short)65535);
  ASSERT(-1, (int)0xffffffff);
  ASSERT(0xffffffff, (unsigned)0xffffffff);

  ASSERT(1, -1<1);
  ASSERT(0, -1<(unsigned)1);
  ASSERT(254, (char)127+(char)127);
  ASSERT(65534, (short)32767+(short)32767);
  ASSERT(-1, -1>>1);
  ASSERT(-1, (unsigned long)-1);
  ASSERT(2147483647, ((unsigned)-1)>>1);
  ASSERT(-50, (-100)/2);
  ASSERT(2147483598, ((unsigned)-100)/2);
  ASSERT(-2, (-100)%7);
  ASSERT(2, ((unsigned)-100)%7);

  ASSERT(65535, (int)(unsigned short)65535);
  { unsigned short x = 65535; ASSERT(65535, x); }
  { unsigned short x = 65535; ASSERT(65535, (int)x); }

  { typedef short T; T x = 65535; ASSERT(-1, (int)x); }
  { typedef unsigned short T; T x = 65535; ASSERT(65535, (int)x); }

  ASSERT(0, (_Bool)0.0);
  ASSERT(1, (_Bool)0.1);
  ASSERT(3, (char)3.0);
  ASSERT(1000, (short)1000.3);
  ASSERT(3, (int)3.99);
  ASSERT(3, (float)3.5);
  ASSERT(5, (double)(float)5.5);
  ASSERT(3, (float)3);
  ASSERT(3, (double)3);
  ASSERT(3, (float)3L);
  ASSERT(3, (double)3L);

  printf("OK\n");
  return 0;
}
