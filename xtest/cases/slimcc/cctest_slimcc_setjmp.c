// SPDX-License-Identifier: MIT
// cctest_slimcc_setjmp.c --- test/setjmp.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c98 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"
#include <setjmp.h>

int acc;
jmp_buf jbuf;

void fn(int count)
{
    acc += count;
    longjmp(jbuf, count+1);
}

int test_main(void)
{
    volatile int count = 0;

    if (setjmp(jbuf) < 5)
      fn(++count);

    ASSERT(10, acc);

    count = 0;

    if (5 > setjmp(jbuf))
      fn(++count);
    ASSERT(20, acc);

    printf("OK\n");
  return 0;
}
