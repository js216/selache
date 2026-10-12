// SPDX-License-Identifier: GPL-3.0
// cctest_probe_range_case.c --- cctest case probe_range_case
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x69 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

int test_main(void){ int x=4; switch(x){case 1: case 2: case 3: case 4: case 5: return 105; default: return 0;} }
