// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_file.c --- 6.7p4: int x; float x;
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x;
float x;
