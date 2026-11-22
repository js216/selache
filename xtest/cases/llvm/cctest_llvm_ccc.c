// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_ccc.c --- SingleSource/UnitTests/SignlessTypes/ccc.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x28c54 */
/* @sim_err 26720 */
/* @expect_out */

/* 
 * This file is used to the C calling conventions with signless
 * LLVM. Integer arguments in this convention are promoted to at
 * least a 32-bit size. Consequently signed values must be 
 * sign extended and unsigned values must be zero extended to
 * at least a 32-bit integer type. 
 */

#include <stdio.h>
#include <stdlib.h>

int Y = 0;

int ubyteArg( unsigned char X) {
  return X + 2 + Y;
}

int sbyteArg( signed char X ) {
  return X + 3 + Y;
}

int ushortArg( unsigned short X ) {
  return X + 4 + Y;
}

int sshortArg( signed short X) {
  return X + 5 + Y;
}

int (*F1)(unsigned char), (*F2)(signed char), (*F3)(unsigned short), (*F4)(signed short);

static int argc = 2;
static char* argv[] = { "ccc", "31415926", 0 };

int test_main (void)
{
  int TestVal;
  short sh;
  unsigned short ush;

  if (argc < 2) {
    printf("Program requires integer parameter");
    exit (1);
  }

  F1 = ubyteArg;
  F2 = sbyteArg;
  F3 = ushortArg;
  F4 = sshortArg;

  TestVal = atoi(argv[1]);
  sh = (short)-1;
  ush = (unsigned short) -1;

  printf("%d %hd %hu\n", TestVal, sh, ush);

  return 0;
}
