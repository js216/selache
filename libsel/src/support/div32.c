/* SPDX-License-Identifier: MIT */
/* div32.c --- integer divide/modulo runtime helpers */
/* Copyright (c) 2026 Jakob Kastelic */

static unsigned int uabs32(int x)
{
    unsigned int ux = (unsigned int)x;
    if (x < 0)
        return ~ux + 1U;
    return ux;
}

static unsigned int udivmod32(unsigned int dividend, unsigned int divisor,
                              unsigned int *rem_out)
{
    unsigned int quotient;
    unsigned int remainder;
    int i;

    /* Fast path: dividend smaller than divisor -> quotient 0, remainder
       is the dividend. Skips the 32-iteration shift-subtract loop for the
       very common small-value case. */
    if (dividend < divisor) {
        *rem_out = dividend;
        return 0U;
    }

    if ((int)divisor < 0) {
        if (dividend >= divisor) {
            *rem_out = dividend - divisor;
            return 1U;
        }
        *rem_out = dividend;
        return 0U;
    }

    quotient = 0U;
    remainder = 0U;
    for (i = 0; i < 32; i++) {
        remainder = (remainder << 1) | (dividend >> 31);
        dividend <<= 1;
        quotient <<= 1;
        if (remainder >= divisor) {
            remainder -= divisor;
            quotient |= 1U;
        }
    }
    *rem_out = remainder;
    return quotient;
}

int __sel_div32_c(int dividend, int divisor)
{
    unsigned int remainder;
    unsigned int quotient = udivmod32(uabs32(dividend), uabs32(divisor),
                                      &remainder);

    (void)remainder;
    if ((dividend < 0) != (divisor < 0))
        quotient = ~quotient + 1U;
    return (int)quotient;
}

int __sel_mod32_c(int dividend, int divisor)
{
    unsigned int remainder;

    (void)udivmod32(uabs32(dividend), uabs32(divisor), &remainder);
    if (dividend < 0)
        remainder = ~remainder + 1U;
    return (int)remainder;
}

unsigned int __sel_udiv32_c(unsigned int dividend, unsigned int divisor)
{
    unsigned int remainder;
    return udivmod32(dividend, divisor, &remainder);
}

unsigned int __sel_umod32_c(unsigned int dividend, unsigned int divisor)
{
    unsigned int remainder;

    (void)udivmod32(dividend, divisor, &remainder);
    return remainder;
}

/* Unsigned 64-bit division.  The unsigned operator is ___udiv64, the
   assembly divider in runtime.s, which skips the dividend's leading zeros;
   a bit-at-a-time loop here in C cost about 2700 instructions a call. */
static unsigned long long udiv_u64(unsigned long long dividend,
                                   unsigned long long divisor)
{
    return dividend / divisor;
}

static unsigned long long umod_u64(unsigned long long dividend,
                                   unsigned long long divisor)
{
    return dividend % divisor;
}


long long ___div64(long long dividend, long long divisor)
{
    int dividend_neg = ((int)(dividend >> 32)) < 0;
    int divisor_neg = ((int)(divisor >> 32)) < 0;

    unsigned long long lhs = dividend_neg
                                 ? (~(unsigned long long)dividend + 1ULL)
                                 : (unsigned long long)dividend;
    unsigned long long rhs = divisor_neg
                                 ? (~(unsigned long long)divisor + 1ULL)
                                 : (unsigned long long)divisor;
    unsigned long long q = udiv_u64(lhs, rhs);

    return (long long)((dividend_neg ^ divisor_neg) ? (~q + 1ULL) : q);
}

long long ___mod64(long long dividend, long long divisor)
{
    int dividend_neg = ((int)(dividend >> 32)) < 0;
    int divisor_neg = ((int)(divisor >> 32)) < 0;
    unsigned long long lhs = dividend_neg
                                 ? (~(unsigned long long)dividend + 1ULL)
                                 : (unsigned long long)dividend;
    unsigned long long rhs = divisor_neg
                                 ? (~(unsigned long long)divisor + 1ULL)
                                 : (unsigned long long)divisor;
    /* The unsigned modulo's remainder, not lhs - q * rhs: that took a
       quotient and a 64-bit multiply for one value. */
    unsigned long long r = umod_u64(lhs, rhs);

    return (long long)(dividend_neg ? (~r + 1ULL) : r);
}
