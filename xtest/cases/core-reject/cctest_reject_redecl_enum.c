// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_enum.c --- 6.7p3: enumerator twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum E { A, B };
enum E2 { A }; /* @error "enumerator.*\(C99 6\.7p3\)" */
