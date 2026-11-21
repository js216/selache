// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_2mm.c --- SingleSource/Benchmarks/Polybench/linear-algebra/kernels/2mm/2mm.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0xda6f34 */
/* @sim_err 1145226 */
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
/* 2mm.c: this file is part of PolyBench/C */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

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
#   define NJ 9
#   define NK 11
#   define NL 12

# define _PB_NI ni
# define _PB_NJ nj
# define _PB_NK nk
# define _PB_NL nl

#  define DATA_TYPE double
#  define SCALAR_VAL(x) x

/* Array initialization. */
void init_array(int ni, int nj, int nk, int nl,
		DATA_TYPE *alpha,
		DATA_TYPE *beta,
		DATA_TYPE A[NI][NK],
		DATA_TYPE B[NK][NJ],
		DATA_TYPE C[NJ][NL],
		DATA_TYPE D[NI][NL]
		)
{
#pragma STDC FP_CONTRACT OFF
  int i, j;

  *alpha = 1.5;
  *beta = 1.2;
  for (i = 0; i < ni; i++)
    for (j = 0; j < nk; j++)
      A[i][j] = (DATA_TYPE) ((i*j+1) % ni) / ni;
  for (i = 0; i < nk; i++)
    for (j = 0; j < nj; j++)
      B[i][j] = (DATA_TYPE) (i*(j+1) % nj) / nj;
  for (i = 0; i < nj; i++)
    for (j = 0; j < nl; j++)
      C[i][j] = (DATA_TYPE) ((i*(j+3)+1) % nl) / nl;
  for (i = 0; i < ni; i++)
    for (j = 0; j < nl; j++)
        D[i][j] = (DATA_TYPE) (i*(j+2) % nk) / nk;
}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int ni, int nl,
		 DATA_TYPE D[NI][NL])
{
  int i, j;
  char *printmat = malloc(nl*16 + 1); printmat[nl*16] = 0;

  for (i = 0; i < ni; i++) {
    for (j = 0; j < nl; j++)
      print_element(D[i][j], j*16, printmat);
    printf("%s", printmat);
  }
  free(printmat);
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
static
void kernel_2mm(int ni, int nj, int nk, int nl,
		DATA_TYPE alpha,
		DATA_TYPE beta,
		DATA_TYPE tmp[NI][NJ],
		DATA_TYPE A[NI][NK],
		DATA_TYPE B[NK][NJ],
		DATA_TYPE C[NJ][NL],
		DATA_TYPE D[NI][NL])
{
  int i, j, k;

#pragma scop
  /* D := alpha*A*B*C + beta*D */
  for (i = 0; i < _PB_NI; i++)
    for (j = 0; j < _PB_NJ; j++)
      {
	tmp[i][j] = SCALAR_VAL(0.0);
	for (k = 0; k < _PB_NK; ++k)
	  tmp[i][j] += alpha * A[i][k] * B[k][j];
      }
  for (i = 0; i < _PB_NI; i++)
    for (j = 0; j < _PB_NL; j++)
      {
	D[i][j] *= beta;
	for (k = 0; k < _PB_NJ; ++k)
	  D[i][j] += tmp[i][k] * C[k][j];
      }
#pragma endscop

}

int test_main(void)
{
  /* Retrieve problem size. */
  int ni = NI;
  int nj = NJ;
  int nk = NK;
  int nl = NL;

  /* Variable declaration/allocation. */
  DATA_TYPE alpha;
  DATA_TYPE beta;
  DATA_TYPE (*tmp)[NI][NJ]; tmp = (DATA_TYPE(*)[NI][NJ])malloc((NI) * (NJ) * sizeof(DATA_TYPE));
  DATA_TYPE (*A)[NI][NK]; A = (DATA_TYPE(*)[NI][NK])malloc((NI) * (NK) * sizeof(DATA_TYPE));
  DATA_TYPE (*B)[NK][NJ]; B = (DATA_TYPE(*)[NK][NJ])malloc((NK) * (NJ) * sizeof(DATA_TYPE));
  DATA_TYPE (*C)[NJ][NL]; C = (DATA_TYPE(*)[NJ][NL])malloc((NJ) * (NL) * sizeof(DATA_TYPE));
  DATA_TYPE (*D)[NI][NL]; D = (DATA_TYPE(*)[NI][NL])malloc((NI) * (NL) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (ni, nj, nk, nl, &alpha, &beta,
	      *A,
	      *B,
	      *C,
	      *D
	      );

  /* Run kernel. */
  kernel_2mm (ni, nj, nk, nl,
	      alpha, beta,
	      *tmp,
	      *A,
	      *B,
	      *C,
	      *D);

  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(ni, nl, *D);

  /* Be clean. */
  free((void*)tmp);
  free((void*)A);
  free((void*)B);
  free((void*)C);
  free((void*)D);

  return 0;
}
