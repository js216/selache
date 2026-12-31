// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input068.c --- 64_6809_Target/tests/input068.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

typedef int FOO;
typedef char FOO; /* @error "typedef.*\(C99 6\.7p3\)" */
