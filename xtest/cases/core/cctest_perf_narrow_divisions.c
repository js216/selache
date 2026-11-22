// SPDX-License-Identifier: GPL-3.0
// cctest_perf_narrow_divisions.c --- 64-bit divisions by constants made of words, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xba92093b */
/* @exp_ticks 0x1813 */
/* @sim_err 987 */
/* @max_ticks 55000 */
/* @slow_without narrow_divisions */

/* Each 64-bit division here is by a constant: of a widened word by one
   nearer zero or fitting a word, by a power of two, and of a full value
   by an unsigned divisor past 2^60.  Each is a few word operations, not
   a call of the runtime's divider. */

static int a[64];
static unsigned u[64];
static unsigned long long w[64];

int test_main(void)
{
    unsigned s = 0x2545F491U;
    for (int i = 0; i < 64; i++) {
        s ^= s << 13;
        s ^= s >> 17;
        s ^= s << 5;
        a[i] = (int)s;
        u[i] = s * 2654435761U;
        w[i] = (unsigned long long)s << 32 | u[i];
    }
    unsigned long long h = 0;
    for (int r = 0; r < 4; r++) {
        for (int i = 0; i < 64; i++) {
            h = h * 31U + (unsigned long long)((long long)a[i] % 8185918062915758447LL);
            h = h * 31U + (unsigned long long)((long long)a[i] / 509340509LL);
            h = h * 31U + (unsigned long long)u[i] % 1000ULL;
            h = h * 31U + w[i] / 64ULL;
            h = h * 31U + w[i] % 8996543173899973184ULL;
        }
    }
    return (int)(h ^ h >> 32);
}
