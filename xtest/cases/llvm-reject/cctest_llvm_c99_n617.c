// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_n617.c --- clang/test/C/C99/n617.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

// expected-no-diagnostics

/* WG14 N617: yes
 * reliable integer division
 */
void test(void) {
  struct cctest_static_assert_1 { unsigned f : (59 / 4 == 14) ? 1 : -1; };
  struct cctest_static_assert_2 { unsigned f : (59 / -4 == -14) ? 1 : -1; };
  struct cctest_static_assert_3 { unsigned f : (-59 / 4 == -14) ? 1 : -1; };
  struct cctest_static_assert_4 { unsigned f : (-59 / -4 == 14) ? 1 : -1; };

  // Might as well test % for the quotient.
  struct cctest_static_assert_5 { unsigned f : (59 % 4 == 3) ? 1 : -1; };
  struct cctest_static_assert_6 { unsigned f : (59 % -4 == 3) ? 1 : -1; };
  struct cctest_static_assert_7 { unsigned f : (-59 % 4 == -3) ? 1 : -1; };
  struct cctest_static_assert_8 { unsigned f : (-59 % -4 == -3) ? 1 : -1; };

  // Test the idiom for rounding up.
  struct cctest_static_assert_9 { unsigned f : ((59 + (4 - 1)) / 4 == 15) ? 1 : -1; };
  struct cctest_static_assert_10 { unsigned f : ((59 + (4 - 1)) % 4 == 2) ? 1 : -1; };
}

