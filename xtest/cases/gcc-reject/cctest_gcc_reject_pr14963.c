// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr14963.c --- gcc.dg/pr14963.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

X Y(Z); /* { dg-error "" "error before" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
