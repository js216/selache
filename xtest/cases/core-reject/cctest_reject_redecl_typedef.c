// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_typedef.c --- 6.7p3: typedef redefined
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int T;
typedef float T; /* @error "typedef.*\(C99 6\.7p3\)" */
