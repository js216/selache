// SPDX-License-Identifier: GPL-3.0
// cctest_literal_offset.c --- cctest case literal_offset
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x148 */
/* @exp_ticks 0x16 */
/* @sim_err 10.63 */

struct H { int tag; const char *s; };

static const char *p = "hello" + 2;
static struct H h = { .s = "world" + 1, .tag = 1 };
static const char *q = &"hello"[2];

int test_main(void)
{
   return (int)p[0] + (int)h.s[0] + (int)q[0] + h.tag;
}
