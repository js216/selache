// SPDX-License-Identifier: GPL-3.0
// cctest_stdint_least_fast.c --- stdint.h's least and fast types, GCC's macros
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7ff */
/* @exp_ticks 0x61f */
/* @sim_err 36 */

/* C99 7.18's least and fast types with their limits and INTn_C macros,
 * 7.8.1's format macros for them, GCC's predefined type and limit macros,
 * __FUNCTION__, and attributes after a function declarator.  Each bit of
 * the answer is one check passing. */

#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static int twice(volatile int *p) __attribute__((__noinline__));
extern int thrice(int x) __attribute__((noinline)), once(int);

static int twice(volatile int *p) { return *p * 2; }
int thrice(int x) { return x * 3; }
int once(int x) { return x; }

int test_main(void)
{
    volatile int one = 1;
    char buf[32];
    int_least8_t l8 = INT_LEAST8_MIN;
    uint_least16_t l16 = UINT_LEAST16_MAX;
    int_fast16_t f16 = INT_FAST16_MAX;
    uint_fast32_t f32 = UINT_FAST32_MAX;
    int_least64_t l64 = INT64_C(0x123456789);
    __INT32_TYPE__ i32 = __INT_MAX__;
    __UINTPTR_TYPE__ up = (__UINTPTR_TYPE__)&one;
    int r = 0;

    r |= (l8 == -128) << 0;
    r |= (l16 == 65535) << 1;
    r |= (f16 >= 32767 && sizeof(int_fast16_t) >= 2) << 2;
    r |= (f32 + 1 == 0) << 3;
    r |= (l64 >> 32 == 1 && (uint32_t)l64 == 0x23456789u) << 4;
    r |= (i32 == INT32_MAX && __LONG_LONG_MAX__ == INT64_MAX) << 5;
    r |= ((int *)up == &one) << 6;
    r |= (UINTMAX_C(1) << 63 != 0 && INTMAX_C(-1) < 0) << 7;
    sprintf(buf, "%" PRIdLEAST8 " %" PRIuFAST32 " %" PRIxLEAST64, l8, (uint_fast32_t)7, l64);
    r |= (strcmp(buf, "-128 7 123456789") == 0) << 8;
    r |= (strcmp(__FUNCTION__, "test_main") == 0) << 9;
    r |= (twice(&one) + thrice(one) + once(one) == 6) << 10;
    return r;
}
