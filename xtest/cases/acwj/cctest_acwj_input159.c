// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input159.c --- 64_6809_Target/tests/input159.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x28c51 */
/* @sim_err 26719 */
/* @expect_out */

#include <stdio.h>

enum {
  P_NONE, P_VOID = 16, P_CHAR = 32, P_INT = 48, P_LONG = 64,
  P_STRUCT=80, P_UNION=96
};

int inttype(int type) {
  return (((type & 0xf) == 0) && (type >= P_CHAR && type <= P_LONG));
}

int test_main(void) {

  printf("%d\n", inttype(P_NONE));
  printf("%d\n", inttype(P_VOID));
  printf("%d\n", inttype(P_CHAR));
  printf("%d\n", inttype(P_INT));
  printf("%d\n", inttype(P_LONG));
  printf("%d\n", inttype(P_STRUCT));
  printf("%d\n", inttype(P_UNION));
  printf("%d\n", inttype(P_CHAR+1));
  printf("%d\n", inttype(P_INT+1));
  return(0);
}
