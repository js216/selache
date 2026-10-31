// SPDX-License-Identifier: MIT
// test.h --- test/test.h, its asserts in C99
// Copyright (c) 2019 Rui Ueyama (cases/chibicc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (chibicc 90d1f7f)

#include <stdio.h>
#include <string.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

#define ASSERT(x, y) test_assert((int)(x), (int)(y), __LINE__, #y)
#define SASSERT(x) SASSERT_LINE(x, __LINE__)
#define SASSERT_LINE(x, l) SASSERT_NAME(x, l)
#define SASSERT_NAME(x, l) struct sassert_##l { unsigned check : (x) ? 1 : -1; }
#define EASSERT(x,y) SASSERT((int)(x) == (int)(y))

void test_assert(int expected, int actual, int line, const char *code);
void assert(int expected, int actual, char *code);
