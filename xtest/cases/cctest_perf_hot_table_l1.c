// SPDX-License-Identifier: GPL-3.0
// cctest_perf_hot_table_l1.c --- a hot table after more cold data than L1 holds, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xecfd6e99 */
/* @exp_ticks 0x1488 */
/* @sim_err 5.11 */
/* @max_ticks 0xba28 */
/* @slow_without hot_data */

/* Forty-eight 16 KB arrays read once each are declared before a 16 KB
   table read at random.  All of L1 together cannot hold them, and every
   gap the arrays leave is smaller than the table; the table is the one to
   keep there, whatever the order the objects are declared in. */

unsigned int cold0[4096], cold1[4096], cold2[4096], cold3[4096];
unsigned int cold4[4096], cold5[4096], cold6[4096], cold7[4096];
unsigned int cold8[4096], cold9[4096], cold10[4096], cold11[4096];
unsigned int cold12[4096], cold13[4096], cold14[4096], cold15[4096];
unsigned int cold16[4096], cold17[4096], cold18[4096], cold19[4096];
unsigned int cold20[4096], cold21[4096], cold22[4096], cold23[4096];
unsigned int cold24[4096], cold25[4096], cold26[4096], cold27[4096];
unsigned int cold28[4096], cold29[4096], cold30[4096], cold31[4096];
unsigned int cold32[4096], cold33[4096], cold34[4096], cold35[4096];
unsigned int cold36[4096], cold37[4096], cold38[4096], cold39[4096];
unsigned int cold40[4096], cold41[4096], cold42[4096], cold43[4096];
unsigned int cold44[4096], cold45[4096], cold46[4096], cold47[4096];
static unsigned int tab[4096];

int test_main(void)
{
    unsigned int h = cold0[1] + cold1[2] + cold2[3] + cold3[4] + cold4[5]
                   + cold5[6] + cold6[7] + cold7[8] + cold8[9] + cold9[10]
                   + cold10[11] + cold11[12] + cold12[13] + cold13[14]
                   + cold14[15] + cold15[16] + cold16[17] + cold17[18]
                   + cold18[19] + cold19[20] + cold20[21] + cold21[22]
                   + cold22[23] + cold23[24] + cold24[25] + cold25[26]
                   + cold26[27] + cold27[28] + cold28[29] + cold29[30]
                   + cold30[31] + cold31[32] + cold32[33] + cold33[34]
                   + cold34[35] + cold35[36] + cold36[37] + cold37[38]
                   + cold38[39] + cold39[40] + cold40[41] + cold41[42]
                   + cold42[43] + cold43[44] + cold44[45] + cold45[46]
                   + cold46[47] + cold47[48];
    unsigned int i;

    h ^= 0xFFFFFFFFU;
    for (i = 0; i < 4096U; i++)
        tab[i] = i * 0x9E3779B1U ^ (i << 7);
    for (i = 0; i < 2048U; i++)
        h = (h >> 8) ^ tab[(h ^ i) & 0xFFFU];
    return (int)h;
}
