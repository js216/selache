// SPDX-License-Identifier: MIT
// cctest_libctest_printf_1e9_oob.c --- src/regression/printf-1e9-oob.c
// Copyright (c) 2005-2013 libc-test AUTHORS (cases/libc-test/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (libc-test 7b95dfa)

/* @expect 0x0 */
/* @exp_ticks 0x22ac */
/* @sim_err 1558 */
/* @expect_out */
/* @sources libctest_print.c */

// commit 109048e031f39fbb370211fde44ababf6c04c8fb 2014-04-07
// float printf out-of-bounds access
#include <stdio.h>
#include <string.h>
#include "test.h"

static void t(const char *fmt, double d, const char *want)
{
	char buf[256];
	int n = strlen(want);
	int r = snprintf(buf, sizeof buf, fmt, d);
	if (r != n || memcmp(buf, want, n+1) != 0)
		t_error("snprintf(\"%s\",%f) want %s got %s\n", fmt, d, want, buf);
}

int test_main(void)
{
	// fill stack with something
	t("%.1f", 123123123123123.0, "123123123123123.0");
	// test for out-of-bounds access
	t("%g", 999999999.0, "1e+09");
	t("%.3e", 999999999.75, "1.000e+09");
	return t_status;
}
