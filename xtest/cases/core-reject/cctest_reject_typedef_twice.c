// SPDX-License-Identifier: GPL-3.0
// cctest_reject_typedef_twice.c --- 6.7p3: the same typedef twice (allowed in C11, not C99)
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int T;
typedef int T; /* @error "typedef.*\(C99 6\.7p3\)" */
