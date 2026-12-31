// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input061.c --- 64_6809_Target/tests/input061.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int main() {
  int x;
  x= x->foo; /* @error "of what is no.*\(C99 6\.5\.2\.3p2\)" */
}
