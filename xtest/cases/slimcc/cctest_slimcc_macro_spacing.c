// SPDX-License-Identifier: MIT
// cctest_slimcc_macro_spacing.c --- test/macro_spacing.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c94 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

#define EMPTY_O
#define EMPTY()
#define H(x) #x
#define STR(x) H(x)


int test_main(void) {
 ASSERT(0, strcmp("+( )", STR(+EMPTY()(
))  ));

 ASSERT(0, strcmp("a ( )", STR(a EMPTY()(
))  ));

 ASSERT(0, strcmp("+ ()", STR(+EMPTY()
()) ));

 ASSERT(0, strcmp("a ()", STR(a EMPTY()
()) ));

 ASSERT(0, strcmp("+()", STR(+EMPTY(
)()) ));

 ASSERT(0, strcmp("a ()", STR(a EMPTY(
)()) ));

 ASSERT(0, strcmp("+()", STR(+EMPTY
()()) ));

 ASSERT(0, strcmp("a ()", STR(a EMPTY
()()) ));

 ASSERT(0, strcmp("+ ()", STR(+
EMPTY()()) ));

 ASSERT(0, strcmp("a ()", STR(a
EMPTY()()) ));

#define F5(a,b,c,d,e) (a, b, c, d, e)
 ASSERT(0, strcmp("(A, , , , Z)", STR(F5(A,,EMPTY_O,EMPTY(),Z)) ));

 printf("OK\n");
  return 0;
}
