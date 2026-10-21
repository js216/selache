// SPDX-License-Identifier: GPL-3.0
// cctest_reject_label_on_declaration.c --- 6.8.1p1: a label on a declaration
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void)
{
L:
   int x;
   (void)x;
}
