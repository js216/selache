// SPDX-License-Identifier: NCSA
// tsvc_common.h --- TSVC_2 src/common.h and src/array_defs.h
// Copyright (c) 2011 University of Illinois at Urbana-Champaign (cases/tsvc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (TSVC_2 911fc63)

#ifndef TSVC_COMMON_HDR
#define TSVC_COMMON_HDR

#define LEN_1D 1000
#define LEN_2D 36

struct args_t {
    void * restrict arg_info;
};

typedef float real_t;
#define ABS fabsf

int dummy(real_t[LEN_1D], real_t[LEN_1D], real_t[LEN_1D], real_t[LEN_1D], real_t[LEN_1D], real_t[LEN_2D][LEN_2D], real_t[LEN_2D][LEN_2D], real_t[LEN_2D][LEN_2D], real_t);

void init(int** ip, real_t* s1, real_t* s2);

int initialise_arrays(const char* name);
real_t calc_checksum(const char * name);

// Arrays used by TSVC and common.c

extern real_t flat_2d_array[LEN_2D*LEN_2D];

extern real_t x[LEN_1D];

extern real_t a[LEN_1D],b[LEN_1D],c[LEN_1D],d[LEN_1D],e[LEN_1D],
                                   aa[LEN_2D][LEN_2D],bb[LEN_2D][LEN_2D],cc[LEN_2D][LEN_2D],tt[LEN_2D][LEN_2D];

extern int indx[LEN_1D];

extern real_t* restrict xx;
extern real_t* yy;

#endif
