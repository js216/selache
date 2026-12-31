// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attr_aligned_typedef.c --- aligned on a typedef: not implemented
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int T __attribute__((aligned(8))); /* @error "__attribute__\(\(aligned\)\) on a type, a member or a local is not supported: selcc aligns" */
T t[3];
