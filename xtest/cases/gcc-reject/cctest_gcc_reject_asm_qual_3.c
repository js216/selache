// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_asm_qual_3.c --- gcc.dg/asm-qual-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test that asm-qualifiers are not allowed on toplevel asm.  */
/* { dg-do compile } */
/* { dg-options "-std=gnu99" } */

asm const ("");    /* { dg-error {expected '\(' before 'const'} } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
asm volatile (""); /* { dg-error {expected '\(' before 'volatile'} } */
asm restrict (""); /* { dg-error {expected '\(' before 'restrict'} } */
asm inline ("");   /* { dg-error {expected '\(' before 'inline'} } */
asm goto ("");     /* { dg-error {expected '\(' before 'goto'} } */
