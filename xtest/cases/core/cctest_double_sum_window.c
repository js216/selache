// SPDX-License-Identifier: GPL-3.0
// cctest_double_sum_window.c --- the double adder drops what lies past its window
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0x1fe */
/* @sim_err 41 */
/* @board_only */

/* The part's double adder keeps the smaller operand's bits down to 53
   places below the larger's last bit and drops the rest without a sticky
   bit.  2.0 - 0x1.0000000000001p-53 is then a tie and rounds to even, 2.0,
   where IEEE 754 gives 0x1.fffffffffffffp0; with one more bit inside the
   window the difference rounds as IEEE's does.  The answers are the
   board's, which the host's IEEE arithmetic does not share.  Each check
   sets one bit. */

#include <stdint.h>
#include <string.h>

static uint64_t sum(uint64_t a, uint64_t b)
{
    volatile double x, y;
    double t;
    uint64_t r;
    memcpy(&t, &a, sizeof t);
    x = t;
    memcpy(&t, &b, sizeof t);
    y = t;
    t = x + y;
    memcpy(&r, &t, sizeof r);
    return r;
}

static uint64_t diff(uint64_t a, uint64_t b)
{
    volatile double x, y;
    double t;
    uint64_t r;
    memcpy(&t, &a, sizeof t);
    x = t;
    memcpy(&t, &b, sizeof t);
    y = t;
    t = x - y;
    memcpy(&r, &t, sizeof r);
    return r;
}

int test_main(void)
{
    int r = 0;

    r |= (sum(0x4000000000000000u, 0xBCA0000000000001u) == 0x4000000000000000u) << 0;
    r |= (sum(0xBCA0000000000001u, 0x4000000000000000u) == 0x4000000000000000u) << 1;
    r |= (sum(0x3FE0000000000001u, 0xC340000000000000u) == 0xC340000000000000u) << 2;
    r |= (diff(0x4340000000000000u, 0x3FE0000000000001u) == 0x4340000000000000u) << 3;
    r |= (sum(0x4000000000000000u, 0xBCA0000000000002u) == 0x3FFFFFFFFFFFFFFFu) << 4;
    r |= (sum(0x4000000000000000u, 0xBCA0000000000003u) == 0x3FFFFFFFFFFFFFFFu) << 5;
    return r;
}
