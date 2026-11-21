// SPDX-License-Identifier: GPL-3.0
// cctest_math_classify_double.c --- math.h's classification and comparison macros on doubles and floats
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3ff */
/* @exp_ticks 0x206 */
/* @sim_err 42 */

/* The macros classify a double as a double: 1e300 is finite and normal,
 * 1e-300 is normal, not zero, as a float would make them.  Each bit of the
 * answer is one check passing. */

#include <math.h>

volatile double big = 1e300, tiny = 1e-300, dnan = 0.0, one = 1.0;
volatile float fbig = 1e30f, fsub = 1e-40f, fone = 1.0f;

int test_main(void)
{
    double n = dnan / dnan;
    int r = 0;
    r |= (!isinf(big) && isfinite(big) && isnormal(big)) << 0;
    r |= (fpclassify(tiny) == FP_NORMAL && isnormal(tiny)) << 1;
    r |= (fpclassify(big * big) == FP_INFINITE && isinf(big * big)) << 2;
    r |= (isnan(n) && fpclassify(n) == FP_NAN && !isfinite(n)) << 3;
    r |= (signbit(-tiny) != 0 && signbit(tiny) == 0) << 4;
    r |= (isgreater(big, one) && !isgreater(n, one) && isless(tiny, one) && !isless(one, n)) << 5;
    r |= (islessequal(one, one) && isgreaterequal(one, one) && islessgreater(one, big) && !islessgreater(n, n)) << 6;
    r |= (isunordered(n, one) && !isunordered(one, big)) << 7;
    r |= (isfinite(fbig) && isnormal(fone) && !isnormal(fsub) && fpclassify(fsub) == FP_SUBNORMAL) << 8;
    r |= (HUGE_VAL > big && isinf(HUGE_VAL) && isinf(INFINITY)) << 9;
    return r;
}
