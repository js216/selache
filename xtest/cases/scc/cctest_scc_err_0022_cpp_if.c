// SPDX-License-Identifier: ISC
// cctest_scc_err_0022_cpp_if.c --- tests/cc/error/0022-cpp-if.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

#if 3 != (1,2,3) /* @error "a comma operator evaluated.*\(C99 6\.6p3, 6\.10\.1p1\)" */
   #error 3 != (1,2,3)
#endif

int
test_main(void)
{
	return 0;
}
