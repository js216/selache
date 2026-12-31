// SPDX-License-Identifier: GPL-3.0
// cctest_reject_include_trailing_tokens.c --- 6.10.2: tokens after an #include header name
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#include <stddef.h> extra /* @error "after an.*\(C99 6\.10\.2\)" */

int test_main(void)
{
    return 0;
}
