// SPDX-License-Identifier: GPL-3.0
// cctest_probe_func_return_array_ptr.c --- cctest case probe_func_return_array_ptr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x40 */
/* @exp_ticks 0x10 */
/* @sim_err 7.58 */

static int a[3]={1,2,64}; static int (*f(void))[3]{ return &a; } int test_main(void){return (*f())[2];}
