// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_inline_object.c --- 6.7.4p1: inline on an object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

inline int x; /* @error "an object.*\(C99 6\.7\.4p2\)" */
