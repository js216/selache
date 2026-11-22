// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58554.c --- gcc.dg/torture/pr58554.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x364 */
/* @sim_err 139 */

/* { dg-do run } */

extern void abort (void);
void __attribute__((noinline,noclone))
clear_board(unsigned char *board, int board_size)
{
  int k;
  for (k = 0; k < 421; k++)
    if (k < board_size )
      board[k] = 3;
}
int test_main (void)
{
  unsigned char board[421];
  board[420] = 1;
  clear_board (board, 420);
  if (board[420] != 1)
    abort ();
  return 0;
  return 0;
}
