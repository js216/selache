// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_undef_noname.c --- 6.10p1: #undef with no identifier
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#undef /* @error "#undef takes one identifier.*\(C99 6\.10p1\)" */
int x;
