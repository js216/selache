// SPDX-License-Identifier: GPL-3.0
// cctest_perf_bound_regions.c --- a loop bound chosen by conditions, worked out once
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xef2ed1fd */
/* @exp_ticks 0x64b9 */
/* @sim_err 4126 */

/* YARPGen's program for seed 0x951d9f22 (yarpgen --std=c
   --emit-align-attr=none --emit-pragmas=none --omp-simd=off
   --max-array-dims=2 -s 2501746466, as xtest/new_yarpgen.py writes it).
   Its loop over i_3 does nothing (the i_4 loop inside runs no pass), but
   its bound is `(var_11 ? (... ? ... : ...) : (var_2 ? ... : max(var_10,
   var_5))) + 22`, three tests and a max of the function's parameters:
   worked out at the top of every pass, it took nearly all of the run.
   Moved before the loop (loops::hoist_bound_regions), the loop is a
   counted one. */
#include <stddef.h>
extern int var_19;
extern short var_20;
extern unsigned char var_21;
extern short var_22;


unsigned long long int seed = 0;
void hash(unsigned long long int *seed, unsigned long long int const v) {
    *seed ^= v + 0x9e3779b9 + ((*seed)<<6) + ((*seed)>>2);
}

signed char var_1 = (signed char)79;
short var_2 = (short)10479;
unsigned char var_3 = (unsigned char)97;
unsigned long long int var_4 = 11645619202900849582ULL;
int var_5 = -1260080130;
long long int var_7 = -3166293538523236428LL;
long long int var_8 = 8744355395572262258LL;
unsigned char var_10 = (unsigned char)223;
unsigned short var_11 = (unsigned short)35413;
unsigned int var_12 = 3687642290U;
int var_14 = 620824863;
signed char var_17 = (signed char)12;
unsigned char var_18 = (unsigned char)81;
int zero = 0;
int var_19 = -2049771553;
short var_20 = (short)-17492;
unsigned char var_21 = (unsigned char)245;
short var_22 = (short)31288;
void init(void) {
}

void checksum(void) {
    hash(&seed, var_19);
    hash(&seed, var_20);
    hash(&seed, var_21);
    hash(&seed, var_22);
}
void test(signed char var_1, short var_2, unsigned char var_3, unsigned long long int var_4, int var_5, long long int var_7, long long int var_8, unsigned char var_10, unsigned short var_11, unsigned int var_12, int var_14, signed char var_17, unsigned char var_18, int zero);

int test_main(void) {
    init();
    test(var_1, var_2, var_3, var_4, var_5, var_7, var_8, var_10, var_11, var_12, var_14, var_17, var_18, zero);
    checksum();
    return (int)(seed ^ (seed >> 32));
}

/*
yarpgen version 0.0 (build 1adb290 on 2026:10:31)
Seed: 2501746466
Invocation: /home/jk/.cache/sr835-scratch/bin/yarpgen --std=c --emit-align-attr=none --emit-pragmas=none --omp-simd=off --max-array-dims=2 -s 2501746466 -o /tmp/yarpgen_y160ij2p
*/
#define max(a,b) ((a) > (b) ? (a) : (b))
#define min(a,b) ((a) < (b) ? (a) : (b))
void test(signed char var_1, short var_2, unsigned char var_3, unsigned long long int var_4, int var_5, long long int var_7, long long int var_8, unsigned char var_10, unsigned short var_11, unsigned int var_12, int var_14, signed char var_17, unsigned char var_18, int zero) {
    /* LoopNest 2 */
    for (unsigned char i_0 = ((((/* implicit */int) ((/* implicit */unsigned char) var_8))) - (114))/*0*/; i_0 < ((((/* implicit */int) ((/* implicit */unsigned char) var_14))) - (10))/*21*/; i_0 += ((((/* implicit */int) ((/* implicit */unsigned char) var_1))) - (77))/*2*/) 
    {
        for (unsigned short i_1 = ((((/* implicit */int) ((/* implicit */unsigned short) var_7))) - (14258))/*2*/; i_1 < ((((/* implicit */int) ((/* implicit */unsigned short) var_18))) - (62))/*19*/; i_1 += ((((/* implicit */int) ((/* implicit */unsigned short) var_18))) - (77))/*4*/) 
        {
            {
                var_19 = ((/* implicit */int) max((var_19), (((/* implicit */int) ((long long int) ((((/* implicit */_Bool) 2147483647)) ? (((/* implicit */unsigned long long int) ((/* implicit */int) var_11))) : (18446744073709551615ULL)))))));
                /* LoopNest 3 */
                for (signed char i_2 = ((((/* implicit */int) ((/* implicit */signed char) var_7))) + (78))/*2*/; i_2 < ((((/* implicit */int) ((/* implicit */signed char) max((((/* implicit */unsigned int) ((((/* implicit */_Bool) 13ULL)) && (((/* implicit */_Bool) (signed char)-50))))), (max((((/* implicit */unsigned int) var_11)), (1379458495U))))))) + (84))/*19*/; i_2 += (signed char)1/*1*/) 
                {
                    for (int i_3 = (((~(((/* implicit */int) (unsigned short)5)))) + (6))/*0*/; i_3 < ((((/* implicit */int) ((((/* implicit */_Bool) ((unsigned short) var_11))) ? (((((/* implicit */_Bool) (unsigned short)65534)) ? (((((/* implicit */_Bool) (-2147483647 - 1))) ? (17592186044415LL) : (((/* implicit */long long int) ((/* implicit */int) (unsigned short)0))))) : (((/* implicit */long long int) ((11U) + (464669265U)))))) : (((((/* implicit */_Bool) var_2)) ? (((((/* implicit */_Bool) var_12)) ? (3567749580405476363LL) : (-3088845821476383300LL))) : (((/* implicit */long long int) max((((/* implicit */int) var_10)), (var_5))))))))) + (22))/*21*/; i_3 += 2/*2*/) 
                    {
                        for (_Bool i_4 = (_Bool)0/*0*/; i_4 < ((((/* implicit */int) ((/* implicit */_Bool) var_14))) - (1))/*0*/; i_4 += ((/* implicit */int) ((/* implicit */_Bool) var_3))/*1*/) 
                        {
                            {
                                var_20 = ((/* implicit */short) var_18);
                                var_21 = ((/* implicit */unsigned char) ((((/* implicit */_Bool) ((((/* implicit */_Bool) var_17)) ? (9477758186658946212ULL) : (((/* implicit */unsigned long long int) 3305400079U))))) ? (((((/* implicit */_Bool) (unsigned char)223)) ? (var_4) : (6659999361485432527ULL))) : (((/* implicit */unsigned long long int) ((/* implicit */int) ((short) var_10))))));
                            }
                        } 
                    } 
                } 
            }
        } 
    } 
    var_22 = ((/* implicit */short) var_5);
}
