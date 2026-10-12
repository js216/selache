// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr25514.c --- gcc.c-torture/compile/pr25514.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct node {
  struct node *next;
  int value;
};

struct node *current_node, global_list;

void foo (struct node *);

void
bar (void)
{
  struct node *node, *next;

  node = current_node;
  next = node->next;
  if (node != &global_list)
    current_node = next;
  else
    {
      node = global_list.next;
      global_list.value = node->value;
      global_list.next = node->next;
    }
  foo (node);
}
