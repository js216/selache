// SPDX-License-Identifier: GPL-3.0
// cctest_reject_comment_unterminated.c --- 6.4.9p1: a comment not closed by the end of the file
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */ /* @error 7 "a comment not closed.*\(C99 5\.1\.1\.2p1, 6\.4\.9p1\)" */

int x; /* never closed
