// SPDX-License-Identifier: GPL-3.0
// cctest_probe_multi_decl_funcptr.c --- cctest case probe_multi_decl_funcptr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

static int f(int x){return x+5;} int test_main(void){ int x=80, (*p)(int)=f; return p(x); }
