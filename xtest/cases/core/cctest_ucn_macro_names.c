// SPDX-License-Identifier: GPL-3.0
// cctest_ucn_macro_names.c --- macros named with UCNs and UTF-8, and their names stringized
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1ff */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* An identifier may hold UCNs (C99 6.4.2.1), a macro's name too
   (6.10.3), and a UCN names the same character the source writes in
   UTF-8 (README).  `#` spells a UCN back as one (README), so the string
   is the literal written out.  selcc refused every such #define, "takes
   one identifier", and an identifier in UTF-8 was "unexpected
   character".  Each check sets one bit. */

#include <string.h>

#define str(t) #t
#define xstr(t) str(t)
#define \u00C0 1
#define wh\u00ff 4
#define a\u00c4b\u0441\U000003b4e 5
#define \u00C1 \u00c1

int \u00C1 = 7;

int test_main(void)
{
    int r = 0;

    r |= (À == 1) << 0;
    r |= (\U000000C0 == 1) << 1;
    r |= (whÿ == 4) << 2;
    r |= (aÄbсδe == 5) << 3;
    r |= (Á == 7) << 4;
    r |= (strcmp(str(\u00C0), "\u00C0") == 0) << 5;
    r |= (strcmp(str(À), "À") == 0) << 6;
    r |= (strcmp(str(a\u30b2b), "a\u30b2b") == 0) << 7;
    r |= (strcmp(xstr(\u00C1), "\u00C1") == 0) << 8;
    return r;
}
