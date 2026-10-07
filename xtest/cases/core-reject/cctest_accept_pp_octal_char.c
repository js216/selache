// SPDX-License-Identifier: GPL-3.0
// cctest_accept_pp_octal_char.c --- 6.10.1p3: #if '\101' == 65
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#if '\101' == 65
int x;
#endif
