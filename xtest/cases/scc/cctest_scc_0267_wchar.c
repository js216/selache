// SPDX-License-Identifier: ISC
// cctest_scc_0267_wchar.c --- tests/cc/execute/0267-wchar.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stddef.h>

int
test_main()
{
	wchar_t ws[] = L"aáb";

	if (ws[0] != 'a')
		return 1;
	if (ws[1] != L'\u00e1')
		return 2;
	if (ws[2] != 'b')
		return 3;
	return 0;
}
