// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_comparesf2.c --- compiler-rt/test/builtins/Unit/comparesf2_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */

#include <stdio.h>

struct TestVector {
    float a;
    float b;
    int eqReference;
    int geReference;
    int gtReference;
    int leReference;
    int ltReference;
    int neReference;
    int unReference;
};

int test__cmpsf2(const struct TestVector *vector) {
    
    if ((((volatile float){vector->a} < (volatile float){vector->b} ? -1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : 1)) != vector->eqReference) {
        printf("error in __eqsf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile float){vector->a} < (volatile float){vector->b} ? -1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : 1)),
               vector->eqReference);
        return 1;
    }
    
    if ((((volatile float){vector->a} > (volatile float){vector->b} ? 1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : -1)) != vector->geReference) {
        printf("error in __gesf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile float){vector->a} > (volatile float){vector->b} ? 1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : -1)),
               vector->geReference);
        return 1;
    }
    
    if ((((volatile float){vector->a} > (volatile float){vector->b} ? 1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : -1)) != vector->gtReference) {
        printf("error in __gtsf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile float){vector->a} > (volatile float){vector->b} ? 1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : -1)),
               vector->gtReference);
        return 1;
    }
    
    if ((((volatile float){vector->a} < (volatile float){vector->b} ? -1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : 1)) != vector->leReference) {
        printf("error in __lesf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile float){vector->a} < (volatile float){vector->b} ? -1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : 1)),
               vector->leReference);
        return 1;
    }
    
    if ((((volatile float){vector->a} < (volatile float){vector->b} ? -1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : 1)) != vector->ltReference) {
        printf("error in __ltsf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile float){vector->a} < (volatile float){vector->b} ? -1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : 1)),
               vector->ltReference);
        return 1;
    }
    
    if ((((volatile float){vector->a} < (volatile float){vector->b} ? -1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : 1)) != vector->neReference) {
        printf("error in __nesf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile float){vector->a} < (volatile float){vector->b} ? -1 : (volatile float){vector->a} == (volatile float){vector->b} ? 0 : 1)),
               vector->neReference);
        return 1;
    }
    
    if ((((volatile float){vector->a} != (volatile float){vector->a} || (volatile float){vector->b} != (volatile float){vector->b})) != vector->unReference) {
        printf("error in __unordsf2(%a, %a) = %d, expected %d\n",
               vector->a, vector->b,
               (((volatile float){vector->a} != (volatile float){vector->a} || (volatile float){vector->b} != (volatile float){vector->b})),
               vector->unReference);
        return 1;
    }
    
    return 0;
}

