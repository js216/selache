// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd4 */
/* @exp_ticks 0x200 */

struct H { int tag; const char *s; };

static struct H h = { .s = "hi", .tag = 3 };

int test_main(void)
{
   return (int)h.s[0] + (int)h.s[1] + h.tag;
}
