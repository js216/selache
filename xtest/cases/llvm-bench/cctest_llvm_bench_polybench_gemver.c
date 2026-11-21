// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_gemver.c --- SingleSource/Benchmarks/Polybench/linear-algebra/blas/gemver/gemver.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0x3b98a4 */
/* @sim_err 312456 */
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
/* gemver.c: this file is part of PolyBench/C */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#   define N 40

# define _PB_N n

#  define DATA_TYPE double
#  define DATA_PRINTF_MODIFIER "%0.2lf "

/* Array initialization. */
static
void init_array (int n,
		 DATA_TYPE *alpha,
		 DATA_TYPE *beta,
		 DATA_TYPE A[N][N],
		 DATA_TYPE u1[N],
		 DATA_TYPE v1[N],
		 DATA_TYPE u2[N],
		 DATA_TYPE v2[N],
		 DATA_TYPE w[N],
		 DATA_TYPE x[N],
		 DATA_TYPE y[N],
		 DATA_TYPE z[N])
{
#pragma STDC FP_CONTRACT OFF
  int i, j;

  *alpha = 1.5;
  *beta = 1.2;

  DATA_TYPE fn = (DATA_TYPE)n;

  for (i = 0; i < n; i++)
    {
      u1[i] = i;
      u2[i] = ((i+1)/fn)/2.0;
      v1[i] = ((i+1)/fn)/4.0;
      v2[i] = ((i+1)/fn)/6.0;
      y[i] = ((i+1)/fn)/8.0;
      z[i] = ((i+1)/fn)/9.0;
      x[i] = 0.0;
      w[i] = 0.0;
      for (j = 0; j < n; j++)
        A[i][j] = (DATA_TYPE) (i*j % n) / n;
    }
}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int n,
		 DATA_TYPE w[N])
{
  int i;

  printf("==BEGIN DUMP_ARRAYS==\n");
  printf("begin dump: %s", "w");
  for (i = 0; i < n; i++) {
    if (i % 20 == 0) printf ("\n");
    printf (DATA_PRINTF_MODIFIER, w[i]);
  }
  printf("\nend   dump: %s\n", "w");
  printf("==END   DUMP_ARRAYS==\n");
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
static
void kernel_gemver(int n,
		   DATA_TYPE alpha,
		   DATA_TYPE beta,
		   DATA_TYPE A[N][N],
		   DATA_TYPE u1[N],
		   DATA_TYPE v1[N],
		   DATA_TYPE u2[N],
		   DATA_TYPE v2[N],
		   DATA_TYPE w[N],
		   DATA_TYPE x[N],
		   DATA_TYPE y[N],
		   DATA_TYPE z[N])
{
  int i, j;

#pragma scop

  for (i = 0; i < _PB_N; i++)
    for (j = 0; j < _PB_N; j++)
      A[i][j] = A[i][j] + u1[i] * v1[j] + u2[i] * v2[j];

  for (i = 0; i < _PB_N; i++)
    for (j = 0; j < _PB_N; j++)
      x[i] = x[i] + beta * A[j][i] * y[j];

  for (i = 0; i < _PB_N; i++)
    x[i] = x[i] + z[i];

  for (i = 0; i < _PB_N; i++)
    for (j = 0; j < _PB_N; j++)
      w[i] = w[i] +  alpha * A[i][j] * x[j];

#pragma endscop
}

int test_main(void)
{
  /* Retrieve problem size. */
  int n = N;

  /* Variable declaration/allocation. */
  DATA_TYPE alpha;
  DATA_TYPE beta;
  DATA_TYPE (*A)[N][N]; A = (DATA_TYPE(*)[N][N])malloc((N) * (N) * sizeof(DATA_TYPE));
  DATA_TYPE (*u1)[N]; u1 = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*v1)[N]; v1 = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*u2)[N]; u2 = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*v2)[N]; v2 = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*w)[N]; w = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*x)[N]; x = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*y)[N]; y = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*z)[N]; z = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (n, &alpha, &beta,
	      *A,
	      *u1,
	      *v1,
	      *u2,
	      *v2,
	      *w,
	      *x,
	      *y,
	      *z);

  /* Run kernel. */
  kernel_gemver (n, alpha, beta,
		 *A,
		 *u1,
		 *v1,
		 *u2,
		 *v2,
		 *w,
		 *x,
		 *y,
		 *z);

  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(n, *w);

  /* Be clean. */
  free((void*)A);
  free((void*)u1);
  free((void*)v1);
  free((void*)u2);
  free((void*)v2);
  free((void*)w);
  free((void*)x);
  free((void*)y);
  free((void*)z);

  return 0;
}
