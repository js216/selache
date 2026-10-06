// SPDX-License-Identifier: GPL-3.0
// cctest_addr_before_object.c --- an address before the start of an object
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf */
/* @exp_ticks 0x14 */
/* @sim_err 9.81 */

// `arr - 1` in a static initializer points one element below `arr`.
// C99 6.5.6p8 leaves the address undefined, but gcc and cc21k fold it,
// and a step forward reaches the array; `arr + 2` is the in-range
// control.

static int arr[4] = {1, 2, 3, 4};
static int *p = arr - 1;
static int *q = arr + 2;
static int *r = &arr[0] - 2;

int test_main(void)
{
   return (p + 1 == arr) + (2 * (*q == 3)) + (4 * (r + 2 == arr)) + (8 * (*(p + 3) == 3));
}
