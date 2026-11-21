// SPDX-License-Identifier: GPL-3.0
// cctest_div64_operand_classes.c --- 64-bit divisions and remainders over every pair of operand classes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4d4b409c */
/* @exp_ticks 0x29639 */
/* @sim_err 13563 */

/* Each pair of these values, signed and unsigned, divided and taken the
   remainder of: words, a divisor that fits a word above and below 2^31,
   full values near 2^32, 2^63 and 2^64, equal low or high words, and
   operands of either sign. */

static volatile unsigned long long v[] = {
    0ULL, 1ULL, 2ULL, 3ULL, 7ULL, 255ULL, 0xffffULL, 0x10000ULL,
    0x7fffffffULL, 0x80000000ULL, 0x80000001ULL, 0xfffffffeULL, 0xffffffffULL,
    0x100000000ULL, 0x100000001ULL, 0x1ffffffffULL, 0x123456789ULL,
    0x7fffffff00000000ULL, 0x7fffffffffffffffULL, 0x8000000000000000ULL,
    0x8000000000000001ULL, 0x80000000ffffffffULL, 0xfffffffe00000001ULL,
    0xffffffff00000000ULL, 0xfffffffffffffffeULL, 0xffffffffffffffffULL,
    0x9e3779b97f4a7c15ULL, 0x00000000c2b2ae35ULL, 0x0000271000000000ULL,
    0x0000000123456789ULL, 0x00000001ffffffffULL, 0x3fffffffffffffffULL,
    0x4000000000000000ULL, 0xc000000000000000ULL, 0x00000000deadbeefULL,
    0xdeadbeef00000000ULL, 0x0123456789abcdefULL, 0xfedcba9876543210ULL};

static unsigned long long h;

static void mix(unsigned long long x)
{
    h = (h ^ x) * 0x100000001b3ULL;
}

int test_main(void)
{
    const unsigned n = sizeof v / sizeof v[0];
    h = 0xcbf29ce484222325ULL;
    for (unsigned i = 0; i < n; i++) {
        for (unsigned j = 0; j < n; j++) {
            unsigned long long a = v[i], b = v[j];
            long long sa = (long long)a, sb = (long long)b;
            if (b == 0)
                continue;
            mix(a / b);
            mix(a % b);
            if (sa == (-0x7fffffffffffffffLL - 1) && sb == -1)
                continue;
            mix((unsigned long long)(sa / sb));
            mix((unsigned long long)(sa % sb));
        }
    }
    return (int)(h ^ h >> 32);
}
