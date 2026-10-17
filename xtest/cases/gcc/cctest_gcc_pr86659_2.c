// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr86659_2.c --- gcc.c-torture/execute/pr86659-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

#define ENDIANBIG __attribute__((scalar_storage_order ("little-endian")))

typedef struct ENDIANBIG 
{
  unsigned long long  field0:29;
  unsigned long long  field1:4; 
  unsigned long long  field2:31;
}struct1;  

int test_main (void)
{
  int value1 = 0;
  int value2 = 0;
  int value3 = 0;
  unsigned int flag;
  struct1 var1;
  var1.field0 = 23;
  
  flag = var1.field0;
  value1 = ((var1.field0)?10:20);
  if(var1.field0)
    {
      value2 =  10;
    } else
    {
      value2 = 20;
    }

  value3 = ((flag)?10:20);

  if (value1 != 10)
    abort ();

  if (value2 != 10)
    abort ();

  if (value3 != 10)
    abort ();

  return 0;
  return 0;
}
