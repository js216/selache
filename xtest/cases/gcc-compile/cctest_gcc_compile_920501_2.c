// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920501_2.c --- gcc.c-torture/compile/920501-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern short distdata[64][64], taxidata[64][64];
extern short PieceList[2][64];

int
ScoreKBNK (short int winner, short int king1, short int king2)
{
  register short s;

  s = taxidata[king1][king2] + distdata[PieceList[winner][1]][king2];
  return s;
}
