// SPDX-License-Identifier: LicenseRef-PolyBench
// cctest_llvm_bench_polybench_fdtd_2d.c --- SingleSource/Benchmarks/Polybench/stencils/fdtd-2d/fdtd-2d.c
// Copyright (c) 2010-2016, Ohio State University (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0x1473128 */
/* @sim_err 3430857 */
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
/* fdtd-2d.c: this file is part of PolyBench/C */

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

#   define TMAX 10
#   define NX 6
#   define NY 8

# define _PB_TMAX tmax
# define _PB_NX nx
# define _PB_NY ny

#  define DATA_TYPE double
#  define SCALAR_VAL(x) x

/* Array initialization. */
static
void init_array (int tmax,
		 int nx,
		 int ny,
		 DATA_TYPE ex[NX][NY],
		 DATA_TYPE ey[NX][NY],
		 DATA_TYPE hz[NX][NY],
		 DATA_TYPE _fict_[TMAX])
{
#pragma STDC FP_CONTRACT OFF
  int i, j;

  for (i = 0; i < tmax; i++)
    _fict_[i] = (DATA_TYPE) i;
  for (i = 0; i < nx; i++)
    for (j = 0; j < ny; j++)
      {
	ex[i][j] = ((DATA_TYPE) i*(j+1)) / nx;
	ey[i][j] = ((DATA_TYPE) i*(j+2)) / ny;
	hz[i][j] = ((DATA_TYPE) i*(j+3)) / nx;
      }
}

/* DCE code. Must scan the entire live-out data.
   Can be used also to check the correctness of the output. */
static
void print_array(int nx,
		 int ny,
		 DATA_TYPE ex[NX][NY],
		 DATA_TYPE ey[NX][NY],
		 DATA_TYPE hz[NX][NY])
{
  int i, j;
  char *printmat = malloc(ny*16 + 1); printmat[ny*16] = 0;

  for (i = 0; i < nx; i++) {
    for (j = 0; j < ny; j++)
      print_element(ex[i][j], j*16, printmat);
    printf("%s", printmat);
    for (j = 0; j < ny; j++)
      print_element(ey[i][j], j*16, printmat);
    printf("%s", printmat);
    for (j = 0; j < ny; j++)
      print_element(hz[i][j], j*16, printmat);
    printf("%s", printmat);
  }
  free(printmat);
}

/* Main computational kernel. The whole function will be timed,
   including the call and return. */
static
void kernel_fdtd_2d(int tmax,
		    int nx,
		    int ny,
		    DATA_TYPE ex[NX][NY],
		    DATA_TYPE ey[NX][NY],
		    DATA_TYPE hz[NX][NY],
		    DATA_TYPE _fict_[TMAX])
{
  int t, i, j;

#pragma scop

  for(t = 0; t < _PB_TMAX; t++)
    {
      for (j = 0; j < _PB_NY; j++)
	ey[0][j] = _fict_[t];
      for (i = 1; i < _PB_NX; i++)
	for (j = 0; j < _PB_NY; j++)
	  ey[i][j] = ey[i][j] - SCALAR_VAL(0.5)*(hz[i][j]-hz[i-1][j]);
      for (i = 0; i < _PB_NX; i++)
	for (j = 1; j < _PB_NY; j++)
	  ex[i][j] = ex[i][j] - SCALAR_VAL(0.5)*(hz[i][j]-hz[i][j-1]);
      for (i = 0; i < _PB_NX - 1; i++)
	for (j = 0; j < _PB_NY - 1; j++)
	  hz[i][j] = hz[i][j] - SCALAR_VAL(0.7)*  (ex[i][j+1] - ex[i][j] +
				       ey[i+1][j] - ey[i][j]);
    }

#pragma endscop
}

