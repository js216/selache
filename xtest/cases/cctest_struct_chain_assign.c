// SPDX-License-Identifier: GPL-3.0
// cctest_struct_chain_assign.c --- cctest case struct_chain_assign
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

int test_main(void)
{
   struct p2 {
      int x;
      int y;
   };
   struct p2 a = {1, 2}, b, c;
   c = b = a; /* chained assignment */
   return (c.x == 1 && c.y == 2 && b.x == 1) ? 0x55 : 0xAA;
}
