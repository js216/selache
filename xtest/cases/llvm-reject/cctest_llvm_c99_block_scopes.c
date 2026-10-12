// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_block_scopes.c --- clang/test/C/C99/block-scopes.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

// expected-no-diagnostics

/* WG14 ???: yes
 * new block scopes for selection and iteration statements
 *
 * This is referenced in the C99 front matter as new changes to C99, but it is
 * not clear which document number introduced the changes. It's possible this
 * is WG14 N759, based on discussion in the C99 rationale document that claims
 * these changes were made in response to surprising issues with the lifetime
 * of compound literals in compound statements vs non-compound statements.
 */

enum {a, b};
void different(void) {
  if (sizeof(enum {b, a}) != sizeof(int)) {
    struct cctest_static_assert_1 { unsigned f : (a == 1) ? 1 : -1; };
  }
  /* In C89, the 'b' found here would have been from the enum declaration in
   * the controlling expression of the selection statement, not from the global
   * declaration. In C99 and later, that enumeration is scoped to the 'if'
   * statement and the global declaration is what's found.
   */
  #if __STDC_VERSION__ >= 199901L
    struct cctest_static_assert_2 { unsigned f : (b == 1) ? 1 : -1; };
  #else
    struct cctest_static_assert_3 { unsigned f : (b == 0) ? 1 : -1; };
  #endif
}

