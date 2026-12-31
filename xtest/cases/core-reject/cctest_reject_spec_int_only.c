// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_int_only.c --- 6.7p2: int;
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int; /* @error "a declaration that declares.*\(C99 6\.7p2\)" */
