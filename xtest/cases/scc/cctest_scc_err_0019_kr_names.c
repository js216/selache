// SPDX-License-Identifier: ISC
// cctest_scc_err_0019_kr_names.c --- tests/cc/error/0019-kr_names.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0019-kr_names.c:9: warning: parameter names (without types) in function declaration
0019-kr_names.c:13: warning: type of 'a' defaults to int
0019-kr_names.c:13: warning: type of 'c' defaults to int
.
*/

int f(a,b); /* @error "an identifier list in.*\(C99 6\.7\.5\.3p3\)" */

int
f(a,b,c) char b;
{
	return a - c + b;
}

int
test_main(void)
{
	return f(1,0,1);
}
