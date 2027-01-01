/* SPDX-License-Identifier: MIT */
/* assert.c --- Assertion failure handler */
/* Copyright (c) 2026 Jakob Kastelic */

#include <assert.h>
#include <stdlib.h>

/* C99 7.2.1.1: a failed assert writes its diagnostic to the standard
   error stream and calls abort.  There is no such stream here, so the
   diagnostic goes unwritten; abort raises SIGABRT, running a handler
   the program installed, and ends the program with 134 (128 + SIGABRT)
   as a host's abort does. */
void sel_assert_fail(const char *expr, const char *file, int line)
{
	(void)expr;
	(void)file;
	(void)line;
	abort();
}
