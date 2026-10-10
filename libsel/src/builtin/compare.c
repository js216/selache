/* SPDX-License-Identifier: MIT */
/* compare.c --- the quiet comparison builtins, false when unordered */
/* Copyright (c) 2026 Jakob Kastelic */

int ___isnan(double x);
int ___isnanf(float x);

int ___isunordered(double x, double y) { return ___isnan(x) || ___isnan(y); }
int ___isunorderedf(float x, float y) { return ___isnanf(x) || ___isnanf(y); }
int ___isgreater(double x, double y) { return !___isunordered(x, y) && x > y; }
int ___isgreaterf(float x, float y) { return !___isunorderedf(x, y) && x > y; }
int ___isgreaterequal(double x, double y) { return !___isunordered(x, y) && x >= y; }
int ___isgreaterequalf(float x, float y) { return !___isunorderedf(x, y) && x >= y; }
int ___isless(double x, double y) { return !___isunordered(x, y) && x < y; }
int ___islessf(float x, float y) { return !___isunorderedf(x, y) && x < y; }
int ___islessequal(double x, double y) { return !___isunordered(x, y) && x <= y; }
int ___islessequalf(float x, float y) { return !___isunorderedf(x, y) && x <= y; }
int ___islessgreater(double x, double y) { return !___isunordered(x, y) && x != y; }
int ___islessgreaterf(float x, float y) { return !___isunorderedf(x, y) && x != y; }
