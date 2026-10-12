// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_bitfld_8.c --- gcc.c-torture/execute/bitfld-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

struct mouse_button_str {
        unsigned char left      : 1;
        unsigned char right     : 1;
        unsigned char middle    : 1;
        } button;

static char fct (struct mouse_button_str newbutton) __attribute__ ((__noipa__));
static char
fct (struct mouse_button_str newbutton)
{
  char l = newbutton.left;
  char r = newbutton.right;
  char m = newbutton.middle;
	return l || r || m;
}

int test_main (void)
{
  struct mouse_button_str newbutton1;
  newbutton1.left = 1;
  newbutton1.middle = 1;
  newbutton1.right = 1;
  if (!fct (newbutton1))
    __builtin_abort ();

  newbutton1.left = 0;
  newbutton1.middle = 1;
  newbutton1.right = 1;
  if (!fct (newbutton1))
    __builtin_abort ();
  newbutton1.left = 1;
  newbutton1.middle = 0;
  newbutton1.right = 1;
  if (!fct (newbutton1))
    __builtin_abort ();
  newbutton1.left = 1;
  newbutton1.middle = 1;
  newbutton1.right = 0;
  if (!fct (newbutton1))
    __builtin_abort ();


  newbutton1.left = 1;
  newbutton1.middle = 0;
  newbutton1.right = 0;
  if (!fct (newbutton1))
    __builtin_abort ();
  newbutton1.left = 0;
  newbutton1.middle = 1;
  newbutton1.right = 0;
  if (!fct (newbutton1))
    __builtin_abort ();
  newbutton1.left = 0;
  newbutton1.middle = 0;
  newbutton1.right = 1;
  if (!fct (newbutton1))
    __builtin_abort ();
  newbutton1.left = 0;
  newbutton1.middle = 0;
  newbutton1.right = 0;
  if (fct (newbutton1))
    __builtin_abort ();
  return 0;
}