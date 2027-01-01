// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input033.c --- 64_6809_Target/tests/input033.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int main() {
  char *z; return(z); /* @error "a pointer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
}
