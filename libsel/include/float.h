/* SPDX-License-Identifier: MIT */
/* float.h --- Floating-point characteristics */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef _FLOAT_H
#define _FLOAT_H

#define FLT_RADIX 2
/* Addition and the other operations round to nearest (MODE1 TRUNC clear);
   float, double and long double are all one 32-bit format, each evaluated
   in its own type. */
#define FLT_ROUNDS 1
#define FLT_EVAL_METHOD 0
#define FLT_MANT_DIG 24
#define FLT_DIG 6
#define FLT_MIN_EXP (-125)
#define FLT_MIN_10_EXP (-37)
#define FLT_MAX_EXP 128
#define FLT_MAX_10_EXP 38
#define FLT_MAX 3.40282346638528859812e+38f
#define FLT_EPSILON 1.19209289550781250000e-7f
#define FLT_MIN 1.17549435082228750797e-38f
#define DBL_MANT_DIG 24
#define DBL_DIG 6
#define DBL_MIN_EXP (-125)
#define DBL_MIN_10_EXP (-37)
#define DBL_MAX_EXP 128
#define DBL_MAX_10_EXP 38
#define DBL_MAX 3.40282346638528859812e+38
#define DBL_EPSILON 1.19209289550781250000e-7
#define DBL_MIN 1.17549435082228750797e-38
#define LDBL_MANT_DIG DBL_MANT_DIG
#define LDBL_DIG DBL_DIG
#define LDBL_MIN_EXP DBL_MIN_EXP
#define LDBL_MIN_10_EXP DBL_MIN_10_EXP
#define LDBL_MAX_EXP DBL_MAX_EXP
#define LDBL_MAX_10_EXP DBL_MAX_10_EXP
#define LDBL_MAX DBL_MAX
#define LDBL_EPSILON DBL_EPSILON
#define LDBL_MIN DBL_MIN
#define DECIMAL_DIG 9

#endif
