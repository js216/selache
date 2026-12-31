// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input124.c --- 64_6809_Target/tests/input124.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int ary[5];

int main() {
  ary++; /* @error "increment or decrement of.*\(C99 6\.5\.2\.4p1, 6\.5\.3\.1p1, 6\.3\.2\.1p1\)" */
  return(0);
}
