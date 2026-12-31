// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input044.c --- 64_6809_Target/tests/input044.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int main() { int a; a= z; } /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
