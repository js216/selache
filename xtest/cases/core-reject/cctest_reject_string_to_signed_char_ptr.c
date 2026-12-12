// SPDX-License-Identifier: GPL-3.0
// cctest_reject_string_to_signed_char_ptr.c --- 6.5.2.2p2: a string literal for a signed char * parameter, a warning
// Copyright (c) 2026 Jakob Kastelic

/* @warns */

int g(signed char *);
int t(void) { return g("ab"); }
