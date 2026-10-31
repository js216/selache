// SPDX-License-Identifier: ISC
// cctest_scc_0266_wchar.c --- tests/cc/execute/0266-wchar.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stddef.h>

int
test_main()
{
	wchar_t buf[30] = L"abc";

	if (buf[0] != L'a')
		return 1;
	if (buf[1] != L'b')
		return 2;
	if (buf[2] != L'c')
		return 3;
	if (buf[3] != L'\0')
		return 4;

	return 0;
}
