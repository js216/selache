// SPDX-License-Identifier: GPL-3.0
// cctest_perf_view_loop.c --- a loop over a view passed by pointer, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x735dc401 */
/* @exp_ticks 0xb71 */
/* @sim_err 469 */
/* @max_ticks 28004 */
/* @slow_without frame_blocks,inline_calls */
/* @also_off address_regs */

/* Inlined, the helper's pointer to the view is the caller's frame address,
   taken before the loop and read inside it; known there, the length is a
   constant and the loop a hardware loop. */

struct view {
    const unsigned int *data;
    int len;
};

static unsigned int mix(const struct view *v, unsigned int h)
{
    for (int i = 0; i < v->len; i++)
        h = h * 31U + v->data[i];
    return h;
}

int test_main(void)
{
    unsigned int tab[64];
    struct view v;
    unsigned int h = 1U;

    for (int i = 0; i < 64; i++)
        tab[i] = (unsigned int)i * 2654435761U;
    v.data = tab;
    v.len = 64;
    for (int r = 0; r < 32; r++)
        h = mix(&v, h);
    return (int)h;
}
