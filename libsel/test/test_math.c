/* SPDX-License-Identifier: MIT */
/* test_math.c --- Tests for math functions against hardcoded values */
/* Copyright (c) 2026 Jakob Kastelic */

#include <stdio.h>
#include <stdlib.h>
#include "../include/math.h"
#include "../include/errno.h"
#include "../include/complex.h"
#include "../include/limits.h"
#include "../include/float.h"

#define TEST(name) static void name(void)
#define ASSERT(cond) do { \
    if (!(cond)) { \
        printf("\033[31mFAIL:\033[0m %s:%d: %s\n", __FILE__, __LINE__, #cond); \
        exit(1); \
    } \
} while (0)
#define PASS(name) printf("\033[32mPASS:\033[0m %s\n", name)
#define RUN(fn) do { fn(); PASS(#fn); } while (0)

static int near(float a, float b, float tol)
{
	if (a == b)
		return 1;
	float diff = a - b;
	if (diff < 0)
		diff = -diff;
	return diff < tol;
}

/* --- fabsf --- */
TEST(test_fabsf)
{
	ASSERT(fabsf(3.5f) == 3.5f);
	ASSERT(fabsf(-3.5f) == 3.5f);
	ASSERT(fabsf(0.0f) == 0.0f);
	ASSERT(fabsf(-0.0f) == 0.0f);
	ASSERT(isnan(fabsf(NAN)));
	ASSERT(isinf(fabsf(INFINITY)));
	ASSERT(isinf(fabsf(-INFINITY)));
}

/* --- sqrtf --- */
TEST(test_sqrtf)
{
	ASSERT(near(sqrtf(4.0f), 2.0f, 1e-5f));
	ASSERT(near(sqrtf(9.0f), 3.0f, 1e-5f));
	ASSERT(near(sqrtf(2.0f), 1.41421356f, 1e-5f));
	ASSERT(sqrtf(0.0f) == 0.0f);
	ASSERT(sqrtf(1.0f) == 1.0f);
	ASSERT(isnan(sqrtf(-1.0f)));
	ASSERT(isnan(sqrtf(NAN)));
	ASSERT(isinf(sqrtf(INFINITY)));
}

/* --- sinf --- */
TEST(test_sinf)
{
	ASSERT(sinf(0.0f) == 0.0f);
	ASSERT(near(sinf(0.52359877f), 0.5f, 1e-5f));
	ASSERT(near(sinf(1.57079632f), 1.0f, 1e-5f));
	ASSERT(near(sinf(3.14159265f), 0.0f, 1e-5f));
	ASSERT(near(sinf(-1.57079632f), -1.0f, 1e-5f));
	ASSERT(isnan(sinf(NAN)));
	ASSERT(isnan(sinf(INFINITY)));
}

/* --- cosf --- */
TEST(test_cosf)
{
	ASSERT(near(cosf(0.0f), 1.0f, 1e-5f));
	ASSERT(near(cosf(1.57079632f), 0.0f, 1e-5f));
	ASSERT(near(cosf(3.14159265f), -1.0f, 1e-5f));
	ASSERT(near(cosf(-3.14159265f), -1.0f, 1e-5f));
	ASSERT(isnan(cosf(NAN)));
	ASSERT(isnan(cosf(INFINITY)));
}

/* --- tanf --- */
TEST(test_tanf)
{
	ASSERT(near(tanf(0.0f), 0.0f, 1e-5f));
	ASSERT(near(tanf(0.78539816f), 1.0f, 1e-5f));
	ASSERT(near(tanf(-0.78539816f), -1.0f, 1e-5f));
	ASSERT(isnan(tanf(NAN)));
	ASSERT(isnan(tanf(INFINITY)));
}

/* --- atanf --- */
TEST(test_atanf)
{
	ASSERT(near(atanf(0.0f), 0.0f, 1e-5f));
	ASSERT(near(atanf(1.0f), 0.78539816f, 1e-5f));
	ASSERT(near(atanf(-1.0f), -0.78539816f, 1e-5f));
	ASSERT(near(atanf(1000000.0f), 1.57079632f, 1e-4f));
	ASSERT(isnan(atanf(NAN)));
}

