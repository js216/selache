// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_forward_decl.c --- a function named as a value before its definition
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x1b */
/* @sim_err 10.10 */

/* A function declared above its use and defined below it, named as a
 * value, is its code address, as for a function defined above the use;
 * read as an object it was the word stored at that address.  The calls go
 * through volatile pointers so that no fold of the call by name hides
 * what the pointer holds. */

typedef unsigned (*fn_t)(void);

static unsigned later_static(void);
unsigned later_extern(void);

int test_main(void)
{
   volatile fn_t p = later_static;
   volatile fn_t q = later_extern;
   unsigned r = (p() * 6U) + q() - 5U;

   r += (p == later_static) ? 0U : 100U;
   return (int)r;
}

static unsigned later_static(void)
{
   return 7U;
}

unsigned later_extern(void)
{
   return 5U;
}
