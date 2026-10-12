// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_n782.c --- clang/test/C/C99/n782.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

/* WG14 N782: Clang 3.4
 * Relaxed constraints on aggregate and union initialization
 */

void test(void) {
  struct S {
    int x, y;
  };
  int a = 1, b = 2;
  struct S s = { a, b }; /* c89-warning {{initializer for aggregate is not a compile-time constant}} */

  union U {
    int x;
    float f;
  };
  union U u = { a }; /* c89-warning {{initializer for aggregate is not a compile-time constant}} */
}

