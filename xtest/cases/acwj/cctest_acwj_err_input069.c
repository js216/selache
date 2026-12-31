// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input069.c --- 64_6809_Target/tests/input069.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

typedef int FOO;
FLOO y; /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
