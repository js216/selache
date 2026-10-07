/* SPDX-License-Identifier: MIT */
/* math.h --- Mathematical functions (C99 7.12) */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_MATH_H
#define LIBSEL_MATH_H

#if defined(__GNUC__) || defined(__clang__)
#define HUGE_VALF (__builtin_huge_valf())
#define INFINITY  (__builtin_inff())
#define NAN       (__builtin_nanf(""))
#define isnan(x)      __builtin_isnan(x)
#define isinf(x)      __builtin_isinf(x)
#define isfinite(x)   __builtin_isfinite(x)
#define signbit(x)    __builtin_signbit(x)
#define fpclassify(x) __builtin_fpclassify(FP_NAN, FP_INFINITE, FP_NORMAL, FP_SUBNORMAL, FP_ZERO, (x))
#else
/* Portable fallbacks for compilers without gcc builtins (e.g. the SHARC+ C compiler).
   IEEE-754 single-precision bit patterns; assumes 32-bit float. */
#define HUGE_VALF (1.0e38f * 1.0e38f)
#define INFINITY  HUGE_VALF
#define NAN       (0.0f / 0.0f)
#define _LIBSEL_FLOAT_BITS(x) (((union { float f; unsigned u; }){ .f = (float)(x) }).u)
#define isnan(x)      ((_LIBSEL_FLOAT_BITS(x) & 0x7fffffffu) > 0x7f800000u)
#define isinf(x)      ((_LIBSEL_FLOAT_BITS(x) & 0x7fffffffu) == 0x7f800000u)
#define isfinite(x)   (!isnan(x) && !isinf(x))
#define signbit(x)    ((int)(_LIBSEL_FLOAT_BITS(x) >> 31))
#define fpclassify(x) (isnan(x) ? FP_NAN : \
                       isinf(x) ? FP_INFINITE : \
                       (x) == 0.0f ? FP_ZERO : FP_NORMAL)
#endif

#define FP_NAN       0
#define FP_INFINITE  1
#define FP_ZERO      2
#define FP_SUBNORMAL 3
#define FP_NORMAL    4

#define M_PI     3.14159265358979323846f
#define M_PI_2   1.57079632679489661923f
#define M_PI_4   0.78539816339744830962f
#define M_E      2.71828182845904523536f
#define M_LN2    0.69314718055994530942f
#define M_LN10   2.30258509299404568402f
#define M_LOG2E  1.44269504088896340736f
#define M_LOG10E 0.43429448190325182765f

/* Basic */
float fabsf(float x);
float sqrtf(float x);

/* Trigonometric */
float sinf(float x);
float cosf(float x);
float tanf(float x);
float asinf(float x);
float acosf(float x);
float atanf(float x);
float atan2f(float y, float x);

/* Exponential and logarithmic */
float expf(float x);
float logf(float x);
float log2f(float x);
float log10f(float x);

/* Power */
float powf(float x, float y);

/* Rounding */
float floorf(float x);
float ceilf(float x);
float truncf(float x);
float roundf(float x);

/* Remainder */
float fmodf(float x, float y);

/* Decomposition */
float frexpf(float x, int *exp);
float ldexpf(float x, int exp);
float modff(float x, float *iptr);

/* Min/Max/Other */
float fminf(float x, float y);
float fmaxf(float x, float y);
float copysignf(float x, float y);

#endif
