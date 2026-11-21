// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_134_double_to_signed.c --- tests/tests2/134_double_to_signed.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x73893 */
/* @sim_err 37859 */
/* @expect_out */

#include <stdio.h>
int test_main(void) {
  printf("%d\n", (int)-1.0);
  double d = -1.0;
  printf("%d\n", (int)d);

  printf("%d\n", (int)-2147483648.0);
  d = -2147483648.0;
  printf("%d\n", (int)d);

#ifndef _WIN32
  printf("%llu\n", (unsigned long long)1e19);
#else
  /* some msvc compiler won't compile tcc correctly in this ragard */
  printf("10000000000000000000\n");
#endif
  return 0;
}
