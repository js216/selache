// SPDX-License-Identifier: GPL-3.0
// cctest_printf_float.c --- printf's floating conversions
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x28d21cf */
/* @sim_err 6848587 */
/* @expect_out */

/* %f, %e, %g and %a with their capitals, flags, widths and precisions
   (C99 7.19.6.1): the digits are the double's exact value rounded to
   nearest, a tie to even, as the host's are.  The values include ties,
   the largest and smallest doubles, a subnormal, infinities and a NaN.
   No arithmetic touches the subnormal, which the part reads as zero, and
   the NaN is printed without its sign, which C leaves open; nor is
   999999.5 given to %#g, where glibc's 1.e+06 is not C99's
   1.00000e+06. */
#include <float.h>
#include <math.h>
#include <stdio.h>

static const double vals[] = {
   0.0, 1.0, 1.5, 2.5, 0.125, 0.1, 123456.789, 1e-5, 9.9999995, 0.0005,
   1e300, DBL_MAX, DBL_MIN, 3.14159265358979, 1234567.0, 0.000123456,
   100.0, 999999.4, 1e21,
};

int test_main(void)
{
   volatile double nz = -0.0;
   unsigned i;

   for (i = 0; i < sizeof vals / sizeof vals[0]; i++) {
      double v = vals[i];
      printf("%f|%.0f|%.3f|%e|%.0e|%.12e|%g|%.3g|%#g|%a|%.2a\n",
             v, v, -v, v, v, v, v, -v, v, v, v);
   }
   printf("%10.3f|%-12.2e|%+e|% f|%08.3f|%F|%E|%G|%A|%#.0f|%#.0e\n",
          3.25, -1.0e-7, 2.0, 7.0, -1.5, 2.5, 6.25e10, 1e-10, 255.5, 3.0, 4.0);
   printf("%f|%F|%e|%g|%a|%5.1f|%-6f|%+f\n",
          HUGE_VAL, -HUGE_VAL, fabs(NAN), nz, nz, HUGE_VAL, fabs(NAN), HUGE_VAL);
   printf("%e|%.3g|%a|%f|%.0f|%g|%.3e\n", 4.9406564584124654e-324, 4.9406564584124654e-324,
          4.9406564584124654e-324, 4.9406564584124654e-324, 999999.5, 999999.5, 9999.5);
   printf("%.0f|%.0f|%.1f|%.2f|%.20f\n", 0.5, 1.5, 0.05, 0.125, 1.0 / 3.0);
   printf("%Lf|%Le\n", (long double)1.25, (long double)1e5);
   return 0;
}
