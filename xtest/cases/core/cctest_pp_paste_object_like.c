// SPDX-License-Identifier: GPL-3.0
// cctest_pp_paste_object_like.c --- 6.10.3.3p3: ## in an object-like macro
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x27 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#define AB 0x20
#define X A ## B
#define I(x) x
#define hash_hash # ## #
#define mkstr(a) # a
#define in_between(a) mkstr(a)
#define join(c, d) in_between(c hash_hash d)

static const char p[] = join(x, y);

int test_main(void)
{
    if (sizeof p != 7 || p[2] != '#' || p[3] != '#' || p[5] != 'y')
        return 1;
    return X + I(X) - 0x19;
}
