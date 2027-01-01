// SPDX-License-Identifier: GPL-3.0
// host_screen.c --- host runs that expose answers left to chance
// Copyright (c) 2026 Jakob Kastelic

// Linked beside host_wrap.c (built with -DHOST_SCREEN) by the mutation
// lanes' host oracle, which runs a program several times, each run with
// its own HOST_POISON and HOST_MODE; a defined program answers the same
// in all of them.
//
// HOST_POISON (a byte) fills the stack below main before test_main runs:
// a program that reads a local it never set (which no sanitizer sees)
// answers otherwise under another byte.
//
// HOST_MODE (0, 1 or 2) picks what the library functions whose result
// C99 gives only a sign or a truth return: strcmp, strncmp, memcmp and
// strcoll (7.21.4: greater than, equal to or less than zero) and the
// <ctype.h> classifiers (7.4.1: nonzero).  Mode 0 returns 1 and -1,
// mode 1 the difference of the bytes (as libsel does), mode 2 that
// times 256, and the classifiers 1, 0x80 and 0x400.  A program whose
// answer follows the magnitude (a sum of strcmp results narrowed to a
// char, emi seed 3838135120) answers otherwise between the modes.  The
// host build takes -D__NO_CTYPE, so the classifiers are calls, not
// glibc's table macros.  All of them are weak: a case's own definition
// of one is what it calls, as on the board.

#define _DEFAULT_SOURCE
#ifndef __NO_CTYPE
#define __NO_CTYPE 1    // the classifiers as functions, defined below
#endif
#include <ctype.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

static int mode;

#define WEAK __attribute__((weak))

__attribute__((noinline)) static void fill(unsigned char byte)
{
   volatile unsigned char b[65536];
   for (size_t i = 0; i < sizeof b; i++)
      b[i] = byte;
}

void host_screen(void)
{
   const char *p = getenv("HOST_POISON"), *m = getenv("HOST_MODE");
   mode = m ? atoi(m) : 0;
   fill(p ? (unsigned char)strtoul(p, NULL, 0) : 0);
}

static int order(int d)
{
   if (mode == 0)
      return (d > 0) - (d < 0);
   return mode == 1 ? d : d * 256;
}

WEAK int memcmp(const void *a, const void *b, size_t n)
{
   const unsigned char *x = a, *y = b;
   for (; n; n--, x++, y++)
      if (*x != *y)
         return order(*x - *y);
   return 0;
}

WEAK int strncmp(const char *a, const char *b, size_t n)
{
   const unsigned char *x = (const unsigned char *)a, *y = (const unsigned char *)b;
   for (; n; n--, x++, y++)
      if (*x != *y || !*x)
         return order(*x - *y);
   return 0;
}

WEAK int strcmp(const char *a, const char *b)
{
   return strncmp(a, b, (size_t)-1);
}

// The "C" locale, the only one the board has: strcoll is strcmp.
WEAK int strcoll(const char *a, const char *b)
{
   return strncmp(a, b, (size_t)-1);
}

static int truth(int t)
{
   static const int yes[3] = {1, 0x80, 0x400};
   return t ? yes[mode < 0 || mode > 2 ? 0 : mode] : 0;
}

// The "C" locale's classes (7.4.1), ASCII.
WEAK int isupper(int c) { return truth(c >= 'A' && c <= 'Z'); }
WEAK int islower(int c) { return truth(c >= 'a' && c <= 'z'); }
WEAK int isdigit(int c) { return truth(c >= '0' && c <= '9'); }
WEAK int isalpha(int c) { return truth((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')); }
WEAK int isalnum(int c) { return truth((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9')); }
WEAK int isxdigit(int c) { return truth((c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F')); }
WEAK int isspace(int c) { return truth(c == ' ' || (c >= '\t' && c <= '\r')); }
WEAK int isblank(int c) { return truth(c == ' ' || c == '\t'); }
WEAK int iscntrl(int c) { return truth((c >= 0 && c < 32) || c == 127); }
WEAK int isprint(int c) { return truth(c >= 32 && c < 127); }
WEAK int isgraph(int c) { return truth(c > 32 && c < 127); }
WEAK int ispunct(int c) { return truth(c > 32 && c < 127 && !((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'))); }
