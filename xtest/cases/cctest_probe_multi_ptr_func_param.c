// SPDX-License-Identifier: GPL-3.0
// cctest_probe_multi_ptr_func_param.c --- cctest case probe_multi_ptr_func_param
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x43 */
/* @exp_ticks 0x13 */
/* @sim_err 10.79 */

static int f(int (**p)(int), int x){return (*p)(x);} static int g(int x){return x+3;} int test_main(void){int (*q)(int)=g; return f(&q,64);}
