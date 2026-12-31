// SPDX-License-Identifier: GPL-3.0
// cctest_reject_declaration_as_if_body.c --- 6.8: a declaration as an if body
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int x)
{
   if (x)
      int r = 1; /* @error "a declaration is not.*\(C99 6\.8\)" */
}
