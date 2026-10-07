// SPDX-License-Identifier: GPL-3.0
// cctest_reject_const_enum_range.c --- 6.7.2.2p2: A = 2^32
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum E { A = 0x100000000LL };
