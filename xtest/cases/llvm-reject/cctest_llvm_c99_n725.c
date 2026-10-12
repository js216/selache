// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_n725.c --- clang/test/C/C99/n725.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

// expected-no-diagnostics

/* WG14 N725: Yes
 * Integer promotion rules
 */
struct cctest_static_assert_1 { unsigned f : ((int)0x80000000U == -2147483648) ? 1 : -1; };
struct cctest_static_assert_2 { unsigned f : ((unsigned int)-1 == 0xFFFFFFFF) ? 1 : -1; };

