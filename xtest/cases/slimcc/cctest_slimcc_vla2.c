// SPDX-License-Identifier: MIT
// cctest_slimcc_vla2.c --- test/vla2.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c97 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"
#include <stdint.h>

void fn(int32_t x){
  typedef int32_t A[++x], B[++x];
  A a1, *a2;
  ASSERT(24, sizeof(a1));
  ASSERT(24, sizeof(*a2));

  x = 17;
  B b1[x++], *b2;
  ASSERT(18, x);
  ASSERT(476, sizeof(b1));
  ASSERT(28, sizeof(*b1));
  ASSERT(28, sizeof(*b2));

  typedef int32_t (*C)[++x];
  ASSERT(19, x);
  C c1[++x], c2;
  ASSERT(20, x);
  ASSERT(76, sizeof(**c1));
  ASSERT(76, sizeof(*c2));

  typedef int8_t D[x = 177];
  D a;
  x = 7;
  D b;
  D c;


  int (*p[++x])[++x];
  ASSERT(9, x);
}

int fn2(int32_t i) {
  static int32_t (*p)[i];
  return sizeof *p;
}

int fn3(int i) {
  typedef int32_t (*T)[i];
  static T t;
  return sizeof *t;
}

int fn4(int i){
  return sizeof(*(char(*)[i+7]){0});
}

int vm_ptr_arith(int i) {
  extern int ext_fn1(int), ext_fn2(int);


  return 1;
}

int vm_in_cast(int i) {
  (int(*)[i++])(void *)0;

  int tmp;

  void *p = (int(*)[i++])(tmp = i, (void *)0);

  ASSERT(11, tmp);



  (int (*(*)(void))[++i])0;

  int(*(*fn_ptr)(int))[i++];

  //SREJ int(*(*fn_proto(int))(int))[i++];
  //SREJ typeof(fn_ptr) fn_proto2(int);

  return 1;
}

int infer_inner_scope(int i, int j) {
  return j;
}

int zinit(int cnt) {
 {
   int a[cnt*100];
   for (int i = 0; i < 100; i++)
     a[i] = -1;
 }
 {
   int chk = 0;

   for (int i = 0; i < 100; i++)

   ASSERT(0, chk);
 }
 return 1;
}

int vm_in_va_arg(int i, ...) {
  va_list ap;
  va_start(ap, i);
  va_end(ap);
  return 1;
}

int test_main(void){
  fn(5);

  ASSERT(12, fn2(3));
  ASSERT(28, fn2(7));

  ASSERT(44, fn3(11));
  ASSERT(52, fn3(13));

  ASSERT(14, fn4(7));

  ASSERT(1, vm_ptr_arith(3));
  ASSERT(1, vm_in_cast(9));
  ASSERT(1, vm_in_va_arg(5, &(char){7}));


  ASSERT(1, zinit(1));

  printf("OK\n");
  return 0;
}

int n;
//SREJ int file_scope_vm_sizeof = sizeof(int[n]);
//SREJ void *file_scope_vm_complit = (int(*)[n]){};
//SREJ typedef int (*file_scope_vm_typedef)[n];
