// SPDX-License-Identifier: GPL-3.0
// cctest_reject_compare_ptr_signed_char.c --- 6.5.9p2: char * compared with signed char *, a warning
// Copyright (c) 2026 Jakob Kastelic

/* @warns */

int t(char *p, signed char *q) { return p == q; }
