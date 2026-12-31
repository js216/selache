// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20040910_1.c --- gcc.dg/20040910-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Tests error recovery for invalid code.  */
__attribute__((foo)  int f (){} /* { dg-error "(parse error|syntax error|expected '\\)') before 'int'" } */ /* @error "`__attribute__` list not closed before the end of the file" */
