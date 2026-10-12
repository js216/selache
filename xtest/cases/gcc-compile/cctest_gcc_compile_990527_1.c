// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_990527_1.c --- gcc.c-torture/compile/990527-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct {
    int dummy;
    int width, height;           
} XWindowAttributes;

typedef struct {
    short x, y;
} XPoint;
    
extern unsigned int ya_random (void);
extern int XDrawPoints(XPoint*, int);

static int iterations, offset;
static int  xsym, ysym;

static void
hurm (void)
{
  XWindowAttributes xgwa;
  int xlim, ylim, x, y, i;
  XPoint points [4];


  for (i = 0; i < iterations; i++)
    {
      int j = 0;
      j++;
      if (xsym)
        {
          points [j].x = xlim - x;
          j++;
        }
      points [j].x = x;
      j++;
    }
}

