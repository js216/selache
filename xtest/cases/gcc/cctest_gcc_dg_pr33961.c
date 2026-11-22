// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr33961.c --- gcc.dg/pr33961.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xb7 */
/* @sim_err 30 */

/* PR tree-optimization/33961 */
/* { dg-do run } */
/* { dg-options "-O2 -ftree-cselim" } */

void decode(char *d, int len);

void decode(char *d, int len) {
        int i = len - 1;
        while(i >= 0) {
                d[i];
                if(d[i] == 0)
                        d[i]=' ';
		if(d[i] == 1)
			d[i]='x';
                i--;
        }
}

int test_main (void)
{
        decode("this bug is really weird", 24);
	return 0;
}
