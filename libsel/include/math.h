/* SPDX-License-Identifier: MIT */
/* math.h --- Mathematical functions (C99 7.12) */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_MATH_H
#define LIBSEL_MATH_H

/* gcc, clang and selcc classify by the argument's own type. */
#if defined(__GNUC__) || defined(__clang__) || defined(__SELACHE__)
#if defined(__SELACHE__)
/* The constants as selcc has always seen them. */
#define HUGE_VALF (1.0e38f * 1.0e38f)
#define HUGE_VAL  ((double)HUGE_VALF)
#define HUGE_VALL ((long double)HUGE_VALF)
#define INFINITY  HUGE_VALF
#define NAN       (0.0f / 0.0f)
#else
#define HUGE_VAL  (__builtin_huge_val())
#define HUGE_VALF (__builtin_huge_valf())
#define HUGE_VALL (__builtin_huge_vall())
#define INFINITY  (__builtin_inff())
#define NAN       (__builtin_nanf(""))
#endif
#define isnan(x)      __builtin_isnan(x)
#define isinf(x)      __builtin_isinf(x)
#define isfinite(x)   __builtin_isfinite(x)
#define isnormal(x)   __builtin_isnormal(x)
#define signbit(x)    __builtin_signbit(x)
#define fpclassify(x) __builtin_fpclassify(FP_NAN, FP_INFINITE, FP_NORMAL, FP_SUBNORMAL, FP_ZERO, (x))
#define isgreater(x, y)      __builtin_isgreater(x, y)
#define isgreaterequal(x, y) __builtin_isgreaterequal(x, y)
#define isless(x, y)         __builtin_isless(x, y)
#define islessequal(x, y)    __builtin_islessequal(x, y)
#define islessgreater(x, y)  __builtin_islessgreater(x, y)
#define isunordered(x, y)    __builtin_isunordered(x, y)
#else
/* Portable fallbacks for compilers without gcc builtins (e.g. the SHARC+ C compiler).
   IEEE-754 single-precision bit patterns; assumes 32-bit float and float
   arguments. */
#define HUGE_VALF (1.0e38f * 1.0e38f)
#define HUGE_VAL  ((double)HUGE_VALF)
#define HUGE_VALL ((long double)HUGE_VALF)
#define INFINITY  HUGE_VALF
#define NAN       (0.0f / 0.0f)
#define _LIBSEL_FLOAT_BITS(x) (((union { float f; unsigned u; }){ .f = (float)(x) }).u)
#define isnan(x)      ((_LIBSEL_FLOAT_BITS(x) & 0x7fffffffu) > 0x7f800000u)
#define isinf(x)      ((_LIBSEL_FLOAT_BITS(x) & 0x7fffffffu) == 0x7f800000u)
#define isfinite(x)   (!isnan(x) && !isinf(x))
#define isnormal(x)   (isfinite(x) && (_LIBSEL_FLOAT_BITS(x) & 0x7f800000u) != 0)
#define signbit(x)    ((int)(_LIBSEL_FLOAT_BITS(x) >> 31))
#define fpclassify(x) (isnan(x) ? FP_NAN : \
                       isinf(x) ? FP_INFINITE : \
                       (x) == 0.0f ? FP_ZERO : FP_NORMAL)
#define isunordered(x, y)    (isnan(x) || isnan(y))
#define isgreater(x, y)      (!isunordered(x, y) && (x) > (y))
#define isgreaterequal(x, y) (!isunordered(x, y) && (x) >= (y))
#define isless(x, y)         (!isunordered(x, y) && (x) < (y))
#define islessequal(x, y)    (!isunordered(x, y) && (x) <= (y))
#define islessgreater(x, y)  (!isunordered(x, y) && ((x) < (y) || (x) > (y)))
#endif

/* Expressions evaluate in their own types (FLT_EVAL_METHOD 0). */
typedef float float_t;
typedef double double_t;

#define MATH_ERRNO     1
#define MATH_ERREXCEPT 2
/* Domain and range errors set errno; libsel has no <fenv.h> to report
   exceptions through. */
#define math_errhandling MATH_ERRNO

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
double fabs(double x);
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
double copysign(double x, double y);
float copysignf(float x, float y);

#endif
