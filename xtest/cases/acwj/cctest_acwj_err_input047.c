// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input047.c --- 64_6809_Target/tests/input047.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int main() { int a; a= ++5; } /* @error "prefix increment or decrement.*\(C99 6\.5\.3\.1p1\)" */
