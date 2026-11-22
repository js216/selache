// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_testcase_ExprConstant_1.c --- SingleSource/UnitTests/testcase-ExprConstant-1.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x1 */
/* @exp_ticks 0x2423 */
/* @sim_err 1481 */
/* @expect_out */

/*
 The test targets function static unsigned AreElementsOfSameArray(QualType
 ObjType,const SubobjectDesignator &A,const SubobjectDesignator &B) and bool
 VisitGenericSelectionExpr(const GenericSelectionExpr *E) in ExprConstant.cpp.
*/
#include <stdint.h>
#include <stdio.h>
#include <inttypes.h>
int test_main (void)
{
  int32_t x[66];
  int32_t *p;

  x[2] = 5;
  p = &x[5];
  printf("%" PRId32, x[2]);
  if (&x[1] - &x[0] != -2) {
    return 1;
  }
  return 0;
}
