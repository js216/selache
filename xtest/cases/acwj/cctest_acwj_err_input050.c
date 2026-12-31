// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input050.c --- 64_6809_Target/tests/input050.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int main() {
 char *a;
 char *b;
 a= a + b; /* @error "\+ of operands it.*\(C99 6\.5\.6p2\)" */
}
