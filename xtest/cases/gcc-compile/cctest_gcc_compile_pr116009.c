// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr116009.c --- gcc.c-torture/compile/pr116009.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int tt, tt1;
int y6;
void ff(void);
int ttt;
void g(int var) {
  do  {
        int t1 = var == 45 || var == 3434;
        if (tt != 0)
            if (t1)
                ff();
        if (tt < 0)
            break;
        if (t1)
          ff();
        if (tt < 0)
            break;
        ff();
        if (tt1)
            var = y6;
        if (t1)
          ff();
    } while(1);
}
