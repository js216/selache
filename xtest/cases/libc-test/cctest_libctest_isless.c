// SPDX-License-Identifier: MIT
// cctest_libctest_isless.c --- src/math/isless.c
// Copyright (c) 2005-2013 libc-test AUTHORS (cases/libc-test/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (libc-test 7b95dfa)

/* @expect 0x0 */
/* @exp_ticks 0x132a */
/* @sim_err 393 */
/* @expect_out */
/* @sources libctest_print.c */

#include <math.h>
#include <float.h>
#include "test.h"

#define nan NAN

enum {LESS,EQUAL,GREATER,UNORD};

#define TEST(f,want) do{ \
	int r; \
	r = (f); \
	if (r != (want)) \
		t_error(#f " failed: got %d want %d\n", r, (want)); \
}while(0)

#undef T
#define T(a,b,rel) do{ \
	TEST(isunordered(a, b), rel == UNORD); \
	TEST(isless(a, b), rel == LESS); \
	TEST(islessequal(a, b), rel == LESS || rel == EQUAL); \
	TEST(islessgreater(a, b), rel == LESS || rel == GREATER); \
	TEST(isgreater(a, b), rel == GREATER); \
	TEST(isgreaterequal(a, b), rel == GREATER || rel == EQUAL); \
}while(0)

int test_main(void)
{
	volatile double huge = DBL_MAX;
	volatile double tiny = DBL_MIN;
	volatile double eps = DBL_EPSILON;
	volatile float hugef = FLT_MAX;
	volatile float tinyf = FLT_MIN;
	volatile float epsf = FLT_EPSILON;

	T(nan, 1.0, UNORD);
	T(1.0, nan, UNORD);
	T(nan, nan, UNORD);
	T(nan, nan+1.0, UNORD);

	T(1.0, 1.1, LESS);
	T(1.0, 1.0+eps, LESS);
	T(1.0+eps, 1.0, GREATER);
	T(huge-1, huge, EQUAL);
	T(huge, huge*huge, LESS);
	T(-0.0, 0.0, EQUAL);
	T(-tiny, 0.0, LESS);
	T(tiny, 2*tiny, LESS);

	T(1.0f, 1.1f, LESS);
	T(1.0f, 1.0f+epsf, LESS);
	T(1.0f+epsf, 1.0f, GREATER);
	T(hugef-1, hugef, EQUAL);
	T(hugef, hugef*hugef, LESS);
	T(-0.0f, 0.0f, EQUAL);
	T(-tinyf, 0.0f, LESS);
	T(tinyf, 2*tinyf, LESS);

	T(huge*huge, huge*huge*2, EQUAL);
	T(tiny*tiny*0.5, tiny*tiny, EQUAL);
	T(-tiny*tiny, 0.0, EQUAL);
	T(1.0, 1.0+eps*0.25, EQUAL);

	T(hugef*hugef, hugef*hugef*2, EQUAL);
	T(tinyf*tinyf*0.5f, tinyf*tinyf, EQUAL);
	T(-tinyf*tinyf, 0.0f, EQUAL);
	T(1.0f, 1.0f+epsf*0.25f, EQUAL);

	return t_status;
}
