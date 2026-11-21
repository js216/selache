// SPDX-License-Identifier: MIT
// cctest_lacc_c89_include.c --- test/c89/include.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2a */
/* @exp_ticks 0x3ae48 */
/* @sim_err 19298 */
/* @expect_out */

#define include do not include

#define HEADER <stddef.h>
#define HELLO(str) #str

#include HEADER

static size_t something = 0;

#include HELLO(lacc_hello.c)
