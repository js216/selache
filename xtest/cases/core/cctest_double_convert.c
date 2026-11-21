// SPDX-License-Identifier: GPL-3.0
// cctest_double_convert.c --- conversions between double and every arithmetic type
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd5ef1644 */
/* @exp_ticks 0x8bc */
/* @sim_err 179 */

union bits {
	double d;
	unsigned int w[2];
};

static unsigned int mix(unsigned int h, unsigned int x)
{
	return (h ^ x) * 16777619u;
}

static unsigned int fold(unsigned int h, double d)
{
	union bits b;

	b.d = d;
	return mix(mix(h, b.w[0]), b.w[1]);
}

static unsigned int foldf(unsigned int h, float f)
{
	union {
		float f;
		unsigned int w;
	} b;

	b.f = f;
	return mix(h, b.w);
}

int test_main(void)
{
	volatile double dv[10] = { 0.0, -0.0, 1.0, -1.75, 2147483647.75, -2147483648.5,
				   4294967295.5, 3.0e9, 9007199254740993.0, -1.5e17 };
	volatile int iv[6] = { 0, 1, -1, 2147483647, -2147483647 - 1, 123456789 };
	volatile unsigned int uv[5] = { 0u, 1u, 2147483648u, 4294967295u, 3000000000u };
	volatile long long lv[6] = { 0LL, -1LL, 9007199254740993LL, -9007199254740995LL,
				     9223372036854775807LL, -9223372036854775807LL - 1 };
	volatile unsigned long long ulv[4] = { 0ULL, 18446744073709551615ULL,
					       9223372036854775808ULL, 12345678901234567891ULL };
	volatile float fv[5] = { 0.0f, 1.5f, -3.25e-3f, 16777217.0f, 3.4e38f };
	volatile double big[4] = { 1.8446744073709550e19, 9.2233720368547748e18, 4.5e15, 1.25 };
	unsigned int h = 2166136261u;
	double d;
	float f;
	int i;

	for (i = 0; i < 10; i++) {
		d = dv[i];
		f = (float)d;
		h = foldf(h, f);
		if (i < 2 || (d > -2147483648.0 && d < 2147483648.0)) {
			h = mix(h, (unsigned int)(int)d);
			h = mix(h, (unsigned int)(short)(int)d);
		}
		if (d >= 0.0 && d < 4294967296.0)
			h = mix(h, (unsigned int)d);
		if (d > -9.2e18 && d < 9.2e18) {
			long long ll = (long long)d;
			h = mix(mix(h, (unsigned int)ll), (unsigned int)(ll >> 32));
		}
		h = mix(h, (unsigned int)(_Bool)d);
		h = mix(h, (unsigned int)!d);
	}
	for (i = 0; i < 6; i++) {
		d = iv[i];
		h = fold(h, d);
		h = fold(h, (double)iv[i] / 3.0);
	}
	for (i = 0; i < 5; i++) {
		d = uv[i];
		h = fold(h, d);
	}
	for (i = 0; i < 6; i++) {
		d = (double)lv[i];
		h = fold(h, d);
	}
	for (i = 0; i < 4; i++) {
		d = (double)ulv[i];
		h = fold(h, d);
	}
	for (i = 0; i < 5; i++) {
		d = fv[i];
		h = fold(h, d);
		h = foldf(h, (float)(d * 3.0));
	}
	for (i = 0; i < 4; i++) {
		unsigned long long u = (unsigned long long)big[i];
		h = mix(mix(h, (unsigned int)u), (unsigned int)(u >> 32));
	}
	{
		unsigned char c = (unsigned char)200.75;
		signed char s = (signed char)-100.9;
		unsigned short us = (unsigned short)65535.5;
		volatile double x = 77.9;

		h = mix(h, c);
		h = mix(h, (unsigned int)s);
		h = mix(h, us);
		c = (unsigned char)x;
		s = (signed char)-x;
		h = mix(h, c);
		h = mix(h, (unsigned int)s);
	}
	return (int)h;
}
