// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_else_after_else.c --- 6.10.1p1: #else after #else
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1
#else
#else /* @error "#else after #else.*\(C99 6\.10p1\)" */
#endif
int x;
