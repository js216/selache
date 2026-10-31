// SPDX-License-Identifier: GPL-3.0
// cctest_static_member_array_address.c --- an array member decays to an address constant
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 8 */

/* C99 6.3.2.1p3, 6.6p9: an array that is a member or an element of an
   object of static storage converts to the address of its first
   element, an address constant: `f.unbuf`, `b[2].unbuf` and
   `(&b[2])->unbuf` in a file-scope initializer, positional or
   designated, the object being initialized among them. */

struct f {
   int fd;
   unsigned char *buf;
   unsigned char unbuf[3];
   unsigned char *rp;
};

static struct f f;

#define last (&buf[2])

static struct f buf[] = {
   { .fd = 0 },
   { .fd = -1, .buf = f.unbuf },
   { .fd = 2, .buf = last->unbuf, .rp = last->unbuf },
   { 3, buf[1].unbuf, { 0 }, buf[0].unbuf + 1 },
};

static int grid[2][3];
static int *row = grid[1];

int test_main(void)
{
   volatile int i = 2;
   int bad        = 0;

   bad |= (buf[1].buf != f.unbuf) << 0;
   bad |= (buf[i].buf != buf[i].unbuf || buf[i].rp != buf[i].unbuf) << 1;
   bad |= (buf[3].buf != buf[1].unbuf || buf[3].rp != &buf[0].unbuf[1]) << 2;
   bad |= (row != &grid[1][0]) << 3;
   buf[i].buf[1] = 7;
   bad |= (buf[2].unbuf[1] != 7) << 4;
   return bad;
}
