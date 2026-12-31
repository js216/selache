// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input104.c --- 64_6809_Target/tests/input104.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int main() {
  int y= (void) x; /* @error "initialized from a void.*\(C99 6\.7\.8p11\)" */
}
