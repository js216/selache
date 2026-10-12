// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr110940.c --- gcc.c-torture/compile/pr110940.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a, b[1], c, *d = &a, e, f, g, h, i, j;
extern int l();
int main() {
  if (l())
    for (;;)
      for (; g;)
        for (; e;)
          for (; a;)
            for (; f;)
              for (; h;)
                for (; i;)
                  for (; c;)
                    for (; j;)
                      ;
  l();
  for (; c; c++)
    b[*d] = 0;
  return 0;
}
