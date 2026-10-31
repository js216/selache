// SPDX-License-Identifier: MIT
// test.h --- test/test.h, its asserts in C99
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

#include <stdio.h>
#include <string.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <assert.h>

#define ASSERT(x, y) test_assert((int)(x), (int)(y), __LINE__, #y)
#define SASSERT(x) SASSERT_LINE(x, __LINE__)
#define SASSERT_LINE(x, l) SASSERT_NAME(x, l)
#define SASSERT_NAME(x, l) struct sassert_##l { unsigned check : (x) ? 1 : -1; }
#define EASSERT(x,y) SASSERT((int)(x) == (int)(y))

void test_assert(int expected, int actual, int line, const char *code);
