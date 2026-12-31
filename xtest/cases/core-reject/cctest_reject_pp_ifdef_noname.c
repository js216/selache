// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_ifdef_noname.c --- 6.10p1: #ifdef with no identifier
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#ifdef /* @error "#ifdef takes one identifier.*\(C99 6\.10p1\)" */
#endif
int x;
