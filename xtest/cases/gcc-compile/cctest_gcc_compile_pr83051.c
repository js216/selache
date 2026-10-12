// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr83051.c --- gcc.c-torture/compile/pr83051.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


int a[1], b, c, d, e, f, g, h;

void fn1 (int p)
{ 
  b = b >> 8 ^ a[b ^ (c & 5)] >> 8 ^ a[(b ^ c) & 5];
  b = b >> 8 ^ a[(b ^ c) & 5];
}

static void fn2 ()
{ 
  int k;
  while (1)
    while (e)
      { 
        while (g)
          while (h)
            for (k = 0; k < 6; k++)
              while (f)
                fn1 (0);
        fn1 (0);
        fn1 (0);
        fn1 (0);
      }
}

int main ()
{ 
  fn2 ();
  return 0;
}