/* --- atan2f --- */
TEST(test_atan2f)
{
	ASSERT(near(atan2f(0.0f, 1.0f), 0.0f, 1e-5f));
	ASSERT(near(atan2f(1.0f, 1.0f), 0.78539816f, 1e-5f));
	ASSERT(near(atan2f(1.0f, 0.0f), 1.57079632f, 1e-5f));
	ASSERT(near(atan2f(0.0f, -1.0f), 3.14159265f, 1e-5f));
	ASSERT(isnan(atan2f(NAN, 1.0f)));
}

/* --- asinf --- */
TEST(test_asinf)
{
	ASSERT(near(asinf(0.0f), 0.0f, 1e-5f));
	ASSERT(near(asinf(0.5f), 0.52359877f, 1e-5f));
	ASSERT(near(asinf(1.0f), 1.57079632f, 1e-5f));
	ASSERT(near(asinf(-1.0f), -1.57079632f, 1e-5f));
	ASSERT(isnan(asinf(1.5f)));
	ASSERT(isnan(asinf(NAN)));
}

/* --- acosf --- */
TEST(test_acosf)
{
	ASSERT(near(acosf(1.0f), 0.0f, 1e-5f));
	ASSERT(near(acosf(0.0f), 1.57079632f, 1e-5f));
	ASSERT(near(acosf(-1.0f), 3.14159265f, 1e-5f));
	ASSERT(near(acosf(0.5f), 1.04719755f, 1e-5f));
	ASSERT(isnan(acosf(1.5f)));
	ASSERT(isnan(acosf(NAN)));
}

/* --- expf --- */
TEST(test_expf)
{
	ASSERT(near(expf(0.0f), 1.0f, 1e-5f));
	ASSERT(near(expf(1.0f), 2.71828182f, 1e-4f));
	ASSERT(near(expf(-1.0f), 0.36787944f, 1e-5f));
	ASSERT(near(expf(2.0f), 7.38905609f, 1e-3f));
	ASSERT(isinf(expf(INFINITY)));
	ASSERT(expf(-INFINITY) == 0.0f);
	ASSERT(isnan(expf(NAN)));
}

/* --- logf --- */
TEST(test_logf)
{
	ASSERT(logf(1.0f) == 0.0f);
	ASSERT(near(logf(2.71828182f), 1.0f, 1e-5f));
	ASSERT(near(logf(2.0f), 0.69314718f, 1e-5f));
	ASSERT(near(logf(10.0f), 2.30258509f, 1e-4f));
	ASSERT(isinf(logf(0.0f)) && logf(0.0f) < 0.0f);
	ASSERT(isnan(logf(-1.0f)));
	ASSERT(isnan(logf(NAN)));
	ASSERT(isinf(logf(INFINITY)));
}

/* --- log2f --- */
TEST(test_log2f)
{
	ASSERT(near(log2f(1.0f), 0.0f, 1e-5f));
	ASSERT(near(log2f(2.0f), 1.0f, 1e-5f));
	ASSERT(near(log2f(8.0f), 3.0f, 1e-4f));
	ASSERT(near(log2f(1024.0f), 10.0f, 1e-3f));
}

/* --- log10f --- */
TEST(test_log10f)
{
	ASSERT(near(log10f(1.0f), 0.0f, 1e-5f));
	ASSERT(near(log10f(10.0f), 1.0f, 1e-5f));
	ASSERT(near(log10f(100.0f), 2.0f, 1e-4f));
	ASSERT(near(log10f(1000.0f), 3.0f, 1e-3f));
}

/* --- powf --- */
TEST(test_powf)
{
	ASSERT(near(powf(2.0f, 10.0f), 1024.0f, 1.0f));
	ASSERT(powf(0.0f, 0.0f) == 1.0f);
	ASSERT(powf(5.0f, 0.0f) == 1.0f);
	ASSERT(powf(0.0f, 5.0f) == 0.0f);
	ASSERT(near(powf(2.0f, 0.5f), 1.41421356f, 1e-3f));
	ASSERT(near(powf(-2.0f, 3.0f), -8.0f, 1e-3f));
	ASSERT(near(powf(-2.0f, 2.0f), 4.0f, 1e-3f));
	ASSERT(isnan(powf(-2.0f, 0.5f)));
	ASSERT(isnan(powf(NAN, 2.0f)));
}

