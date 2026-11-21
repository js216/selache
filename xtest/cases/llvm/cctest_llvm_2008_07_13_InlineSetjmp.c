// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2008_07_13_InlineSetjmp.c --- SingleSource/UnitTests/2008-07-13-InlineSetjmp.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x6c94 */
/* @sim_err 2224 */
/* @expect_out */

// PR2486

#include <setjmp.h>      
#include <stdio.h>
jmp_buf g;
static int a() {longjmp(g,1);}
static void b(int* x) {if (setjmp(g))return;*x = 10;a();}
int test_main (void) {int a = 1; b(&a); printf("%d\n", a); return 0;  return 0;
}

