// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr37991.c --- gcc.c-torture/compile/pr37991.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef int Int32;
void use_it(int);
void FindAndReadSignature(int processedSize)
{
  int numPrevBytes = 1;
  for (;;)
    {
      int numBytesInBuffer = numPrevBytes + processedSize;
      Int32 numTests = numBytesInBuffer - 1;
      use_it (numTests);
      numPrevBytes = numBytesInBuffer - numTests;
    }
}

