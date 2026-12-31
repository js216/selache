// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input129.c --- 64_6809_Target/tests/input129.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

#include <stdio.h>

int x= 6;

int main() {
  printf("%d\n", x++ ++); /* @error "postfix increment or decrement.*\(C99 6\.5\.2\.4p1\)" */
  return(0);
}

