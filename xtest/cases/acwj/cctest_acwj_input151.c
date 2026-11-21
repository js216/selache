// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input151.c --- 64_6809_Target/tests/input151.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x6c94 */
/* @sim_err 2224 */
/* @expect_out */

#include <stdio.h>

struct Location {
  int type;             // One of the L_ values
  char *name;           // A symbol's name
  long intval;          // Offset, const value, label-id etc.
  int primtype;         // 6809 primiive type, see P_POINTER below
};

#define NUMFREEREGS 16
#define L_FREE 1
struct Location Locn[NUMFREEREGS];

int test_main(void) {
  int l=5;
  Locn[l].type = 23;
  printf("%d\n", Locn[l].type);
  return(0);
}
