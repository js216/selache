// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_digraphs.c --- clang/test/C/C99/digraphs.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

/* WG14 ???: yes
 * restricted character set support via digraphs and <iso646.h>
 *
 * NB: I cannot find a definitive document number associated with the feature,
 * which was pulled from the editor's report in the C99 front matter. However,
 * based on discussion in the C99 rationale document, I believe this is
 * referring to features added by AMD1 to support ISO 646 and digraphs.
 */

// Validate that we provide iso646.h in freestanding mode.
#include <iso646.h>

// Validate that we define all the expected macros and their expected
// expansions (when suitable for a constant expression) as well.
#ifndef and
#error "missing and"
#else
struct cctest_static_assert_1 { unsigned f : ((1 and 1) == (1 && 1)) ? 1 : -1; };
#endif

#ifndef and_eq
#error "missing and_eq"
#endif

#ifndef bitand
#error "missing bitand"
#else
struct cctest_static_assert_2 { unsigned f : ((1 bitand 3) == (1 & 3)) ? 1 : -1; };
#endif

#ifndef bitor
#error "missing bitor"
#else
struct cctest_static_assert_3 { unsigned f : ((1 bitor 2) == (1 | 2)) ? 1 : -1; };
#endif

#ifndef compl
#error "missing compl"
#else
struct cctest_static_assert_4 { unsigned f : ((compl 0) == (~0)) ? 1 : -1; };
#endif

#ifndef not
#error "missing not"
#else
struct cctest_static_assert_5 { unsigned f : ((not 12) == (!12)) ? 1 : -1; };
#endif

#ifndef not_eq
#error "missing not_eq"
#else
struct cctest_static_assert_6 { unsigned f : ((0 not_eq 12) == (0 != 12)) ? 1 : -1; };
#endif

#ifndef or
#error "missing or"
#else
// This intentionally diagnoses use of '||' only, because the user likely did
// not confuse the operator when using 'or' instead.
struct cctest_static_assert_7 { unsigned f : ((0 or 12) == (0 || 12)) ? 1 : -1; }; // expected-warning {{use of logical '||' with constant operand}}
                                               // expected-note {{use '|' for a bitwise operation}}
#endif

#ifndef or_eq
#error "missing or_eq"
#endif

#ifndef xor
#error "missing xor"
#else
struct cctest_static_assert_8 { unsigned f : ((1 xor 3) == (1 ^ 3)) ? 1 : -1; };
#endif

#ifndef xor_eq
#error "missing xor_eq"
#endif


