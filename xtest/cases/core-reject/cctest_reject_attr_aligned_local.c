// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attr_aligned_local.c --- aligned on a local: refused
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A local gets a word-aligned frame slot; taking the attribute and
   dropping it gave an object less aligned than asked. */

int f(void)
{
   int v __attribute__((aligned(8))) = 1;
   return v;
}
