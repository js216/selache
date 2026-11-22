// SPDX-License-Identifier: MIT
// cctest_slimcc_sizeof.c --- test/sizeof.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c94 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  EASSERT(1, sizeof(char));
  EASSERT(2, sizeof(short));
  EASSERT(2, sizeof(short int));
  EASSERT(2, sizeof(int short));
  EASSERT(4, sizeof(int));
  EASSERT(16, sizeof(int[4]));
  EASSERT(48, sizeof(int[3][4]));
  EASSERT(8, sizeof(struct {int a; int b;}));


  { char i; ASSERT(1, sizeof(++i)); }
  { char i; ASSERT(1, sizeof(i++)); }


  EASSERT(4, sizeof(struct { int x, y[]; }));

  EASSERT(1, sizeof(char));
  EASSERT(1, sizeof(signed char));
  EASSERT(1, sizeof(unsigned char));

  EASSERT(2, sizeof(short));
  EASSERT(2, sizeof(int short));
  EASSERT(2, sizeof(short int));
  EASSERT(2, sizeof(signed short));
  EASSERT(2, sizeof(int short signed));
  EASSERT(2, sizeof(unsigned short));
  EASSERT(2, sizeof(int short unsigned));

  EASSERT(4, sizeof(int));
  EASSERT(4, sizeof(signed int));
  EASSERT(4, sizeof(signed));
  EASSERT(4, sizeof(unsigned int));
  EASSERT(4, sizeof(unsigned));


  EASSERT(8, sizeof(long long));
  EASSERT(8, sizeof(signed long long));
  EASSERT(8, sizeof(signed long long int));
  EASSERT(8, sizeof(unsigned long long));
  EASSERT(8, sizeof(unsigned long long int));

  EASSERT(1, sizeof((char)1));
  EASSERT(2, sizeof((short)1));
  EASSERT(4, sizeof((int)1));

  EASSERT(4, sizeof((char)1 + (char)1));
  EASSERT(4, sizeof((short)1 + (short)1));
  EASSERT(4, sizeof(1?2:3));
  EASSERT(4, sizeof(1?(short)2:(char)3));

  EASSERT(1, sizeof(char) << 31 >> 31);

  EASSERT(4, sizeof(float));
  EASSERT(8, sizeof(double));

  EASSERT(4, sizeof(1.f+2));
  EASSERT(8, sizeof(1.0+2));
  EASSERT(4, sizeof(1.f-2));
  EASSERT(8, sizeof(1.0-2));
  EASSERT(4, sizeof(1.f*2));
  EASSERT(8, sizeof(1.0*2));
  EASSERT(4, sizeof(1.f/2));
  EASSERT(8, sizeof(1.0/2));



  printf("OK\n");
  return 0;
}
