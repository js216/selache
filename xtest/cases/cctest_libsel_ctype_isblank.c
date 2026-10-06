// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_ctype_isblank.c --- libsel ctype/isblank per-function selcc
// test Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

#include <stddef.h>
#include <stdint.h>

int isblank(int c)
{
   return c == ' ' || c == '\t';
}

int test_main(void)
{

   return (isblank(' ') && isblank('\t') && !isblank('a')) ? 0x55 : 0xAA;
}
