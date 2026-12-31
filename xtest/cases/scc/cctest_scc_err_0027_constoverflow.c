// SPDX-License-Identifier: ISC
// cctest_scc_err_0027_constoverflow.c --- tests/cc/error/0027-constoverflow.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

#include <limits.h>

static long long var = LLONG_MAX + 1; /* @error "a constant expression whose.*\(C99 6\.6p4\)" */

int
test_main(void)
{
	return 0;
}
