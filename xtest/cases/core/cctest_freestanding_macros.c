// SPDX-License-Identifier: GPL-3.0
// cctest_freestanding_macros.c --- MB_LEN_MAX and __bool_true_false_are_defined
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* Two macros C99 requires of the freestanding headers: <limits.h>'s
   MB_LEN_MAX (5.2.4.2.1, at least 1) and <stdbool.h>'s
   __bool_true_false_are_defined (7.16p4, the integer constant 1), each
   usable in #if. */
#include <limits.h>
#include <stdbool.h>

int test_main(void)
{
   int r = 0;
#if MB_LEN_MAX >= 1
   r |= 1;
#endif
#if __bool_true_false_are_defined == 1
   r |= 2;
#endif
   return r;
}
