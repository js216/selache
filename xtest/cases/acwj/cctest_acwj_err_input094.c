// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input094.c --- 64_6809_Target/tests/input094.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

char *s= 54; /* @error "an integer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
