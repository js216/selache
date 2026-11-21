// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_durbin.c --- SingleSource/Benchmarks/Polybench/linear-algebra/solvers/durbin/durbin.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0x2a6add */
/* @sim_err 222390 */
/* @expect_out */

/**
 * This version is stamped on May 10, 2016
 *
 * Contact:
 *   Louis-Noel Pouchet <pouchet.ohio-state.edu>
 *   Tomofumi Yuki <tomofumi.yuki.fr>
 *
 * Web address: http://polybench.sourceforge.net
 */
/* durbin.c: this file is part of PolyBench/C */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define FP_ABSTOLERANCE 1e-5

#   define N 40

# define _PB_N n

#  define DATA_TYPE double
#  define DATA_PRINTF_MODIFIER "%0.2lf "
#  define SCALAR_VAL(x) x

/* Array initialization. */
static
void init_array (int n,
		 DATA_TYPE r[N])
{
#pragma STDC FP_CONTRACT OFF
  int i, j;

  for (i = 0; i < n; i++)
    {
      r[i] = (n+1-i);
    }
}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int n,
		 DATA_TYPE y[N])

{
  int i;

  printf("==BEGIN DUMP_ARRAYS==\n");
  printf("begin dump: %s", "y");
  for (i = 0; i < n; i++) {
    if (i % 20 == 0) printf ("\n");
    printf (DATA_PRINTF_MODIFIER, y[i]);
  }
  printf("\nend   dump: %s\n", "y");
  printf("==END   DUMP_ARRAYS==\n");
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
static
void kernel_durbin(int n,
		   DATA_TYPE r[N],
		   DATA_TYPE y[N])
{
 DATA_TYPE z[N];
 DATA_TYPE alpha;
 DATA_TYPE beta;
 DATA_TYPE sum;

 int i,k;

#pragma scop
 y[0] = -r[0];
 beta = SCALAR_VAL(1.0);
 alpha = -r[0];

 for (k = 1; k < _PB_N; k++) {
   beta = (1-alpha*alpha)*beta;
   sum = SCALAR_VAL(0.0);
   for (i=0; i<k; i++) {
      sum += r[k-i-1]*y[i];
   }
   alpha = - (r[k] + sum)/beta;

   for (i=0; i<k; i++) {
      z[i] = y[i] + alpha*y[k-i-1];
   }
   for (i=0; i<k; i++) {
     y[i] = z[i];
   }
   y[k] = alpha;
 }
#pragma endscop

}

// NOTE: FMA_DISABLED is true for targets where FMA contraction causes
// discrepancies which cause the accuracy checks to fail.
// In this case, the test runs with the option -ffp-contract=off
static
void kernel_durbin_StrictFP(int n,
                            DATA_TYPE r[N],
                            DATA_TYPE y[N])
{
#pragma STDC FP_CONTRACT OFF
  DATA_TYPE z[N];
  DATA_TYPE alpha;
  DATA_TYPE beta;
  DATA_TYPE sum;
  int i, k;

  y[0] = -r[0];
  beta = SCALAR_VAL(1.0);
  alpha = -r[0];

  for (k = 1; k < _PB_N; k++) {
    beta = (1-alpha*alpha)*beta;
    sum = SCALAR_VAL(0.0);
    for (i=0; i<k; i++) {
      sum += r[k-i-1]*y[i];
    }
    alpha = - (r[k] + sum)/beta;

    for (i=0; i<k; i++) {
      z[i] = y[i] + alpha*y[k-i-1];
    }
    for (i=0; i<k; i++) {
      y[i] = z[i];
    }
    y[k] = alpha;
  }
}

/* Return 0 when one of the elements of arrays A and B do not match within the
   allowed FP_ABSTOLERANCE.  Return 1 when all elements match.  */
static int
check_FP(int n,
         DATA_TYPE A[N],
         DATA_TYPE B[N]) {
  int i;
  double AbsTolerance = FP_ABSTOLERANCE;
  for (i = 0; i < _PB_N; i++)
    {
      double V1 = A[i];
      double V2 = B[i];
      double Diff = fabs(V1 - V2);
      if (Diff > AbsTolerance) {
        printf("A[%d] = %lf and B[%d] = %lf differ more than"
                " FP_ABSTOLERANCE = %lf\n", i, V1, i, V2, AbsTolerance);
        return 0;
      }
    }

  return 1;
}

int test_main(void)
{
  /* Retrieve problem size. */
  int n = N;

  /* Variable declaration/allocation. */
  DATA_TYPE (*r)[N]; r = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*y)[N]; y = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*y_StrictFP)[N]; y_StrictFP = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (n, *r);

  /* Run kernel. */
  kernel_durbin (n,
		 *r,
		 *y);

  init_array (n, *r);

  kernel_durbin_StrictFP (n,
                          *r,
                          *y_StrictFP);

  if (!check_FP(n, *y, *y_StrictFP))
    return 1;

  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(n, *y_StrictFP);

  /* Be clean. */
  free((void*)r);
  free((void*)y);
  free((void*)y_StrictFP);

  return 0;
}
