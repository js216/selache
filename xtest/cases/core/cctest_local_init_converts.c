// SPDX-License-Identifier: GPL-3.0
// cctest_local_init_converts.c --- a local's initializer converts to its type when the local is substituted away
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x106572de */
/* @exp_ticks 0x3f */
/* @sim_err 14 */

static volatile int v_big = 70000, v_three = 3, v_neg = -1, v_one = 1, v_two = 2;
static volatile unsigned int v_high = 0x80000000u;
static volatile double v_third = 1.0 / 3.0;

__attribute__((noinline)) static int to_ushort(int a)
{
	unsigned short s = a;
	return s;
}

__attribute__((noinline)) static int to_uchar(int a)
{
	unsigned char c = a;
	return c;
}

__attribute__((noinline)) static int to_float(int a)
{
	float x = a;
	return x / 2 * 2;
}

__attribute__((noinline)) static int to_unsigned(int a)
{
	unsigned int u = a;
	return u > 5;
}

__attribute__((noinline)) static int to_signed(unsigned int a)
{
	int i = a;
	return i < 0;
}

__attribute__((noinline)) static int double_to_float(double d)
{
	float x = d;
	return x == d;
}

__attribute__((noinline)) static int bool_to_float(int a, int b)
{
	float x = a < b;
	return x / 2 * 2;
}

__attribute__((noinline)) static int bool_to_long_long(int a, int b)
{
	long long l = a < b;
	return (int)((l << 40) >> 39);
}

int test_main(void)
{
	unsigned int h = 0;

	h = h * 31u + (unsigned int)to_ushort(v_big);
	h = h * 31u + (unsigned int)to_uchar(v_big);
	h = h * 31u + (unsigned int)to_float(v_three);
	h = h * 31u + (unsigned int)to_unsigned(v_neg);
	h = h * 31u + (unsigned int)to_signed(v_high);
	h = h * 31u + (unsigned int)double_to_float(v_third);
	h = h * 31u + (unsigned int)bool_to_float(v_one, v_two);
	h = h * 31u + (unsigned int)bool_to_long_long(v_one, v_two);
	return (int)(h & 0x7FFFFFFFu);
}