/*
void generateVectors() {
    
    const float arguments[] = {
        __builtin_nanf(""),
        -__builtin_inff(),
        -0x1.fffffep127,
        -0x1.000002p0
        -0x1.000000p0,
        -0x1.fffffep-1f,
        -0x1.000000p-126f,
        -0x0.fffffep-126f,
        -0x0.000002p-126f,
        -0.0,
         0.0,
         0x0.000002p-126f,
         0x0.fffffep-126f,
         0x1.000000p-126f,
         0x1.fffffep-1f,
         0x1.000000p0,
         0x1.000002p0,
         0x1.fffffep127,
         __builtin_inff()
    };
    
    int numArguments = sizeof arguments / sizeof arguments[0];
    
    for (int i=0; i<numArguments; ++i) {
        for (int j=0; j<numArguments; ++j) {
            const float a = arguments[i];
            const float b = arguments[j];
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
    {__builtin_nanf(""),__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),-__builtin_inff(),1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),-0x1.fffffep+127f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),-0x1p0f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),-0x1.fffffep-1f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),-0x1p-126f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),-0x1.fffffcp-127,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),-0x1p-149f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),-0x0p0f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),0x0p0f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),0x1p-149f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),0x1.fffffcp-127,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),0x1p-126f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),0x1.fffffep-1f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),0x1p0f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),0x1.000002p0f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),0x1.fffffep+127f,1,-1,-1,1,1,1,1},
    {__builtin_nanf(""),__builtin_inff(),1,-1,-1,1,1,1,1},
    {-__builtin_inff(),__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {-__builtin_inff(),-__builtin_inff(),0,0,0,0,0,0,0},
    {-__builtin_inff(),-0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),-0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),-0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),-0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),-0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),-0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),-0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {-__builtin_inff(),__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {-0x1.fffffep+127f,-__builtin_inff(),1,1,1,1,1,1,0},
    {-0x1.fffffep+127f,-0x1.fffffep+127f,0,0,0,0,0,0,0},
    {-0x1.fffffep+127f,-0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,-0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,-0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,-0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,-0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,-0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep+127f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {-0x1p0f,-__builtin_inff(),1,1,1,1,1,1,0},
    {-0x1p0f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {-0x1p0f,-0x1p0f,0,0,0,0,0,0,0},
    {-0x1p0f,-0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,-0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,-0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,-0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,-0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p0f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {-0x1.fffffep-1f,-__builtin_inff(),1,1,1,1,1,1,0},
    {-0x1.fffffep-1f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {-0x1.fffffep-1f,-0x1p0f,1,1,1,1,1,1,0},
    {-0x1.fffffep-1f,-0x1.fffffep-1f,0,0,0,0,0,0,0},
    {-0x1.fffffep-1f,-0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,-0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,-0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,-0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffep-1f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {-0x1p-126f,-__builtin_inff(),1,1,1,1,1,1,0},
    {-0x1p-126f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {-0x1p-126f,-0x1p0f,1,1,1,1,1,1,0},
    {-0x1p-126f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {-0x1p-126f,-0x1p-126f,0,0,0,0,0,0,0},
    {-0x1p-126f,-0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,-0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,-0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-126f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {-0x1.fffffcp-127,-__builtin_inff(),1,1,1,1,1,1,0},
    {-0x1.fffffcp-127,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {-0x1.fffffcp-127,-0x1p0f,1,1,1,1,1,1,0},
    {-0x1.fffffcp-127,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {-0x1.fffffcp-127,-0x1p-126f,1,1,1,1,1,1,0},
    {-0x1.fffffcp-127,-0x1.fffffcp-127,0,0,0,0,0,0,0},
    {-0x1.fffffcp-127,-0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,-0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {-0x1.fffffcp-127,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {-0x1p-149f,-__builtin_inff(),1,1,1,1,1,1,0},
    {-0x1p-149f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {-0x1p-149f,-0x1p0f,1,1,1,1,1,1,0},
    {-0x1p-149f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {-0x1p-149f,-0x1p-126f,1,1,1,1,1,1,0},
    {-0x1p-149f,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {-0x1p-149f,-0x1p-149f,0,0,0,0,0,0,0},
    {-0x1p-149f,-0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,0x0p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {-0x1p-149f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {-0x0p0f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {-0x0p0f,-__builtin_inff(),1,1,1,1,1,1,0},
    {-0x0p0f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {-0x0p0f,-0x1p0f,1,1,1,1,1,1,0},
    {-0x0p0f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {-0x0p0f,-0x1p-126f,1,1,1,1,1,1,0},
    {-0x0p0f,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {-0x0p0f,-0x1p-149f,1,1,1,1,1,1,0},
    {-0x0p0f,-0x0p0f,0,0,0,0,0,0,0},
    {-0x0p0f,0x0p0f,0,0,0,0,0,0,0},
    {-0x0p0f,0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {-0x0p0f,0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {-0x0p0f,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {-0x0p0f,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {-0x0p0f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x0p0f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {-0x0p0f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {-0x0p0f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {0x0p0f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {0x0p0f,-__builtin_inff(),1,1,1,1,1,1,0},
    {0x0p0f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {0x0p0f,-0x1p0f,1,1,1,1,1,1,0},
    {0x0p0f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x0p0f,-0x1p-126f,1,1,1,1,1,1,0},
    {0x0p0f,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x0p0f,-0x1p-149f,1,1,1,1,1,1,0},
    {0x0p0f,-0x0p0f,0,0,0,0,0,0,0},
    {0x0p0f,0x0p0f,0,0,0,0,0,0,0},
    {0x0p0f,0x1p-149f,-1,-1,-1,-1,-1,-1,0},
    {0x0p0f,0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {0x0p0f,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {0x0p0f,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {0x0p0f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {0x0p0f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {0x0p0f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {0x0p0f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {0x1p-149f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {0x1p-149f,-__builtin_inff(),1,1,1,1,1,1,0},
    {0x1p-149f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {0x1p-149f,-0x1p0f,1,1,1,1,1,1,0},
    {0x1p-149f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1p-149f,-0x1p-126f,1,1,1,1,1,1,0},
    {0x1p-149f,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1p-149f,-0x1p-149f,1,1,1,1,1,1,0},
    {0x1p-149f,-0x0p0f,1,1,1,1,1,1,0},
    {0x1p-149f,0x0p0f,1,1,1,1,1,1,0},
    {0x1p-149f,0x1p-149f,0,0,0,0,0,0,0},
    {0x1p-149f,0x1.fffffcp-127,-1,-1,-1,-1,-1,-1,0},
    {0x1p-149f,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {0x1p-149f,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {0x1p-149f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {0x1p-149f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {0x1p-149f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {0x1p-149f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-127,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {0x1.fffffcp-127,-__builtin_inff(),1,1,1,1,1,1,0},
    {0x1.fffffcp-127,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {0x1.fffffcp-127,-0x1p0f,1,1,1,1,1,1,0},
    {0x1.fffffcp-127,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1.fffffcp-127,-0x1p-126f,1,1,1,1,1,1,0},
    {0x1.fffffcp-127,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1.fffffcp-127,-0x1p-149f,1,1,1,1,1,1,0},
    {0x1.fffffcp-127,-0x0p0f,1,1,1,1,1,1,0},
    {0x1.fffffcp-127,0x0p0f,1,1,1,1,1,1,0},
    {0x1.fffffcp-127,0x1p-149f,1,1,1,1,1,1,0},
    {0x1.fffffcp-127,0x1.fffffcp-127,0,0,0,0,0,0,0},
    {0x1.fffffcp-127,0x1p-126f,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-127,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-127,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-127,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-127,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffcp-127,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {0x1p-126f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {0x1p-126f,-__builtin_inff(),1,1,1,1,1,1,0},
    {0x1p-126f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {0x1p-126f,-0x1p0f,1,1,1,1,1,1,0},
    {0x1p-126f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1p-126f,-0x1p-126f,1,1,1,1,1,1,0},
    {0x1p-126f,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1p-126f,-0x1p-149f,1,1,1,1,1,1,0},
    {0x1p-126f,-0x0p0f,1,1,1,1,1,1,0},
    {0x1p-126f,0x0p0f,1,1,1,1,1,1,0},
    {0x1p-126f,0x1p-149f,1,1,1,1,1,1,0},
    {0x1p-126f,0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1p-126f,0x1p-126f,0,0,0,0,0,0,0},
    {0x1p-126f,0x1.fffffep-1f,-1,-1,-1,-1,-1,-1,0},
    {0x1p-126f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {0x1p-126f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {0x1p-126f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {0x1p-126f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffep-1f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {0x1.fffffep-1f,-__builtin_inff(),1,1,1,1,1,1,0},
    {0x1.fffffep-1f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,-0x1p0f,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,-0x1p-126f,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,-0x1p-149f,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,-0x0p0f,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,0x0p0f,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,0x1p-149f,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,0x1p-126f,1,1,1,1,1,1,0},
    {0x1.fffffep-1f,0x1.fffffep-1f,0,0,0,0,0,0,0},
    {0x1.fffffep-1f,0x1p0f,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffep-1f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffep-1f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffep-1f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {0x1p0f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {0x1p0f,-__builtin_inff(),1,1,1,1,1,1,0},
    {0x1p0f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {0x1p0f,-0x1p0f,1,1,1,1,1,1,0},
    {0x1p0f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1p0f,-0x1p-126f,1,1,1,1,1,1,0},
    {0x1p0f,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1p0f,-0x1p-149f,1,1,1,1,1,1,0},
    {0x1p0f,-0x0p0f,1,1,1,1,1,1,0},
    {0x1p0f,0x0p0f,1,1,1,1,1,1,0},
    {0x1p0f,0x1p-149f,1,1,1,1,1,1,0},
    {0x1p0f,0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1p0f,0x1p-126f,1,1,1,1,1,1,0},
    {0x1p0f,0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1p0f,0x1p0f,0,0,0,0,0,0,0},
    {0x1p0f,0x1.000002p0f,-1,-1,-1,-1,-1,-1,0},
    {0x1p0f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {0x1p0f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {0x1.000002p0f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {0x1.000002p0f,-__builtin_inff(),1,1,1,1,1,1,0},
    {0x1.000002p0f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {0x1.000002p0f,-0x1p0f,1,1,1,1,1,1,0},
    {0x1.000002p0f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1.000002p0f,-0x1p-126f,1,1,1,1,1,1,0},
    {0x1.000002p0f,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1.000002p0f,-0x1p-149f,1,1,1,1,1,1,0},
    {0x1.000002p0f,-0x0p0f,1,1,1,1,1,1,0},
    {0x1.000002p0f,0x0p0f,1,1,1,1,1,1,0},
    {0x1.000002p0f,0x1p-149f,1,1,1,1,1,1,0},
    {0x1.000002p0f,0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1.000002p0f,0x1p-126f,1,1,1,1,1,1,0},
    {0x1.000002p0f,0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1.000002p0f,0x1p0f,1,1,1,1,1,1,0},
    {0x1.000002p0f,0x1.000002p0f,0,0,0,0,0,0,0},
    {0x1.000002p0f,0x1.fffffep+127f,-1,-1,-1,-1,-1,-1,0},
    {0x1.000002p0f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {0x1.fffffep+127f,__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {0x1.fffffep+127f,-__builtin_inff(),1,1,1,1,1,1,0},
    {0x1.fffffep+127f,-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,-0x1p0f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,-0x1p-126f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,-0x1p-149f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,-0x0p0f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,0x0p0f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,0x1p-149f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,0x1.fffffcp-127,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,0x1p-126f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,0x1.fffffep-1f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,0x1p0f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,0x1.000002p0f,1,1,1,1,1,1,0},
    {0x1.fffffep+127f,0x1.fffffep+127f,0,0,0,0,0,0,0},
    {0x1.fffffep+127f,__builtin_inff(),-1,-1,-1,-1,-1,-1,0},
    {__builtin_inff(),__builtin_nanf(""),1,-1,-1,1,1,1,1},
    {__builtin_inff(),-__builtin_inff(),1,1,1,1,1,1,0},
    {__builtin_inff(),-0x1.fffffep+127f,1,1,1,1,1,1,0},
    {__builtin_inff(),-0x1p0f,1,1,1,1,1,1,0},
    {__builtin_inff(),-0x1.fffffep-1f,1,1,1,1,1,1,0},
    {__builtin_inff(),-0x1p-126f,1,1,1,1,1,1,0},
    {__builtin_inff(),-0x1.fffffcp-127,1,1,1,1,1,1,0},
    {__builtin_inff(),-0x1p-149f,1,1,1,1,1,1,0},
    {__builtin_inff(),-0x0p0f,1,1,1,1,1,1,0},
    {__builtin_inff(),0x0p0f,1,1,1,1,1,1,0},
    {__builtin_inff(),0x1p-149f,1,1,1,1,1,1,0},
    {__builtin_inff(),0x1.fffffcp-127,1,1,1,1,1,1,0},
    {__builtin_inff(),0x1p-126f,1,1,1,1,1,1,0},
    {__builtin_inff(),0x1.fffffep-1f,1,1,1,1,1,1,0},
    {__builtin_inff(),0x1p0f,1,1,1,1,1,1,0},
    {__builtin_inff(),0x1.000002p0f,1,1,1,1,1,1,0},
    {__builtin_inff(),0x1.fffffep+127f,1,1,1,1,1,1,0},
    {__builtin_inff(),__builtin_inff(),0,0,0,0,0,0,0},
};    

int test_main (void) {
    const int numVectors = sizeof vectors / sizeof vectors[0];
    int i;
    for (i = 0; i<numVectors; ++i) {
        if (test__cmpsf2(&vectors[i])) return 1;
    }
    return 0;
  return 0;
}
