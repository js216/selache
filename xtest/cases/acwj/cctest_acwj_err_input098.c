// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input098.c --- 64_6809_Target/tests/input098.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int fred[3]= { 1, 2, 3, 4, 5 }; /* @error "an initializer for fred\[3\].*\(C99 6\.7\.8p2, p6\)" */
