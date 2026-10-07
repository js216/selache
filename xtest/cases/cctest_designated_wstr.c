// SPDX-License-Identifier: GPL-3.0
// cctest_designated_wstr.c --- cctest case designated_wstr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd4 */
/* @exp_ticks 0x13 */
/* @sim_err 7.17 */

#include <stddef.h>

struct H { int tag; const wchar_t *w; };

static struct H h1 = { 1, L"cd" };
static struct H h2 = { .w = L"ef", .tag = 2 };

int test_main(void)
{
   return h1.tag * 10 + h2.tag + (int)h1.w[0] + (int)h2.w[0];
}
