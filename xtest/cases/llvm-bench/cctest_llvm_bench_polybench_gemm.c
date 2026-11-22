// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_gemm.c --- SingleSource/Benchmarks/Polybench/linear-algebra/blas/gemm/gemm.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0xb5f7a5 */
/* @sim_err 1908067 */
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
/* gemm.c: this file is part of PolyBench/C */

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

#   define NI 8
#   define NJ 10
#   define NK 12

# define _PB_NI ni
# define _PB_NJ nj
# define _PB_NK nk

#  define DATA_TYPE double

/* Array initialization. */
static
void init_array(int ni, int nj, int nk,
		DATA_TYPE *alpha,
		DATA_TYPE *beta,
		DATA_TYPE C[NI][NJ],
		DATA_TYPE C_StrictFP[NI][NJ],
		DATA_TYPE A[NI][NK],
		DATA_TYPE B[NK][NJ])
{
#pragma STDC FP_CONTRACT OFF
  int i, j;

 *alpha = 1.5;
  *beta = 1.2;
  for (i = 0; i < ni; i++)
    for (j = 0; j < nj; j++)
      C_StrictFP[i][j] =
	      C[i][j] = (DATA_TYPE) ((i*j+1) % ni) / ni;
  for (i = 0; i < ni; i++)
    for (j = 0; j < nk; j++)
      A[i][j] = (DATA_TYPE) (i*(j+1) % nk) / nk;
  for (i = 0; i < nk; i++)
    for (j = 0; j < nj; j++)
      B[i][j] = (DATA_TYPE) (i*(j+2) % nj) / nj;
}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int ni, int nj,
		 DATA_TYPE C[NI][NJ])
{
  int i, j;
  char *printmat = malloc(nj*16 + 1); printmat[nj*16] = 0;

  for (i = 0; i < ni; i++) {
    for (j = 0; j < nj; j++)
      print_element(C[i][j], j*16, printmat);
    printf("%s", printmat);
  }
  free(printmat);
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
static
void kernel_gemm(int ni, int nj, int nk,
		 DATA_TYPE alpha,
		 DATA_TYPE beta,
		 DATA_TYPE C[NI][NJ],
		 DATA_TYPE A[NI][NK],
		 DATA_TYPE B[NK][NJ])
{
  int i, j, k;

//BLAS PARAMS
//TRANSA = 'N'
//TRANSB = 'N'
// => Form C := alpha*A*B + beta*C,
//A is NIxNK
//B is NKxNJ
//C is NIxNJ
#pragma scop
  for (i = 0; i < _PB_NI; i++) {
    for (j = 0; j < _PB_NJ; j++)
	C[i][j] *= beta;
    for (k = 0; k < _PB_NK; k++) {
       for (j = 0; j < _PB_NJ; j++)
	  C[i][j] += alpha * A[i][k] * B[k][j];
    }
  }
#pragma endscop

}

// NOTE: FMA_DISABLED is true for targets where FMA contraction causes
// discrepancies which cause the accuracy checks to fail.
// In this case, the test runs with the option -ffp-contract=off
static
void kernel_gemm_StrictFP(int ni, int nj, int nk,
                          DATA_TYPE alpha,
                          DATA_TYPE beta,
                          DATA_TYPE C[NI][NJ],
                          DATA_TYPE A[NI][NK],
                          DATA_TYPE B[NK][NJ])
{
#pragma STDC FP_CONTRACT OFF
  int i, j, k;

//BLAS PARAMS
//TRANSA = 'N'
//TRANSB = 'N'
// => Form C := alpha*A*B + beta*C,
//A is NIxNK
//B is NKxNJ
//C is NIxNJ
  for (i = 0; i < _PB_NI; i++) {
    for (j = 0; j < _PB_NJ; j++)
	C[i][j] *= beta;
    for (k = 0; k < _PB_NK; k++) {
       for (j = 0; j < _PB_NJ; j++)
	  C[i][j] += alpha * A[i][k] * B[k][j];
    }
  }
}

/* Return 0 when one of the elements of arrays A and B do not match within the
   allowed FP_ABSTOLERANCE.  Return 1 when all elements match.  */
static inline int
check_FP(int ni, int nj,
         DATA_TYPE A[NI][NJ],
         DATA_TYPE B[NI][NJ]) {
  int i, j;
  double AbsTolerance = FP_ABSTOLERANCE;
  for (i = 0; i < _PB_NI; i++)
    for (j = 0; j < _PB_NJ; j++)
      {
        double V1 = A[i][j];
        double V2 = B[i][j];
        double Diff = fabs(V1 - V2);
        if (Diff > AbsTolerance) {
          printf("A[%d][%d] = %lf and B[%d][%d] = %lf differ more than"
                  " FP_ABSTOLERANCE = %lf\n", i, j, V1, i, j, V2, AbsTolerance);
          return 0;
        }
      }

  /* All elements are within the allowed FP_ABSTOLERANCE error margin.  */
  return 1;
}

int test_main(void)
{
  /* Retrieve problem size. */
  int ni = NI;
  int nj = NJ;
  int nk = NK;

  /* Variable declaration/allocation. */
  DATA_TYPE alpha;
  DATA_TYPE beta;
  DATA_TYPE (*C)[NI][NJ]; C = (DATA_TYPE(*)[NI][NJ])malloc((NI) * (NJ) * sizeof(DATA_TYPE));
  DATA_TYPE (*C_StrictFP)[NI][NJ]; C_StrictFP = (DATA_TYPE(*)[NI][NJ])malloc((NI) * (NJ) * sizeof(DATA_TYPE));
  DATA_TYPE (*A)[NI][NK]; A = (DATA_TYPE(*)[NI][NK])malloc((NI) * (NK) * sizeof(DATA_TYPE));
  DATA_TYPE (*B)[NK][NJ]; B = (DATA_TYPE(*)[NK][NJ])malloc((NK) * (NJ) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (ni, nj, nk, &alpha, &beta,
	      *C,
	      *C_StrictFP,
	      *A,
	      *B);

  /* Run kernel. */
  kernel_gemm (ni, nj, nk,
	       alpha, beta,
	       *C,
	       *A,
	       *B);

  kernel_gemm_StrictFP(ni, nj, nk,
                       alpha, beta,
                       *C_StrictFP,
                       *A,
                       *B);
  if (!check_FP(ni, nj, *C, *C_StrictFP))
    return 1;

  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(ni, nj,  *C_StrictFP);

  /* Be clean. */
  free((void*)C);
  free((void*)C_StrictFP);
  free((void*)A);
  free((void*)B);

  return 0;
}
