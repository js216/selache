// SPDX-License-Identifier: GPL-3.0
// cctest_global_string_pointer.c --- cctest case global_string_pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfff */
/* @exp_ticks 0x4d */
/* @sim_err 1.26 */

/* A pointer initialized with a string literal holds the string's address.
 * selcc packed the literal's bytes into the pointer slot instead, so
 * `const char *p = "hi";` at file scope put 0x00006968 in `p` and every
 * read through it went to that address.  A pointer inside a struct, and
 * an array of them, had the same slot written the same way.  A local gets
 * this right already, through the rodata table in `lower`. */

struct named {
   int tag;
   const char *name;
};

static const char *greet = "hi";
static const char *longer = "ABCDEFGH";
static const char *pair[2] = {"one", "two"};
static struct named who = {7, "zed"};

/* C99 6.6p9: a string literal has static storage duration, so the
 * address of one of its elements is an address constant.  The folder
 * replaced `"hello"[2]` with the character even under `&`, leaving
 * `&'l'`, and the initializer came out a null pointer. */
static const char *interior = &"hello"[2];
static const char *first = &"world"[0];
static const char *past_word = &"abcdefgh"[4];

/* Reading through a pointer the compiler cannot fold: the index comes
 * from a parameter it does not know. */
static int at(const char *s, int i)
{
   return (unsigned char)s[i];
}

int test_main(void)
{
   int n = 0;
   int i = 0;

   n |= (at(greet, i) == 'h') ? 1 : 0;
   n |= (at(greet, i + 1) == 'i') ? 2 : 0;
   n |= (at(greet, i + 2) == 0) ? 4 : 0;

   n |= (at(longer, i) == 'A') ? 8 : 0;
   n |= (at(longer, i + 7) == 'H') ? 16 : 0;
   n |= (at(longer, i + 8) == 0) ? 32 : 0;

   n |= (at(pair[0], i) == 'o') ? 64 : 0;
   n |= (at(pair[1], i) == 't') ? 128 : 0;

   n |= (who.tag == 7 && at(who.name, i) == 'z') ? 256 : 0;

   n |= (at(interior, i) == 'l' && at(interior, i + 3) == 0) ? 512 : 0;
   n |= (at(first, i) == 'w') ? 1024 : 0;
   n |= (at(past_word, i) == 'e' && at(past_word, i + 3) == 'h') ? 2048 : 0;

   return n;
}
