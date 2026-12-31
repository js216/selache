// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_empty_include.c --- gcc.dg/cpp/empty-include.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* 
 * Copyright 2004 Free Software Foundation, Inc.
 * Contributed and written by Nathanael Nerode.
 *
 * GCC 3.4 would attempt to open stdin as the included file
 * (PR 17610), causing a sort of hang.
 * 
 * We should get an error.
 */

/* { dg-do preprocess } */
/* { dg-options "-fshow-column" } */
#include "" /* { dg-error "10:empty" "error on empty filename in include" } */ /* @error "an #include of an.*\(C99 6\.4\.7p1, 6\.10\.2p4\)" */
int x; /* Otherwise we have an empty file and get more errors. */
