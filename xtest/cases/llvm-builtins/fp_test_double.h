// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// fp_test_double.h --- the double helpers of compiler-rt/test/builtins/Unit/fp_test.h
// Copyright (c) LLVM Project contributors
// Trimmed for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a): split from fp_test.h

#ifndef FP_TEST_DOUBLE_H
#define FP_TEST_DOUBLE_H

#include <stdint.h>
#include <string.h>

static inline double fromRep64(uint64_t x)
{
    double ret;
    memcpy(&ret, &x, 8);
    return ret;
}

static inline uint64_t toRep64(double x)
{
    uint64_t ret;
    memcpy(&ret, &x, 8);
    return ret;
}

static inline int compareResultD(double result,
                                 uint64_t expected)
{
    uint64_t rep = toRep64(result);

    if (rep == expected){
        return 0;
    }
    // test other possible NaN representation(signal NaN)
    else if (expected == 0x7ff8000000000000UL){
        if ((rep & 0x7ff0000000000000UL) == 0x7ff0000000000000UL &&
            (rep & 0xfffffffffffffUL) > 0){
            return 0;
        }
    }
    return 1;
}

static inline double makeQNaN64(void)
{
    return fromRep64(0x7ff8000000000000UL);
}

static inline double makeNaN64(uint64_t rand)
{
    return fromRep64(0x7ff0000000000000UL | (rand & 0xfffffffffffffUL));
}

static inline double makeInf64(void)
{
    return fromRep64(0x7ff0000000000000UL);
}

static inline double makeNegativeInf64(void)
{
    return fromRep64(0xfff0000000000000UL);
}

#endif
