// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr31953.c --- gcc.c-torture/compile/pr31953.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct WView
{
  int hexedit_mode:1;
};
void
toggle_hexedit_mode (struct WView *view)
{
  if (view->hexedit_mode)
    {
    }
  else
    {
      view->hexedit_mode = !view->hexedit_mode;
    }
}
