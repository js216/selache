// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr91597.c --- gcc.c-torture/execute/pr91597.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR tree-optimization/91597 */

enum E { A, B, C };
struct __attribute__((aligned (4))) S { enum E e; };

enum E
foo (struct S *o)
{
  if (((__UINTPTR_TYPE__) (o) & 1) == 0)
    return o->e;
  else
    return A;
}

int
bar (struct S *o)
{
  return foo (o) == B || foo (o) == C;
}

static inline void
baz (struct S *o, int d)
{
  if (__builtin_expect (!bar (o), 0))
    __builtin_abort ();
  if (d > 2) return;
  baz (o, d + 1);
}

void
qux (struct S *o)
{
  switch (o->e)
    {
    case A: return;
    case B: baz (o, 0); break;
    case C: baz (o, 0); break;
    }
}

struct S s = { C };

int test_main (void)
{
  qux (&s);
  return 0;
  return 0;
}
