// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr24293.c --- gcc.dg/pr24293.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-fsyntax-only" } */

static struct foo x;  /* { dg-error "storage size of 'x' isn't known" } */ /* @error "storage size of.*\(C99 6\.9\.2p3\)" */
static union bar y;  /* { dg-error "storage size of 'y' isn't known" } */

typedef struct P p;
static p p_obj;  /* { dg-error "storage size of 'p_obj' isn't known" } */

static enum e e_var; /* { dg-error "storage size of 'e_var' isn't known" } */

extern struct undefined_object object;
