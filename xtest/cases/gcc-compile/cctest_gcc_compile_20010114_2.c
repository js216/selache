// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010114_2.c --- gcc.c-torture/compile/20010114-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Origin: <URL:http://gcc.gnu.org/ml/gcc-patches/2000-12/msg01384.html>
   from Fred Fish <fnf@geekgadgets.org>.  See also PR c/1625.  */

#include <stdbool.h>

struct { int x; bool y; } foo = { 0, false };
