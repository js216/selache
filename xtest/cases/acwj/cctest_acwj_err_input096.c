// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input096.c --- 64_6809_Target/tests/input096.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int fred[0]; /* @error "array size must be.*\(C99 6\.7\.5\.2p1\)" */
