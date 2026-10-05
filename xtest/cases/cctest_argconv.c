// SPDX-License-Identifier: GPL-3.0
// cctest_argconv.c --- an unsigned argument reaching a float parameter
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3dd1e3aa */
/* @exp_ticks 0x63 */
/* @sim_err 1.12 */

/* The conversion a call performs on an argument is the parameter's, and
   for a float parameter it has to read the argument's signedness.  It
   did not: an unsigned argument with its top bit set converted as
   signed, so 0xC0E69535u reached a `float` parameter as -1.06e9 instead
   of 3.24e9.

   Every callee here is deliberately unreachable by the inliner -- a
   body that is not a single `return expr;` -- because the inliner
   substitutes the argument expression and converts it correctly, which
   is why this survived: the shapes that get inlined are the ones a
   small test tends to write.

   The values are at or above 2^31 or exactly representable, so the host
   is a sound oracle despite the part truncating a conversion that needs
   more than 24 significant bits. */
union bits { float f; unsigned u; };

static volatile unsigned uv[6] = {
   0xC0E69535u, 0x80000000u, 0xFFFFFFFFu, 0xFF000000u, 1u, 0x800000u
};
static volatile unsigned long ulv[2] = {0xC0E69535ul, 0x80000000ul};
static volatile unsigned short usv[2] = {0xFFFFu, 0x8000u};

/* Not inlinable: a local declaration in the body. */
static float take_one(float a)
{
   float t = a;
   return t;
}

/* Not inlinable: two statements. */
static float take_two(float a, float b)
{
   float t;
   t = a + b;
   return t;
}

static unsigned probe(float f)
{
   union bits b;
   b.f = f;
   return b.u;
}

static float ret_float(unsigned u)
{
   float t;
   t = 0.0f;
   return t + u;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 6; i++) {
      acc = acc * 31u + probe(take_one(uv[i]));
      acc = acc * 31u + probe(take_two(1.0f, uv[i]));
      acc = acc * 31u + probe(ret_float(uv[i]));
   }
   for (i = 0; i < 2; i++) {
      acc = acc * 31u + probe(take_one(ulv[i]));
      acc = acc * 31u + probe(take_two(0.0f, ulv[i]));
      acc = acc * 31u + probe(take_one(usv[i]));
   }
   return (int)(acc & 0x3FFFFFFFu);
}
