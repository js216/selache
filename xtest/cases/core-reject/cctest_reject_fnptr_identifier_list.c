// SPDX-License-Identifier: GPL-3.0
// cctest_reject_fnptr_identifier_list.c --- an identifier list in a pointer's function declarator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* Only a function definition's declarator has an identifier list (C99
   6.7.5.3p3); selcc read `x` as a parameter with no type specifier. */

int (*hp)(x); /* @error "an identifier list in a function declarator that is no part of a definition \(C99 6\.7\.5\.3p3\)" */

int test_main(void)
{
    return 0;
}
