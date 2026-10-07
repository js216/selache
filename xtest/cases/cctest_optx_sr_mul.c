// SPDX-License-Identifier: GPL-3.0
// cctest_optx_sr_mul.c --- cctest case optx_sr_mul
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd4d8 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void){unsigned acc=0;
 for(unsigned i=0;i<6000u;++i){acc+=(i*1009u + i*65537u + i*97u)&1023u;}
 return (int)(acc&0xffffu);}
