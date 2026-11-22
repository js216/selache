// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_testcase_Expr_1.c --- SingleSource/UnitTests/testcase-Expr-1.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x2 */
/* @exp_ticks 0x2423 */
/* @sim_err 1481 */
/* @expect_out */

/*
   The test targets function Expr *DesignatedInitExpr::getArrayRangeStart(const
   Designator &D) and Expr *DesignatedInitExpr::getArrayRangeEnd(const
   Designator &D) and RecoveryExpr *RecoveryExpr::Create(ASTContext &Ctx,
   QualType T,SourceLocation BeginLoc,SourceLocation EndLoc,ArrayRef<Expr *>
   SubExprs) in Expr.cpp.
*/
#include <stdint.h>
#include <stdio.h>
#include <inttypes.h>
int32_t arr[3] = {[2] = 2, [0] = 0, [1] = 1};

int test_main (void)
{
  printf("%" PRId32, arr[1]);
  if (0)
    return 1;
  if (arr[1] != -5)
    return 2;
  if (arr[2] != 2)
    return 3;
  return 0;
}
