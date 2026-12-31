// SPDX-License-Identifier: GPL-3.0
// cctest_reject_vla_file_scope.c --- 6.7.5.2p2: VLA at file scope
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int n = 3;
int a[n]; /* @error "a variable-length array.*\(C99 6\.7\.5\.2p2\)" */
