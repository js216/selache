// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_n835.c --- clang/test/C/C99/n835.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

/* WG14 N835: Yes
 * Conversion of array to pointer not limited to lvalues
 *
 * NB: The crux of the change was C99 changing:
 *
 * C89 3.2.2.1: Except when it is the operand of ..., an lvalue that has type
 * 'array of type' is converted to an expression that has type 'pointer to
 * type' that points to the initial element of the array object and is not an
 * lvalue.
 *
 * C99 6.3.2.1p3: Except when it is the operand of ..., an expression that has
 * type 'array of type' is converted to an expression with type 'pointer to
 * type' that points to the initial element of the array object and is not an
 * lvalue.
 */

struct S {
  char arr[100];
};

struct S f(void);

void func(void) {
  char c;
  /* The return from f() is an rvalue, so this code is not valid in C89, but is
   * valid in C99.
   */
  c = f().arr[10]; /* c89-warning {{ISO C90 does not allow subscripting non-lvalue array}} */
}

