/* SPDX-License-Identifier: MIT */
/* dtoll.c --- double to 64-bit integer, called by selcc */
/* Copyright (c) 2026 Jakob Kastelic */

/* Truncation toward zero (C99 6.3.1.4p1); a value the integer type cannot
   hold is undefined.  The part truncates 32 bits at a time: the high word
   is the value scaled by 2^-32, the low word what is left above it.  Both
   steps are exact, since each word needs no more significant bits than
   the double holds. */

unsigned long long ___dtoull(double d)
{
	unsigned int hi;

	if (d < 4294967296.0)
		return (unsigned int)d;
	hi = (unsigned int)(d * (1.0 / 4294967296.0));
	return (unsigned long long)hi << 32 | (unsigned int)(d - (double)hi * 4294967296.0);
}

long long ___dtoll(double d)
{
	if (d < 0.0)
		return -(long long)___dtoull(-d);
	return (long long)___dtoull(d);
}
