// SPDX-License-Identifier: GPL-3.0
// cctest_constant_unevaluated_overflow.c --- 6.6p4: overflow in an arm a constant expression does not evaluate
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int a = 1 ? 0x2A : 2147483647 + 1;
int b = 0 && 2147483647 * 2;
unsigned c = 65536u * 65536u;
enum { E = 1 || (1 << 31) };

int test_main(void)
{
    return a + b + (int)c + E - 1;
}
