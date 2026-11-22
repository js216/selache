// SPDX-License-Identifier: MIT
// cctest_slimcc_variable.c --- test/variable.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c95 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int g1, g2[4];
static int g3 = 3;

int test_main(void) {
  { int a; a=3; ASSERT(3, a); }
  { int a=3; ASSERT(3, a); }
  { int a=3; int z=5; ASSERT(8, a+z); }

  { int a=3; ASSERT(3, a); }
  { int a=3; int z=5; ASSERT(8, a+z); }
  { int a; int b; a=b=3; ASSERT(6, a+b); }
  { int foo=3; ASSERT(3, foo); }
  { int foo123=3; int bar=5; ASSERT(8, foo123+bar); }

  { int x; ASSERT(4, sizeof(x)); }
  { int x; ASSERT(4, sizeof x); }
  { int x[4]; ASSERT(16, sizeof(x)); }
  { int x[3][4]; ASSERT(48, sizeof(x)); }
  { int x[3][4]; ASSERT(16, sizeof(*x)); }
  { int x[3][4]; ASSERT(4, sizeof(**x)); }
  { int x[3][4]; ASSERT(5, sizeof(**x) + 1); }
  { int x[3][4]; ASSERT(5, sizeof **x + 1); }
  { int x[3][4]; ASSERT(4, sizeof(**x + 1)); }
  { int x=1; ASSERT(4, sizeof(x=2)); }
  { int x=1; sizeof(x=2); ASSERT(1, x); }

  ASSERT(0, g1);
  { g1=3; ASSERT(3, g1); }
  { g2[0]=0; g2[1]=1; g2[2]=2; g2[3]=3; ASSERT(0, g2[0]); }
  { g2[0]=0; g2[1]=1; g2[2]=2; g2[3]=3; ASSERT(1, g2[1]); }
  { g2[0]=0; g2[1]=1; g2[2]=2; g2[3]=3; ASSERT(2, g2[2]); }
  { g2[0]=0; g2[1]=1; g2[2]=2; g2[3]=3; ASSERT(3, g2[3]); }

  ASSERT(4, sizeof(g1));
  ASSERT(16, sizeof(g2));

  { char x=1; ASSERT(1, x); }
  { char x=1; char y=2; ASSERT(1, x); }
  { char x=1; char y=2; ASSERT(2, y); }

  { char x; ASSERT(1, sizeof(x)); }
  { char x[10]; ASSERT(10, sizeof(x)); }

  { int x=2; { int x=3; } int y=4; ASSERT(2, x); }

  { short x; ASSERT(2, sizeof(x)); }

  { char (x); ASSERT(1, sizeof(x)); }
  { char (x)[3]; ASSERT(3, sizeof(x)); }
  { char (x[3])[4]; ASSERT(12, sizeof(x)); }
  { char (x[3])[4]; ASSERT(4, sizeof(x[0])); }
  { char *x[3]; char y; x[0]=&y; y=3; ASSERT(3, x[0][0]); }

  { void *x; }

  ASSERT(3, g3);

  printf("OK\n");
  return 0;
}
