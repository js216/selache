// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_switch_1.c --- gcc.c-torture/compile/switch-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/26557.  */
const int struct_test[1] = {1};
void g();
void f() {
  switch(struct_test[0]) {
    case 1: g();
  }
}

