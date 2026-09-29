// SPDX-License-Identifier: MIT
// cctest_perf_hot_table_l1.c --- a hot table after more cold data than L1 holds, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xecfd6e99 */
/* @exp_ticks 0x1744 */
/* @max_ticks 0xba28 */
/* @slow_without hot_data */

/* Ten 16 KB arrays read once each are declared before a 16 KB table read
   at random.  L1 cannot hold them all; the table is the one to keep there,
   whatever the order the objects are declared in. */

unsigned int cold0[4096], cold1[4096], cold2[4096], cold3[4096], cold4[4096];
unsigned int cold5[4096], cold6[4096], cold7[4096], cold8[4096], cold9[4096];
static unsigned int tab[4096];

int test_main(void)
{
    unsigned int h = cold0[1] + cold1[2] + cold2[3] + cold3[4] + cold4[5]
                   + cold5[6] + cold6[7] + cold7[8] + cold8[9] + cold9[10];
    unsigned int i;

    h ^= 0xFFFFFFFFU;
    for (i = 0; i < 4096U; i++)
        tab[i] = i * 0x9E3779B1U ^ (i << 7);
    for (i = 0; i < 2048U; i++)
        h = (h >> 8) ^ tab[(h ^ i) & 0xFFFU];
    return (int)h;
}
