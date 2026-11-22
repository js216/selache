// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_hwloop_computed_step.c --- a loop's step computed in its step
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xce0 */
/* @exp_ticks 0x7f */
/* @sim_err 21 */

/* i += b + 1 has an add by one in its step that is not the counter's own:
   the loop was made a hardware loop of 23 passes, as if the step were 1,
   where it runs 12 (YARPGen seed 1545). */

signed char lim = -54;
_Bool one = 1;
unsigned short arr[23];
signed char acc = -18;
int passes;

void test(signed char l, _Bool b, unsigned short a[23]);
void test(signed char l, _Bool b, unsigned short a[23])
{
    for (int i = 0; i < (int)l + 77; i += (int)b + 1)
    {
        acc &= (signed char)(-(int)a[i]);
        passes++;
    }
}

int test_main(void)
{
    for (int k = 0; k < 23; ++k)
        arr[k] = (unsigned short)(k + 1);
    arr[22] = 3;
    void (*volatile call)(signed char, _Bool, unsigned short *) = test;
    call(lim, one, arr);
    return (acc & 0xff) + (passes << 8);
}
