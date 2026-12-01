// SPDX-License-Identifier: GPL-3.0
// cctest_perf_frame_layout_volatile.c --- a loop's volatile locals inlined into a caller with a large frame keep their slots within short reach
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdfc3f375 */
/* @exp_ticks 0x8e8 */
/* @sim_err 365 */
/* @max_ticks 19000 */
/* @slow_without frame_layout */

static volatile unsigned int seed = 12345u;

static void fill(unsigned int *p, int n)
{
	for (int i = 0; i < n; i++)
		p[i] = seed + (unsigned int)i;
}

static unsigned long long walk(int n)
{
	volatile unsigned long long acc = 1, mix = 7;
	for (int i = 0; i < n; i++) {
		acc = acc * 3u + mix;
		mix ^= acc >> 7;
	}
	return acc ^ mix;
}

int test_main(void)
{
	unsigned int cold[48];
	fill(cold, 48);
	unsigned long long r = walk(400);
	unsigned int h = 0;
	for (int i = 0; i < 48; i++)
		h = h * 31u + cold[i];
	return (int)((unsigned int)r ^ (unsigned int)(r >> 32) ^ h);
}
