// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input066.c --- 64_6809_Target/tests/input066.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

enum fred { x, y, z };
enum mary { a, b, z }; /* @error "enumerator.*\(C99 6\.7p3\)" */
