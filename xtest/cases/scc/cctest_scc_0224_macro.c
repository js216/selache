// SPDX-License-Identifier: ISC
// cctest_scc_0224_macro.c --- tests/cc/execute/0224-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define _PROTOTYPE(x, y) x y

_PROTOTYPE(int fun, (char *s, int n, const char *format,
                                                  char *arg)    );
_PROTOTYPE(int fun, (char *s, int n, const char *format, char *arg)    );
_PROTOTYPE(int fun, (char *s, int n, const char *format, char
	*arg)    );

int
fun(char *s, int n, const char *format, char *arg)
{
	return 0;
}

int
test_main(void)
{
	return fun(0, 0, 0, 0);
}
