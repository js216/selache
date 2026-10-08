// SPDX-License-Identifier: GPL-3.0
// cctest_kr_param_promotion.c --- a K&R definition takes promoted arguments and converts them on entry
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x377c3cb2 */
/* @exp_ticks 0x38 */
/* @sim_err 10 */

static volatile int v_big = 70000, v_three = 3;
static volatile float v_two = 2.0f, v_half = 0.5f;

int kr_ushort();
int kr_uchar();
int kr_float();
int kr_mixed();

__attribute__((noinline)) int kr_ushort(s)
unsigned short s;
{
	return s;
}

__attribute__((noinline)) int kr_uchar(c)
unsigned char c;
{
	return c;
}

__attribute__((noinline)) int kr_float(x)
float x;
{
	return x > 1.5f;
}

__attribute__((noinline)) int kr_mixed(a, x, c, y)
int a;
float x;
signed char c;
float y;
{
	return a * 1000 + (int)(x * 100.0f) + c * 10 + (int)(y * 4.0f);
}

int test_main(void)
{
	int (*p)() = kr_ushort;
	int (*q)() = kr_float;
	unsigned int h = 0;

	h = h * 31u + (unsigned int)kr_ushort(v_big);
	h = h * 31u + (unsigned int)p(v_big + 1);
	h = h * 31u + (unsigned int)kr_uchar(v_big);
	h = h * 31u + (unsigned int)kr_float(v_two);
	h = h * 31u + (unsigned int)q(v_half);
	h = h * 31u + (unsigned int)kr_mixed(v_three, v_half, v_three - 56, v_two);
	return (int)(h & 0x7FFFFFFFu);
}
