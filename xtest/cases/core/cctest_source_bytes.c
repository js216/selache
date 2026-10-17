// SPDX-License-Identifier: GPL-3.0
// cctest_source_bytes.c --- string bytes outside ASCII are themselves
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 11 */

/* C source is bytes: one of 0x80 or more in a literal is that byte, through
   a macro and `#` too.  The preprocessor once turned each into a two-byte
   character, so every rescan doubled it. */

#define ACUTE "é"
#define STR(x) #x

static const char a[] = ACUTE;
static const char b[] = STR(é);

int test_main(void)
{
   volatile int k = 0;
   int r = 0;
   r |= (sizeof a != 3 || (unsigned char)a[0 + k] != 0xc3 || (unsigned char)a[1 + k] != 0xa9) << 0;
   r |= (sizeof b != 3 || (unsigned char)b[1 + k] != 0xa9) << 1;
   return r;
}
