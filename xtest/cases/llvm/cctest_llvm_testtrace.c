// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_testtrace.c --- SingleSource/Regression/C/testtrace.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xc9a1d */
/* @sim_err 132142 */
/* @expect_out */

#include <stdio.h>
#include <string.h>

/*
 * Test routines for testing the tracing code.
 */

struct DummyStruct {
  struct DummyStruct* next;
  int seqnum;
};

int
AddCounts(struct DummyStruct* S1,
          struct DummyStruct* S2,
          struct DummyStruct* S3, int noPrint)
{
  if (!noPrint)
    printf("&S1 = %p\t&S2 = %p\t&S3 = %p\n", (void *)S1, (void *)S2, (void *)S3);
  return S1->seqnum + S2->seqnum + S3->seqnum;
}

void
testAllocaOrder(int noPrint)
{
  static int count = 0;
  struct DummyStruct S1, S2, S3;
  
  S1.seqnum = ++count;
  S2.seqnum = ++count;
  S3.seqnum = ++count;
  
  printf("sum = %d\n", AddCounts(&S1, &S2, &S3, noPrint));
}

static int argc = 1;
static char* argv[] = { "testtrace", 0 };

int test_main (void)
{
  unsigned int i, noPrint = 1;
  if (argc > 1 && ! strcmp(argv[1], "-d"))
    noPrint = 0;
  for (i=0; i < 10; ++i)
    testAllocaOrder(noPrint);
  return 0;
}
