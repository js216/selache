// SPDX-License-Identifier: GPL-3.0
// cctest_gnu_builtins.c --- GCC's classification, comparison, bit and constant builtins
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffff */
/* @exp_ticks 0x530 */
/* @sim_err 10 */

/* Each bit of the answer is one group of checks passing.  The operands
 * are volatile so that each builtin is called, not folded. */

typedef union { double d; unsigned long long u; } dbits;

volatile double dz = 0.0, dnz = -0.0, done = 1.5, dbig = 1e300;
volatile float fz = 0.0f, fone = 1.5f, ftiny = 1e-30f;
volatile unsigned uv = 0x00f0u;
volatile unsigned long long ullv = 0x0100000000000000ull;
volatile int iv = 0x50;

static unsigned hi(double d)
{
    dbits v;
    v.d = d;
    return (unsigned)(v.u >> 32);
}

int test_main(void)
{
    double inf = __builtin_inf(), nan = __builtin_nan("");
    float inff = __builtin_inff(), nanf = __builtin_nanf("");
    double big = dbig;
    int r = 0;

    r |= (__builtin_isnan(nan) && !__builtin_isnan(done) && __builtin_isnan(nanf) && !__builtin_isnan(fone)) << 0;
    r |= (__builtin_isinf(inf) && !__builtin_isinf(done) && __builtin_isinf(inff) && __builtin_isinf(big * big)) << 1;
    r |= (__builtin_isfinite(done) && !__builtin_isfinite(nan) && !__builtin_isfinite(inff) && __builtin_isfinite(fone)) << 2;
    r |= (__builtin_isnormal(done) && !__builtin_isnormal(dz) && __builtin_isnormal(ftiny) && !__builtin_isnormal(fz)) << 3;
    r |= (__builtin_signbit(dnz) != 0 && __builtin_signbit(dz) == 0 && __builtin_signbit(-fone) != 0) << 4;
    r |= (__builtin_isinf_sign(-inf) == -1 && __builtin_isinf_sign(inff) == 1 && __builtin_isinf_sign(done) == 0) << 5;
    r |= (__builtin_fpclassify(0, 1, 2, 3, 4, dz) == 4 && __builtin_fpclassify(0, 1, 2, 3, 4, nan) == 0
          && __builtin_fpclassify(0, 1, 2, 3, 4, fone) == 2 && __builtin_fpclassify(0, 1, 2, 3, 4, -inff) == 1) << 6;
    r |= (__builtin_isless(dz, done) && !__builtin_isless(nan, done) && __builtin_islessequal(done, done)
          && !__builtin_islessequal(done, nan)) << 7;
    r |= (__builtin_isgreater(fone, fz) && !__builtin_isgreater(nanf, fz) && __builtin_isgreaterequal(done, dz)
          && !__builtin_isgreaterequal(nan, nan)) << 8;
    r |= (__builtin_islessgreater(dz, done) && !__builtin_islessgreater(dz, dnz) && !__builtin_islessgreater(nan, done)
          && __builtin_isunordered(nan, done) && !__builtin_isunordered(dz, done)) << 9;
    r |= (hi(__builtin_fabs(dnz)) == 0 && __builtin_fabs(-done) == 1.5 && __builtin_fabsl(-done) == 1.5) << 10;
    r |= (hi(__builtin_copysign(1.0, dnz)) == 0xbff00000u && __builtin_copysign(done, -1.0) == -1.5) << 11;
    r |= (__builtin_ffs(iv) == 5 && __builtin_ffs(0) == 0 && __builtin_ffsll((long long)ullv) == 57) << 12;
    r |= (__builtin_clz(uv) == 24 && __builtin_ctz(uv) == 4 && __builtin_clzll(ullv) == 7 && __builtin_ctzll(ullv) == 56) << 13;
    r |= (__builtin_popcount(uv) == 4 && __builtin_popcountll(ullv | 3) == 3 && __builtin_parity(uv) == 0
          && __builtin_parityll(ullv) == 1) << 14;
    r |= (__builtin_bswap32(0x12345678u) == 0x78563412u && __builtin_bswap16((unsigned short)0x1234) == 0x3412
          && __builtin_bswap64(0x0102030405060708ull) == 0x0807060504030201ull) << 15;
    r |= (__builtin_expect(iv, 0x50) == 0x50 && __builtin_constant_p(3) && !__builtin_constant_p(iv)) << 16;
    __builtin_prefetch((const void *)&iv);
    __builtin_prefetch((const void *)&iv, 1, 3);
    r |= (__builtin_huge_val() == inf && __builtin_huge_valf() == inff && nan != nan) << 17;
    r |= (hi(-dz) == 0x80000000u && hi(dnz) == 0x80000000u) << 18;
    r |= (sizeof(dbits) == 8) << 19;
    return r;
}
