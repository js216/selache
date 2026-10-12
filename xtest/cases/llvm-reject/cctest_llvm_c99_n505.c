// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_n505.c --- clang/test/C/C99/n505.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

/* WG14 N505: Yes
 * Make qualifiers idempotent
 */
const const int i = 12; // expected-warning {{duplicate 'const' declaration specifier}}
typedef const int cint;
const cint j = 12;

