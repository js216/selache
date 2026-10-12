// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr86528.c --- gcc.c-torture/execute/pr86528.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR middle-end/86528 */

void __attribute__((noinline, noclone))
test(char *data, __SIZE_TYPE__ len)
{
    static char const appended[] = "/./";
    char *buf = __builtin_alloca (len + sizeof appended);
    __builtin_memcpy (buf, data, len);
    __builtin_strcpy (buf + len, &appended[data[len - 1] == '/']);
    if (__builtin_strcmp(buf, "test1234/./"))
        __builtin_abort();
}

int test_main (void)
{
   char *arg = "test1234/";
   test(arg, __builtin_strlen(arg));
   return 0;
  return 0;
}
