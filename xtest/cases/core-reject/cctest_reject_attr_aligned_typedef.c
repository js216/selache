// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attr_aligned_typedef.c --- aligned on a typedef: not implemented
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int T __attribute__((aligned(8)));
T t[3];
