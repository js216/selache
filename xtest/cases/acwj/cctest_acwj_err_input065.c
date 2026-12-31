// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input065.c --- 64_6809_Target/tests/input065.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

enum fred { x, y, z };
enum fred { a, b }; /* @error "tag.*\(C99 6\.7\.2\.3p1\)" */
