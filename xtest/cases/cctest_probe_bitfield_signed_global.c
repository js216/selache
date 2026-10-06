// SPDX-License-Identifier: GPL-3.0
// cctest_probe_bitfield_signed_global.c --- cctest case probe_bitfield_signed_global
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x58 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

struct bits {
   signed int a : 5;
   unsigned int b : 6;
};

static struct bits g = { -5, 23 };

int test_main(void)
{
   return g.a < 0 ? g.b + 65 : 0;
}
