// SPDX-License-Identifier: GPL-3.0
// cctest_reject_const_div_zero.c --- 6.6p4: int x = 1 / 0;
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x = 1 / 0; /* @error "an integer division by.*\(C99 6\.6p4\)" */
