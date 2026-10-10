// SPDX-License-Identifier: GPL-3.0
// block_scope_prototype_defs.c --- definitions for cctest_block_scope_prototype.c
// Copyright (c) 2026 Jakob Kastelic

double half(double x);
double sum3(double a, float b, long long c);
float scale(float f, int k);
int twice(int x);
int thrice(int x);

double half(double x)
{
   return x / 2;
}

double sum3(double a, float b, long long c)
{
   return a + b + (double)c;
}

float scale(float f, int k)
{
   return f * (float)k;
}

int twice(int x)
{
   return 2 * x;
}

int thrice(int x)
{
   return 3 * x;
}
