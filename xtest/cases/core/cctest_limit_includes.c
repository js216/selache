// SPDX-License-Identifier: GPL-3.0
// cctest_limit_includes.c --- C99 5.2.4.1: 15 nested inclusions
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#ifndef LEVEL
#define LEVEL 0
#endif
#if LEVEL == 0
#undef LEVEL
#define LEVEL 1
#include "cctest_limit_includes.c"
#elif LEVEL == 1
#undef LEVEL
#define LEVEL 2
#include "cctest_limit_includes.c"
#elif LEVEL == 2
#undef LEVEL
#define LEVEL 3
#include "cctest_limit_includes.c"
#elif LEVEL == 3
#undef LEVEL
#define LEVEL 4
#include "cctest_limit_includes.c"
#elif LEVEL == 4
#undef LEVEL
#define LEVEL 5
#include "cctest_limit_includes.c"
#elif LEVEL == 5
#undef LEVEL
#define LEVEL 6
#include "cctest_limit_includes.c"
#elif LEVEL == 6
#undef LEVEL
#define LEVEL 7
#include "cctest_limit_includes.c"
#elif LEVEL == 7
#undef LEVEL
#define LEVEL 8
#include "cctest_limit_includes.c"
#elif LEVEL == 8
#undef LEVEL
#define LEVEL 9
#include "cctest_limit_includes.c"
#elif LEVEL == 9
#undef LEVEL
#define LEVEL 10
#include "cctest_limit_includes.c"
#elif LEVEL == 10
#undef LEVEL
#define LEVEL 11
#include "cctest_limit_includes.c"
#elif LEVEL == 11
#undef LEVEL
#define LEVEL 12
#include "cctest_limit_includes.c"
#elif LEVEL == 12
#undef LEVEL
#define LEVEL 13
#include "cctest_limit_includes.c"
#elif LEVEL == 13
#undef LEVEL
#define LEVEL 14
#include "cctest_limit_includes.c"
#elif LEVEL == 14
#undef LEVEL
#define LEVEL 15
#include "cctest_limit_includes.c"
#else
int test_main(void)
{
   return (LEVEL) & 0xffff;
}
#endif
