// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input087.c --- 64_6809_Target/tests/input087.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

struct foo {
  int x;
  int y;
  struct blah { int g; }; /* @error "a member declaration declares no member: C99 has no anonymous structs or unions" */
};