// NOTE: FMA_DISABLED is true for targets where FMA contraction causes
// discrepancies which cause the accuracy checks to fail.
// In this case, the test runs with the option -ffp-contract=off
static void
kernel_fdtd_2d_StrictFP(int tmax,
                        int nx,
                        int ny,
                        DATA_TYPE ex[NX][NY],
                        DATA_TYPE ey[NX][NY],
                        DATA_TYPE hz[NX][NY],
                        DATA_TYPE _fict_[TMAX])
{
#pragma STDC FP_CONTRACT OFF
  int t, i, j;

  for(t = 0; t < _PB_TMAX; t++)
    {
      for (j = 0; j < _PB_NY; j++)
	ey[0][j] = _fict_[t];
      for (i = 1; i < _PB_NX; i++)
	for (j = 0; j < _PB_NY; j++)
	  ey[i][j] = ey[i][j] - SCALAR_VAL(0.5)*(hz[i][j]-hz[i-1][j]);
      for (i = 0; i < _PB_NX; i++)
	for (j = 1; j < _PB_NY; j++)
	  ex[i][j] = ex[i][j] - SCALAR_VAL(0.5)*(hz[i][j]-hz[i][j-1]);
      for (i = 0; i < _PB_NX - 1; i++)
	for (j = 0; j < _PB_NY - 1; j++)
	  hz[i][j] = hz[i][j] - SCALAR_VAL(0.7)*  (ex[i][j+1] - ex[i][j] +
				       ey[i+1][j] - ey[i][j]);
    }
}

/* Return 0 when one of the elements of arrays A and B do not match within the
   allowed FP_ABSTOLERANCE.  Return 1 when all elements match.  */
static inline int
check_FP(int nx, int ny,
         DATA_TYPE A[NX][NY],
         DATA_TYPE B[NX][NY]) {
  int i, j;
  double AbsTolerance = FP_ABSTOLERANCE;
  for (i = 0; i < _PB_NX; i++)
    for (j = 0; j < _PB_NY; j++)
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
  int tmax = TMAX;
  int nx = NX;
  int ny = NY;

  /* Variable declaration/allocation. */
  DATA_TYPE (*ex)[NX][NY]; ex = (DATA_TYPE(*)[NX][NY])malloc((NX) * (NY) * sizeof(DATA_TYPE));
  DATA_TYPE (*ey)[NX][NY]; ey = (DATA_TYPE(*)[NX][NY])malloc((NX) * (NY) * sizeof(DATA_TYPE));
  DATA_TYPE (*hz)[NX][NY]; hz = (DATA_TYPE(*)[NX][NY])malloc((NX) * (NY) * sizeof(DATA_TYPE));
  DATA_TYPE (*ex_StrictFP)[NX][NY]; ex_StrictFP = (DATA_TYPE(*)[NX][NY])malloc((NX) * (NY) * sizeof(DATA_TYPE));
  DATA_TYPE (*ey_StrictFP)[NX][NY]; ey_StrictFP = (DATA_TYPE(*)[NX][NY])malloc((NX) * (NY) * sizeof(DATA_TYPE));
  DATA_TYPE (*hz_StrictFP)[NX][NY]; hz_StrictFP = (DATA_TYPE(*)[NX][NY])malloc((NX) * (NY) * sizeof(DATA_TYPE));
  DATA_TYPE (*_fict_)[TMAX]; _fict_ = (DATA_TYPE(*)[TMAX])malloc((TMAX) * sizeof(DATA_TYPE));

  /* Initialize array(s). */
  init_array (tmax, nx, ny,
	      *ex,
	      *ey,
	      *hz,
	      *_fict_);

  /* Run kernel. */
  kernel_fdtd_2d (tmax, nx, ny,
		  *ex,
		  *ey,
		  *hz,
		  *_fict_);

  init_array (tmax, nx, ny,
	      *ex_StrictFP,
	      *ey_StrictFP,
	      *hz_StrictFP,
	      *_fict_);
  kernel_fdtd_2d_StrictFP(tmax, nx, ny,
                          *ex_StrictFP,
                          *ey_StrictFP,
                          *hz_StrictFP,
                          *_fict_);

  /* Prevent dead-code elimination. All live-out data must be printed
     by the function call in argument. */
  print_array(nx, ny, *ex_StrictFP,
				    *ey_StrictFP,
				    *hz_StrictFP);

  /* Be clean. */
  free((void*)ex);
  free((void*)ey);
  free((void*)hz);
  free((void*)ex_StrictFP);
  free((void*)ey_StrictFP);
  free((void*)hz_StrictFP);
  free((void*)_fict_);

  return 0;
}
