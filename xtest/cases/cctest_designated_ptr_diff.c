// SPDX-License-Identifier: GPL-3.0
// cctest_designated_ptr_diff.c --- cctest case designated_ptr_diff
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7d */
/* @exp_ticks 0x11 */
/* @sim_err 7.44 */

#include <stddef.h>

static int arr[8] = { 0 };

struct M { const wchar_t *w; int diff; };

static struct M m = { .w = L"wxyz" + 2, .diff = (int)(&arr[6] - &arr[2]) };

int test_main(void)
{
   return (int)m.w[0] + m.diff;
}
