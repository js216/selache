// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_separate_1.c --- gcc.dg/cpp/separate-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Copyright 2003 Free Software Foundation.  */

/* { dg-do compile } */
/* { dg-options "-save-temps" } */

/* Make sure we report errors in the right line, even if separate
   preprocessing is used.  */

#define FOO()

int FOO(  /* @error "expected an identifier, got `,`" */
	), bar; /* { dg-error "parse error|syntax error|expected" "error on this line" } */

int baz FOO /* { dg-error "parse error|syntax error|expected" "error on this line" } */
;

