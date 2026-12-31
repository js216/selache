// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_file.c --- 6.7.8p4: int h = g;
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g;
int h = g; /* @error "initializer element is not.*\(C99 6\.7\.8p4, 6\.6p7\)" */
