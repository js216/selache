// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_n809_3.c --- clang/test/C/C99/n809_3.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

// Demonstrate that statics are properly zero initialized.
static _Complex float f_global;
void func(void) {
  static _Complex double d_local;
  d_local = f_global;
}

// CHECK-DAG: @func.d_local = internal global { double, double } zeroinitializer
// CHECK-DAG: @f_global = internal global { float, float } zeroinitializer

