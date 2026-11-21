// SPDX-License-Identifier: MIT
// cctest_slimcc_vla_params.c --- test/vla_params.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c98 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"
#include <stdint.h>
typedef int32_t i32;
typedef uint8_t u8;

void fn1(i32 z, i32 a[z], i32 b1[sizeof(a)],  i32 (*b2)[sizeof(a)]){
}

void fn2(i32 z, i32 (*a)[z], i32 b1[sizeof(*a)],  i32 (*b2)[sizeof(*a)]){
  ASSERT(28, sizeof(*a));
  ASSERT(112, sizeof(*b2));
}

void fn3(i32 x, i32 y, u8 arr[++y][(x+=2,x)]){
  ASSERT(9, x);
  ASSERT(12, y);
  ASSERT(9, sizeof *arr);
}


int max(i32 a, i32 b) {
  return a > b ? a : b;
}
int fn5(i32 x, i32 y, i32 (*z) [max(x, y)]) {
  return sizeof *z;
}

int g;
void fn6(i32 x, i32 (*a)[g += x], i32 y, i32(*b)[sizeof(*a) + y], i32 (*c)[sizeof(*b) + g], i32 as, i32 bs, i32 cs){
  ASSERT(as, sizeof(*a));
  ASSERT(bs, sizeof(*b));
  ASSERT(cs, sizeof(*c));
}

void fn7(i32 *x, i32(*a)[*(++x)], i32(*b)[*(++x)] ) {
  ASSERT(88, sizeof(*a));
  ASSERT(132, sizeof(*b));
}

void fn8(i32 x, i32 (*a)[sizeof(u8[x])], i32 (*b)[sizeof(*a)+sizeof(u8[sizeof(*a)+sizeof(u8[x])])]) {
  ASSERT(468, sizeof(*b));
  ASSERT(52, sizeof(*a));
}

void fn9(char* str, int b, i32 (*arr)[b == strcmp(str, "FOOBAR")]) {
  ASSERT(4, sizeof *arr);
}

_Bool z = 1;



int test_main(void){
  fn1(7,0,0,0);
  fn2(7,0,0,0);
  fn3(7,11,0);
  ASSERT(28, fn5(3, 7, 0));
  ASSERT(44, fn5(11, 5, 0));
  g = 13;
  fn6(11,0,7,0,0,96,412,1744);
  g = 3;
  fn6(11,0,7,0,0,56,252,1064);
  i32 arr[3] = {11,22,33};
  fn7((void*)&arr, 0, 0);
  fn8(13, 0, 0);
  fn9("FOOBAR", 0, 0);

  double f = 777.0;

  printf("OK\n");
  return 0;
}
