// SPDX-License-Identifier: MIT
// cctest_libctest_fpclassify.c --- src/math/fpclassify.c
// Copyright (c) 2005-2013 libc-test AUTHORS (cases/libc-test/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (libc-test 7b95dfa)

/* @expect 0x0 */
/* @exp_ticks 0x439 */
/* @sim_err 173 */
/* @expect_out */

#include <stdio.h>
#include <math.h>

#define T(a,b) {__LINE__, a, b},
#define length(a) (sizeof(a)/sizeof*(a))

static struct {
	int line;
	float f;
	int class;
} tf[] = {
	T(0.0/0.0, FP_NAN)
	T(-0.0/0.0, FP_NAN)
	T(1/0.0, FP_INFINITE)
	T(-1/0.0, FP_INFINITE)
	T(0x1.ffffp127, FP_NORMAL)
	T(-0x1.ffffp127, FP_NORMAL)
	T(0.0, FP_ZERO)
	T(-0.0, FP_ZERO)
	T(3.14, FP_NORMAL)
	T(-42, FP_NORMAL)
};

static struct {
	int line;
	double f;
	int class;
} td[] = {
	T(0.0/0.0, FP_NAN)
	T(-0.0/0.0, FP_NAN)
	T(1/0.0, FP_INFINITE)
	T(-1/0.0, FP_INFINITE)
	T(0x1.ffffp1023, FP_NORMAL)
	T(-0x1.ffffp1023, FP_NORMAL)
	T(0.0, FP_ZERO)
	T(-0.0, FP_ZERO)
	T(3.14, FP_NORMAL)
	T(-42, FP_NORMAL)
};

static char *strclass(int c)
{
#define C(n) case n: return #n;
	switch (c) {
	C(FP_NAN)
	C(FP_INFINITE)
	C(FP_ZERO)
	C(FP_SUBNORMAL)
	C(FP_NORMAL)
	}
	return "invalid";
}

#define error(t,c) err++, printf("%s:%d: (at line %d) %La has class %d (%s), but %s returns %d\n", \
	__FILE__, __LINE__, t.line, (long double)t.f, t.class, strclass(t.class), #c, c(t.f))

int test_main(void)
{
	int i;
	int err = 0;

	for (i = 0; i < length(tf); i++) {
		if (fpclassify(tf[i].f) != tf[i].class)
			error(tf[i], fpclassify);
		if (!!isinf(tf[i].f) != (tf[i].class == FP_INFINITE))
			error(tf[i], isinf);
		if (!!isnan(tf[i].f) != (tf[i].class == FP_NAN))
			error(tf[i], isnan);
		if (!!isnormal(tf[i].f) != (tf[i].class == FP_NORMAL))
			error(tf[i], isnormal);
		if (!!isfinite(tf[i].f) != (tf[i].class > FP_INFINITE))
			error(tf[i], isfinite);
	}

	for (i = 0; i < length(td); i++) {
		if (fpclassify(td[i].f) != td[i].class)
			error(td[i], fpclassify);
		if (!!isinf(td[i].f) != (td[i].class == FP_INFINITE))
			error(td[i], isinf);
		if (!!isnan(td[i].f) != (td[i].class == FP_NAN))
			error(td[i], isnan);
		if (!!isnormal(td[i].f) != (td[i].class == FP_NORMAL))
			error(td[i], isnormal);
		if (!!isfinite(td[i].f) != (td[i].class > FP_INFINITE))
			error(td[i], isfinite);
	}

	return !!err;
}
