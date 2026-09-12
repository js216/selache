// SPDX-License-Identifier: MIT
// cctest_packed_subword_ptr.c --- an address at a sub-word offset
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5 */
/* @exp_ticks 0x200 */

#pragma pack(push)
#pragma pack(1)
struct P { char c; int *p; };
#pragma pack(pop)

static int v = 4;
static struct P g = { 1, &v };

int test_main(void)
{
   return *g.p + g.c;
}
