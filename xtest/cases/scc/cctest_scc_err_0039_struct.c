// SPDX-License-Identifier: ISC
// cctest_scc_err_0039_struct.c --- tests/cc/error/0039-struct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0039-struct.c:11: warning: type defaults to 'int' in declaration
0039-struct.c:11: warning: empty declaration
0039-struct.c:11: error: expected ';' before '}'
0039-struct.c:19: warning: 'cap' defined but not used
0039-struct.c:19: warning: 'v' defined but not used
.
*/

typedef struct  { } Vec; /* @error "a struct or union.*\(C99 6\.7\.2\.1p1\)" */

static void
vecresize(Vec *v, int cap)
{
	return;
}

int test_main(void)
{
	return 0;
}
