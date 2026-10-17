// SPDX-License-Identifier: GPL-3.0
// cctest_math_errno.c --- math.h's domain and range errors set errno (math_errhandling)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3ff */
/* @exp_ticks 0x182 */
/* @sim_err 23 */

/* Each bit of the answer is one function setting errno as C99 7.12.1
 * says on an error, or leaving it alone on a good argument. */

#include <errno.h>
#include <math.h>

volatile float neg = -1.0f, two = 2.0f, zero = 0.0f, big = 100.0f, half = 0.5f, one = 1.0f;

static int err(int e) { int r = errno == e; errno = 0; return r; }

int test_main(void)
{
    volatile float s;
    int r = 0;
    errno = 0;
    r |= (math_errhandling & MATH_ERRNO) != 0;
    s = sqrtf(neg); r |= err(EDOM) << 1;
    s = logf(zero); r |= err(ERANGE) << 2;
    s = logf(neg); r |= err(EDOM) << 3;
    s = expf(big); r |= err(ERANGE) << 4;
    s = acosf(two); r |= err(EDOM) << 5;
    s = powf(-two, half); r |= err(EDOM) << 6;
    s = fmodf(one, zero); r |= err(EDOM) << 7;
    s = sinf(1.0f / zero); r |= err(EDOM) << 8;
    s = sqrtf(two) + logf(two) + expf(one) + acosf(half) + powf(two, half); r |= err(0) << 9;
    (void)s;
    return r;
}
