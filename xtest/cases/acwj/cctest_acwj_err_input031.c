// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input031.c --- 64_6809_Target/tests/input031.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int main() {
  int x;
  x= 2 + + 3 - * / ; /* @error "expected an expression, got `/`" */
}
