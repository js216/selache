// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input124.c --- 64_6809_Target/tests/input124.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int ary[5];

int main() {
  ary++;
  return(0);
}
