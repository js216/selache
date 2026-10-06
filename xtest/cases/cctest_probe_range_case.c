// SPDX-License-Identifier: GPL-3.0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x69 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void){ int x=4; switch(x){case 1 ... 5: return 105; default: return 0;} }
