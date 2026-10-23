/* SPDX-License-Identifier: MIT */
/* fdiv.c --- float division, for the divisions outside a loop */
/* Copyright (c) 2026 Jakob Kastelic */

float ___fdiv(float a, float b);

/* selcc expands this division in place; elsewhere a division outside a
   loop is a call here. */
float ___fdiv(float a, float b)
{
   return a / b;
}
