// SPDX-License-Identifier: ISC
// cctest_scc_0264_wchar.c --- tests/cc/execute/0264-wchar.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x54 */
/* @sim_err 14 */

#include <stddef.h>

#define W(L) L"Hello " L

int
test(wchar_t *ws)
{
	int i;
	static wchar_t str[] = L"Hello World!!!!!";

	for (i = 0; ws[i] != L'\0'; ++i) {
		if (ws[i] != str[i])
			return 1;
	}

	return 0;
} 

int
test_main(void)
{
	wchar_t *ws = W(L"World!");

	return test(ws);
}
