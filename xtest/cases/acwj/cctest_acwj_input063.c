// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input063.c --- 64_6809_Target/tests/input063.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x6c93 */
/* @sim_err 4448 */
/* @expect_out */

#include <stdio.h>

enum fred { apple=1, banana, carrot, pear=10, peach, mango, papaya };
enum jane { aple=1, bnana, crrot, par=10, pech, mago, paaya };

enum fred var1;
enum jane var2;
enum fred var3;

int test_main(void) {
  var1= carrot + pear + mango;
  printf("%d\n", var1);
  return(0);
}
