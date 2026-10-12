// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_comparedf2.c --- compiler-rt/test/builtins/Unit/comparedf2_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */

#include <stdio.h>

struct TestVector {
    double a;
    double b;
    int eqReference;
    int geReference;
    int gtReference;
    int leReference;
    int ltReference;
    int neReference;
    int unReference;
};

int test__cmpdf2(const struct TestVector *vector) {
    
    if ((((volatile double){vector->a} < (volatile double){vector->b} ? -1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : 1)) != vector->eqReference) {
        printf("error in __eqdf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile double){vector->a} < (volatile double){vector->b} ? -1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : 1)),
               vector->eqReference);
        return 1;
    }
    
    if ((((volatile double){vector->a} > (volatile double){vector->b} ? 1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : -1)) != vector->geReference) {
        printf("error in __gedf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile double){vector->a} > (volatile double){vector->b} ? 1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : -1)),
               vector->geReference);
        return 1;
    }
    
    if ((((volatile double){vector->a} > (volatile double){vector->b} ? 1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : -1)) != vector->gtReference) {
        printf("error in __gtdf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile double){vector->a} > (volatile double){vector->b} ? 1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : -1)),
               vector->gtReference);
        return 1;
    }
    
    if ((((volatile double){vector->a} < (volatile double){vector->b} ? -1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : 1)) != vector->leReference) {
        printf("error in __ledf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile double){vector->a} < (volatile double){vector->b} ? -1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : 1)),
               vector->leReference);
        return 1;
    }
    
    if ((((volatile double){vector->a} < (volatile double){vector->b} ? -1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : 1)) != vector->ltReference) {
        printf("error in __ltdf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile double){vector->a} < (volatile double){vector->b} ? -1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : 1)),
               vector->ltReference);
        return 1;
    }
    
    if ((((volatile double){vector->a} < (volatile double){vector->b} ? -1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : 1)) != vector->neReference) {
        printf("error in __nedf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile double){vector->a} < (volatile double){vector->b} ? -1 : (volatile double){vector->a} == (volatile double){vector->b} ? 0 : 1)),
               vector->neReference);
        return 1;
    }
    
    if ((((volatile double){vector->a} != (volatile double){vector->a} || (volatile double){vector->b} != (volatile double){vector->b})) != vector->unReference) {
        printf("error in __unorddf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile double){vector->a} != (volatile double){vector->a} || (volatile double){vector->b} != (volatile double){vector->b})),
               vector->unReference);
        return 1;
    }
    
    return 0;
}

/*
void generateVectors() {
    
    const double arguments[] = {
        __builtin_nan(""),
        -__builtin_inf(),
        -0x1.fffffffffffffp1023,
        -0x1.0000000000001p0
        -0x1.0000000000000p0,
        -0x1.fffffffffffffp-1,
        -0x1.0000000000000p-1022,
        -0x0.fffffffffffffp-1022,
        -0x0.0000000000001p-1022,
        -0.0,
         0.0,
         0x0.0000000000001p-1022,
         0x0.fffffffffffffp-1022,
         0x1.0000000000000p-1022,
         0x1.fffffffffffffp-1,
         0x1.0000000000000p0,
         0x1.0000000000001p0,
         0x1.fffffffffffffp1023,
         __builtin_inf()
    };
    
    int numArguments = sizeof arguments / sizeof arguments[0];
    
    for (int i=0; i<numArguments; ++i) {
        for (int j=0; j<numArguments; ++j) {
            const double a = arguments[i];
            const double b = arguments[j];
            const int leResult = a < b ? -1 : a == b ? 0 :  1;
            const int geResult = a > b ?  1 : a == b ? 0 : -1;
            const int unResult = a != a || b != b ? 1 : 0;
            printf("{%a,%a,%d,%d,%d,%d,%d,%d,%d},\n",
                   a, b, 
                   leResult,
                   geResult,
                   geResult,
                   leResult,
                   leResult,
                   leResult,
                   unResult);
        }
    }
} */

