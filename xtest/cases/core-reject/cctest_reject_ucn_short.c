// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ucn_short.c --- 6.4.3p1: \u with two hex digits
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a\u12; /* @error "expected 4 hex digits in universal character name" */
