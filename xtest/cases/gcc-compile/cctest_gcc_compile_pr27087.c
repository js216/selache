// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr27087.c --- gcc.c-torture/compile/pr27087.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern int ptbl[4];
extern int ctbl[4];
void g(void);

void doViews(void) {
    int  *c = ctbl, *p = ptbl;
    while (1)
  {
        p++;
        c++;
        if (*p)
        {
            if (c == p)
            {
                if (*c)
                    return;
            }
            else
              return;
        }
    }

    g();
}
