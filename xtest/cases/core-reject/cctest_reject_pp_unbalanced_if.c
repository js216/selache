// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_unbalanced_if.c --- 6.10.1p1: #if without #endif
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1
int x;
