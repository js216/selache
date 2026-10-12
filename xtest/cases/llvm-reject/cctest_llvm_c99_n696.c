// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_n696.c --- clang/test/C/C99/n696.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

/* WG14 N696: yes
 * Standard pragmas - improved wording
 *
 * NB: this also covers N631 which changed these features into pragmas rather
 * than macros.
 */

// Verify that we do not expand macros in STDC pragmas. If we expanded them,
// this code would issue diagnostics.
#define ON 12
#pragma STDC FENV_ACCESS ON
#pragma STDC CX_LIMITED_RANGE ON
#pragma STDC FP_CONTRACT ON

// If we expanded macros, this code would not issue diagnostics.
#define BLERP OFF


typedef int cctest_translation_unit;
