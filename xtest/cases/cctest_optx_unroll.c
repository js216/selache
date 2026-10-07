// SPDX-License-Identifier: GPL-3.0
// cctest_optx_unroll.c --- cctest case optx_unroll
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4a90 */
/* @exp_ticks 0x11a5 */
/* @sim_err 1853 */

int test_main(void){unsigned acc=0;
 for(unsigned i=0;i<12000u;++i){acc+=(i&255u);}
 return (int)(acc&0xffffu);}
