// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr17558.c --- gcc.c-torture/compile/pr17558.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct xobject {
       char type;
};
extern struct xobject *t1_Xform ( struct xobject *obj);
struct xobject *
t1_Xform(struct xobject *obj)
{
  register struct font *F = (struct font *) obj;
  return((struct xobject*)F);
}
