// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_67_macro_concat.c --- tests/tests2/67_macro_concat.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x38a15 */
/* @sim_err 18557 */
/* @expect_out */

#include <stdio.h>

#define P(A,B) A ## B ; bob
#define Q(A,B) A ## B+

int test_main(void)
{
    int bob, jim = 21;
    bob = P(jim,) *= 2;
    printf("jim: %d, bob: %d\n", jim, bob);
    jim = 60 Q(+,)3;
    printf("jim: %d\n", jim);
    return 0;
}
