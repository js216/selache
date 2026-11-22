// SPDX-License-Identifier: GPL-3.0
// cctest_div64_by_constants.c --- 64-bit divisions and remainders by constants
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa6ae99b9 */
/* @exp_ticks 0x19eb */
/* @sim_err 1062 */

/* Dividends widened from words and full 64-bit ones, each divided by
   constants of every kind: nearer zero than the divisor, fitting a word,
   a power of two either sign, and unsigned ones of 2^60 and more. */

static volatile int words[] = {0, 1, -1, 2, -2, 7, -7, 100, -100, 509340509, -509340509,
                               0x7fffffff, -0x7fffffff - 1, 0x40000000, -0x40000000, 123456789};
static volatile unsigned long long wides[] = {
    0ULL, 1ULL, 2ULL, 15ULL, 16ULL, 17ULL, 0x7fffffffULL, 0x80000000ULL, 0xffffffffULL,
    0x100000000ULL, 0x7fffffffffffffffULL, 0x8000000000000000ULL, 0x8000000000000001ULL,
    0xffffffffffffffffULL, 0xfffffffffffffffeULL, 0x1000000000000000ULL, 0x0fffffffffffffffULL,
    0x7cda2459d6c5f240ULL, 0x7cda2459d6c5f241ULL, 0xf9b448b3ad8be480ULL, 0x2000000000000000ULL,
    0x3fffffffffffffffULL, 0x4000000000000000ULL, 0xc000000000000000ULL, 0x123456789abcdef0ULL};

static unsigned long long h;

static void mix(unsigned long long v)
{
    h = (h ^ v) * 0x100000001b3ULL;
}

#define W ((long long)x)
#define U ((unsigned long long)x)
#define S ((long long)x)

static void signed_word(int x)
{
    mix((unsigned long long)(W / 8185918062915758447LL));
    mix((unsigned long long)(W % 8185918062915758447LL));
    mix((unsigned long long)(W / -4294967296LL));
    mix((unsigned long long)(W % -4294967296LL));
    mix((unsigned long long)(W / 509340509LL));
    mix((unsigned long long)(W % 509340509LL));
    mix((unsigned long long)(W / -7LL));
    mix((unsigned long long)(W % -7LL));
    mix((unsigned long long)(W / -1LL));
    mix((unsigned long long)(W % -1LL));
    mix((unsigned long long)(W / 2147483648LL));
    mix((unsigned long long)(W % 2147483648LL));
    mix((unsigned long long)(W / -2147483648LL));
    mix((unsigned long long)(W % -2147483648LL));
    mix((unsigned long long)W / 3ULL);
    mix((unsigned long long)W % 3ULL);
}

static void unsigned_word(unsigned x)
{
    mix(U / 10ULL);
    mix(U % 10ULL);
    mix(U / 4294967295ULL);
    mix(U % 4294967295ULL);
    mix(U / 4294967296ULL);
    mix(U % 4294967296ULL);
    mix((unsigned long long)(S / 1000000007LL));
    mix((unsigned long long)(S % 1000000007LL));
    mix((unsigned long long)(S / -3LL));
    mix((unsigned long long)(S % -3LL));
}

static void wide(unsigned long long x)
{
    long long s = (long long)x;
    mix(x / 16ULL);
    mix(x % 16ULL);
    mix(x / 1ULL);
    mix(x % 1ULL);
    mix(x / 0x8000000000000000ULL);
    mix(x % 0x8000000000000000ULL);
    mix(x / 8996543173899973184ULL);
    mix(x % 8996543173899973184ULL);
    mix(x / 0xffffffffffffffffULL);
    mix(x % 0xffffffffffffffffULL);
    mix(x / 0x1000000000000000ULL);
    mix(x % 0x1000000000000000ULL);
    mix(x / 0x1000000000000001ULL);
    mix(x % 0x1000000000000001ULL);
    mix(x / 0x3000000000000005ULL);
    mix(x % 0x3000000000000005ULL);
    mix((unsigned long long)(s / 16LL));
    mix((unsigned long long)(s % 16LL));
    mix((unsigned long long)(s / -16LL));
    mix((unsigned long long)(s % -16LL));
    mix((unsigned long long)(s / 0x4000000000000000LL));
    mix((unsigned long long)(s % 0x4000000000000000LL));
    mix((unsigned long long)(s / -0x4000000000000000LL));
    mix((unsigned long long)(s % -0x4000000000000000LL));
    mix((unsigned long long)(s / 2LL));
    mix((unsigned long long)(s % 2LL));
}

int test_main(void)
{
    h = 0xcbf29ce484222325ULL;
    for (unsigned i = 0; i < sizeof words / sizeof words[0]; i++) {
        signed_word(words[i]);
        unsigned_word((unsigned)words[i]);
    }
    for (unsigned i = 0; i < sizeof wides / sizeof wides[0]; i++)
        wide(wides[i]);
    return (int)(h ^ h >> 32);
}
