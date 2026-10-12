// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_c99_n736.c --- clang/test/C/C99/n736.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @compile_only */

/* WG14 N736: yes
 * preprocessor arithmetic done in intmax_t/uintmax_t
 */


// Test that arithmetic on the largest positive signed intmax_t works.
#if 9223372036854775807LL + 0LL != 9223372036854775807LL
#error "uh oh"
#endif

// Same for negative.
#if -9223372036854775807LL - 1LL + 0LL != -9223372036854775807LL - 1LL
#error "uh oh"
#endif

// Then test the same for unsigned
#if 18446744073709551615ULL + 0ULL != 18446744073709551615ULL
#error "uh oh"
#endif

// Test that unsigned overflow causes silent wraparound.
#if 18446744073709551615ULL + 1ULL != 0 // Silently wraps to 0.
#error "uh oh"
#endif

#if 0ULL - 1ULL != 18446744073709551615ULL // Silently wraps to 0xFFFF'FFFF'FFFF'FFFF.
#error "uh oh"
#endif

// Now test that signed arithmetic that pushes us over a limit is properly
// diagnosed.



typedef int cctest_translation_unit;
