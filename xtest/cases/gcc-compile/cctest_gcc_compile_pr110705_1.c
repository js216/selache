// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr110705_1.c --- gcc.c-torture/compile/pr110705-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR ipa/110705 */

/* We used to ICE in gimplify_modify_expr due to
   the gimplifier not handling VCE between an struct
   and an integer type.  */

struct a {
  long b;
};
union d {
  struct a b;
  int e;
}v;
long c;
int f;
static void g(union d h, long i) {
  while (1)
    switch (c)
    case 4:
      if (h.e)
        c = 4;
}
void j(union d *h) {
  if (f)
    g(*h, h->b.b);
}
void k() { union d *h = &v; j(h); }
