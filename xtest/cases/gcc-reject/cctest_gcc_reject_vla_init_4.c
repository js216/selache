// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_vla_init_4.c --- gcc.dg/vla-init-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for ICE on VLA compound literal.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */
/* { dg-do compile } */
/* { dg-options "" } */

const int i = 1;
void foo() { char *p = (char [i]){ "" }; } /* { dg-error "compound literal has variable size" } */ /* @error "a compound literal of.*\(C99 6\.5\.2\.5p1\)" */
