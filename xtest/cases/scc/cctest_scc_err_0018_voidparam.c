// SPDX-License-Identifier: ISC
// cctest_scc_err_0018_voidparam.c --- tests/cc/error/0018-voidparam.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0018-voidparam.c:12: error: 'void' must be the only parameter
0018-voidparam.c:18: error: 'void' must be the only parameter
0018-voidparam.c:30: error: a named argument is requiered before '...'
0018-voidparam.c:30: error: 'void' must be the only parameter
.
*/


int
a(void, int i) /* @error "a parameter of type.*\(C99 6\.7\.5\.3p4, p10\)" */
{
	return i;
}

int
b(int i, void)
{
	return i;
}

int
c(void, void)
{
	return 0;
}

int
d(void, ...)
{
	return 0;
}

int
test_main(void)
{
	return 0;
}
