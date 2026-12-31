// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr20672_1.c --- gcc.dg/pr20672-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* EOF must cause an error inside a function, not just set parser->error.
   Bug 20672.  */
/* { dg-do compile } */
/* { dg-options "" } */
int main(void)
{
int a; /* { dg-error "expected" } */ /* @error "expected an expression, got the end of the file" */
