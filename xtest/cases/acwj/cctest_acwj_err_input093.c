// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input093.c --- 64_6809_Target/tests/input093.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

char x= fred; /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
