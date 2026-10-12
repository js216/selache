// SPDX-License-Identifier: GPL-3.0
// cctest_limit_object_size.c --- C99 5.2.4.1: object size
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7 */
/* @exp_ticks 0x11 */
/* @sim_err 12 */

static unsigned char big[65535];
static int object(void)
{
   big[65534] = 7;
   return (int)sizeof big - 65535 + big[65534];
}
int test_main(void)
{
   return (object()) & 0xffff;
}
