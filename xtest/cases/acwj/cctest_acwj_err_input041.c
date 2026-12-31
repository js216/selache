// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input041.c --- 64_6809_Target/tests/input041.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

void fred() { return(5); } /* @error "an expression returned from.*\(C99 6\.8\.6\.4p1\)" */
