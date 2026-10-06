// SPDX-License-Identifier: GPL-3.0
// cctest_proto_conversion.c --- arguments converted to a declared prototype
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x117 */
/* @sim_err 5.86 */

/* `powf(2, 3)` passed the integer 2 and the integer 3 where the callee
   reads two floats, and `extern void g(long long); g(3);` passed one
   word where the callee reads two.

   C99 6.5.2.2p7 converts each argument as if by assignment to its
   parameter's type, and the lowering does that whenever it can see the
   parameter list.  It looked only at the functions *defined* in this
   unit: a declaration is filed in `globals` under its return type
   alone, so every call into another translation unit -- which is every
   call into libsel -- skipped the conversion.  The parser keeps the
   declared parameter types now, and the definitions still win where a
   unit has both.

   An unprototyped `int f();` records an empty list, which reads the
   same as no record at all, so its arguments keep their own types as
   C99 6.5.2.2p6 wants.

   Every callee below is declared by a libsel header and defined in
   another unit, and every argument is an int where the prototype says
   float.  Returns the number of the first check that disagrees, 0 when
   all agree. */
#include <math.h>
#include <stdlib.h>
#include <string.h>
union b { float f; unsigned u; };
static unsigned B(float f) { union b x; x.f = f; return x.u; }
static volatile int k;
int test_main(void)
{
   /* every callee here is declared by a libsel header and defined in
      another unit, and every argument is an int where the prototype
      says float */
   if (B(powf(2 + k, 3)) != 0x41000000u) return 1;
   if (B(fmodf(7 + k, 4)) != 0x40400000u) return 2;
   if (B(ldexpf(1 + k, 3)) != 0x41000000u) return 3;
   if (B(copysignf(1 + k, -2)) != 0xbf800000u) return 4;
   if (B(fmaxf(1 + k, 2)) != 0x40000000u) return 5;
   if (B(fminf(1 + k, 2)) != 0x3f800000u) return 6;
   if (B(atan2f(0 + k, 1)) != 0x0u) return 7;
   if (B(sqrtf(4 + k)) != 0x40000000u) return 8;
   if (B(fabsf(-3 + k)) != 0x40400000u) return 9;
   {  char buf[8];
      memset(buf, 0, sizeof buf);
      buf[0] = 'a';
      if (strlen(buf) != 1) return 10; }
   {  long v = strtol("12", 0, 10); if (v != 12) return 11; }
   return 0;
}
