// SPDX-License-Identifier: GPL-3.0
// cctest_name_space.c --- cctest case name_space
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0F */
/* @exp_ticks 0xf */
/* @sim_err 4.59 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

struct ns_tag {
   int val;
};

int test_main(void)
{
   int ns_tag = 5;  /* ordinary name space */
   struct ns_tag s; /* tag name space */
   s.val = ns_tag + 10;
   return s.val; /* 15 = 0x0F */
}
