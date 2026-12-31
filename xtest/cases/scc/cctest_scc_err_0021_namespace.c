// SPDX-License-Identifier: ISC
// cctest_scc_err_0021_namespace.c --- tests/cc/error/0021-namespace.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

typedef struct s s;

struct s {
	struct s1 {
		int s;
		struct s2 {
			int s;
		} s1;
	} s;
} s2;

#define s s

int
test_main(void)
{
#undef s
	goto s;
	struct s s;
		{
			int s;
			return s;
		}
	return s.s.s + s.s.s1.s;
	s:
		{
			s: return 0; /* @error "label s defined twice.*\(C99 6\.8\.1p3\)" */
		}
}
