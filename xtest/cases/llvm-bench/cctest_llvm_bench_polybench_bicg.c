// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_bicg.c --- SingleSource/Benchmarks/Polybench/linear-algebra/kernels/bicg/bicg.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0xf1b1b */
/* @sim_err 158397 */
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
/* bicg.c: this file is part of PolyBench/C */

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

#   define M 38
#   define N 42

# define _PB_M m
# define _PB_N n

#  define DATA_TYPE double
#  define SCALAR_VAL(x) x

/* Array initialization. */
static
void init_array (int m, int n,
		 DATA_TYPE A[N][M],
		 DATA_TYPE r[N],
		 DATA_TYPE p[M])
{
#pragma STDC FP_CONTRACT OFF
  int i, j;

  for (i = 0; i < m; i++)
    p[i] = (DATA_TYPE)(i % m) / m;
  for (i = 0; i < n; i++) {
    r[i] = (DATA_TYPE)(i % n) / n;
    for (j = 0; j < m; j++)
      A[i][j] = (DATA_TYPE) (i*(j+1) % n)/n;
  }
}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int m, int n,
		 DATA_TYPE s[M],
		 DATA_TYPE q[N])

{
  int i;
  int size = m > n ? m : n;
  char *printmat = malloc(size*16 + 1); printmat[size*16] = 0;

  for (i = 0; i < m; i++)
    print_element(s[i], i*16, printmat);
  *(printmat+i) = 0;
  printf("%s", printmat);
  for (i = 0; i < n; i++)
    print_element(q[i], i*16, printmat);
  *(printmat+i) = 0;
  printf("%s", printmat);
  free(printmat);
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
static
void kernel_bicg(int m, int n,
		 DATA_TYPE A[N][M],
		 DATA_TYPE s[M],
		 DATA_TYPE q[N],
		 DATA_TYPE p[M],
		 DATA_TYPE r[N])
{
  int i, j;

#pragma scop
  for (i = 0; i < _PB_M; i++)
    s[i] = 0;
  for (i = 0; i < _PB_N; i++)
    {
      q[i] = SCALAR_VAL(0.0);
      for (j = 0; j < _PB_M; j++)
	{
	  s[j] = s[j] + r[i] * A[i][j];
	  q[i] = q[i] + A[i][j] * p[j];
	}
    }
#pragma endscop

}

int test_main(void)
{
  /* Retrieve problem size. */
  int n = N;
  int m = M;

  /* Variable declaration/allocation. */
  DATA_TYPE (*A)[N][M]; A = (DATA_TYPE(*)[N][M])malloc((N) * (M) * sizeof(DATA_TYPE));
  DATA_TYPE (*s)[M]; s = (DATA_TYPE(*)[M])malloc((M) * sizeof(DATA_TYPE));
  DATA_TYPE (*q)[N]; q = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));
  DATA_TYPE (*p)[M]; p = (DATA_TYPE(*)[M])malloc((M) * sizeof(DATA_TYPE));
  DATA_TYPE (*r)[N]; r = (DATA_TYPE(*)[N])malloc((N) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (m, n,
	      *A,
	      *r,
	      *p);

  /* Run kernel. */
  kernel_bicg (m, n,
	       *A,
	       *s,
	       *q,
	       *p,
	       *r);

  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(m, n, *s,
                                    *q);

  /* Be clean. */
  free((void*)A);
  free((void*)s);
  free((void*)q);
  free((void*)p);
  free((void*)r);

  return 0;
}
