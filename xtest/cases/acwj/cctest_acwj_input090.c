// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input090.c --- 64_6809_Target/tests/input090.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x2f914 */
/* @sim_err 31174 */
/* @expect_out */

#include <stdio.h>

int a = 23, b = 100;
char y = 'H', *z = "Hello world";

int test_main(void) {
  printf("%d %d %c %s\n", a, b, y, z);
  return (0);
}
