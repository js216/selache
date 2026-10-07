// SPDX-License-Identifier: GPL-3.0
// cctest_accept_offsetof_addr.c --- 6.6p9: &gs + offsetof
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#include <stddef.h>

struct S { int a; int c; };
static struct S gs;
static char *pc = (char *)&gs + offsetof(struct S, c);
