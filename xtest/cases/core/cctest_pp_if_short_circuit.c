// SPDX-License-Identifier: GPL-3.0
// cctest_pp_if_short_circuit.c --- 6.10.1p1, p2: if short circuit, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#if 0 && (1 / 0)
#else
int v;
#endif

int test_main(void)
{
    return 0;
}
