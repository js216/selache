// SPDX-License-Identifier: MIT
// cctest_slimcc_macro_rescan.c --- test/macro_rescan.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c90 */
/* @sim_err 4447 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

// adapted from David Mazières's "Recursive macros with C++20 __VA_OPT__"
// https://www.scs.stanford.edu/~dm/blog/va-opt.html

int E(int x) {
  return x * 17;
}

void rescan(void) {

#define E(x) x
  int X = 3;

  ASSERT(51, E(E)(X) ); // E(X)

#define T() E(X)
#define PRNS ()
  ASSERT(3, E(T()) ); // X
  ASSERT(51, E(T PRNS) ); // E(X)

#define LPRN (
#define E2(arg) arg
  int x_2 = E(E2 LPRN E))(X) ; // E(X)
  int x_3 = E(E2 (E))(X) ; // E(X)
  ASSERT(51, x_2 );
  ASSERT(51, x_3 );
}

int arr[4];

void write_arr(int i) {
  static int idx = 0;
  if (idx >= 4)
    exit(1);

  arr[idx++] = i;
}

void foreach(void) {

#define EXPAND(...) EXPAND2(EXPAND2(__VA_ARGS__))
#define EXPAND2(...) EXPAND1(EXPAND1(__VA_ARGS__))
#define EXPAND1(...) __VA_ARGS__

#define FOR_EACH_AGAIN() FOR_EACH_HELPER

}

int test_main(void) {
  rescan();
  foreach();

  printf("OK\n");
  return 0;
}
