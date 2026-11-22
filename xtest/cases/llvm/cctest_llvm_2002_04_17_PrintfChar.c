// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2002_04_17_PrintfChar.c --- SingleSource/UnitTests/2002-04-17-PrintfChar.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x121d2 */
/* @sim_err 11872 */
/* @expect_out */

/* this little micro testcase is due to lli printing out char values 
 * incorrectly through printf.
 */
int printf(const char*, ...);

void printArgsNoRet(char a3, char* a5) {
  printf("'%c' '%c'\n", (int)a3, (int)*a5);
}

int test_main (void) {
  printArgsNoRet('c', "e");
  return 0;
  return 0;
}
