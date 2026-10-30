// SPDX-License-Identifier: ISC
// cctest_scc_0059_multistring.c --- tests/cc/execute/0059-multistring.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

int test_main(void)
{
	char * s;
	
	s = "abc" "def";
	if(s[0] != 'a') return 1;
	if(s[1] != 'b') return 2;
	if(s[2] != 'c') return 3;
	if(s[3] != 'd') return 4;
	if(s[4] != 'e') return 5;
	if(s[5] != 'f') return 6;
	if(s[6] != 0) return 7;
	
	return 0;
}
