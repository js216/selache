// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_reject_n636.c --- clang/test/C/C99/n636.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @rejects */

/* WG14 N636: yes
 * remove implicit function declaration
 */

void test(void) {
  frobble(); // expected-error {{call to undeclared function 'frobble'; ISO C99 and later do not support implicit function declarations}} /* @error "implicit declaration of function.*\(C99 6\.5\.1p2, 6\.5\.2\.2p1\)" */
                // c2x-error {{undeclared identifier 'frobble'}}
}

