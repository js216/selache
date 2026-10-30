// SPDX-License-Identifier: ISC
// cctest_scc_0277_struct.c --- tests/cc/execute/0277-struct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

struct S {
        int a;
        int b;
};
struct S s = { 0, 1 };
int arr[2] = { 0, 1 };

int
test_main(void)
{
	return arr[s.a++];
}
