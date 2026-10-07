// SPDX-License-Identifier: GPL-3.0
// cctest_optx_inline.c --- cctest case optx_inline
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xafb6 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

static unsigned mix(unsigned x){return ((x*2654435761u)>>11)^(x+0x9e3779b9u);}
int test_main(void){unsigned acc=0;
 for(unsigned i=0;i<6000u;++i){acc+=mix(i)&255u;}
 return (int)(acc&0xffffu);}
