// SPDX-License-Identifier: ISC
// cctest_scc_0181_stringize.c --- tests/cc/execute/0181-stringize.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x49 */
/* @sim_err 12 */

#define XSTR(x) #x
#define STR(x)  XSTR(x)
#define S       y = "str"

int
test_main(void)
{
	char *s, *t = STR(S);

	for (s = "y = \"str\""; *s && *t; ++s, ++t) {
		if (*s != *t)
			return 1;
	}

	return 0;
}
