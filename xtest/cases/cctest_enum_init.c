// SPDX-License-Identifier: GPL-3.0
// cctest_enum_init.c --- cctest case enum_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2f */
/* @exp_ticks 0x11 */
/* @sim_err 9.05 */

enum A { X = 5, W = X * 2 };

int bare = X;
int compound = X + 1;
int from_w = W;
int arr[3] = { X, X + 1, W };

static int stat_fn(void) { static int s = X; return s; }

int test_main(void)
{
   return bare + compound + from_w + arr[0] + arr[1] + arr[2] + stat_fn();
}
