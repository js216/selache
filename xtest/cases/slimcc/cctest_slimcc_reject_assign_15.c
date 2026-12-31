// SPDX-License-Identifier: MIT
// cctest_slimcc_reject_assign_15.c --- test/assign.c, its //SREJ line 15
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @rejects */

#include "test.h"

int test_main(void) {
  {
    struct S { int i; } s1, s2;
    (s1.i ? s1 : s2).i = 13; /* @error "assignment to what is.*\(C99 6\.5\.16p2\)" */
    //SREJ (s1 = s2).i = 13;
    //SREJ (1, s2).i = 13;
    //SREJ ((struct S)s2).i = 13;
  }
  {
    //SREJ a1 = b1;
    //SREJ a2 = b2;
    //SREJ a3 = b3;
    //SREJ a4 = b4;
  }

  puts("OK");
  return 0;
}
