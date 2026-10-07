// SPDX-License-Identifier: GPL-3.0
// cctest_designated_string_init.c --- cctest case designated_string_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb62 */
/* @exp_ticks 0x1c */
/* @sim_err 9.91 */
/* C99 6.7.8: a string literal may initialize a character array through a
   designator, exactly as it may positionally.  The designated path used
   to take the literal for an address and refuse the object. */
struct Inner { char tag[4]; };
struct Outer { struct Inner in; int mark; char name[4]; };
static struct Outer o = { .mark = 7, .in = { .tag = "xy" }, .name = "hi" };

struct Row { int id; char text[5]; };
static struct Row rows[2] = { [1] = { .id = 3, .text = "abcd" } };

static char grid[2][4] = { [1] = "hi" };

struct U8 { int lead; unsigned char raw[4]; };
static struct U8 u = { .raw = "pq" };

int test_main(void)
{
    int acc = 0;

    acc = o.in.tag[0] + o.in.tag[1] * 2 + o.mark * 3 + o.name[0] + o.name[1] * 4;
    acc += rows[1].id * 100 + rows[1].text[0] + rows[1].text[3] * 2 + rows[0].id;
    acc += grid[1][0] * 5 + grid[1][1] + grid[0][0];
    acc += u.raw[0] * 6 + u.raw[1] + u.lead;
    return acc;
}
