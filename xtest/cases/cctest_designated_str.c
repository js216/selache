// SPDX-License-Identifier: GPL-3.0
// cctest_designated_str.c --- cctest case designated_str
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd4 */
/* @exp_ticks 0x15 */
/* @sim_err 7.62 */

struct H { int tag; const char *s; };

static struct H h = { .s = "hi", .tag = 3 };

int test_main(void)
{
   return (int)h.s[0] + (int)h.s[1] + h.tag;
}
