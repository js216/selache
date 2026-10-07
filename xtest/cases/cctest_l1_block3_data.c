// SPDX-License-Identifier: GPL-3.0
// cctest_l1_block3_data.c --- initialised data past L1 blocks 1 and 2, loaded at boot
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x48050 */
/* @sim_err 120356 */

/* Blocks 1 and 2 take the first 280 KB or so of initialised data; the
   rest goes to block 3, whose boot-stream addresses selload once left
   untranslated.  Every word is checked against the hash that made it,
   and a table holding a wrong one sets its bit. */

#define H(i) ((unsigned int)(i) * 2654435761u ^ ((unsigned int)(i) >> 5))
#define E2(i) H(i), H((i) + 1)
#define E8(i) E2(i), E2((i) + 2), E2((i) + 4), E2((i) + 6)
#define E64(i) E8(i), E8((i) + 8), E8((i) + 16), E8((i) + 24), E8((i) + 32), E8((i) + 40), E8((i) + 48), E8((i) + 56)
#define E512(i) E64(i), E64((i) + 64), E64((i) + 128), E64((i) + 192), E64((i) + 256), E64((i) + 320), E64((i) + 384), E64((i) + 448)
#define E4K(i) E512(i), E512((i) + 512), E512((i) + 1024), E512((i) + 1536), E512((i) + 2048), E512((i) + 2560), E512((i) + 3072), E512((i) + 3584)

#define TABLE(n) unsigned int t##n[4096] = { E4K((n) * 4096) };
TABLE(0) TABLE(1) TABLE(2) TABLE(3) TABLE(4) TABLE(5) TABLE(6) TABLE(7)
TABLE(8) TABLE(9) TABLE(10) TABLE(11) TABLE(12) TABLE(13) TABLE(14) TABLE(15)
TABLE(16) TABLE(17) TABLE(18) TABLE(19) TABLE(20) TABLE(21) TABLE(22) TABLE(23)

static unsigned int *const tables[24] = {
    t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11,
    t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23,
};

int test_main(void)
{
    unsigned int bad = 0;

    for (unsigned int n = 0; n < 24; n++) {
        volatile unsigned int *t = tables[n];
        for (unsigned int i = 0; i < 4096; i++)
            if (t[i] != H(n * 4096 + i))
                bad |= 1u << n;
    }
    return (int)bad;
}
