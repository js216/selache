// SPDX-License-Identifier: GPL-3.0
// cctest_complit_struct_arg.c --- cctest case complit_struct_arg
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1E */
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

struct cl_pair {
   int a;
   int b;
};

static int cl_sum(struct cl_pair p)
{
   return p.a + p.b;
}

int test_main(void)
{
   return cl_sum((struct cl_pair){10, 20});
}
