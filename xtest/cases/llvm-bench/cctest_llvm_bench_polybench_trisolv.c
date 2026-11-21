// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_trisolv.c --- SingleSource/Benchmarks/Polybench/linear-algebra/solvers/trisolv/trisolv.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0x5c76b6 */
/* @sim_err 484777 */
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
/* trisolv.c: this file is part of PolyBench/C */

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

#   define N 40

# define _PB_N n

#  define DATA_TYPE double

/* Array initialization. */
static
void init_array(int n,
		DATA_TYPE L[N][N],
		DATA_TYPE x[N],
		DATA_TYPE b[N])
{
#pragma STDC FP_CONTRACT OFF
  int i, j;

  for (i = 0; i < n; i++)
    {
      x[i] = - 999;
      b[i] =  i ;
      for (j = 0; j <= i; j++)
	L[i][j] = (DATA_TYPE) (i+n-j+1)*2/n;
    }
}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int n,
		 DATA_TYPE x[N])

{
  int i;
  char *printmat = malloc(n*16 + 1); printmat[n*16] = 0;

  for (i = 0; i < n; i++)
    print_element(x[i], i*16, printmat);
  printf("%s", printmat);
  free(printmat);
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
static
void kernel_trisolv(int n,
		    DATA_TYPE L[N][N],
		    DATA_TYPE x[N],
		    DATA_TYPE b[N])
{
  int i, j;

#pragma scop
  for (i = 0; i < _PB_N; i++)
    {
      x[i] = b[i];
      for (j = 0; j <i; j++)
        x[i] -= L[i][j] * x[j];
      x[i] = x[i] / L[i][i];
    }
#pragma endscop

}

int test_main(void)
{
  /* Retrieve problem size. */
  int n = N;

  /* Variable declaration/allocation. */
  DATA_TYPE (*L)[N][N]; L = (DATA_TYPE(*)[N][N])malloc((N) * (N) * sizeof(DATA_TYPE));
  DATA_TYPE (*x)[N]; x = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*b)[N]; b = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (n, *L, *x,
	      *b);

  /* Run kernel. */
  kernel_trisolv (n, *L, *x, *b);

  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(n, *x);

  /* Be clean. */
  free((void*)L);
  free((void*)x);
  free((void*)b);

  return 0;
}
