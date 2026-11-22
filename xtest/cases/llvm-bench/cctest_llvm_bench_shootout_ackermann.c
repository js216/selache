// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bench_shootout_ackermann.c --- SingleSource/Benchmarks/Shootout/ackermann.c
// Copyright (c) LLVM Project contributors (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0x13ef5a */
/* @sim_err 209034 */
/* @expect_out */

/* -*- mode: c -*-
 * $Id$
 * http://www.bagley.org/~doug/shootout/
 */

#include <stdio.h>
#include <stdlib.h>

int 
Ack(int M, int N) {
    if (M == 0) return( N + 1 );
    if (N == 0) return( Ack(M - 1, 1) );
    return( Ack(M - 1, Ack(M, (N - 1))) );
}

int
test_main(void) {
    int n = 6;

    printf("Ack(3,%d): %d\n", n, Ack(3, n));
    return(0);
}
