// SPDX-License-Identifier: GPL-3.0
// cctest_overflow_builtins.c --- __builtin_add/sub/mul_overflow over a grid of operand and result types
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30e9c9bc */
/* @exp_ticks 0xd76c */
/* @sim_err 11 */

/* Each line adds, subtracts and multiplies two volatile values of its
 * operand types into its result type and hashes the overflow flags and
 * the wrapped results; the typed variants at the end too. */

#define MIX(h, o, r) ((h) * 31u + (unsigned)(o) * 7u + (unsigned)(r))

static unsigned h;
#define T(TA, TB, TR, a, b) do { volatile TA va = (TA)(a); volatile TB vb = (TB)(b); TR r1, r2, r3; \
    int o1 = __builtin_add_overflow(va, vb, &r1), o2 = __builtin_sub_overflow(va, vb, &r2), o3 = __builtin_mul_overflow(va, vb, &r3); \
    h = MIX(MIX(MIX(h, o1, r1), o2, r2), o3, r3); } while (0)

int test_main(void)
{
    int r;
    unsigned u;
    long long ll;
    unsigned long long ull;
    T(signed char, signed char, unsigned char, 0x7fffffff, 0xffffffffffffffffull);
    T(signed char, signed char, unsigned short, 1, -6789);
    T(signed char, signed char, long long, (-0x7fffffff - 1), 0x7f);
    T(signed char, unsigned char, signed char, 0x80, 1);
    T(signed char, unsigned char, short, -6789, 0x7fffffff);
    T(signed char, unsigned char, unsigned short, 0, 0x80);
    T(signed char, unsigned char, long long, 0x7fffffff, 1);
    T(signed char, unsigned char, unsigned long long, 12345, (-0x7fffffff - 1));
    T(signed char, short, unsigned, 0x7fffffff, 0x80);
    T(signed char, unsigned short, signed char, -0x8000, 0x7f);
    T(signed char, unsigned short, unsigned char, -6789, -6789);
    T(signed char, unsigned short, int, 0x7f, 1);
    T(signed char, int, unsigned char, 0xffffffffu, 1);
    T(signed char, int, short, -1, (-0x7fffffffffffffffll - 1));
    T(signed char, int, unsigned short, (-0x7fffffff - 1), 0x80);
    T(signed char, unsigned, int, 0x7fff, -1);
    T(signed char, long long, unsigned short, 0xffffffffu, 12345);
    T(signed char, long long, long long, 0x7fffffffffffffffll, (-0x7fffffff - 1));
    T(signed char, unsigned long long, signed char, 0x80, -6789);
    T(unsigned char, signed char, long long, 1, (-0x7fffffffffffffffll - 1));
    T(unsigned char, unsigned char, long long, 0x7fff, 0x7f);
    T(unsigned char, short, signed char, 0x7fffffff, -6789);
    T(unsigned char, short, unsigned char, -6789, 0x7fffffff);
    T(unsigned char, short, short, -0x8000, 0);
    T(unsigned char, short, int, -1, 0);
    T(unsigned char, short, unsigned, 0x7fffffff, 0x7fffffffffffffffll);
    T(unsigned char, unsigned short, signed char, 0x7fffffff, -0x8000);
    T(unsigned char, int, unsigned short, 0x80, (-0x7fffffffffffffffll - 1));
    T(unsigned char, int, int, -1, -0x8000);
    T(unsigned char, int, unsigned, 0x7fff, -0x8000);
    T(unsigned char, int, long long, 0x7fff, 1);
    T(unsigned char, unsigned, short, 12345, 0x7fff);
    T(unsigned char, long long, unsigned short, 0, 0x7fff);
    T(unsigned char, unsigned long long, short, 0xffffffffffffffffull, 0x7fff);
    T(unsigned char, unsigned long long, int, 12345, -0x8000);
    T(unsigned char, unsigned long long, unsigned, 1, -6789);
    T(unsigned char, unsigned long long, long long, 0x7f, (-0x7fffffffffffffffll - 1));
    T(unsigned char, unsigned long long, unsigned long long, 0, -6789);
    T(short, signed char, unsigned char, (-0x7fffffffffffffffll - 1), 0x80);
    T(short, signed char, short, 0x80, 0x7fff);
    T(short, signed char, unsigned short, 1, -0x8000);
    T(short, signed char, int, -0x8000, 12345);
    T(short, signed char, long long, 0xffffffffu, 1);
    T(short, unsigned char, unsigned char, 0x7fff, -6789);
    T(short, unsigned char, unsigned, -0x8000, 0xffffffffffffffffull);
    T(short, short, short, 0x80, 12345);
    T(short, short, unsigned short, 0, 0x80);
    T(short, short, unsigned long long, 1, 0);
    T(short, unsigned short, signed char, 12345, 0x7fffffffffffffffll);
    T(short, unsigned short, unsigned short, 0x80, 0x7fffffffffffffffll);
    T(short, unsigned short, unsigned, -6789, -1);
    T(short, int, int, 0x7f, 0x80);
    T(short, unsigned, unsigned char, -0x8000, (-0x7fffffff - 1));
    T(short, long long, signed char, 0x7fff, 0x7f);
    T(short, long long, unsigned short, 0xffffffffffffffffull, 0x7fff);
    T(short, long long, int, 0xffffffffffffffffull, -0x8000);
    T(short, unsigned long long, long long, -6789, 0);
    T(short, unsigned long long, unsigned long long, 0xffffffffffffffffull, 0xffffffffffffffffull);
    T(unsigned short, signed char, signed char, 0x7fffffffffffffffll, -0x8000);
    T(unsigned short, signed char, unsigned char, -6789, -6789);
    T(unsigned short, unsigned char, signed char, (-0x7fffffff - 1), (-0x7fffffff - 1));
    T(unsigned short, unsigned char, long long, 0x7f, (-0x7fffffffffffffffll - 1));
    T(unsigned short, short, unsigned long long, 1, 0);
    T(unsigned short, unsigned short, signed char, -6789, (-0x7fffffffffffffffll - 1));
    T(unsigned short, unsigned short, unsigned char, -0x8000, 0x7fffffff);
    T(unsigned short, unsigned short, int, 0xffffffffu, 0xffffffffffffffffull);
    T(unsigned short, int, short, -1, 0x7fffffffffffffffll);
    T(unsigned short, int, unsigned short, 12345, 0x80);
    T(unsigned short, unsigned, unsigned short, 0x7fffffff, 0);
    T(unsigned short, unsigned, long long, -6789, -6789);
    T(unsigned short, long long, short, (-0x7fffffff - 1), -1);
    T(unsigned short, unsigned long long, unsigned, -1, 0x7fffffff);
    T(unsigned short, unsigned long long, unsigned long long, -0x8000, 0x7fff);
    T(int, signed char, signed char, 0x80, 0x80);
    T(int, signed char, short, 0x80, (-0x7fffffffffffffffll - 1));
    T(int, unsigned char, short, (-0x7fffffffffffffffll - 1), 0x7fffffffffffffffll);
    T(int, unsigned char, int, 0x80, -0x8000);
    T(int, int, unsigned short, 0x7fffffffffffffffll, 0x7f);
    T(int, int, int, 0x80, 0x7fffffff);
    T(int, int, long long, (-0x7fffffff - 1), 0x7fffffffffffffffll);
    T(int, int, unsigned long long, -0x8000, 1);
    T(int, unsigned, signed char, -1, 0x7fffffffffffffffll);
    T(int, unsigned, int, -1, 1);
    T(int, unsigned, unsigned long long, 0x7f, (-0x7fffffff - 1));
    T(int, long long, short, -6789, 0xffffffffffffffffull);
    T(int, unsigned long long, signed char, 0x7fffffff, (-0x7fffffff - 1));
    T(int, unsigned long long, int, 0x7f, 0x7fffffff);
    T(int, unsigned long long, unsigned long long, -6789, 0x7fff);
    T(unsigned, signed char, short, 0xffffffffffffffffull, 0x7fffffff);
    T(unsigned, signed char, long long, -0x8000, -1);
    T(unsigned, unsigned char, short, (-0x7fffffff - 1), 0x7f);
    T(unsigned, unsigned char, int, 0x7f, 1);
    T(unsigned, unsigned char, unsigned long long, -1, 0x7fff);
    T(unsigned, short, int, (-0x7fffffff - 1), 1);
    T(unsigned, unsigned short, signed char, 0x7fff, 0x7f);
    T(unsigned, unsigned short, unsigned char, 0x7fff, 0x80);
    T(unsigned, unsigned short, int, 0xffffffffffffffffull, 0xffffffffu);
    T(unsigned, int, signed char, 0x7f, -6789);
    T(unsigned, int, short, 0, (-0x7fffffffffffffffll - 1));
    T(unsigned, unsigned, unsigned char, 12345, -0x8000);
    T(unsigned, unsigned, unsigned short, -0x8000, -0x8000);
    T(unsigned, unsigned, int, (-0x7fffffffffffffffll - 1), (-0x7fffffff - 1));
    T(unsigned, unsigned, unsigned, 0x7f, -0x8000);
    T(unsigned, unsigned, long long, 0x80, 0x7fff);
    T(unsigned, unsigned, unsigned long long, 0xffffffffffffffffull, 0);
    T(unsigned, long long, unsigned, 0x7fffffff, 0x80);
    T(unsigned, long long, unsigned long long, 0xffffffffu, 0x7fff);
    T(unsigned, unsigned long long, unsigned char, -1, 0x7fffffffffffffffll);
    T(unsigned, unsigned long long, int, (-0x7fffffff - 1), (-0x7fffffff - 1));
    T(unsigned, unsigned long long, unsigned long long, 0x7fffffffffffffffll, 0xffffffffffffffffull);
    T(long long, unsigned char, long long, 12345, 12345);
    T(long long, unsigned char, unsigned long long, 0x7f, 1);
    T(long long, short, signed char, 0x80, -6789);
    T(long long, short, unsigned short, 0x7f, -0x8000);
    T(long long, short, int, -0x8000, 0x7fffffffffffffffll);
    T(long long, unsigned short, unsigned char, 0x7fffffff, -0x8000);
    T(long long, unsigned short, int, 0x80, 12345);
    T(long long, int, short, 12345, 12345);
    T(long long, int, long long, 0, -1);
    T(long long, unsigned, short, 0, -0x8000);
    T(long long, unsigned, int, (-0x7fffffffffffffffll - 1), 0xffffffffffffffffull);
    T(long long, unsigned, long long, -6789, 0xffffffffffffffffull);
    T(long long, long long, signed char, 0x7fffffff, 0xffffffffu);
    T(long long, long long, unsigned char, 0x7fffffff, 0);
    T(long long, long long, unsigned short, 1, -0x8000);
    T(long long, unsigned long long, unsigned, -6789, -6789);
    T(unsigned long long, signed char, signed char, -6789, 12345);
    T(unsigned long long, signed char, long long, (-0x7fffffff - 1), 12345);
    T(unsigned long long, short, signed char, 0x7fffffff, 0x7fffffff);
    T(unsigned long long, short, unsigned char, 0x7f, 0xffffffffffffffffull);
    T(unsigned long long, short, short, 1, 0x7f);
    T(unsigned long long, short, int, -1, -1);
    T(unsigned long long, unsigned short, unsigned short, (-0x7fffffff - 1), 0x7fffffffffffffffll);
    T(unsigned long long, int, unsigned char, 1, 12345);
    T(unsigned long long, int, int, (-0x7fffffffffffffffll - 1), (-0x7fffffffffffffffll - 1));
    T(unsigned long long, int, unsigned long long, 0x7fffffffffffffffll, 12345);
    T(unsigned long long, long long, unsigned char, 0xffffffffffffffffull, -6789);
    T(unsigned long long, long long, short, 0x7fffffff, 1);
    T(unsigned long long, long long, unsigned long long, (-0x7fffffff - 1), 0xffffffffffffffffull);
    T(unsigned long long, unsigned long long, signed char, 0, 0);
    h = MIX(h, __builtin_sadd_overflow(0x7fffffff, 1, &r), r);
    h = MIX(h, __builtin_uadd_overflow(0xffffffffu, 2u, &u), u);
    h = MIX(h, __builtin_smulll_overflow(0x100000000ll, 0x80000000ll, &ll), (unsigned)(ll >> 32));
    h = MIX(h, __builtin_usubll_overflow(1ull, 2ull, &ull), (unsigned)ull);
    h = MIX(h, __builtin_ssub_overflow(-0x7fffffff - 1, 1, &r), r);
    return (int)(h & 0x7fffffff);
}