/* --- floorf --- */
TEST(test_floorf)
{
	ASSERT(floorf(2.7f) == 2.0f);
	ASSERT(floorf(-2.7f) == -3.0f);
	ASSERT(floorf(0.0f) == 0.0f);
	ASSERT(floorf(3.0f) == 3.0f);
	ASSERT(floorf(-3.0f) == -3.0f);
	ASSERT(floorf(0.1f) == 0.0f);
	ASSERT(floorf(-0.1f) == -1.0f);
	ASSERT(isnan(floorf(NAN)));
	ASSERT(isinf(floorf(INFINITY)));
}

/* --- ceilf --- */
TEST(test_ceilf)
{
	ASSERT(ceilf(2.3f) == 3.0f);
	ASSERT(ceilf(-2.3f) == -2.0f);
	ASSERT(ceilf(0.0f) == 0.0f);
	ASSERT(ceilf(3.0f) == 3.0f);
	ASSERT(ceilf(-3.0f) == -3.0f);
	ASSERT(isnan(ceilf(NAN)));
	ASSERT(isinf(ceilf(INFINITY)));
}

/* --- truncf --- */
TEST(test_truncf)
{
	ASSERT(truncf(2.7f) == 2.0f);
	ASSERT(truncf(-2.7f) == -2.0f);
	ASSERT(truncf(0.0f) == 0.0f);
	ASSERT(truncf(3.0f) == 3.0f);
	ASSERT(isnan(truncf(NAN)));
}

/* --- roundf --- */
TEST(test_roundf)
{
	ASSERT(roundf(2.3f) == 2.0f);
	ASSERT(roundf(2.5f) == 3.0f);
	ASSERT(roundf(-2.3f) == -2.0f);
	ASSERT(roundf(-2.5f) == -3.0f);
	ASSERT(roundf(0.0f) == 0.0f);
	ASSERT(isnan(roundf(NAN)));
}

/* --- fmodf --- */
TEST(test_fmodf)
{
	ASSERT(near(fmodf(5.5f, 2.0f), 1.5f, 1e-5f));
	ASSERT(near(fmodf(-5.5f, 2.0f), -1.5f, 1e-5f));
	ASSERT(near(fmodf(5.5f, -2.0f), 1.5f, 1e-5f));
	ASSERT(isnan(fmodf(INFINITY, 2.0f)));
	ASSERT(isnan(fmodf(5.0f, 0.0f)));
	ASSERT(fmodf(0.0f, 2.0f) == 0.0f);
}

/* --- frexpf --- */
TEST(test_frexpf)
{
	int exp;
	float m;
	m = frexpf(8.0f, &exp);
	ASSERT(near(m, 0.5f, 1e-5f));
	ASSERT(exp == 4);
	m = frexpf(0.0f, &exp);
	ASSERT(m == 0.0f);
	ASSERT(exp == 0);
	m = frexpf(1.0f, &exp);
	ASSERT(near(m, 0.5f, 1e-5f));
	ASSERT(exp == 1);
}

/* --- ldexpf --- */
TEST(test_ldexpf)
{
	ASSERT(near(ldexpf(1.0f, 3), 8.0f, 1e-5f));
	ASSERT(near(ldexpf(0.5f, 4), 8.0f, 1e-5f));
	ASSERT(ldexpf(0.0f, 10) == 0.0f);
	ASSERT(isinf(ldexpf(1.0f, 200)));
}

/* --- modff --- */
TEST(test_modff)
{
	float ipart;
	float fpart;
	fpart = modff(3.75f, &ipart);
	ASSERT(near(ipart, 3.0f, 1e-5f));
	ASSERT(near(fpart, 0.75f, 1e-5f));
	fpart = modff(-3.75f, &ipart);
	ASSERT(near(ipart, -3.0f, 1e-5f));
	ASSERT(near(fpart, -0.75f, 1e-5f));
	fpart = modff(0.0f, &ipart);
	ASSERT(ipart == 0.0f);
	ASSERT(fpart == 0.0f);
}

