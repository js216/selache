// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_defined_empty.c --- 6.10.1p1: defined () with no identifier
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if defined()
#endif
int x;
