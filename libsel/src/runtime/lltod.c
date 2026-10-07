/* SPDX-License-Identifier: MIT */
/* lltod.c --- 64-bit integer to double, called by selcc */
/* Copyright (c) 2026 Jakob Kastelic */

/* The part converts 32 bits at a time.  Each word converts exactly and
   scaling the high one by 2^32 is exact, so the one rounding is the
   addition's: the result is the correctly rounded one. */

double ___ulltod(unsigned long long x)
{
	return (double)(unsigned int)(x >> 32) * 4294967296.0 + (double)(unsigned int)x;
}

double ___lltod(long long x)
{
	return (double)(int)(x >> 32) * 4294967296.0 + (double)(unsigned int)x;
}
