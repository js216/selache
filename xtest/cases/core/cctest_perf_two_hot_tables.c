// SPDX-License-Identifier: GPL-3.0
// cctest_perf_two_hot_tables.c --- two hot tables bigger together than one unit's L1 budget, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf3f531f8 */
/* @exp_ticks 0x8017 */
/* @sim_err 5739 */
/* @max_ticks 266000 */
/* @slow_without auto_place,m_wait_fill */

/* Two 96 KiB tables looked up at random.  One unit's own L1 budget holds
   only one of them and sends the other to L2, where each read waits about
   24 cycles; the link, which sees what every block has left, puts the
   second in L1 block 2 (seld's auto placement). */

#define WORDS 24576U

static unsigned int ta[WORDS];
static unsigned int tb[WORDS];

int test_main(void)
{
    unsigned int h = 0x12345678U;
    unsigned int i;

    for (i = 0; i < WORDS; i++) {
        ta[i] = i * 0x9E3779B1U;
        tb[i] = i ^ (i << 11);
    }
    for (i = 0; i < 4096U; i++)
        h = (h >> 3) ^ ta[(h ^ i) % WORDS] ^ tb[(h + i) % WORDS];
    return (int)h;
}
