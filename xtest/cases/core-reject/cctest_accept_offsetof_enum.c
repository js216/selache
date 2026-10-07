// SPDX-License-Identifier: GPL-3.0
// cctest_accept_offsetof_enum.c --- 7.17p3: enum { O = offsetof }
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#include <stddef.h>

struct S { char a; int b; };
enum { O = offsetof(struct S, b) };
