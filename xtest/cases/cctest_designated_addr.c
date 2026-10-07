// SPDX-License-Identifier: GPL-3.0
// cctest_designated_addr.c --- cctest case designated_addr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcd */
/* @exp_ticks 0x22 */
/* @sim_err 5.84 */

struct S0 { unsigned long long f0; short f1; unsigned short f2; };

static struct S0 a = { 0xC885CAF21F3CBF74ULL, 0xFCCA, 65534U };

struct H { int tag; unsigned short *p; };

static struct H h = { .p = &a.f2, .tag = 7 };
static unsigned short *arr[2] = { [1] = &a.f2 };

int test_main(void)
{
   *h.p = 0xC5;
   *arr[1] = (unsigned short)(*h.p + 1);
   return (int)a.f2 + h.tag;
}
