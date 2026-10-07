// SPDX-License-Identifier: GPL-3.0
// cctest_accept_pp_cond_div_zero.c --- 6.10.1: #if 1 ? 2 : (1 / 0)
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#if 1 ? 2 : (1 / 0)
int x;
#endif
