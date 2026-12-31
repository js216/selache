// SPDX-License-Identifier: GPL-3.0
// cctest_reject_vla_negative_size.c --- 6.7.5.2p1: array size -1
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[-1]; /* @error "array size must be.*\(C99 6\.7\.5\.2p1\)" */
