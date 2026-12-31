// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_endif_tokens.c --- 6.10.1p1: tokens after #endif
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1
#endif garbage /* @error "tokens after #endif.*\(C99 6\.10p1\)" */
int x;
