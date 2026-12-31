// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input079.c --- 64_6809_Target/tests/input079.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int main() {
  int x;
  switch(x) {
    case 1: { x= 2; }
    case 2: { x= 2; }
    case 1: { x= 2; } /* @error "case 1 twice in.*\(C99 6\.8\.4\.2p3\)" */
    default: { x= 2; }
  }
}
