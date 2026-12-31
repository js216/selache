// SPDX-License-Identifier: GPL-3.0
// cctest_reject_enum_empty.c --- 6.7.2.2p1: an enum with no enumerators
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum e {}; /* @error "an enum with no.*\(C99 6\.7\.2\.2p1\)" */