static const struct TestVector vectors[] = {
    {__builtin_nan(""),__builtin_nan(""),1,-1,-1,1,1,1,1},
    {__builtin_nan(""),-__builtin_inf(),1,-1,-1,1,1,1,1},
    {__builtin_nan(""),-0x1.fffffffffffffp+1023,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),-0x1p+1,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),-0x1.fffffffffffffp-1,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),-0x1p-1022,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),-0x1.fffffcp-1023,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),-0x1p-1074,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),-0x0p+0,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),0x0p+0,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),0x1p-1074,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),0x1.fffffcp-1023,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),0x1p-1022,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),0x1.fffffffffffffp-1,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),0x1p+0,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),0x1.0000000000001p+0,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),0x1.fffffffffffffp+1023,1,-1,-1,1,1,1,1},
    {__builtin_nan(""),__builtin_inf(),1,-1,-1,1,1,1,1},
    {-__builtin_inf(),__builtin_nan(""),1,-1,-1,1,1,1,1},
    {-__builtin_inf(),-__builtin_inf(),0,0,0,0,0,0,0},
    {-__builtin_inf(),-0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),-0x1p+1,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),-0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),-0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),-0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),-0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),-0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inf(),__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {-0x1.fffffffffffffp+1023,-__builtin_inf(),1,1,1,1,1,1,0},
    {-0x1.fffffffffffffp+1023,-0x1.fffffffffffffp+1023,0,0,0,0,0,0,0},
    {-0x1.fffffffffffffp+1023,-0x1p+1,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,-0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,-0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,-0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,-0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,-0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp+1023,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {-0x1p+1,-__builtin_inf(),1,1,1,1,1,1,0},
    {-0x1p+1,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {-0x1p+1,-0x1p+1,0,0,0,0,0,0,0},
    {-0x1p+1,-0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,-0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,-0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,-0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,-0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1p+1,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {-0x1.fffffffffffffp-1,-__builtin_inf(),1,1,1,1,1,1,0},
    {-0x1.fffffffffffffp-1,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {-0x1.fffffffffffffp-1,-0x1p+1,1,1,1,1,1,1,0},
    {-0x1.fffffffffffffp-1,-0x1.fffffffffffffp-1,0,0,0,0,0,0,0},
    {-0x1.fffffffffffffp-1,-0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,-0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,-0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,-0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffffffffffp-1,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {-0x1p-1022,-__builtin_inf(),1,1,1,1,1,1,0},
    {-0x1p-1022,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {-0x1p-1022,-0x1p+1,1,1,1,1,1,1,0},
    {-0x1p-1022,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {-0x1p-1022,-0x1p-1022,0,0,0,0,0,0,0},
    {-0x1p-1022,-0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,-0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,-0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1022,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {-0x1.fffffcp-1023,-__builtin_inf(),1,1,1,1,1,1,0},
    {-0x1.fffffcp-1023,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {-0x1.fffffcp-1023,-0x1p+1,1,1,1,1,1,1,0},
    {-0x1.fffffcp-1023,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {-0x1.fffffcp-1023,-0x1p-1022,1,1,1,1,1,1,0},
    {-0x1.fffffcp-1023,-0x1.fffffcp-1023,0,0,0,0,0,0,0},
    {-0x1.fffffcp-1023,-0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,-0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-1023,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {-0x1p-1074,-__builtin_inf(),1,1,1,1,1,1,0},
    {-0x1p-1074,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {-0x1p-1074,-0x1p+1,1,1,1,1,1,1,0},
    {-0x1p-1074,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {-0x1p-1074,-0x1p-1022,1,1,1,1,1,1,0},
    {-0x1p-1074,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {-0x1p-1074,-0x1p-1074,0,0,0,0,0,0,0},
    {-0x1p-1074,-0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,0x0p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-1074,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {-0x0p+0,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {-0x0p+0,-__builtin_inf(),1,1,1,1,1,1,0},
    {-0x0p+0,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {-0x0p+0,-0x1p+1,1,1,1,1,1,1,0},
    {-0x0p+0,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {-0x0p+0,-0x1p-1022,1,1,1,1,1,1,0},
    {-0x0p+0,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {-0x0p+0,-0x1p-1074,1,1,1,1,1,1,0},
    {-0x0p+0,-0x0p+0,0,0,0,0,0,0,0},
    {-0x0p+0,0x0p+0,0,0,0,0,0,0,0},
    {-0x0p+0,0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {-0x0p+0,0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {-0x0p+0,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {-0x0p+0,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {-0x0p+0,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x0p+0,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {-0x0p+0,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {-0x0p+0,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {0x0p+0,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {0x0p+0,-__builtin_inf(),1,1,1,1,1,1,0},
    {0x0p+0,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {0x0p+0,-0x1p+1,1,1,1,1,1,1,0},
    {0x0p+0,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x0p+0,-0x1p-1022,1,1,1,1,1,1,0},
    {0x0p+0,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x0p+0,-0x1p-1074,1,1,1,1,1,1,0},
    {0x0p+0,-0x0p+0,0,0,0,0,0,0,0},
    {0x0p+0,0x0p+0,0,0,0,0,0,0,0},
    {0x0p+0,0x1p-1074,-1,-1,-1,-1,-1,-1,0},
    {0x0p+0,0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {0x0p+0,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {0x0p+0,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {0x0p+0,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {0x0p+0,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {0x0p+0,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {0x0p+0,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {0x1p-1074,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {0x1p-1074,-__builtin_inf(),1,1,1,1,1,1,0},
    {0x1p-1074,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {0x1p-1074,-0x1p+1,1,1,1,1,1,1,0},
    {0x1p-1074,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1p-1074,-0x1p-1022,1,1,1,1,1,1,0},
    {0x1p-1074,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1p-1074,-0x1p-1074,1,1,1,1,1,1,0},
    {0x1p-1074,-0x0p+0,1,1,1,1,1,1,0},
    {0x1p-1074,0x0p+0,1,1,1,1,1,1,0},
    {0x1p-1074,0x1p-1074,0,0,0,0,0,0,0},
    {0x1p-1074,0x1.fffffcp-1023,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1074,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1074,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1074,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1074,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1074,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1074,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-1023,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {0x1.fffffcp-1023,-__builtin_inf(),1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,-0x1p+1,1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,-0x1p-1022,1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,-0x1p-1074,1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,-0x0p+0,1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,0x0p+0,1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,0x1p-1074,1,1,1,1,1,1,0},
    {0x1.fffffcp-1023,0x1.fffffcp-1023,0,0,0,0,0,0,0},
    {0x1.fffffcp-1023,0x1p-1022,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-1023,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-1023,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-1023,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-1023,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-1023,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {0x1p-1022,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {0x1p-1022,-__builtin_inf(),1,1,1,1,1,1,0},
    {0x1p-1022,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {0x1p-1022,-0x1p+1,1,1,1,1,1,1,0},
    {0x1p-1022,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1p-1022,-0x1p-1022,1,1,1,1,1,1,0},
    {0x1p-1022,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1p-1022,-0x1p-1074,1,1,1,1,1,1,0},
    {0x1p-1022,-0x0p+0,1,1,1,1,1,1,0},
    {0x1p-1022,0x0p+0,1,1,1,1,1,1,0},
    {0x1p-1022,0x1p-1074,1,1,1,1,1,1,0},
    {0x1p-1022,0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1p-1022,0x1p-1022,0,0,0,0,0,0,0},
    {0x1p-1022,0x1.fffffffffffffp-1,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1022,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1022,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1022,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {0x1p-1022,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffffffffffp-1,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {0x1.fffffffffffffp-1,-__builtin_inf(),1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,-0x1p+1,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,-0x1p-1022,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,-0x1p-1074,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,-0x0p+0,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,0x0p+0,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,0x1p-1074,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,0x1p-1022,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp-1,0x1.fffffffffffffp-1,0,0,0,0,0,0,0},
    {0x1.fffffffffffffp-1,0x1p+0,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffffffffffp-1,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffffffffffp-1,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffffffffffp-1,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {0x1p+0,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {0x1p+0,-__builtin_inf(),1,1,1,1,1,1,0},
    {0x1p+0,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {0x1p+0,-0x1p+1,1,1,1,1,1,1,0},
    {0x1p+0,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1p+0,-0x1p-1022,1,1,1,1,1,1,0},
    {0x1p+0,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1p+0,-0x1p-1074,1,1,1,1,1,1,0},
    {0x1p+0,-0x0p+0,1,1,1,1,1,1,0},
    {0x1p+0,0x0p+0,1,1,1,1,1,1,0},
    {0x1p+0,0x1p-1074,1,1,1,1,1,1,0},
    {0x1p+0,0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1p+0,0x1p-1022,1,1,1,1,1,1,0},
    {0x1p+0,0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1p+0,0x1p+0,0,0,0,0,0,0,0},
    {0x1p+0,0x1.0000000000001p+0,-1,-1,-1,-1,-1,-1,0},
    {0x1p+0,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {0x1p+0,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {0x1.0000000000001p+0,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {0x1.0000000000001p+0,-__builtin_inf(),1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,-0x1p+1,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,-0x1p-1022,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,-0x1p-1074,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,-0x0p+0,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,0x0p+0,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,0x1p-1074,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,0x1p-1022,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,0x1p+0,1,1,1,1,1,1,0},
    {0x1.0000000000001p+0,0x1.0000000000001p+0,0,0,0,0,0,0,0},
    {0x1.0000000000001p+0,0x1.fffffffffffffp+1023,-1,-1,-1,-1,-1,-1,0},
    {0x1.0000000000001p+0,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffffffffffp+1023,__builtin_nan(""),1,-1,-1,1,1,1,1},
    {0x1.fffffffffffffp+1023,-__builtin_inf(),1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,-0x1p+1,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,-0x1p-1022,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,-0x1p-1074,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,-0x0p+0,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,0x0p+0,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,0x1p-1074,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,0x1p-1022,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,0x1p+0,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,0x1.0000000000001p+0,1,1,1,1,1,1,0},
    {0x1.fffffffffffffp+1023,0x1.fffffffffffffp+1023,0,0,0,0,0,0,0},
    {0x1.fffffffffffffp+1023,__builtin_inf(),-1,-1,-1,-1,-1,-1,0},
    {__builtin_inf(),__builtin_nan(""),1,-1,-1,1,1,1,1},
    {__builtin_inf(),-__builtin_inf(),1,1,1,1,1,1,0},
    {__builtin_inf(),-0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {__builtin_inf(),-0x1p+1,1,1,1,1,1,1,0},
    {__builtin_inf(),-0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {__builtin_inf(),-0x1p-1022,1,1,1,1,1,1,0},
    {__builtin_inf(),-0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {__builtin_inf(),-0x1p-1074,1,1,1,1,1,1,0},
    {__builtin_inf(),-0x0p+0,1,1,1,1,1,1,0},
    {__builtin_inf(),0x0p+0,1,1,1,1,1,1,0},
    {__builtin_inf(),0x1p-1074,1,1,1,1,1,1,0},
    {__builtin_inf(),0x1.fffffcp-1023,1,1,1,1,1,1,0},
    {__builtin_inf(),0x1p-1022,1,1,1,1,1,1,0},
    {__builtin_inf(),0x1.fffffffffffffp-1,1,1,1,1,1,1,0},
    {__builtin_inf(),0x1p+0,1,1,1,1,1,1,0},
    {__builtin_inf(),0x1.0000000000001p+0,1,1,1,1,1,1,0},
    {__builtin_inf(),0x1.fffffffffffffp+1023,1,1,1,1,1,1,0},
    {__builtin_inf(),__builtin_inf(),0,0,0,0,0,0,0},
};    

int test_main (void) {
    const int numVectors = sizeof vectors / sizeof vectors[0];
    int i;
    for (i = 0; i<numVectors; ++i) {
        if (test__cmpdf2(&vectors[i])) return 1;
    }
    return 0;
  return 0;
}
