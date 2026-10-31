// SPDX-License-Identifier: MIT
// cctest_lacc_c89_preprocess.c --- test/c89/preprocess.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xa */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#ifdef NO
# error not supposed to happen
#elif 0
# error "not this either"
#
#else
# include "header.h"
# define triple(a) (3 * (a))
#endif

#pragma

#if 1
# pragma = This should be ignored
#endif

#     
# 	 	
#

#define iscool() 1;
#	
#include "header.h"

int test_main(void) {
	return FOO + triple(3) + iscool ( );
}
