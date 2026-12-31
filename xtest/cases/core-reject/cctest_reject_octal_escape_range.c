// SPDX-License-Identifier: GPL-3.0
// cctest_reject_octal_escape_range.c --- 6.4.4.4p9: an octal escape past unsigned char
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int c = '\777'; /* @error "octal escape sequence out.*\(C99 6\.4\.4\.4p9\)" */
