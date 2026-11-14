// SPDX-License-Identifier: GPL-3.0
// cctest_neg_long_literals.c --- negated 64-bit literals of either sign
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x872d92f8 */
/* @exp_ticks 0x69 */
/* @sim_err 8 */

/* Each literal negated: zero, one, the halves' edges, the most negative
   value written as the C99 idiom, and unsigned ones, which wrap. */
typedef unsigned long long u64;

static volatile int z;

static unsigned mix(unsigned h, u64 v)
{
   return h * 31u + (unsigned)(v ^ (v >> 32));
}

static __attribute__((noinline)) unsigned each(void)
{
   long long a[] = { -0ll, -1ll, -2147483648ll, -2147483649ll, -4294967295ll, -4294967296ll,
                     -0x7fffffffffffffffll, (-9223372036854775807ll - 1), -(0x123456789abcll) };
   u64 b[] = { -0ull, -1ull, -0xffffffffull, -0x100000000ull, -0xffffffffffffffffull,
               -0x8000000000000000ull, -(u64)7 };
   unsigned h = (unsigned)z;
   for (unsigned i = 0; i < sizeof a / sizeof a[0]; i++)
      h = mix(h, (u64)(a[i] + z));
   for (unsigned i = 0; i < sizeof b / sizeof b[0]; i++)
      h = mix(h, b[i] + (u64)z);
   if (-1ll >= 0 || -1ull != 0xffffffffffffffffull)
      h = 0;
   return h;
}

int test_main(void)
{
   return (int)each();
}
