// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr40640.c --- gcc.c-torture/compile/pr40640.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void decode_opic_address(int *);
void sim_io_printf_filtered2 (int, unsigned);
void
hw_opic_io_read_buffer(int index)
{
  unsigned reg = 0;
  decode_opic_address(&index);
  switch (index)
    {
      case 0:
	  reg = 1;
    }
  sim_io_printf_filtered2 (index, reg);
}

