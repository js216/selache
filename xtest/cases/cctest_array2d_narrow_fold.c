// SPDX-License-Identifier: GPL-3.0
// cctest_array2d_narrow_fold.c --- a narrow 2-D array must not fold word-packed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x000000ff */
/* @exp_ticks 0x26 */
/* @sim_err 9.35 */

/* fold_const_scalar_block_returns asked const_scalar_array_is_word_packed
 * whether it could pack byte stores into words.  That predicate looked at the
 * array's element type, which for `uint8_t l[4][1]` is the row `uint8_t[1]`
 * -- not an integer -- so it fell through to "packed" while the model held
 * one scalar per slot.  Byte offsets 0..3 became bit shifts into slot 0, all
 * four stores landed on element 0, and the function folded to 0 instead of
 * 0xFF.  Reduced from csmith case fdf1a92b.
 */
#include <stdint.h>

static uint16_t narrow_2d_rows(void)
{
    uint8_t l[4][1];
    int i, j;

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l[i][j] = 0xFFL;
    }
    return l[3][0];
}

int test_main(void)
{
    return (int)narrow_2d_rows();
}
