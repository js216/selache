// SPDX-License-Identifier: GPL-3.0
// cctest_storage_class_after_type.c --- a storage class after the type specifier
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x95 */
/* @exp_ticks 0xf */
/* @sim_err 13 */

/* Declaration specifiers come in any order: `struct a {...} static g`
   is a static g, `int static h` a static h. */

struct a { unsigned b; int d; } static g = { 9, 5 };
int static h = 0x90;

int test_main(void)
{
   return g.d + h;
}
