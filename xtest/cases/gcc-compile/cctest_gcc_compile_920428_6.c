// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920428_6.c --- gcc.c-torture/compile/920428-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct x
{
  struct x *type;
  struct x *chain;
  struct x *value;
} *tree;

int
func (new, old)
     register tree new, old;
{
  if (old->type == 0 || new->type == 0)
    {
      register tree t = old->type;
      if (t == 0)
	t = new->type;
      for (; t; t = t->chain )
	if (t->value)
	  return 1;
    }
  return 0;
}
