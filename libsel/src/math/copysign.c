/* SPDX-License-Identifier: MIT */
/* copysign.c --- Copy sign bit between doubles via bit manipulation */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"

__attribute__((weak)) double copysign(double x, double y)
{
	union { double d; unsigned long long u; } cx, cy;
	cx.d = x;
	cy.d = y;
	cx.u = (cx.u & 0x7FFFFFFFFFFFFFFFull) | (cy.u & 0x8000000000000000ull);
	return cx.d;
}
