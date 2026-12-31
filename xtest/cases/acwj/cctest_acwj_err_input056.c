// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input056.c --- 64_6809_Target/tests/input056.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

struct foo { int x; };
struct mary var1; /* @error "storage size of.*\(C99 6\.9\.2p2\)" */
