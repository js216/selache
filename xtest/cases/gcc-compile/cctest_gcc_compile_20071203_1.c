// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20071203_1.c --- gcc.c-torture/compile/20071203-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Testcase by Martin Michlmayr <tbm@cyrius.com> */

struct User { char username[10]; };

void
auth_set_username (struct User *user)
{
  char *d;
  char ch;
  d = user->username + (user->username[0] == '~');
  while ((ch = *d++) != '\0') /* do nothing */ ;
}
