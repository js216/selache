// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input085.c --- 64_6809_Target/tests/input085.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int main(struct foo { int x; }; , int a) { /* @error "expected an identifier, got `;`" */
  return(0);
}
