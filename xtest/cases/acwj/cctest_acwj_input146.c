// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input146.c --- 64_6809_Target/tests/input146.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x53d18 */
/* @sim_err 27466 */
/* @expect_out */

#include <stdio.h>

char *str= "qwertyuiop";

int list[]= {3, 5, 7, 9, 11, 13, 15};

int *lptr;

int test_main(void) {
  printf("%c\n", *str);
  str= str + 1; printf("%c\n", *str);
  str += 1; printf("%c\n", *str);
  str += 1; printf("%c\n", *str);
  str -= 1; printf("%c\n", *str);
  str++; printf("%c\n", *str);
  str--; printf("%c\n", *str);
  ++str; printf("%c\n", *str);
  --str; printf("%c\n\n", *str);

  lptr= list;
  printf("%d\n", *lptr);
  lptr= lptr + 1; printf("%d\n", *lptr);
  lptr += 1; printf("%d\n", *lptr);
  lptr += 1; printf("%d\n", *lptr);
  lptr -= 1; printf("%d\n", *lptr);
  lptr++   ; printf("%d\n", *lptr);
  lptr--   ; printf("%d\n", *lptr);
  ++lptr   ; printf("%d\n", *lptr);
  --lptr   ; printf("%d\n", *lptr);
  return(0);
}
