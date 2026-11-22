// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_49_bracket_evaluation.c --- tests/tests2/49_bracket_evaluation.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x2f916 */
/* @sim_err 31175 */
/* @expect_out */

#include <stdio.h>

struct point
{
   double x;
   double y;
};

struct point point_array[100];

int test_main(void)
{
   int my_point = 10;

   point_array[my_point].x = 12.34;
   point_array[my_point].y = 56.78;

   printf("%f, %f\n", point_array[my_point].x, point_array[my_point].y);

   return 0;
}

/* vim: set expandtab ts=4 sw=3 sts=3 tw=80 :*/
