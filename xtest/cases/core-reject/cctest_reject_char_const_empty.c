// SPDX-License-Identifier: GPL-3.0
// cctest_reject_char_const_empty.c --- 6.4.4.4p1: an empty character constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int c = ''; /* @error "an empty character constant.*\(C99 6\.4\.4\.4p1\)" */
