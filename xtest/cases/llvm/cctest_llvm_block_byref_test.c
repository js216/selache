// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_block_byref_test.c --- SingleSource/UnitTests/block-byref-test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */
/* @expect_out */

#if defined(__BLOCKS__)
extern void abort();

int test_main (void) {
    __block unsigned char b1bool = 0;
    unsigned char *b1boolref = &b1bool;
    void(^b1)(void) = ^ {
        if (b1bool != 1)
          abort();
    };
    *b1boolref = 1;
    b1();
    
    __block unsigned char b2bool = 0;
    void(^b2)(void) = ^ {
        if (b2bool != 1)
          abort();
    };
    unsigned char *b2boolref = &b2bool;
    *b2boolref = 1;
    b2();
    return 0;
  return 0;
}
#else
int test_main() {
  return 0;
}
#endif
