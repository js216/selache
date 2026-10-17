// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20021111_1.c --- gcc.c-torture/execute/20021111-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x38 */
/* @sim_err 16 */

/* Origin: PR c/8467 */

extern void abort (void);
extern void exit (int);

int aim_callhandler(int sess, int conn, unsigned short family, unsigned short type);

int aim_callhandler(int sess, int conn, unsigned short family, unsigned short type)
{
  static int i = 0;

  if (!conn)
    return 0;

  if (type == 0xffff)
    {
      return 0;
    }

  if (i >= 1)
    abort ();

  i++;
  return aim_callhandler(sess, conn, family, (unsigned short) 0xffff);
}

int test_main (void)
{
  aim_callhandler (0, 1, 0, 0);
  exit (0);
}
