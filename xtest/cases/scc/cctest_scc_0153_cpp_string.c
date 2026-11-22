// SPDX-License-Identifier: ISC
// cctest_scc_0153_cpp_string.c --- tests/cc/execute/0153-cpp_string.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xd3 */
/* @sim_err 34 */

#define M1(x,y) "This is a string $ or # or ## " #x y
#define STR "This is a string $ or # or ## and it is ok!"

int
test_main(void)
{
        char *s, *t = M1(and, " it is ok!");

	for (s = STR; *s && *s == *t; ++s)
		++t;

        return *s;
}
