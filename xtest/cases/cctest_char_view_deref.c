// SPDX-License-Identifier: GPL-3.0
// cctest_char_view_deref.c --- cctest case char_view_deref
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x220 */
/* @exp_ticks 0x14 */
/* @sim_err 7.07 */
/* Reading any object through a character pointer is defined (C99 6.5p7),
   including one element at a time out of a wider array.  The constant
   folder used to answer such a read with the array element the index
   landed on, ignoring that the pointee is narrower. */
static unsigned short h[2] = { 0xAABB, 0xCCDD };
static unsigned int   w[2] = { 0x11223344u, 0x55667788u };

int test_main(void)
{
    unsigned char *hp = (unsigned char *)h;
    unsigned char *wp = (unsigned char *)w;
    int acc = 0;

    acc  = (int)*hp;            /* low byte of h[0] */
    acc += (int)*(hp + 3);      /* high byte of h[1] */
    acc += (int)*wp;            /* low byte of w[0] */
    acc += (int)*(wp + 7);      /* high byte of w[1] */
    return acc;
}
