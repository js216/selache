// SPDX-License-Identifier: ISC
// cctest_scc_err_0028_noconstinit.c --- tests/cc/error/0028-noconstinit.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

#include <limits.h>

struct stk {
	int f1;
	int f2;
};

int
test_main(void)
{
	static struct stk s = {LLONG_MAX+1}; /* @error "a constant expression whose.*\(C99 6\.6p4\)" */

	return s.f2;
}
