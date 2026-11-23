// SPDX-License-Identifier: MIT
// cctest_slimcc_pointer.c --- test/pointer.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c98 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  { int x=3; ASSERT(3, *&x); }
  { int x=3; int *y=&x; int **z=&y; ASSERT(3, **z); }
  { int x=3; int *y=&x; *y=5; ASSERT(5, x); }
  { int x=3; ASSERT(5, (&x+2)-&x+3); }
  { int x, y; x=3; y=5; ASSERT(8, x+y); }
  { int x=3, y=5; ASSERT(8, x+y); }


  { int x[3]; *x=3; *(x+1)=4; *(x+2)=5; ASSERT(3, *x); }
  { int x[3]; *x=3; *(x+1)=4; *(x+2)=5; ASSERT(4, *(x+1)); }
  { int x[3]; *x=3; *(x+1)=4; *(x+2)=5; ASSERT(5, *(x+2)); }


  { int x[3]; *x=3; x[1]=4; x[2]=5; ASSERT(3, *x); }
  { int x[3]; *x=3; x[1]=4; x[2]=5; ASSERT(4, *(x+1)); }
  { int x[3]; *x=3; x[1]=4; x[2]=5; ASSERT(5, *(x+2)); }
  { int x[3]; *x=3; x[1]=4; x[2]=5; ASSERT(5, *(x+2)); }
  { int x[3]; *x=3; x[1]=4; 2[x]=5; ASSERT(5, *(x+2)); }


  printf("OK\n");
  return 0;
}
