// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_19930510_1.c --- gcc.dg/cpp/19930510-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */

extern void exit (int);

#define ugly 3
#ugly "foobar" 3	/* { dg-error "invalid" "invalid directive" } */ /* @error "#ugly.*\(C99 6\.10\)" */
int main() { exit (0); }
