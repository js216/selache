// SPDX-License-Identifier: MIT
// cctest_volatile_aggregate.c --- cctest case volatile_aggregate
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a */

/* A static aggregate nothing writes may have its reads replaced by the
 * values in its initializer -- unless a member is volatile, which has to be
 * read from memory every time.  Both reads of `g[0].f1` below vanished and
 * the function folded to a constant, and the same pass reached
 * `g_50[0].f2`, a `const volatile int32_t` in a packed struct, in
 * cctest_csmith_23c1f132. */

#include <stdint.h>

struct plain {
   int32_t f0;
   volatile int32_t f1;
};

#pragma pack(push)
#pragma pack(1)
struct packed_vol {
   int32_t f0;
   const int64_t f1;
   volatile int32_t f2;
   int32_t f3;
};
#pragma pack(pop)

static struct plain g[1] = {{3, 7}};
static struct packed_vol p = {1, 2, 5, 9};
static volatile int32_t counter = 4;

int test_main(void)
{
   int a = g[0].f1;
   int b = g[0].f1;
   int c = p.f2;
   int d = p.f2;
   int e = counter;
   int f = counter;

   /* Each volatile member is read twice and both reads have to happen:
    * 7+7 + 5+5 + 4+4 = 32, plus the two ordinary members 3 and 9. */
   return (a + b + c + d + e + f + g[0].f0 + p.f3) ^ 0x06;
}