/* --- fminf/fmaxf --- */
TEST(test_fminf)
{
	ASSERT(fminf(1.0f, 2.0f) == 1.0f);
	ASSERT(fminf(-1.0f, 1.0f) == -1.0f);
	ASSERT(fminf(NAN, 1.0f) == 1.0f);
	ASSERT(fminf(1.0f, NAN) == 1.0f);
}

TEST(test_fmaxf)
{
	ASSERT(fmaxf(1.0f, 2.0f) == 2.0f);
	ASSERT(fmaxf(-1.0f, 1.0f) == 1.0f);
	ASSERT(fmaxf(NAN, 1.0f) == 1.0f);
	ASSERT(fmaxf(1.0f, NAN) == 1.0f);
}

/* --- copysignf --- */
TEST(test_copysignf)
{
	ASSERT(copysignf(3.0f, -1.0f) == -3.0f);
	ASSERT(copysignf(-3.0f, 1.0f) == 3.0f);
	ASSERT(copysignf(3.0f, 1.0f) == 3.0f);
	ASSERT(copysignf(-3.0f, -1.0f) == -3.0f);
}

/* --- accuracy in ULPs, at the arguments math_ulp.py found worst --- */

/* |got - want| in ULPs of float at want's binade; want is the long
   double value rounded to a double (xtest/math_ref.c). */
static double ulps(float got, double want)
{
	union { double d; unsigned long long u; } c;
	int e;
	double u, d;

	c.d = want;
	e = (int)((c.u >> 52) & 0x7FF) - 1023;
	if (e < -126)
		e = -126;
	u = 1.0;
	for (; e - 23 > 0; e--)
		u *= 2.0;
	for (; e - 23 < 0; e++)
		u *= 0.5;
	d = (double)got - want;
	return (d < 0 ? -d : d) / u;
}

#define ULP(call, want, bound) ASSERT(ulps((call), (want)) <= (bound))

TEST(test_ulp_trig)
{
	/* The old reduction kept pi/2 to 1.1e-19 and rounded at each step:
	   165, 112, 136, 7.8 ulp. */
	ULP(sinf(5419351.0f), -3.8200475070896605e-08, 1.0);
	ULP(cosf(2709675.5f), -1.9100237535448306e-08, 1.0);
	ULP(tanf(2709675.5f), -52355369.82951603, 1.5);
	ULP(sinf(534117.875f), 6.869743722631476e-08, 1.0);
	ULP(cosf(267058.9375f), -3.43487186131574e-08, 1.0);
	/* The float below 400 closest to a multiple of pi/2. */
	ULP(cosf(252.89820861816406f), -4.185706803757208e-09, 1.0);
	ULP(sinf(-1.0332692758139422e+29f), 0.7123921644416059, 1.0);
	ULP(cosf(-7.074127588600219e+25f), 0.7082622746665019, 1.0);
	/* 400 to 2^17, where q*pi/2 is taken in pairs. */
	ULP(cosf(52516.43359375f), -1.6221329239221883e-08, 1.0);
	ULP(sinf(-2023.1856689453125f), -3.3485654430057654e-08, 1.0);
	ULP(cosf(-2023.1856689453125f), 0.9999999999999994, 1.0);
	ULP(tanf(505.7964172363281f), 8.371413607514415e-09, 1.5);
	ULP(cosf(131071.9921875f), 0.03428403367309659, 1.0);
	ULP(sinf(131072.0f), -0.9991137889507709, 1.0);
	/* sinf / cosf: 2.6 ulp. */
	ULP(tanf(0.7788490653038025f), 0.9869868422112885, 1.5);
	ULP(tanf(-0.0f), -0.0, 0.0);
	ASSERT(signbit(tanf(-0.0f)));
}

TEST(test_ulp_atan)
{
	ULP(asinf(0.4644847810268402f), 0.48305273607042365, 1.0);
	ULP(acosf(0.9003538489341736f), 0.4502143451076318, 1.0);
	ULP(atanf(-0.49978241324424744f), -0.46347352444656514, 1.0);
	ULP(atan2f(-0.01548794936388731f, 0.03440598025918007f), -0.422981011966924, 1.0);
}

