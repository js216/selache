// SPDX-License-Identifier: GPL-3.0
// cctest_addr_before_object.c --- an address before the start of an object
// Copyright (c) 2026 Jakob Kastelic

/* Refused, not answered: selcc stops with
 *   p: address in a constant initializer that selcc cannot resolve
 * where gcc and cc21k both fold it.  See README.md; the offset from the
 * root label is carried unsigned, so `.addrof_arr_b<n>` cannot say
 * "four bytes before arr".
 *
 * C99 6.5.6p8 makes the address itself undefined, so nothing correct
 * depends on the value -- this records the refusal, and `q` below is the
 * in-range control that does fold.
 *
 * There is no @expect: the case does not compile, and nothing in this
 * directory is built by the sweep. */
static int arr[4] = {1, 2, 3, 4};
static int *p = arr - 1;          /* refused */
static int *q = arr + 2;          /* folds */

int test_main(void)
{
   return (int)(p != q);
}
