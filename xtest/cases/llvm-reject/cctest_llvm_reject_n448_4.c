// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_reject_n448_4.c --- clang/test/C/C99/n448.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @rejects */

/* WG14 N448: Partial
 * Restricted pointers
 *
 * NB: we claim partial conformance only because LLVM does not attempt to apply
 * the semantics on local variables or structure data members; it only
 * considers function parameters. However, Clang itself is fully conforming for
 * this feature.
 */

// Restrict is only allowed on pointers.
int * restrict ipr;

// Restrict only applies to object pointers.

typedef int *int_ptr;
int_ptr restrict ipr2; // okay, still applied to the pointer.


// Show that it's allowed as a qualifier for array parameters.
void f(int array[restrict]) {
  int *ipnr = ipr; // okay to drop the top-level qualifier

  // Show that it's not okay to drop the qualifier when it's not at the top level.
  int * restrict * restrict iprpr;
  int ** restrict ippr = iprpr; // expected-warning {{initializing 'int **restrict' with an expression of type 'int *restrict *restrict' discards qualifiers}} /* @error "a pointer conversion that.*\(C99 6\.5\.16\.1p1\)" */
}

