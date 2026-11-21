// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input153.c --- 64_6809_Target/tests/input153.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x1d4f95 */
/* @sim_err 153674 */
/* @expect_out */

#include <stdio.h>

enum {
  C_GLOBAL = 1,                 // Globally visible symbol
  C_LOCAL,                      // Locally visible symbol
  C_PARAM,                      // Locally visible function parameter
  C_EXTERN,                     // External globally visible symbol
  C_STATIC,                     // Static symbol, visible in one file
  C_STRUCT,                     // A struct
  C_UNION,                      // A union
  C_MEMBER,                     // Member of a struct or union
  C_ENUMTYPE,                   // A named enumeration type
  C_ENUMVAL,                    // A named enumeration value
  C_TYPEDEF,                    // A named typedef
  C_STRLIT                      // Not a class: used to denote string literals
};

void fred(int class) {
  char qbeprefix;
  int *silly;
  silly = &class;

  // Get the relevant QBE prefix for the symbol
  qbeprefix = ((class == C_GLOBAL) || (class == C_STATIC) ||
               (class == C_EXTERN)) ? (char)'$' : (char)'%';
  printf("class %d prefix %c\n", class, qbeprefix);

}

int test_main(void) {
  int i;

  for (i= C_GLOBAL; i<= C_STRLIT; i++)
    fred(i);
  return(0);
}
