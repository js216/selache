// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20160802_1.c --- gcc.c-torture/compile/20160802-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

long g (long width, unsigned long byte) {
  long r_hi = 0;
  unsigned long r_lo = 0;
  int s;
  for (s = 0; s < width; s += 8)
    {
      int d = width - s - 8;
      if (s < (8 * 8))
        r_hi |= byte << (d - (8 * 8));
    }
  return r_lo + r_hi;
}

