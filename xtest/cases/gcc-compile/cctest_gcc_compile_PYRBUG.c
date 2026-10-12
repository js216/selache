// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_PYRBUG.c --- gcc.c-torture/compile/PYRBUG.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct
{
  int v;
  int h;
} Point;

typedef struct
{
  int top, left, bottom, right;
} Rect;

int
x_PtInRect (Point pt, Rect *r)
{
  return  pt.v >= r->top  && pt.v < r->bottom
    && pt.h >= r->left && pt.h < r->right;
}
