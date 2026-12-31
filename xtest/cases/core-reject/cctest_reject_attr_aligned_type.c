// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attr_aligned_type.c --- aligned on a type: not implemented
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef struct x { int a; int b; } __attribute__((aligned(16))) X; /* @error "__attribute__\(\(aligned\)\) on a type, a member or a local is not supported: selcc aligns" */
X xs[2];
