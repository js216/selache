// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_doitgen.c --- SingleSource/Benchmarks/Polybench/linear-algebra/kernels/doitgen/doitgen.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0x446a41 */
/* @sim_err 358692 */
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
/* doitgen.c: this file is part of PolyBench/C */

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

#   define NQ 4
#   define NR 5
#   define NP 6

# define _PB_NQ nq
# define _PB_NR nr
# define _PB_NP np

#  define DATA_TYPE double
#  define SCALAR_VAL(x) x

/* Array initialization. */
static
void init_array(int nr, int nq, int np,
		DATA_TYPE A[NR][NQ][NP]
		, DATA_TYPE A_StrictFP[NR][NQ][NP],
		DATA_TYPE C4[NP][NP])
{
#pragma STDC FP_CONTRACT OFF
  int i, j, k;

  for (i = 0; i < nr; i++)
    for (j = 0; j < nq; j++)
      for (k = 0; k < np; k++)
	A_StrictFP[i][j][k] =
	       	A[i][j][k] = (DATA_TYPE) ((i*j + k)%np) / np;
  for (i = 0; i < np; i++)
    for (j = 0; j < np; j++)
      C4[i][j] = (DATA_TYPE) (i*j % np) / np;
}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int nr, int nq, int np,
		 DATA_TYPE A[NR][NQ][NP])
{
  int i, j, k;
  char *printmat = malloc(np*16 + 1); printmat[np*16] = 0;

  for (i = 0; i < nr; i++) {
    for (j = 0; j < nq; j++)
      for (k = 0; k < np; k++)
      print_element(A[i][j][k], k*16, printmat);
    printf("%s", printmat);
  }
  free(printmat);
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
void kernel_doitgen(int nr, int nq, int np,
		    DATA_TYPE A[NR][NQ][NP],
		    DATA_TYPE C4[NP][NP],
		    DATA_TYPE sum[NP])
{
  int r, q, p, s;

#pragma scop
  for (r = 0; r < _PB_NR; r++)
    for (q = 0; q < _PB_NQ; q++)  {
      for (p = 0; p < _PB_NP; p++)  {
	sum[p] = SCALAR_VAL(0.0);
	for (s = 0; s < _PB_NP; s++)
	  sum[p] += A[r][q][s] * C4[s][p];
      }
      for (p = 0; p < _PB_NP; p++)
	A[r][q][p] = sum[p];
    }
#pragma endscop

}

// NOTE: FMA_DISABLED is true for targets where FMA contraction causes
// discrepancies which cause the accuracy checks to fail.
// In this case, the test runs with the option -ffp-contract=off
void kernel_doitgen_StrictFP(int nr, int nq, int np,
		    DATA_TYPE A[NR][NQ][NP],
		    DATA_TYPE C4[NP][NP],
		    DATA_TYPE sum[NP])
{
#pragma STDC FP_CONTRACT OFF
  int r, q, p, s;

  for (r = 0; r < _PB_NR; r++)
    for (q = 0; q < _PB_NQ; q++)  {
      for (p = 0; p < _PB_NP; p++)  {
	sum[p] = SCALAR_VAL(0.0);
	for (s = 0; s < _PB_NP; s++)
	  sum[p] += A[r][q][s] * C4[s][p];
      }
      for (p = 0; p < _PB_NP; p++)
	A[r][q][p] = sum[p];
    }
}

/* Return 0 when one of the elements of arrays A and B do not match within the
   allowed FP_ABSTOLERANCE.  Return 1 when all elements match.  */
static inline int
check_FP(int nr, int nq, int np,
         DATA_TYPE A[NR][NQ][NP],
         DATA_TYPE B[NR][NQ][NP]) {
  double AbsTolerance = FP_ABSTOLERANCE;
  int r, q, p, s;

  for (r = 0; r < _PB_NR; r++)
    for (q = 0; q < _PB_NQ; q++)
      for (p = 0; p < _PB_NP; p++) {
        double V1 = A[r][q][p];
        double V2 = B[r][q][p];
        double Diff = fabs(V1 - V2);
        if (Diff > AbsTolerance) {
          printf("A[%d][%d][%d] = %lf and B[%d][%d][%d] = %lf differ more than"
                  " FP_ABSTOLERANCE = %lf\n", r, q, p, V1, r, q, p, V2, AbsTolerance);
          return 0;
        }
      }

  return 1;
}

int test_main(void)
{
  /* Retrieve problem size. */
  int nr = NR;
  int nq = NQ;
  int np = NP;

  /* Variable declaration/allocation. */
  DATA_TYPE (*A)[NR][NQ][NP]; A = (DATA_TYPE(*)[NR][NQ][NP])malloc((NR) * (NQ) * (NP) * sizeof(DATA_TYPE));
  DATA_TYPE (*A_StrictFP)[NR][NQ][NP]; A_StrictFP = (DATA_TYPE(*)[NR][NQ][NP])malloc((NR) * (NQ) * (NP) * sizeof(DATA_TYPE));
  DATA_TYPE (*sum)[NP]; sum = (DATA_TYPE(*)[NP])malloc((NP) * sizeof(DATA_TYPE));
  DATA_TYPE (*C4)[NP][NP]; C4 = (DATA_TYPE(*)[NP][NP])malloc((NP) * (NP) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (nr, nq, np,
	      *A,
	      *A_StrictFP,
	      *C4);

  /* Run kernel. */
  kernel_doitgen (nr, nq, np,
		  *A,
		  *C4,
		  *sum);

  kernel_doitgen_StrictFP(nr, nq, np,
                          *A_StrictFP,
                          *C4,
                          *sum);

  if (!check_FP(nr, nq, np, *A, *A_StrictFP))
    return 1;

  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(nr, nq, np, *A_StrictFP);

  /* Be clean. */
  free((void*)A);
  free((void*)A_StrictFP);
  free((void*)sum);
  free((void*)C4);

  return 0;
}
