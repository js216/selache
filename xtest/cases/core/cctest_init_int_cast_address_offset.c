// SPDX-License-Identifier: GPL-3.0
// cctest_init_int_cast_address_offset.c --- 6.6p10: an address cast to int, plus a byte offset, as a static initializer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x15 */
/* @sim_err 8 */
int a[4];
int j = (int)&a[0] + 1;
int k = (int)a + 6;
char *p = (char *)a + 1;
int test_main(void)
{
    if (j - (int)&a[0] != 1)
        return 1;
    if (k - (int)a != 6)
        return 2;
    if (p - (char *)a != 1)
        return 3;
    return 0x2A;
}
