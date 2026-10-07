// SPDX-License-Identifier: GPL-3.0
// cctest_packed_subword_ptr.c --- cctest case packed_subword_ptr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x121 */
/* @exp_ticks 0x41 */
/* @sim_err 6.06 */
/* A pointer in a `#pragma pack(1)` struct sits at a byte no data word
   starts on, so its four bytes straddle two words and no `.VAR` slot can
   carry the relocation that writes them.  Every shape of address that
   can land there: a plain object, an interior address, a pointer under
   pack(2), a string literal, a function, two in one struct, one beside a
   word-aligned pointer, one nested in a word-aligned outer struct, and
   an array of such structs. */
#pragma pack(push)
#pragma pack(1)
struct P1 { char c; int *p; };
struct PS { char c; const char *s; };
struct PF { char c; int (*f)(void); };
struct P2p { char c; int *p; char d; int *q; };
struct PAp { int *p; char c; int *q; };
#pragma pack(pop)

#pragma pack(push)
#pragma pack(2)
struct P2 { short s; int *p; };
#pragma pack(pop)

struct Outer { int x; struct P1 in; };

static int v = 4;
static int arr[4] = { 10, 20, 30, 40 };
static int seven(void) { return 7; }

static struct P1 g1 = { 1, &v };
static struct P1 gi = { 2, &arr[2] };
static struct P2 g2 = { 3, &v };
static struct PS gs = { 4, "abc" };
static struct PF gf = { 5, seven };
static struct Outer go = { 6, { 7, &v } };
static struct P2p gt = { 8, &v, 9, &arr[0] };
static struct PAp ga = { &v, 10, &arr[1] };
static struct P1 gr[2] = { { 11, &v }, { 12, &arr[3] } };

int test_main(void)
{
   return *g1.p + g1.c + *gi.p + gi.c + *g2.p + g2.s + gs.s[1] + gs.c
        + gf.f() + gf.c + *go.in.p + go.in.c
        + gt.c + gt.d + *gt.q + *ga.q + ga.c
        + gr[0].c + gr[1].c + *gr[1].p;
}
