// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bench_shootout_strcat.c --- SingleSource/Benchmarks/Shootout/strcat.c
// Copyright (c) LLVM Project contributors (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0x2b0aa */
/* @sim_err 35869 */
/* @expect_out */

/* -*- mode: c -*-
 * $Id$
 * http://www.bagley.org/~doug/shootout/
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#define STUFF "hello\n"

int
test_main(void) {
    int n = 1000;
    int i, buflen = 32;
    char *strbuf = calloc(sizeof(char), buflen);
    char *strend = strbuf;
    int stufflen = strlen(STUFF);

    if (!strbuf) { printf("%s: %s\n", "calloc strbuf", strerror(errno)); exit(1); }
    for (i=0; i<n; i++) {
	if (((strbuf+buflen)-strend) < (stufflen+1)) {
	    buflen = 2*buflen;
	    strbuf = realloc(strbuf, buflen);
	    if (!strbuf) { printf("%s: %s\n", "realloc strbuf", strerror(errno)); exit(1); }
	    strend = strbuf + strlen(strbuf);
	}
	/* much faster to strcat to strend than to strbuf */
	strcat(strend, STUFF);
	strend += stufflen;
    }
    printf("%d\n", (int)strlen(strbuf));
    free(strbuf);

    return(0);
}
