// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000523_1.c --- gcc.c-torture/compile/20000523-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Copyright (C) 2000  Free Software Foundation  */
/* Contributed by Alexandre Oliva <aoliva@cygnus.com> */

enum { foo = sizeof(void *) };
int i = sizeof(void *);
