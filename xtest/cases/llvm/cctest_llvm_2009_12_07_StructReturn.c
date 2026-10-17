// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2009_12_07_StructReturn.c --- SingleSource/UnitTests/2009-12-07-StructReturn.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 10 */
/* @expect_out */

/* <rdar://problem/7437022> */
/* Just enough complexity to frighten the optimizer and expose a bug
   in an ugly one-file testcase. */
extern int printf(const char * restrict, ...);
extern void abort(void);
typedef struct {
  float ary[3];
} foostruct;
typedef struct {
  foostruct foo;
  float safe;
} barstruct;
barstruct bar_ary[4];
float * __attribute__ ((__noinline__))
  spooky(int i) {
  bar_ary[i].safe = 142.0;
  return &bar_ary[i].safe;
}
foostruct __attribute__ ((__noinline__))
foobify(void) {
  static barstruct my_static_foo = { {42.0, 42.0, 42.0}, /*safe=*/42.0 };
  return my_static_foo.foo;
}
int test_main (void) {
  float *pf = spooky(0);
  /* This should store exactly 96 bits.  Some compilers stored 128
     bits, clobbering beyond the end of the "foo" struct.  */
  bar_ary[0].foo = foobify();
  if (*pf != 142.0) {
    printf("error: store clobbered memory outside destination\n");
    abort();
  }
  return 0;
  return 0;
}
