// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_esc_octal_big_string.c --- 6.4.4.4p9: an escape out of its character type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

char *s = "\777"; /* @error "octal escape sequence out.*\(C99 6\.4\.4\.4p9\)" */

int test_main(void)
{
    return 0;
}
