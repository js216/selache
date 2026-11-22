// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2002_05_02_CastTest3.c --- SingleSource/UnitTests/2002-05-02-CastTest3.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x38a12 */
/* @sim_err 37113 */
/* @expect_out */

int printf(const char *, ...);

static int argc = 1;
static char* argv[] = { "2002-05-02-CastTest3", 0 };

int test_main (void)
{
  short s1 = (argc >= 3)? argc : -769; /* 0xf7ff = -769 */

  unsigned short us2 = (unsigned short) s1;     /* 0xf7ff = 64767 */
  
  printf("s1   = %d\n",   s1);
  printf("us2  = %u\n",   us2);
  return 0;
}
