// SPDX-License-Identifier: GPL-3.0
// cctest_fold_unsigned_narrow.c --- cctest case fold_unsigned_narrow
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
/* C99 6.3.1.8: `unsigned long | int` is an unsigned long, so the result
 * of `4 | -18` is 4294967278, and comparing it against a long long --
 * which can represent every unsigned long -- converts it unchanged.
 *
 * The constant evaluator behind fold_const_scalar_block_returns carries
 * an unsigned 32-bit value zero-extended in an i64, the way its cast,
 * divide and shift helpers all do.  Its arithmetic and bitwise arms
 * never narrowed their result to the expression's type, so the OR stayed
 * -18 and the comparison answered about that instead.
 *
 * sizeof is what keeps the other folder off this expression, which is
 * why it took a fuzzer to find: written with a literal 4 in place of
 * sizeof(int), the same comparison was already right. */

int test_main(void)
{
   return (int)(((long long)8 <= ((unsigned long)(sizeof(int)) | (signed char)(-18)))
                & 0x3FFFFFFFu);
}
