// SPDX-License-Identifier: GPL-3.0
// cctest_divide_edges.c --- run-time divides at the edges of their loops
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcda68ad2 */
/* @exp_ticks 0x122923 */
/* @sim_err 730293 */

/* Every 32- and 64-bit divide and remainder, signed and unsigned, over
   operands at the run-time divide's edges: divisors whose top bit meets
   the dividend's (no shift) or is shifted up to bit 31 or 63, shifts
   either side of 32 in the 64-bit loop, one-bit quotients, divisors at and
   past 2^31 and 2^63, INT_MIN; then pairs of every size mixed. */

#include <stdint.h>

static const uint32_t w32[] = {
    1U, 2U, 3U, 7U, 100U, 0xFFFFU, 0x10000U, 99991U, 0x12345678U,
    0x3FFFFFFFU, 0x40000000U, 0x55555555U, 0x7FFFFFFEU, 0x7FFFFFFFU,
    0x80000000U, 0x80000001U, 0x87654321U, 0xAAAAAAAAU, 0xC0000000U,
    0xFFFFFFFEU, 0xFFFFFFFFU, 0U,
};

static const uint64_t w64[] = {
    1ULL, 2ULL, 3ULL, 0x7FFFFFFFULL, 0x80000000ULL, 0x80000001ULL,
    0xFFFFFFFFULL, 0x100000000ULL, 0x100000001ULL, 0x1FFFFFFFFULL,
    0x200000000ULL, 0xFFFF0000ULL, 0xFFFF00000000ULL, 12345678901234567ULL,
    0x123456789ABCDEF0ULL, 0x7FFFFFFFFFFFFFFFULL, 0x8000000000000000ULL,
    0x8000000000000001ULL, 0xFEDCBA9876543210ULL, 0xFFFFFFFFFFFFFFFFULL, 0ULL,
};

#define N32 (sizeof w32 / sizeof w32[0])
#define N64 (sizeof w64 / sizeof w64[0])

static uint32_t h;

static void mix(uint32_t v)
{
    h = h * 31U + v;
}

static void mix64(uint64_t v)
{
    mix((uint32_t)v);
    mix((uint32_t)(v >> 32));
}

static uint32_t s = 0x9E3779B9U;

static uint32_t rnd(void)
{
    s ^= s << 13;
    s ^= s >> 17;
    s ^= s << 5;
    return s;
}

static void div32(uint32_t a, uint32_t b)
{
    volatile uint32_t va = a, vb = b;
    volatile int32_t sa = (int32_t)a, sb = (int32_t)b;

    if (vb == 0U)
        return;
    mix(va / vb);
    mix(va % vb);
    if (!(sa == INT32_MIN && sb == -1)) {
        mix((uint32_t)(sa / sb));
        mix((uint32_t)(sa % sb));
    }
}

static void div64(uint64_t a, uint64_t b)
{
    volatile uint64_t va = a, vb = b;
    volatile int64_t sa = (int64_t)a, sb = (int64_t)b;

    if (vb == 0U)
        return;
    mix64(va / vb);
    mix64(va % vb);
    if (!(sa == INT64_MIN && sb == -1)) {
        mix64((uint64_t)(sa / sb));
        mix64((uint64_t)(sa % sb));
    }
}

int test_main(void)
{
    h = 0U;
    for (unsigned i = 0U; i < N32; i++)
        for (unsigned j = 0U; j < N32; j++)
            div32(w32[i], w32[j]);
    for (unsigned i = 0U; i < N64; i++)
        for (unsigned j = 0U; j < N64; j++)
            div64(w64[i], w64[j]);
    for (unsigned i = 0U; i < 4000U; i++) {
        /* One call a statement: the order of two in one expression is
           unspecified. */
        uint32_t a = rnd();
        a >>= rnd() & 31U;
        uint32_t b = rnd();
        b >>= rnd() & 31U;
        uint64_t la = (uint64_t)rnd() << 32;
        la |= rnd();
        la >>= rnd() & 63U;
        uint64_t lb = (uint64_t)rnd() << 32;
        lb |= rnd();
        lb >>= rnd() & 63U;

        div32(a, b);
        div64(la, lb);
    }
    return (int)h;
}
