// SPDX-License-Identifier: GPL-3.0
// cctest_reject_const_comma.c --- 6.6p3: enum { A = (1, 2) }
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum { A = (1, 2) };
