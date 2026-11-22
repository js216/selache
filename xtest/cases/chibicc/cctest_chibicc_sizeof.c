// SPDX-License-Identifier: MIT
// cctest_chibicc_sizeof.c --- test/sizeof.c
// Copyright (c) 2019 Rui Ueyama (cases/chibicc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (chibicc 90d1f7f)

/* @expect 0x0 */
/* @exp_ticks 0x9aa0d5 */
/* @sim_err 1621395 */
/* @expect_out */
/* @sources chibicc_common.c */

#include "test.h"

int test_main(void) {
  ASSERT(1, sizeof(char));
  ASSERT(2, sizeof(short));
  ASSERT(2, sizeof(short int));
  ASSERT(2, sizeof(int short));
  ASSERT(4, sizeof(int));
  ASSERT(16, sizeof(int[4]));
  ASSERT(48, sizeof(int[3][4]));
  ASSERT(8, sizeof(struct {int a; int b;}));

  { char i; ASSERT(1, sizeof(++i)); }
  { char i; ASSERT(1, sizeof(i++)); }

  ASSERT(4, sizeof(struct { int x, y[]; }));

  ASSERT(1, sizeof(char));
  ASSERT(1, sizeof(signed char));
  ASSERT(1, sizeof(unsigned char));

  ASSERT(2, sizeof(short));
  ASSERT(2, sizeof(int short));
  ASSERT(2, sizeof(short int));
  ASSERT(2, sizeof(signed short));
  ASSERT(2, sizeof(int short signed));
  ASSERT(2, sizeof(unsigned short));
  ASSERT(2, sizeof(int short unsigned));

  ASSERT(4, sizeof(int));
  ASSERT(4, sizeof(signed int));
  ASSERT(4, sizeof(signed));
  ASSERT(4, sizeof(unsigned int));
  ASSERT(4, sizeof(unsigned));

  ASSERT(8, sizeof(long long));
  ASSERT(8, sizeof(signed long long));
  ASSERT(8, sizeof(signed long long int));
  ASSERT(8, sizeof(unsigned long long));
  ASSERT(8, sizeof(unsigned long long int));

  ASSERT(1, sizeof((char)1));
  ASSERT(2, sizeof((short)1));
  ASSERT(4, sizeof((int)1));

  ASSERT(4, sizeof((char)1 + (char)1));
  ASSERT(4, sizeof((short)1 + (short)1));
  ASSERT(4, sizeof(1?2:3));
  ASSERT(4, sizeof(1?(short)2:(char)3));

  ASSERT(1, sizeof(char) << 31 >> 31);

  ASSERT(4, sizeof(float));
  ASSERT(8, sizeof(double));

  ASSERT(8, sizeof(1.0+2));
  ASSERT(8, sizeof(1.0-2));
  ASSERT(8, sizeof(1.0*2));
  ASSERT(8, sizeof(1.0/2));

  printf("OK\n");
  return 0;
}
