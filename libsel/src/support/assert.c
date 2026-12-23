/* SPDX-License-Identifier: MIT */
/* assert.c --- Assertion failure handler */
/* Copyright (c) 2026 Jakob Kastelic */

#include <assert.h>
#include <stdlib.h>

void sel_assert_fail(const char *expr, const char *file, int line)
{
	(void)expr;
	(void)file;
	(void)line;
	_Exit(99);
}
