// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr109604_2.c --- gcc.c-torture/compile/pr109604-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This used to ICE after PHI-OPT because of the "empty block" and diamond form bbs
   was not checking to make sure each bbs were only coming from the one bb. */

struct {
  int second;
} selectPlayer_playerRes;
int selectPlayer_playerRes_0;
int selectPlayer() {
  if (selectPlayer_playerRes_0 && selectPlayer_playerRes.second >= 0)
    return selectPlayer_playerRes.second;
  else
    return -1;
}
