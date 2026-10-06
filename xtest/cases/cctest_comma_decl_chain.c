// SPDX-License-Identifier: GPL-3.0
// cctest_comma_decl_chain.c --- one declaration, several declarators
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x25 */
/* @exp_ticks 0x12 */
/* @sim_err 7.29 */
static volatile int si = 1;
int test_main(void){
   int a=si,b=a+1,c=b+1,d=c+1,e=d+1,f=e+1,g=f+1,h=g+1;
   int i = a;
   int s = a+b+c+d+e+f+g+h;
   return s + i;
}
