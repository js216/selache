// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_hex_range.c --- 6.4.4.4p9: '\x100'
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int c = '\x100'; /* @error "hex escape sequence out.*\(C99 6\.4\.4\.4p9\)" */
