// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input126.c --- 64_6809_Target/tests/input126.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int ary[5];

int main() {
  ary[3]= 2008;
  ptr= &ary; /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
  return(0);
}
