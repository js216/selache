// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input103.c --- 64_6809_Target/tests/input103.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int main() {
  union foo { int p; };
  int y= (union foo) x; /* @error "a cast to a.*\(C99 6\.5\.4p2\)" */
}
