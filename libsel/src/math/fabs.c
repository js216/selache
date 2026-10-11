/* SPDX-License-Identifier: MIT */
/* fabs.c --- Absolute value of a double */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"

__attribute__((weak)) double fabs(double x)
{
	union { double d; unsigned long long u; } conv;
	conv.d = x;
	conv.u &= 0x7FFFFFFFFFFFFFFFull;
	return conv.d;
}
