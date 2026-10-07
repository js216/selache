// SPDX-License-Identifier: GPL-3.0
// cctest_probe_paren_decl_nested.c --- cctest case probe_paren_decl_nested
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x42 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void){ int x=66; int (((*p)))=&x; return *p; }
