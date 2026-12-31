// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_opts_3.c --- gcc.dg/opts-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Parameters of -Xassembler should not be interpreted as driver
   options (and so cause the driver to exit prematurely, as in this
   testcase, or have other unintended effects).  */
/* { dg-do compile } */
/* { dg-options "-Xassembler -dumpmachine" } */

int int x; /* { dg-error "two or more data types" } */ /* @error "is not a type.*\(C99 6\.7\.2p2\)" */
