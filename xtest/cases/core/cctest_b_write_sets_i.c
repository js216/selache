// SPDX-License-Identifier: GPL-3.0
// cctest_b_write_sets_i.c --- a write of a B register loads its I register too
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7 */
/* @exp_ticks 0x13 */
/* @sim_err 11 */

/* On the part, writing Bn also sets In to the value; writing Ln does not.
 * selsim left In alone, so longjmp, which restores B registers, ran in
 * selsim and hung the board.  The scratch DAG registers I4 and I12 take
 * the writes.  Each bit of the answer is one check passing; the host has
 * no such registers and answers the same. */

#include <stdint.h>

int test_main(void)
{
#ifdef __SELACHE__
   uint32_t a, b, c;
   asm volatile("R1 = 0x1234; I12 = 5; B12 = R1; %0 = I12;" : "=r"(a) : : "R1");
   asm volatile("R1 = 0x2468; I4 = 7; B4 = R1; %0 = I4;" : "=r"(b) : : "R1");
   asm volatile("R1 = 0x88; I12 = 3; L12 = R1; %0 = I12; L12 = 0;" : "=r"(c) : : "R1");
   return (a == 0x1234) | (b == 0x2468) << 1 | (c == 3) << 2;
#else
   return 7;
#endif
}
