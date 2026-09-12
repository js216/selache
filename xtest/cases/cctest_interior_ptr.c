// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x19b */
/* @exp_ticks 0x200 */

struct S0 { unsigned long long f0; short f1; unsigned short f2; const short f3; };

static struct S0 a = { 0xC885CAF21F3CBF74ULL, 0xFCCA, 65534U, 0x6F15 };
static struct S0 b = { 0xC885CAF21F3CBF74ULL, 0xFCCA, 65533U, 0x6F15 };

static unsigned short *pa = &a.f2;
static unsigned short *pb = &b.f2;

int test_main(void)
{
   *pa = 0xC5;
   *pb = 0xD6;
   return (int)a.f2 + (int)b.f2;
}
