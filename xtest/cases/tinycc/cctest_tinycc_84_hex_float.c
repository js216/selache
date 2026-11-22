// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_84_hex_float.c --- tests/tests2/84_hex-float.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x14612 */
/* @sim_err 13356 */
/* @expect_out */

extern int printf(const char *format, ...);

#define ACPI_TYPE_INVALID       0x1E
#define NUM_NS_TYPES            ACPI_TYPE_INVALID+1
int array[NUM_NS_TYPES];

#define n 0xe
int test_main(void)
{
    printf("n+1 = %d\n", n+1);
//    printf("n+1 = %d\n", 0xe+1);
  return 0;
}
