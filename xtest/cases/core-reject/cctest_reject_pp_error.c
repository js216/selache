// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_error.c --- 6.10.5: #error stops translation
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#error stop here /* @error "#error stop here" */
int x;
