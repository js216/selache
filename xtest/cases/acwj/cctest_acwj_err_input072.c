// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input072.c --- 64_6809_Target/tests/input072.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

int main() { break; } /* @error "break outside a loop.*\(C99 6\.8\.6\.3\)" */
