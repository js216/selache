// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr80153.c --- gcc.c-torture/execute/pr80153.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x127 */
/* @sim_err 48 */

#include <stdlib.h>
#include <string.h>

/* PR tree-optimization/80153 */

void check (int, int, int) __attribute__((noinline));
void check (int c, int c2, int val)
{
  if (!val) {
    abort();
  }
}

static const char *buf;
static int l, i;

void _fputs(const char *str)  __attribute__((noinline));
void _fputs(const char *str)
{
  buf = str;
  i = 0;
  l = strlen(buf);
}

char _fgetc() __attribute__((noinline));
char _fgetc()
{
  char val = buf[i];
  i++;
  if (i > l)
    return -1;
  else
    return val;
}

static const char *string = "oops!\n";

int test_main (void)
{
  int i;
  int c;

  _fputs(string);

  for (i = 0; i < strlen(string); i++) {
    c = _fgetc();
    check(c, string[i], c == string[i]);
  }

  return 0;
  return 0;
}
