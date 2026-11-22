// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2002_05_02_CastTest2.c --- SingleSource/UnitTests/2002-05-02-CastTest2.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x1d713 */
/* @sim_err 19296 */
/* @expect_out */

#include <stdlib.h>
#include <stdio.h>

static int argc = 1;
static char* argv[] = { "2002-05-02-CastTest2", 0 };

int test_main (void)
{
  short s1 = (argc > 120) ? atoi(argv[1]) : -769; /* 0xf7ff = -769 */

  unsigned short us2 = (unsigned short) s1;     /* 0xf7ff = 64767 */
  printf("us2  = %u\n",   us2);
  return 0;
}
