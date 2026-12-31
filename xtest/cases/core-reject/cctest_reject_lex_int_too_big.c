// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_int_too_big.c --- 6.4.4p2: 10^20 fits no type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int big = 99999999999999999999 != 0; /* @error "an integer constant too.*\(C99 6\.4\.4\.1p6\)" */
