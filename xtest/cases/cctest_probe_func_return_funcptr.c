// SPDX-License-Identifier: GPL-3.0
// cctest_probe_func_return_funcptr.c --- cctest case probe_func_return_funcptr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x41 */
/* @exp_ticks 0x13 */
/* @sim_err 10.79 */

static int g(int x){return x+1;} static int (*f(void))(int){return g;} int test_main(void){return f()(64);}
