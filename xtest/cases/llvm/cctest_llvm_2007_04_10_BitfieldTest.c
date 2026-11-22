// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2007_04_10_BitfieldTest.c --- SingleSource/UnitTests/2007-04-10-BitfieldTest.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x14610 */
/* @sim_err 13356 */
/* @expect_out */

#include <stdio.h>
#include <stdlib.h>

union u {
        struct {
                unsigned int a : 8;
                unsigned int b : 3;
                unsigned int c : 3;
                unsigned int d : 3;
                unsigned int e : 3;
                unsigned int f : 3;
                unsigned int g : 3;
                unsigned int h : 3;
                unsigned int i : 3;

                unsigned int n : 8;
                unsigned int o : 8;
                unsigned int p : 8;
                unsigned int q : 8;
        } s;
        unsigned long long token;
};

int test_main (void)
{
        union u uu;
        uu.token = 0x012492490000FFFFULL;
        printf("p = 0x%02X\n", uu.s.p);
        return 0;
}

