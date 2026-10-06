// SPDX-License-Identifier: GPL-3.0
// cctest_multi_ret_struct.c --- cctest case multi_ret_struct
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x19 */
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

struct mr_result {
   int code;
   int val;
};

static struct mr_result mr_classify(int x)
{
   struct mr_result r;
   if (x < 0) {
      r.code = -1;
      r.val  = -x;
      return r;
   }
   if (x == 0) {
      r.code = 0;
      r.val  = 0;
      return r;
   }
   r.code = 1;
   r.val  = x;
   return r;
}

int test_main(void)
{
   struct mr_result a = mr_classify(-5);
   struct mr_result b = mr_classify(0);
   struct mr_result c = mr_classify(20);
   return a.val + b.val + c.val; /* 5+0+20 = 25 = 0x19 */
}
