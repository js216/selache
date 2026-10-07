// SPDX-License-Identifier: GPL-3.0
// cctest_accept_pp_comment_lines.c --- 6.10.3p2: comment spans lines
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define X 1 /* a
 b */ + 2
int x = X;
