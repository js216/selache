// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_ludcmp.c --- SingleSource/Benchmarks/Polybench/linear-algebra/solvers/ludcmp/ludcmp.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0x55219c */
/* @sim_err 892667 */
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
/* ludcmp.c: this file is part of PolyBench/C */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define FP_ABSTOLERANCE 1e-5

#   define N 40

# define _PB_N n

#  define DATA_TYPE double
#  define DATA_PRINTF_MODIFIER "%0.2lf "

/* Array initialization. */
static
void init_array (int n,
		 DATA_TYPE A[N][N],
		 DATA_TYPE b[N],
		 DATA_TYPE x[N],
		 DATA_TYPE y[N])
{
#pragma STDC FP_CONTRACT OFF
  int i, j;
  DATA_TYPE fn = (DATA_TYPE)n;

  for (i = 0; i < n; i++)
    {
      x[i] = 0;
      y[i] = 0;
      b[i] = (i+1)/fn/2.0 + 4;
    }

  for (i = 0; i < n; i++)
    {
      for (j = 0; j <= i; j++)
	A[i][j] = (DATA_TYPE)(-j % n) / n + 1;
      for (j = i+1; j < n; j++) {
	A[i][j] = 0;
      }
      A[i][i] = 1;
    }

  /* Make the matrix positive semi-definite. */
  /* not necessary for LU, but using same code as cholesky */
  int r,s,t;
  DATA_TYPE (*B)[N][N]; B = (DATA_TYPE(*)[N][N])malloc((N) * (N) * sizeof(DATA_TYPE));
  for (r = 0; r < n; ++r)
    for (s = 0; s < n; ++s)
      (*B)[r][s] = 0;
  for (t = 0; t < n; ++t)
    for (r = 0; r < n; ++r)
      for (s = 0; s < n; ++s)
	(*B)[r][s] += A[r][t] * A[s][t];
    for (r = 0; r < n; ++r)
      for (s = 0; s < n; ++s)
	A[r][s] = (*B)[r][s];
  free((void*)B);

}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int n,
		 DATA_TYPE x[N])

{
  int i;

  printf("==BEGIN DUMP_ARRAYS==\n");
  printf("begin dump: %s", "x");
  for (i = 0; i < n; i++) {
    if (i % 20 == 0) printf ("\n");
    printf (DATA_PRINTF_MODIFIER, x[i]);
  }
  printf("\nend   dump: %s\n", "x");
  printf("==END   DUMP_ARRAYS==\n");
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
static
void kernel_ludcmp(int n,
		   DATA_TYPE A[N][N],
		   DATA_TYPE b[N],
		   DATA_TYPE x[N],
		   DATA_TYPE y[N])
{
  int i, j, k;

  DATA_TYPE w;

#pragma scop
  for (i = 0; i < _PB_N; i++) {
    for (j = 0; j <i; j++) {
       w = A[i][j];
       for (k = 0; k < j; k++) {
          w -= A[i][k] * A[k][j];
       }
        A[i][j] = w / A[j][j];
    }
   for (j = i; j < _PB_N; j++) {
       w = A[i][j];
       for (k = 0; k < i; k++) {
          w -= A[i][k] * A[k][j];
       }
       A[i][j] = w;
    }
  }

  for (i = 0; i < _PB_N; i++) {
     w = b[i];
     for (j = 0; j < i; j++)
        w -= A[i][j] * y[j];
     y[i] = w;
  }

   for (i = _PB_N-1; i >=0; i--) {
     w = y[i];
     for (j = i+1; j < _PB_N; j++)
        w -= A[i][j] * x[j];
     x[i] = w / A[i][i];
  }
#pragma endscop

}

// NOTE: FMA_DISABLED is true for targets where FMA contraction causes
// discrepancies which cause the accuracy checks to fail.
// In this case, the test runs with the option -ffp-contract=off
static void
kernel_ludcmp_StrictFP(int n,
                       DATA_TYPE A[N][N],
                       DATA_TYPE b[N],
                       DATA_TYPE x[N],
                       DATA_TYPE y[N])
{
#pragma STDC FP_CONTRACT OFF
  int i, j, k;

  DATA_TYPE w;

  for (i = 0; i < _PB_N; i++) {
    for (j = 0; j <i; j++) {
       w = A[i][j];
       for (k = 0; k < j; k++) {
          w -= A[i][k] * A[k][j];
       }
        A[i][j] = w / A[j][j];
    }
   for (j = i; j < _PB_N; j++) {
       w = A[i][j];
       for (k = 0; k < i; k++) {
          w -= A[i][k] * A[k][j];
       }
       A[i][j] = w;
    }
  }

  for (i = 0; i < _PB_N; i++) {
     w = b[i];
     for (j = 0; j < i; j++)
        w -= A[i][j] * y[j];
     y[i] = w;
  }

   for (i = _PB_N-1; i >=0; i--) {
     w = y[i];
     for (j = i+1; j < _PB_N; j++)
        w -= A[i][j] * x[j];
     x[i] = w / A[i][i];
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
  DATA_TYPE (*A)[N][N]; A = (DATA_TYPE(*)[N][N])malloc((N) * (N) * sizeof(DATA_TYPE));
  DATA_TYPE (*b)[N]; b = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*x)[N]; x = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*x_StrictFP)[N]; x_StrictFP = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*y)[N]; y = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (n,
	      *A,
	      *b,
	      *x,
	      *y);

  /* Run kernel. */
  kernel_ludcmp (n,
		 *A,
		 *b,
		 *x,
		 *y);

  init_array (n,
	      *A,
	      *b,
	      *x_StrictFP,
	      *y);
  kernel_ludcmp_StrictFP (n,
		 *A,
		 *b,
		 *x_StrictFP,
		 *y);
  if (!check_FP(n, *x, *x_StrictFP))
    return 1;

  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(n, *x_StrictFP);

  /* Be clean. */
  free((void*)A);
  free((void*)b);
  free((void*)x);
  free((void*)x_StrictFP);
  free((void*)y);

  return 0;
}
