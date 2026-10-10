/* SPDX-License-Identifier: MIT */
/* bits.c --- the bit-counting and byte-swapping builtins */
/* Copyright (c) 2026 Jakob Kastelic */

/* long is int; selcc calls the int variant for the long one.  clz and ctz
   of zero are undefined in GCC; these give the width. */

int ___ffs(int x)
{
	unsigned int u = (unsigned int)x;
	int n = 1;
	if (u == 0)
		return 0;
	while (!(u & 1u)) {
		u >>= 1;
		n++;
	}
	return n;
}

int ___ffsll(long long x)
{
	unsigned long long u = (unsigned long long)x;
	if ((unsigned int)u)
		return ___ffs((int)(unsigned int)u);
	if (u >> 32)
		return 32 + ___ffs((int)(unsigned int)(u >> 32));
	return 0;
}

int ___clz(unsigned int x)
{
	int n = 0;
	if (x == 0)
		return 32;
	while (!(x & 0x80000000u)) {
		x <<= 1;
		n++;
	}
	return n;
}

int ___clzll(unsigned long long x)
{
	unsigned int hi = (unsigned int)(x >> 32);
	return hi ? ___clz(hi) : 32 + ___clz((unsigned int)x);
}

int ___ctz(unsigned int x)
{
	return x ? ___ffs((int)x) - 1 : 32;
}

int ___ctzll(unsigned long long x)
{
	return x ? ___ffsll((long long)x) - 1 : 64;
}

int ___popcount(unsigned int x)
{
	int n = 0;
	while (x) {
		x &= x - 1;
		n++;
	}
	return n;
}

int ___popcountll(unsigned long long x)
{
	return ___popcount((unsigned int)x) + ___popcount((unsigned int)(x >> 32));
}

int ___parity(unsigned int x) { return ___popcount(x) & 1; }
int ___parityll(unsigned long long x) { return ___popcountll(x) & 1; }

unsigned short ___bswap16(unsigned short x)
{
	return (unsigned short)((x >> 8) | (x << 8));
}

unsigned int ___bswap32(unsigned int x)
{
	return (x >> 24) | ((x >> 8) & 0xff00u) | ((x << 8) & 0xff0000u) | (x << 24);
}

unsigned long long ___bswap64(unsigned long long x)
{
	return ((unsigned long long)___bswap32((unsigned int)x) << 32) | ___bswap32((unsigned int)(x >> 32));
}
