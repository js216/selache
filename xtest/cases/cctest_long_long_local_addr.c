// SPDX-License-Identifier: GPL-3.0
// cctest_long_long_local_addr.c --- cctest case long_long_local_addr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff */
/* @exp_ticks 0x34 */
/* @sim_err 7.12 */

/* A multi-word local is addressed from its deepest word -- the lowest
 * memory address -- so `&x` walks upward through it.  An aggregate and a
 * `_Complex` were laid out that way; a `long long` was not, so its pair
 * sat high word first while every other place that lays out a 64-bit
 * value -- a global's initializer, an indirect load, a struct return --
 * reads low word first.  Reading an address-taken `long long` through a
 * pointer therefore returned the wrong high word, and reading it by name
 * returned the right one.  cctest_csmith_2fb7b939 found it: one global's
 * checksum diverged, through a pointer to a local like this one. */

#include <stdint.h>

static uint64_t *gp;
static uint64_t sink;

static uint64_t read_through_pointer(void) { return *gp; }

int test_main(void)
{
   uint64_t l = 0x7AA86F64943CA72AULL;
   int64_t s = -2LL;
   uint64_t through;
   int n = 0;

   gp = &l;
   through = *gp;

   /* By name and through the pointer have to agree, in both halves. */
   n |= (l == 0x7AA86F64943CA72AULL) ? 1 : 0;
   n |= (((uint32_t)(through & 0xFFFFFFFFULL)) == 0x943CA72AU) ? 2 : 0;
   n |= (((uint32_t)(through >> 32)) == 0x7AA86F64U) ? 4 : 0;
   n |= (read_through_pointer() == l) ? 8 : 0;

   /* The same for a signed one, whose high word is all sign bits. */
   sink = (uint64_t)*(int64_t *)&s;
   n |= (sink == 0xFFFFFFFFFFFFFFFEULL) ? 16 : 0;

   /* The pair must not overlap the local next to it. */
   n |= (s == -2LL) ? 32 : 0;

   /* Both halves reach the pointer, not just the low one. */
   n |= (((uint32_t)(*gp >> 32)) == 0x7AA86F64U) ? 64 : 0;
   n |= (((uint32_t)(*gp & 0xFFFFFFFFULL)) == 0x943CA72AU) ? 128 : 0;

   return n;
}
