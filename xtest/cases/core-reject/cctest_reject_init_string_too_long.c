// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_string_too_long.c --- 6.7.8p2: "abcd" for char[3]
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

char s[3] = "abcd";
