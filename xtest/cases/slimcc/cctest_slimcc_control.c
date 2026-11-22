// SPDX-License-Identifier: MIT
// cctest_slimcc_control.c --- test/control.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c98 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

/*
 * This is a block comment.
 */

int test_main(void) {
  { int x; if (0) x=2; else x=3; ASSERT(3, x); }
  { int x; if (1-1) x=2; else x=3; ASSERT(3, x); }
  { int x; if (1) x=2; else x=3; ASSERT(2, x); }
  { int x; if (2-1) x=2; else x=3; ASSERT(2, x); }

  { int i=0; int j=0; for (i=0; i<=10; i=i+1) j=i+j; ASSERT(55, j); }

  { int i=0; while(i<10) i=i+1; ASSERT(10, i); }

  { ;;; ASSERT(5, 5); }

  { int i=0; while(i<10) i=i+1; ASSERT(10, i); }

  ASSERT(3, (1,2,3));
  // { int i=2, j=3; (i=5,j)=6; ASSERT(5, i); }
  // { int i=2, j=3; (i=5,j)=6; ASSERT(6, j); }

  { int j=0; for (int i=0; i<=10; i=i+1) j=j+i; ASSERT(55, j); }
  { int i=3; int j=0; for (int i=0; i<=10; i=i+1) j=j+i; ASSERT(3, i); }

  EASSERT(1, 0||1);
  EASSERT(1, 0||(2-2)||5);
  EASSERT(0, 0||0);
  EASSERT(0, 0||(2-2));

  EASSERT(0, 0&&1);
  EASSERT(0, (2-2)&&5);
  EASSERT(1, 1&&5);

  { int i=0; goto a; a: i++; b: i++; c: i++; ASSERT(3, i); }
  { int i=0; goto e; d: i++; e: i++; f: i++; ASSERT(2, i); }
  { int i=0; goto i; g: i++; h: i++; i: i++; ASSERT(1, i); }

  { typedef int foo; goto foo; foo:; ASSERT(1, 1); }





  { int i=0; int j=0; do { j++; } while (i++ < 6); ASSERT(7, j); }
  { int i=0; int j=0; int k=0; do { if (++j > 3) break; continue; k++; } while (1); ASSERT(4, j); }

  { int x; if (0.0) x=3; else x=5; ASSERT(5, x); }
  { int x; if (0.1) x=3; else x=5; ASSERT(3, x); }
  { int x=5; if (0.0) x=3; ASSERT(5, x); }
  { int x=5; if (0.1) x=3; ASSERT(3, x); }
  { double i=10.0; int j=0; for (; i; i--, j++); ASSERT(10, j); }
  { double i=10.0; int j=0; do j++; while(--i); ASSERT(10, j); }




  printf("OK\n");
  return 0;
}
