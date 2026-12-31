// SPDX-License-Identifier: ISC
// cctest_scc_err_0020_storage.c --- tests/cc/error/0020-storage.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0020-storage.c:36: warning: 'par' defined but not used
0020-storage.c:42: error: incorrect storage class for file-scope declaration
0020-storage.c:45: error: bad storage class in function parameter
0020-storage.c:46: error: invalid storage class for function 'func4'
0020-storage.c:47: error: invalid type specification
0020-storage.c:53: error: conflicting types for 'd'
.
*/

int a;
static char b;
extern int c;
typedef unsigned e;

int
func1(void)
{
        auto h; /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
        static char i;
        register long j;
        extern int k;
        static unsigned long a;
        return h+i+j+k+a;
}

int
func2(register int par)
{
        int par;

	return par;
}

static int
func3(register int par)
{
	return par;
}

register short d;

register int
func4(static int par)
{
        static register f;

	return f+par;
}

short d;
char d;