TEST(test_ulp_exp_log)
{
	/* 2^128 is no float: expf(88.5f) was infinite, and expf(-87.33f),
	   above FLT_MIN, zero. */
	errno = 0;
	ULP(expf(88.5f), 2.7230878250681117e+38, 1.0);
	ULP(expf(88.72276306152344f), 3.4025648938004866e+38, 1.0);
	ASSERT(errno == 0);
	ULP(expf(-87.33000946044922f), 1.1832017048860162e-38, 1.0);
	ULP(expf(14.921481132507324f), 3022156.2737532193, 1.0);
	errno = 0;
	ASSERT(isinf(expf(88.8f)) && errno == ERANGE);
	ULP(log10f(1.154327368444198e-16f), -15.937671007344441, 1.0);
	ULP(log2f(1.3154278993606567f), 0.39553217432250154, 1.0);
	ULP(logf(1.4876973628997803f), 0.39722953057733895, 1.0);
	ASSERT(log2f(1024.0f) == 10.0f);
	ASSERT(log10f(1000.0f) == 3.0f);
}

TEST(test_ulp_pow)
{
	/* The log near 1 was a plain float: 76 and 21 ulp. */
	ULP(powf(0.9999998807907104f, 663237888.0f), 4.6013793192623134e-35, 1.0);
	ULP(powf(0.9998293519020081f, 367419.4375f), 5.856803936123292e-28, 1.0);
	ULP(powf(10.0f, 27.0f), 1e+27, 1.0);
	ULP(powf(0.03854430094361305f, -18.0f), 2.8360695472534634e+25, 1.0);
	ULP(powf(1.1754943508222875e-38f, 1.0f), 1.1754943508222875e-38, 1.0);
	/* An even power is positive, even flushed to zero. */
	ASSERT(powf(-5.814554740468658e-11f, 2.884252694255862e+22f) == 0.0f);
	ASSERT(!signbit(powf(-5.814554740468658e-11f, 2.884252694255862e+22f)));
	/* No errno for an exact answer: fmodf(inf, 2) inside set EDOM. */
	errno = 0;
	ASSERT(powf(-0.0f, INFINITY) == 0.0f && errno == 0);
	/* Overflow is a range error, wherever it happens. */
	errno = 0;
	ASSERT(isinf(powf(8388609.0f, FLT_MAX)) && errno == ERANGE);
	errno = 0;
	ASSERT(isinf(powf(FLT_MIN, -FLT_MAX)) && errno == ERANGE);
}

/* The host's compiler has no __builtin_complex_i. */
static float _Complex cplx(float re, float im)
{
	union { float _Complex z; float p[2]; } c;

	c.p[0] = re;
	c.p[1] = im;
	return c.z;
}

TEST(test_ulp_misc)
{
	/* 127 + INT_MAX overflowed an int. */
	errno = 0;
	ASSERT(isinf(ldexpf(1.0f, INT_MAX)) && errno == ERANGE);
	ASSERT(ldexpf(1.0f, INT_MIN) == 0.0f);
	ULP(cabsf(cplx(-433.3626403808594f, -30961.947265625f)), 30964.979923413826, 1.0);
	ULP(cabsf(cplx(FLT_MAX * 0.5f, FLT_MAX * 0.5f)), 2.4061595482617514e+38, 1.0);
}

int main(void)
{
	RUN(test_fabsf);
	RUN(test_sqrtf);
	RUN(test_sinf);
	RUN(test_cosf);
	RUN(test_tanf);
	RUN(test_atanf);
	RUN(test_atan2f);
	RUN(test_asinf);
	RUN(test_acosf);
	RUN(test_expf);
	RUN(test_logf);
	RUN(test_log2f);
	RUN(test_log10f);
	RUN(test_powf);
	RUN(test_floorf);
	RUN(test_ceilf);
	RUN(test_truncf);
	RUN(test_roundf);
	RUN(test_fmodf);
	RUN(test_frexpf);
	RUN(test_ldexpf);
	RUN(test_modff);
	RUN(test_fminf);
	RUN(test_fmaxf);
	RUN(test_copysignf);
	RUN(test_ulp_trig);
	RUN(test_ulp_atan);
	RUN(test_ulp_exp_log);
	RUN(test_ulp_pow);
	RUN(test_ulp_misc);
	printf("all math tests passed\n");
	return 0;
}
