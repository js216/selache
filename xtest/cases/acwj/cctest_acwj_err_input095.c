// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input095.c --- 64_6809_Target/tests/input095.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int fred(int x=2) { return(x); } /* @error "expected `\)`, got `=`" */
