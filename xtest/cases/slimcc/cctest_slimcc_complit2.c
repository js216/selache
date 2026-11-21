// SPDX-License-Identifier: MIT
// cctest_slimcc_complit2.c --- test/complit2.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c91 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

static int arr[4] = {1,2,3,4};

int sum(int a, int b){
  return a + b;
}
int* getarr(int idx) {
  return &arr[idx];
}

struct s {
  int i,j,k;
} s0 = {1,2,3};

int static_local() {
  struct S {
    int i;
    int *p;
  };
}

int static_complit_counter(void) {
}

int static_complit_counter2(void) {
}

void constexpr_complit_adr(int recur, const int *local_p, const int *static_p) {
  if (recur >= 3)
    return;



  if (recur) {
    ASSERT(55, *local_p);
    ASSERT(66, *static_p);

  }
}

int test_main(void) {

  { ASSERT(1, (int*){(void*)&arr}[0]); }
  { ASSERT(3, (int*){&arr[1]}[1]); }

  { ASSERT(4, (int(*)[2]){(void*)&arr}[1][1]); }

  { ASSERT(0, (struct s){.j=2}.i); }
  { ASSERT(2, (struct s){.j=2}.j); }
  { ASSERT(0, (struct s){.j=2}.k); }

  { ASSERT(3, (struct s*){&s0}->k); }

  { int a=(int){3}++; ASSERT(3, a); }

  { int *p=(int*){&arr[0]}++; ASSERT(1, *p); }

  { ASSERT(10, (int(*)(int,int)){sum}(7,3)); }

  { ASSERT(3, (int*(*)(int)){&getarr}(1)[1]); }





  constexpr_complit_adr(0, NULL, NULL);

  printf("OK\n");
  return 0;
}
