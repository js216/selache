// SPDX-License-Identifier: GPL-3.0
// cctest_pragma_placement.c --- #pragma section puts each object and function in its block
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3FF */
/* @exp_ticks 0x49 */
/* @sim_err 28 */
/* @board_only */

/* One object or function per section libsel/link.ldf maps, each checked by
 * its address against the block the LDF gives that section.  Data addresses
 * are byte addresses; a function's is its short-word address, half the byte
 * address in L1.  A function in L2 is reached through a veneer in block 0,
 * as CJUMP reaches only 24 bits, so its address is the veneer's.  Each bit
 * of the answer is one placement found right. */

#include <stdint.h>

#pragma section("seg_dmda")
static volatile int in_dmda = 0x1234;

#pragma section("seg_l1_bss")
static volatile int in_l1_bss[4];

#pragma section("seg_l1_block2_bss")
static volatile int in_block2[4];

#pragma section("seg_l1_block3_bss")
static volatile int in_block3[4];

#pragma section("seg_l2")
static volatile int in_l2 = 0x5678;

#pragma section("seg_l2_bss")
static volatile int in_l2_bss[4];

static volatile int plain_zero;

#pragma section("seg_l1_block0_swco")
static int code_block0(int x) { return x + 1; }

#pragma section("seg_l1_block1_swco")
static int code_block1(int x) { return x + 2; }

#pragma section("seg_l2_swco")
static int code_l2(int x) { return x + 3; }

static int within(const volatile void *p, uint32_t lo, uint32_t hi)
{
   const uint32_t a = (uint32_t)(uintptr_t)p;

   return a >= lo && a <= hi;
}

static int code_within(int (*f)(int), uint32_t lo, uint32_t hi)
{
   const uint32_t a = (uint32_t)(uintptr_t)f;

   return a >= lo && a <= hi;
}

static int (*volatile calls[3])(int) = {code_block0, code_block1, code_l2};

int test_main(void)
{
   int ok = 0;

   in_l1_bss[1] = 7;
   in_block2[1] = 7;
   in_block3[1] = 7;

   ok |= (within(&in_dmda, 0x002C0000U, 0x002EBFFFU) && in_dmda == 0x1234) << 0;
   ok |= (within(in_l1_bss, 0x002C0000U, 0x002EBFFFU) && in_l1_bss[1] == 7) << 1;
   ok |= (within(in_block2, 0x00300000U, 0x0031FFFFU) && in_block2[1] == 7) << 2;
   ok |= (within(in_block3, 0x00380000U, 0x0039FFFFU) && in_block3[1] == 7) << 3;
   ok |= (within(&in_l2, 0x20000000U, 0x200F9FFFU) && in_l2 == 0x5678) << 4;
   ok |= (within(in_l2_bss, 0x20000000U, 0x200F9FFFU) && in_l2_bss[0] == 0 &&
          in_l2_bss[3] == 0) << 5;
   ok |= (code_within(code_block0, 0x001201F8U, 0x00137FFFU) && calls[0](1) == 2) << 6;
   ok |= (code_within(code_block1, 0x00160000U, 0x00175FFFU) && calls[1](1) == 3) << 7;
   ok |= (code_within(code_l2, 0x001201F8U, 0x00137FFFU) && calls[2](1) == 4) << 8;
   ok |= (plain_zero == 0) << 9;

   return ok;
}
