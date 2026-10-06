// SPDX-License-Identifier: GPL-3.0
// cctest_init_conversion.c --- cctest case init_conversion
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xfd */
/* @sim_err 5.35 */

#include <stdint.h>

// Every initializer here converts as if by assignment, so a narrow
// expression has to reach the full width of the object it initializes.
// Each check owns one bit of the answer, so a failure names the shape.

struct W { int64_t a; int32_t b; uint64_t c; };
struct N { uint8_t p; int16_t q; int64_t r; };

static int64_t  g_arr[3] = {(-1L), 2L, (-3L)};
static uint64_t g_uarr[2] = {(-1L), 5L};
static struct W g_w = {(-1L), (-2L), (-3L)};
static struct W g_wa[2] = {{(-1L), 1L, (-1L)}, {(-2L), 2L, (-2L)}};
static struct N g_n = {(-1L), (-1L), (-1L)};
static int64_t  g_2d[2][2] = {{(-1L), (-2L)}, {(-3L), (-4L)}};
static int64_t  g_desig[3] = {[2] = (-9L)};

int test_main(void)
{
   int bad = 0;
   int i;

   int64_t  l_arr[3] = {(-1L), 2L, (-3L)};
   uint64_t l_uarr[2] = {(-1L), 5L};
   struct W l_w = {(-1L), (-2L), (-3L)};
   struct W l_wa[2] = {{(-1L), 1L, (-1L)}, {(-2L), 2L, (-2L)}};
   struct N l_n = {(-1L), (-1L), (-1L)};
   int64_t  l_2d[2][2] = {{(-1L), (-2L)}, {(-3L), (-4L)}};
   int64_t  l_desig[3] = {[2] = (-9L)};
   struct W l_dw = {.a = (-5L), .c = (-6L)};
   int64_t  l_elide[2][2] = {(-1L), (-2L), (-3L), (-4L)};

   if (g_arr[0] != -1 || g_arr[2] != -3) bad |= 1 << 0;
   if (l_arr[0] != -1 || l_arr[2] != -3) bad |= 1 << 1;
   if (g_uarr[0] != 0xFFFFFFFFFFFFFFFFULL) bad |= 1 << 2;
   if (l_uarr[0] != 0xFFFFFFFFFFFFFFFFULL) bad |= 1 << 3;
   if (g_w.a != -1 || g_w.c != 0xFFFFFFFFFFFFFFFDULL) bad |= 1 << 4;
   if (l_w.a != -1 || l_w.c != 0xFFFFFFFFFFFFFFFDULL) bad |= 1 << 5;
   if (g_wa[1].a != -2 || g_wa[1].c != 0xFFFFFFFFFFFFFFFEULL) bad |= 1 << 6;
   if (l_wa[1].a != -2 || l_wa[1].c != 0xFFFFFFFFFFFFFFFEULL) bad |= 1 << 7;
   if (g_n.p != 255 || g_n.q != -1 || g_n.r != -1) bad |= 1 << 8;
   if (l_n.p != 255 || l_n.q != -1 || l_n.r != -1) bad |= 1 << 9;
   if (g_2d[1][1] != -4 || g_2d[0][1] != -2) bad |= 1 << 10;
   if (l_2d[1][1] != -4 || l_2d[0][1] != -2) bad |= 1 << 11;
   if (g_desig[2] != -9 || g_desig[0] != 0) bad |= 1 << 12;
   if (l_desig[2] != -9 || l_desig[0] != 0) bad |= 1 << 13;
   if (l_dw.a != -5 || l_dw.c != 0xFFFFFFFFFFFFFFFAULL) bad |= 1 << 14;
   if (l_elide[1][0] != -3 || l_elide[0][1] != -2) bad |= 1 << 15;

   for (i = 0; i < 3; i++)
      if ((g_arr[i] >> 32) != (g_arr[i] < 0 ? -1 : 0)) bad |= 1 << 16;
   for (i = 0; i < 3; i++)
      if ((l_arr[i] >> 32) != (l_arr[i] < 0 ? -1 : 0)) bad |= 1 << 17;

   return bad;
}
