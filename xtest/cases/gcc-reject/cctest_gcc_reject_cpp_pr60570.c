// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_pr60570.c --- gcc.dg/cpp/pr60570.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR preprocessor/60570 */
/* { dg-do preprocess } */

#if 1
int i;
#elif 1/0
#endif

#if 1
int j;
#elif
#endif

#if 0
#elif 1/0	/* { dg-error "division by zero" } */ /* @error "division by zero in.*\(C99 6\.5\.5p5, 6\.6p4\)" */
int k;
#endif

#if 0
#elif		/* { dg-error "with no expression" } */
int n;
#endif

#if 1
# if 1
int l;
# elif 1/0
# endif
#endif

#if 1
# if 1
int l;
# elif
# endif
#endif

#if 1
# if 0
# elif 1/0	/* { dg-error "division by zero" } */
# endif
#endif

#if 1
# if 0
# elif		/* { dg-error "with no expression" } */
# endif
#endif
