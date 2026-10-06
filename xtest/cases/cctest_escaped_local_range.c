// SPDX-License-Identifier: GPL-3.0
// cctest_escaped_local_range.c --- cctest case escaped_local_range
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0x29 */
/* @sim_err 6.68 */

/* A store through a pointer names the pointer, not what it points at, so
 * the range the optimizer tracks for a local was never cleared when the
 * local was written through its own escaped address.  After
 * `l = 1; gp = &l; *gp = <other>;` it still believed `l` was 1 and folded
 * `l == <other>` to false -- while `l == m`, which it cannot fold, was
 * right.  A local whose address is taken anywhere in the function is no
 * longer tracked. */

#include <stdint.h>

static uint64_t *gp64;
static uint32_t *gp32;
static uint64_t opaque64(uint64_t v) { return v; }

int test_main(void)
{
   uint64_t l = 1;
   uint32_t w = 1;
   uint64_t m;
   int n = 0;

   gp64 = &l;
   *gp64 = 0x0123456789ABCDEFULL;

   /* Against a constant, which is what the folder reaches for. */
   n |= (l == 0x0123456789ABCDEFULL) ? 1 : 0;
   n |= (l != 1) ? 2 : 0;

   /* Against a value it cannot fold, which was already right. */
   m = opaque64(0x0123456789ABCDEFULL);
   n |= (l == m) ? 4 : 0;

   /* Both halves, so a right answer for the wrong reason shows up. */
   n |= (((uint32_t)(l >> 32)) == 0x01234567U) ? 8 : 0;

   /* The same for a 32-bit local. */
   gp32 = &w;
   *gp32 = 42;
   n |= (w == 42) ? 16 : 0;
   n |= (w != 1) ? 32 : 0;

   return n;
}
