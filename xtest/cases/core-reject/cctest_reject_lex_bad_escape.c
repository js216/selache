// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_bad_escape.c --- 6.4.4.4p1: '\q'
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int c = '\q'; /* @error "unknown escape sequence.*\(C99 6\.4\.4\.4p1\)" */
