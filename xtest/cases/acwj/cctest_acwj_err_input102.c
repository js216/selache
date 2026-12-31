// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input102.c --- 64_6809_Target/tests/input102.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int main() {
  struct foo { int p; };
  int y= (struct foo) x; /* @error "a cast to a.*\(C99 6\.5\.4p2\)" */
}
