// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_err_input057.c --- 64_6809_Target/tests/input057.c, which acwj refuses
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @rejects */

struct fred { int x;  } ;
struct fred { char y; } ; /* @error "tag.*\(C99 6\.7\.2\.3p1\)" */
