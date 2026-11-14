// SPDX-License-Identifier: GPL-3.0
// cctest_pragma_pack_among_members.c --- #pragma pack inside a member list or a block
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 8 */

/* A #pragma may stand anywhere a line may (C99 6.10.6): among a struct's
   members it packs the struct defined after it, and in a block the one
   defined there. */
struct S {
   char a[3];
#pragma pack(1)
   struct T {
      char b;
      int c;
   } d;
#pragma pack()
   int e;
} s;

static int packed(void)
{
#pragma pack(1)
   struct U {
      char b;
      int c;
   } u = { 1, 0x12345678 };
#pragma pack()
   int bad = 0;
   bad |= (sizeof s != 12 || sizeof(struct T) != 5) << 0;
   bad |= (sizeof u != 5 || u.c != 0x12345678) << 1;
   return bad;
}

static int (*volatile call)(void) = packed;

int test_main(void)
{
   return call();
}
