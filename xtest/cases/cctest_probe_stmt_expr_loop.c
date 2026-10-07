// SPDX-License-Identifier: GPL-3.0
// cctest_probe_stmt_expr_loop.c --- cctest case probe_stmt_expr_loop
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x77 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void){ int x=({ int s=0; for(int i=0;i<7;i++) s+=i; s+98; }); return x; }
