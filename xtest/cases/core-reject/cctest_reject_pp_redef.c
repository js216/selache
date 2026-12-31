// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_redef.c --- 6.10.3p2: X 1 then X 2
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define X 1
#define X 2 /* @error "macro X redefined differently.*\(C99 6\.10\.3p2\)" */
int x;
