// SPDX-License-Identifier: GPL-3.0
// cctest_struct_arg_far_words.c --- a by-value struct argument past 128 bytes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8110 */
/* @exp_ticks 0x3a */
/* @sim_err 10 */

struct big { int w[40]; };

static struct big g = {{1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
                        21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40}};

static int take(struct big b)
{
    return b.w[32] * 1000 + b.w[39];
}

static int (*volatile fp)(struct big) = take;

int test_main(void)
{
    return fp(g);
}
