// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr77323.c --- gcc.dg/pr77323.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/77323 */
/* { dg-do compile { target ia32 } } */
/* { dg-options "" } */

__int128 a; /* { dg-error "not supported" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
_Float128x b; /* { dg-error "not supported" } */
