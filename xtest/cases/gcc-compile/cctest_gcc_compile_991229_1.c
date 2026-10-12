// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_991229_1.c --- gcc.c-torture/compile/991229-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static int parse (int, int);
static int parseStmt (int, int);

void
ejEval(void)
{
	int		state;
	state = parse(8  , 0x1 );
}
static int parse(int state, int flags)
{
	switch (state) {
	case 8 :
	case 18 :
	case 6 :
	case 2 :
		state = parseStmt(state, flags);
		break;
	}
}
static int parseStmt(int state, int flags)
{
  parse (2, flags);
}
