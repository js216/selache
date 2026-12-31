// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr67432.c --- gcc.dg/pr67432.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/67432 */
/* { dg-do compile } */

enum {}; /* { dg-error "empty enum is invalid" } */ /* @error "an enum with no.*\(C99 6\.7\.2\.2p1\)" */
enum E {}; /* { dg-error "empty enum is invalid" } */
enum F {} e; /* { dg-error "empty enum is invalid" } */
