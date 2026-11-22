// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_muldi3.c --- compiler-rt/test/builtins/Unit/muldi3_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x2a0 */
/* @sim_err 108 */

#include "int_lib.h"
#include <stdio.h>

int test__muldi3(di_int a, di_int b, di_int expected)
{
    di_int x = ((volatile di_int){a} * (volatile di_int){b});
    if (x != expected)
        printf("error in __muldi3: %lld * %lld = %lld, expected %lld\n",
               a, b, x, expected);
    return x != expected;
}

char assumption_1[sizeof(di_int) == 2*sizeof(si_int)] = {0};

int test_main (void)
{
    if (test__muldi3(0, 0, 0))
        return 1;
    if (test__muldi3(0, 1, 0))
        return 1;
    if (test__muldi3(1, 0, 0))
        return 1;
    if (test__muldi3(0, 10, 0))
        return 1;
    if (test__muldi3(10, 0, 0))
        return 1;
    if (test__muldi3(0, 81985529216486895LL, 0))
        return 1;
    if (test__muldi3(81985529216486895LL, 0, 0))
        return 1;

    if (test__muldi3(0, -1, 0))
        return 1;
    if (test__muldi3(-1, 0, 0))
        return 1;
    if (test__muldi3(0, -10, 0))
        return 1;
    if (test__muldi3(-10, 0, 0))
        return 1;
    if (test__muldi3(0, -81985529216486895LL, 0))
        return 1;
    if (test__muldi3(-81985529216486895LL, 0, 0))
        return 1;

    if (test__muldi3(1, 1, 1))
        return 1;
    if (test__muldi3(1, 10, 10))
        return 1;
    if (test__muldi3(10, 1, 10))
        return 1;
    if (test__muldi3(1, 81985529216486895LL, 81985529216486895LL))
        return 1;
    if (test__muldi3(81985529216486895LL, 1, 81985529216486895LL))
        return 1;

    if (test__muldi3(1, -1, -1))
        return 1;
    if (test__muldi3(1, -10, -10))
        return 1;
    if (test__muldi3(-10, 1, -10))
        return 1;
    if (test__muldi3(1, -81985529216486895LL, -81985529216486895LL))
        return 1;
    if (test__muldi3(-81985529216486895LL, 1, -81985529216486895LL))
        return 1;

    if (test__muldi3(3037000499LL, 3037000499LL, 9223372030926249001LL))
        return 1;
    if (test__muldi3(-3037000499LL, 3037000499LL, -9223372030926249001LL))
        return 1;
    if (test__muldi3(3037000499LL, -3037000499LL, -9223372030926249001LL))
        return 1;
    if (test__muldi3(-3037000499LL, -3037000499LL, 9223372030926249001LL))
        return 1;

    if (test__muldi3(4398046511103LL, 2097152LL, 9223372036852678656LL))
        return 1;
    if (test__muldi3(-4398046511103LL, 2097152LL, -9223372036852678656LL))
        return 1;
    if (test__muldi3(4398046511103LL, -2097152LL, -9223372036852678656LL))
        return 1;
    if (test__muldi3(-4398046511103LL, -2097152LL, 9223372036852678656LL))
        return 1;

    if (test__muldi3(2097152LL, 4398046511103LL, 9223372036852678656LL))
        return 1;
    if (test__muldi3(-2097152LL, 4398046511103LL, -9223372036852678656LL))
        return 1;
    if (test__muldi3(2097152LL, -4398046511103LL, -9223372036852678656LL))
        return 1;
    if (test__muldi3(-2097152LL, -4398046511103LL, 9223372036852678656LL))
        return 1;

    return 0;
  return 0;
}
