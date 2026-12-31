// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input052.c --- 64_6809_Target/tests/input052.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int main() {
  int a;
  a= $5.00; /* @error "unexpected character.*\(C99 6\.4p2\)" */
}
