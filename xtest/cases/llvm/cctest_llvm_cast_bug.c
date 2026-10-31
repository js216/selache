// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_cast_bug.c --- SingleSource/UnitTests/SignlessTypes/cast-bug.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

static int argc = 2;
static char* argv[] = { "cast-bug", "31415926", 0 };

int test_main (void)
{
  int i;
  int result;
  result = 1;
  for (i = 2; i <= argc+2; i++)
    {
      if ((i & 1) == 0)
	{
	    result = result + 17;
	}
    }
  return result != 35;
}
