// SPDX-License-Identifier: NCSA
// cctest_tsvc_s122.c --- TSVC_2 src/tsvc.c, loop s122
// Copyright (c) 2011 University of Illinois at Urbana-Champaign (cases/tsvc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (TSVC_2 911fc63)

/* @expect 0x0 */
/* @exp_ticks 0xba001 */
/* @sim_err 121898 */
/* @expect_out */
/* @sources tsvc_common.c */

/*
 * This is an executable test containing a number of loops to measure
 * the performance of a compiler. Arrays' length is LEN_1D by default
 * and if you want a different array length, you should replace every
 * LEN_1D by your desired number which must be a multiple of 40. If you
 * want to increase the number of loop calls to have a longer run time
 * you have to manipulate the constant value iterations. There is a dummy
 * function called in each loop to make all computations appear required.
 * The time to execute this function is included in the time measurement
 * for the output but it is neglectable.
 *
 *  The output includes three columns:
 *    Loop:        The name of the loop
 *    Time(Sec):     The time in seconds to run the loop
 *    Checksum:    The checksum calculated when the test has run
 *
 * In this version of the codelets arrays are static type.
 *
 * All functions/loops are taken from "TEST SUITE FOR VECTORIZING COMPILERS"
 * by David Callahan, Jack Dongarra and David Levine except those whose
 * functions' name have 4 digits.
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#include "tsvc_common.h"

#define iterations 1

real_t s122(struct args_t * func_args)
{

//    induction variable recognition
//    variable lower and upper bound, and stride
//    reverse data access and jump in data access

    struct{int a;int b;} * x = func_args->arg_info;
    int n1 = x->a;
    int n3 = x->b;

    initialise_arrays(__func__);

    int j, k;
    for (int nl = 0; nl < iterations; nl++) {
        j = 1;
        k = 0;
        for (int i = n1-1; i < LEN_1D; i += n3) {
            k += j;
            a[i] += b[LEN_1D - k];
        }
        dummy(a, b, c, d, e, aa, bb, cc, 0.);
    }

    return calc_checksum(__func__);
}

int test_main(void)
{
    int n1 = 1;
    int n3 = 1;
    int* ip;
    real_t s1,s2;
    init(&ip, &s1, &s2);
    struct args_t func_args = {.arg_info=&(struct{int a;int b;}){n1, n3}};
    double result = s122(&func_args);
    printf("%f\n", result);
    return 0;
}
