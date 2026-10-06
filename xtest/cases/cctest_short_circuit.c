// SPDX-License-Identifier: GPL-3.0
// cctest_short_circuit.c --- cctest case short_circuit
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0B */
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
   int x = 0, y = 5;
   if (y > 0 && ++x > 0)
      y = 10;
   return x + y; /* 1 + 10 = 11 = 0xB */
}
