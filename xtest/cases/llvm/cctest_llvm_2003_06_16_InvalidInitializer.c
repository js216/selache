// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_06_16_InvalidInitializer.c --- SingleSource/Regression/C/2003-06-16-InvalidInitializer.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */
/* @expect_out */

typedef struct {
    char *auth_pwfile;
    int x;
} auth_config_rec;

void *Ptr = &((auth_config_rec*)0)->x;

int test_main (void) { return 0;   return 0;
}
