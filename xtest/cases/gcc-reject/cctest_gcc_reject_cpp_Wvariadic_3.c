// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_Wvariadic_3.c --- gcc.dg/cpp/Wvariadic-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic -Werror" } */

#define f(x,...)
#define g(x,y...)	/* { dg-error "variadic" } */ /* @error "among the parameters of.*\(C99 6\.10p1\)" */
int not_empty;
/* { dg-message "warnings being treated as errors" "" { target *-*-* } 0 } */
