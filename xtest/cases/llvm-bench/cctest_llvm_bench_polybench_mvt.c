// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_mvt.c --- SingleSource/Benchmarks/Polybench/linear-algebra/kernels/mvt/mvt.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0xb9fd00 */
/* @sim_err 1950229 */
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
/* mvt.c: this file is part of PolyBench/C */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define FP_ABSTOLERANCE 1e-5

/* To avoid calling printf M*M times (and make it run
   for a long time), we split the output into an encoded string,
   and print it as a simple char pointer, M times. */
static inline
void print_element(double el, int pos, char *out)
{
  union {
    double datum;
    char bytes[8];
  } block;

  block.datum = el;
  /* each nibble as a char, within the printable range */
  *(out+pos)   = (block.bytes[0]&0xF0>>4)+'0';
  *(out+pos+1) = (block.bytes[0]&0x0F)   +'0';
  *(out+pos+2) = (block.bytes[1]&0xF0>>4)+'0';
  *(out+pos+3) = (block.bytes[1]&0x0F)   +'0';
  *(out+pos+4) = (block.bytes[2]&0xF0>>4)+'0';
  *(out+pos+5) = (block.bytes[2]&0x0F)   +'0';
  *(out+pos+6) = (block.bytes[3]&0xF0>>4)+'0';
  *(out+pos+7) = (block.bytes[3]&0x0F)   +'0';
  *(out+pos+8) = (block.bytes[4]&0xF0>>4)+'0';
  *(out+pos+9) = (block.bytes[4]&0x0F)   +'0';
  *(out+pos+10) = (block.bytes[5]&0xF0>>4)+'0';
  *(out+pos+11) = (block.bytes[5]&0x0F)   +'0';
  *(out+pos+12) = (block.bytes[6]&0xF0>>4)+'0';
  *(out+pos+13) = (block.bytes[6]&0x0F)   +'0';
  *(out+pos+14) = (block.bytes[7]&0xF0>>4)+'0';
  *(out+pos+15) = (block.bytes[7]&0x0F)   +'0';
}

#   define N 40

# define _PB_N n

#  define DATA_TYPE double

/* Array initialization. */
static
void init_array(int n,
		DATA_TYPE x1[N],
		DATA_TYPE x2[N],
		DATA_TYPE x1_StrictFP[N],
		DATA_TYPE x2_StrictFP[N],
		DATA_TYPE y_1[N],
		DATA_TYPE y_2[N],
		DATA_TYPE A[N][N])
{
#pragma STDC FP_CONTRACT OFF
  int i, j;

  for (i = 0; i < n; i++)
    {
      x1_StrictFP[i] =
	      x1[i] = (DATA_TYPE) (i % n) / n;
      x2_StrictFP[i] =
	      x2[i] = (DATA_TYPE) ((i + 1) % n) / n;
      y_1[i] = (DATA_TYPE) ((i + 3) % n) / n;
      y_2[i] = (DATA_TYPE) ((i + 4) % n) / n;
      for (j = 0; j < n; j++)
	A[i][j] = (DATA_TYPE) (i*j % n) / n;
    }
}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int n,
		 DATA_TYPE x1[N],
		 DATA_TYPE x2[N])

{
  int i;
  char *printmat = malloc(n*16 + 1); printmat[n*16] = 0;

  for (i = 0; i < n; i++)
    print_element(x1[i], i*16, printmat);
  printf("%s", printmat);
  for (i = 0; i < n; i++)
    print_element(x2[i], i*16, printmat);
  printf("%s", printmat);
  free(printmat);
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
static
void kernel_mvt(int n,
		DATA_TYPE x1[N],
		DATA_TYPE x2[N],
		DATA_TYPE y_1[N],
		DATA_TYPE y_2[N],
		DATA_TYPE A[N][N])
{
  int i, j;

#pragma scop
  for (i = 0; i < _PB_N; i++)
    for (j = 0; j < _PB_N; j++)
      x1[i] = x1[i] + A[i][j] * y_1[j];
  for (i = 0; i < _PB_N; i++)
    for (j = 0; j < _PB_N; j++)
      x2[i] = x2[i] + A[j][i] * y_2[j];
#pragma endscop

}

// NOTE: FMA_DISABLED is true for targets where FMA contraction causes
// discrepancies which cause the accuracy checks to fail.
// In this case, the test runs with the option -ffp-contract=off
static
void kernel_mvt_StrictFP(int n,
                         DATA_TYPE x1[N],
                         DATA_TYPE x2[N],
                         DATA_TYPE y_1[N],
                         DATA_TYPE y_2[N],
                         DATA_TYPE A[N][N])
{
#pragma STDC FP_CONTRACT OFF
  int i, j;

  for (i = 0; i < _PB_N; i++)
    for (j = 0; j < _PB_N; j++)
      x1[i] = x1[i] + A[i][j] * y_1[j];
  for (i = 0; i < _PB_N; i++)
    for (j = 0; j < _PB_N; j++)
      x2[i] = x2[i] + A[j][i] * y_2[j];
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
  DATA_TYPE (*x1)[N]; x1 = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*x2)[N]; x2 = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*x1_StrictFP)[N]; x1_StrictFP = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*x2_StrictFP)[N]; x2_StrictFP = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*y_1)[N]; y_1 = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*y_2)[N]; y_2 = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (n,
	      *x1,
	      *x2,
	      *x1_StrictFP,
	      *x2_StrictFP,
	      *y_1,
	      *y_2,
	      *A);

  /* Run kernel. */
  kernel_mvt (n,
	      *x1,
	      *x2,
	      *y_1,
	      *y_2,
	      *A);

  kernel_mvt_StrictFP(n,
                      *x1_StrictFP,
                      *x2_StrictFP,
                      *y_1,
                      *y_2,
                      *A);

  if (!check_FP(n, *x1, *x1_StrictFP))
    return 1;
  if (!check_FP(n, *x2, *x2_StrictFP))
    return 1;
  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(n, *x1_StrictFP,
                                    *x2_StrictFP);

  /* Be clean. */
  free((void*)A);
  free((void*)x1);
  free((void*)x2);
  free((void*)x1_StrictFP);
  free((void*)x2_StrictFP);
  free((void*)y_1);
  free((void*)y_2);

  return 0;
}
