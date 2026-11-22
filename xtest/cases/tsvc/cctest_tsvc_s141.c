// SPDX-License-Identifier: NCSA
// cctest_tsvc_s141.c --- TSVC_2 src/tsvc.c, loop s141
// Copyright (c) 2011 University of Illinois at Urbana-Champaign (cases/tsvc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (TSVC_2 911fc63)

/* @expect 0x0 */
/* @exp_ticks 0xfb007 */
/* @sim_err 164497 */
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

#define iterations 36

real_t s141(struct args_t * func_args)
{

//    nonlinear dependence testing
//    walk a row in a symmetric packed array
//    element a(i,j) for (int j>i) stored in location j*(j-1)/2+i

    initialise_arrays(__func__);

    int k;
    for (int nl = 0; nl < 200*(iterations/LEN_2D); nl++) {
        for (int i = 0; i < LEN_2D; i++) {
            k = (i+1) * ((i+1) - 1) / 2 + (i+1)-1;
            for (int j = i; j < LEN_2D; j++) {
                flat_2d_array[k] += bb[j][i];
                k += j+1;
            }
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
    struct args_t func_args = {.arg_info=NULL};
    double result = s141(&func_args);
    printf("%f\n", result);
    return 0;
}
