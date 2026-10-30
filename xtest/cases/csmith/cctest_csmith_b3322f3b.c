// SPDX-License-Identifier: MIT
// cctest_csmith_b3322f3b.c --- cctest case csmith_b3322f3b (csmith seed 3006410555)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xee7ccea */
/* @exp_ticks 0x11942 */
/* @sim_err 546 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <math.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static unsigned int crc32_tab[256];
static unsigned int crc32_context = 0xFFFFFFFFUL;

static void crc32_gentab(void)
{
   int i, j;
   unsigned int crc;
   for (i = 0; i < 256; i++) {
      crc = (unsigned int)i;
      for (j = 0; j < 8; j++)
         crc = (crc & 1U) ? ((crc >> 1) ^ 0xEDB88320UL) : (crc >> 1);
      crc32_tab[i] = crc;
   }
}

static void crc32_byte(unsigned char b)
{
   crc32_context = ((crc32_context >> 8) & 0x00FFFFFFUL) ^
                   crc32_tab[(crc32_context ^ (unsigned int)b) & 0xFFU];
}

static void transparent_crc(unsigned long long val, const char *vname, int flag)
{
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < 8; i++)
      crc32_byte((unsigned char)((val >> (i * 8)) & 0xFFULL));
}

/* csmith emits this instead of transparent_crc for a checksummed
   global whose type is not an integer -- a float global, where the
   value-converting form would be a float-to-uint64 conversion that is
   undefined for a negative or out-of-range value.  Hashing the object
   representation is defined for every value.  csmith's own declaration
   takes char *; `const volatile void *` takes the `&g_n` it passes
   without the qualifier-dropping conversion that would be a
   constraint violation -- cc21k rejects it outright, and the global
   csmith hashes here is often volatile. */
static void transparent_crc_bytes(const volatile void *ptr, int nbytes,
                                  const char *vname, int flag)
{
   const volatile unsigned char *p = (const volatile unsigned char *)ptr;
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < nbytes; i++)
      crc32_byte(p[i]);
}

static void platform_main_begin(void) {}

static int8_t
safe_unary_minus_func_int8_t_s(int8_t si )
{
 
  return
    -si;
}
static int8_t
safe_add_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 + si2);
}
static int8_t
safe_sub_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 - si2);
}
static int8_t
safe_mul_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    si1 * si2;
}
static int8_t
safe_mod_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int8_t
safe_div_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int8_t
safe_lshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((127) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int8_t
safe_lshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((127) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int8_t
safe_rshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int8_t
safe_rshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int16_t
safe_unary_minus_func_int16_t_s(int16_t si )
{
 
  return
    -si;
}
static int16_t
safe_add_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 + si2);
}
static int16_t
safe_sub_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 - si2);
}
static int16_t
safe_mul_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    si1 * si2;
}
static int16_t
safe_mod_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int16_t
safe_div_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int16_t
safe_lshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((32767) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int16_t
safe_lshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((32767) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int16_t
safe_rshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int16_t
safe_rshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int32_t
safe_unary_minus_func_int32_t_s(int32_t si )
{
 
  return
    (si==(-2147483647-1)) ?
    ((si)) :
    -si;
}
static int32_t
safe_add_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((2147483647)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-2147483647-1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int32_t
safe_sub_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(2147483647))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int32_t
safe_mul_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((2147483647) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-2147483647-1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-2147483647-1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((2147483647) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int32_t
safe_mod_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int32_t
safe_div_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int32_t
safe_lshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((2147483647) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int32_t
safe_lshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((2147483647) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int32_t
safe_rshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int32_t
safe_rshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int64_t
safe_unary_minus_func_int64_t_s(int64_t si )
{
 
  return
    (si==(-9223372036854775807L -1)) ?
    ((si)) :
    -si;
}
static int64_t
safe_add_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((9223372036854775807L)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-9223372036854775807L -1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int64_t
safe_sub_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(9223372036854775807L))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int64_t
safe_mul_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((9223372036854775807L) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-9223372036854775807L -1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-9223372036854775807L -1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((9223372036854775807L) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int64_t
safe_mod_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int64_t
safe_div_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int64_t
safe_lshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((9223372036854775807L) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int64_t
safe_lshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((9223372036854775807L) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int64_t
safe_rshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int64_t
safe_rshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint8_t
safe_unary_minus_func_uint8_t_u(uint8_t ui )
{
 
  return -ui;
}
static uint8_t
safe_add_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 + ui2;
}
static uint8_t
safe_sub_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 - ui2;
}
static uint8_t
safe_mul_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint8_t
safe_mod_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint8_t
safe_div_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint8_t
safe_lshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((255) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint8_t
safe_lshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((255) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint16_t
safe_unary_minus_func_uint16_t_u(uint16_t ui )
{
 
  return -ui;
}
static uint16_t
safe_add_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 + ui2;
}
static uint16_t
safe_sub_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 - ui2;
}
static uint16_t
safe_mul_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint16_t
safe_mod_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint16_t
safe_div_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint16_t
safe_lshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((65535) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint16_t
safe_lshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((65535) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint32_t
safe_unary_minus_func_uint32_t_u(uint32_t ui )
{
 
  return -ui;
}
static uint32_t
safe_add_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 + ui2;
}
static uint32_t
safe_sub_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 - ui2;
}
static uint32_t
safe_mul_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint32_t
safe_mod_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint32_t
safe_div_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint32_t
safe_lshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((4294967295U) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint32_t
safe_lshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((4294967295U) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint64_t
safe_unary_minus_func_uint64_t_u(uint64_t ui )
{
 
  return -ui;
}
static uint64_t
safe_add_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 + ui2;
}
static uint64_t
safe_sub_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 - ui2;
}
static uint64_t
safe_mul_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ((unsigned long long)ui1) * ((unsigned long long)ui2);
}
static uint64_t
safe_mod_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint64_t
safe_div_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint64_t
safe_lshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((18446744073709551615UL) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint64_t
safe_lshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((18446744073709551615UL) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static float
safe_add_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) + (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static float
safe_sub_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) - (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static float
safe_mul_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0x1.0p-100f * sf1) * (0x1.0p-28f * sf2)) > (0x1.0p-100f * (0x1.0p-28f * FLT_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static float
safe_div_func_float_f_f(float sf1, float sf2 )
{
 
  return
    ((fabsf(sf2) < 1.0f) && (((sf2 == 0.0f) || (fabsf((0x1.0p-49f * sf1) / (0x1.0p100f * sf2))) > (0x1.0p-100f * (0x1.0p-49f * FLT_MAX))))) ?
    (sf1) :
    (sf1 / sf2);
}
static double
safe_add_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) + (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static double
safe_sub_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) - (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static double
safe_mul_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0x1.0p-100 * sf1) * (0x1.0p-924 * sf2)) > (0x1.0p-100 * (0x1.0p-924 * DBL_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static double
safe_div_func_double_f_f(double sf1, double sf2 )
{
 
  return
    ((fabs(sf2) < 1.0) && (((sf2 == 0.0) || (fabs((0x1.0p-974 * sf1) / (0x1.0p100 * sf2))) > (0x1.0p-100 * (0x1.0p-974 * DBL_MAX))))) ?
    (sf1) :
    (sf1 / sf2);
}
static int32_t
safe_convert_func_float_to_int32_t(float sf1 )
{
 
  return
    ((sf1 <= (-2147483647-1)) || (sf1 >= (2147483647))) ?
    ((2147483647)) :
    ((int32_t)(sf1));
}

// Options:   -s 3006410555 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 40 -o /tmp/csmith_gen_tzirwsmw/csmith.c

static long __undefined;



static volatile uint32_t g_6 = 0xB5A5EFA2L;
static uint8_t g_30[2] = {0xFEL,0xFEL};
static uint8_t g_44 = 255UL;
static int32_t g_46 = 0L;
static uint32_t g_54 = 7UL;
static uint32_t g_58 = 1UL;
static int64_t g_92 = 1L;
static int16_t g_125 = 0xE022L;
static uint64_t g_173 = 0xB7CC63A23B042495LL;
static int16_t g_230 = 0x276FL;
static int32_t g_272 = 0x51E4EA56L;
static int8_t g_278 = 0x7AL;
static int8_t g_281 = 0L;
static int32_t g_283[2][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L}};
static int32_t g_286 = (-6L);
static uint32_t g_287 = 0xFD06734FL;
static uint16_t g_291[2] = {0xB0D2L,0xB0D2L};
static int32_t g_292 = 1L;
static int8_t g_298 = 1L;
static uint8_t g_309 = 1UL;
static uint16_t g_341 = 0x7623L;
static volatile uint8_t g_356 = 1UL;
static volatile int16_t g_369[2] = {(-1L),(-1L)};
static int16_t g_371 = (-7L);
static volatile uint32_t g_373 = 0x1D7207EEL;
static int64_t g_382 = 0xAD5BA1F70C103876LL;
static volatile int64_t g_515[1] = {(-7L)};
static volatile int32_t g_518 = 0L;
static volatile uint32_t g_520 = 0xC47DA34EL;
static int32_t g_534 = 0x36693AA2L;
static volatile int64_t g_536[5] = {(-9L),(-9L),(-9L),(-9L),(-9L)};
static int8_t g_537 = 0xDCL;
static uint16_t g_539 = 65530UL;
static volatile int8_t g_567 = 0x27L;
static uint16_t g_643 = 0xA672L;
static int32_t g_712 = 0xE42FF0E4L;
static volatile uint16_t g_763 = 0xB0A3L;
static int32_t g_769 = (-10L);
static uint32_t g_772 = 18446744073709551615UL;
static int32_t g_895 = 0xC34C966BL;
static volatile uint32_t g_896[5] = {6UL,6UL,6UL,6UL,6UL};
static uint16_t g_1039[1][4][3] = {{{65534UL,65534UL,65534UL},{65534UL,65534UL,65534UL},{65534UL,65534UL,65534UL},{65534UL,65534UL,65534UL}}};
static int32_t g_1055 = 0x179EA99BL;
static int32_t g_1097[3][4] = {{0x22AC7F24L,0x22AC7F24L,0x22AC7F24L,0x22AC7F24L},{0x22AC7F24L,0x22AC7F24L,0x22AC7F24L,0x22AC7F24L},{0x22AC7F24L,0x22AC7F24L,0x22AC7F24L,0x22AC7F24L}};
static uint32_t g_1158 = 18446744073709551615UL;
static uint32_t g_1173 = 4294967295UL;
static int64_t g_1193 = 0x6F80F5A13E4A5121LL;
static int64_t g_1213 = 0x1513D5EC66550969LL;
static int32_t g_1230 = 0x7A6718E0L;
static int32_t g_1253[4] = {0xA99BFEF4L,0xA99BFEF4L,0xA99BFEF4L,0xA99BFEF4L};
static int16_t g_1279 = 8L;
static volatile int32_t g_1413 = 0x8CD2358BL;
static volatile int32_t g_1559 = (-6L);
static uint64_t g_1640 = 0xEAEEE86B5ED01C4ALL;
static const uint32_t g_1669 = 0xE1A72982L;
static int8_t g_1698 = 0xE9L;
static volatile int64_t g_1795 = (-2L);
static int32_t g_1862[3] = {0x2056E803L,0x2056E803L,0x2056E803L};
static int32_t g_1878 = 0L;
static volatile int64_t g_1886 = 1L;
static volatile uint8_t g_1961 = 0UL;



static const uint64_t  func_1(void);
static uint16_t  func_15(uint32_t  p_16, uint32_t  p_17, int32_t  p_18, uint8_t  p_19);
static uint32_t  func_20(int32_t  p_21, int32_t  p_22, int32_t  p_23, int32_t  p_24, uint32_t  p_25);
static uint64_t  func_60(uint64_t  p_61, uint16_t  p_62, int32_t  p_63, uint32_t  p_64);
static int32_t  func_65(uint8_t  p_66);
static uint16_t  func_69(int32_t  p_70, uint64_t  p_71);
static int8_t  func_74(int32_t  p_75);
static const int8_t  func_94(const uint32_t  p_95);
static int32_t  func_101(uint32_t  p_102, int64_t  p_103, int32_t  p_104, int64_t  p_105);
static uint8_t  func_140(uint32_t  p_141, uint8_t  p_142, int64_t  p_143, int32_t  p_144, const int64_t  p_145);
static int32_t  func_149(uint64_t  p_150, int32_t  p_151, uint16_t  p_152);
static const uint16_t  func_174(int8_t  p_175, int8_t  p_176, uint32_t  p_177);
static uint32_t  func_179(int32_t  p_180, uint64_t  p_181);
static uint8_t  func_182(int32_t  p_183, uint32_t  p_184, uint16_t  p_185, uint64_t  p_186, uint16_t  p_187);
static int64_t  func_190(uint64_t  p_191, uint32_t  p_192);
static uint8_t  func_213(int64_t  p_214, uint64_t  p_215);
static const int8_t  func_220(uint8_t  p_221);
static int8_t  func_237(int16_t  p_238, uint64_t  p_239);
static int64_t  func_242(int32_t  p_243, const int8_t  p_244, uint16_t  p_245);
static int32_t  func_246(int64_t  p_247);
static const int32_t  func_391(uint32_t  p_392);
static int32_t  func_393(uint8_t  p_394, const int32_t  p_395);
static int32_t  func_397(uint8_t  p_398, uint32_t  p_399, uint64_t  p_400, uint32_t  p_401);
static uint32_t  func_409(uint8_t  p_410, uint8_t  p_411, uint32_t  p_412);
static int64_t  func_413(uint32_t  p_414, uint8_t  p_415, uint16_t  p_416, const uint16_t  p_417, uint16_t  p_418);
static int32_t  func_430(uint16_t  p_431, int16_t  p_432, const int32_t  p_433, uint64_t  p_434);
static int32_t  func_439(int16_t  p_440, int16_t  p_441, uint8_t  p_442);
static uint32_t  func_452(uint64_t  p_453, uint8_t  p_454, int8_t  p_455);
static uint64_t  func_456(uint32_t  p_457, int32_t  p_458, int64_t  p_459, uint16_t  p_460, int32_t  p_461);
static uint32_t  func_472(uint32_t  p_473, int8_t  p_474, uint32_t  p_475);
static int32_t  func_568(const int32_t  p_569, uint32_t  p_570);
static int64_t  func_576(int32_t  p_577, uint32_t  p_578, uint8_t  p_579, int16_t  p_580);
static int32_t  func_587(int32_t  p_588, int32_t  p_589, int64_t  p_590, uint32_t  p_591);
static const uint8_t  func_594(int8_t  p_595, int32_t  p_596, int32_t  p_597, const uint8_t  p_598);
static int8_t  func_599(uint32_t  p_600, int16_t  p_601, int32_t  p_602, uint32_t  p_603, uint32_t  p_604);
static int64_t  func_621(const uint8_t  p_622, uint32_t  p_623, int32_t  p_624, int16_t  p_625);
static const int8_t  func_639(uint8_t  p_640);
static int32_t  func_644(int8_t  p_645, uint8_t  p_646, const int8_t  p_647, uint8_t  p_648, int16_t  p_649);
static int32_t  func_661(uint64_t  p_662);
static int32_t  func_679(uint8_t  p_680, uint32_t  p_681, uint16_t  p_682);




static const uint64_t  func_1(void)
{ 
    uint64_t l_2 = 18446744073709551613UL;
    uint16_t l_1902 = 0x2BB5L;
    uint64_t l_1918 = 18446744073709551615UL;
    int32_t l_1924 = 1L;
    uint32_t l_2013[4] = {5UL,5UL,5UL,5UL};
    int32_t l_2015 = (-5L);
    int i;
    if (l_2)
    { 
        int32_t l_3 = 0xE01BD97AL;
        l_3 |= 0xDBA76AABL;
        for (l_3 = 7; (l_3 > (-28)); l_3 = safe_sub_func_uint64_t_u_u(l_3, 1))
        { 
            int64_t l_1876 = 2L;
            int32_t l_1877 = (-3L);
            ++g_6;
            g_1878 ^= ((l_1877 = (0xABL < (safe_mul_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(((func_15(l_2, func_20((safe_rshift_func_uint8_t_u_s((g_6 || (safe_sub_func_uint64_t_u_u(((((g_6 , l_2) <= l_3) , (-5L)) >= 0L), g_30[1]))), g_30[0])), g_30[1], l_2, l_3, l_3), g_30[1], g_1669) || l_2) && l_1876), l_3)), 4294967286UL)) >= 0x04L), g_1669)))) > l_2);
        }
    }
    else
    { 
        uint64_t l_1879 = 0x57D6F69174E77CBBLL;
        uint16_t l_1889[1][5][1] = {{{0xAD67L},{0xFEE7L},{0xAD67L},{0xFEE7L},{0xAD67L}}};
        int i, j, k;
        --l_1879;
        for (g_309 = 0; (g_309 <= 1); g_309 += 1)
        { 
            int32_t l_1890 = 0x93578BC4L;
            int64_t l_1903[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1903[i] = 0x2A21BD8DAD9ECD40LL;
            if ((l_1890 ^= (safe_div_func_uint64_t_u_u(((((--g_30[1]) || ((0x86L <= g_369[g_309]) || (g_1886 , ((safe_sub_func_uint64_t_u_u(0x0A68380FC2B72853LL, l_2)) && l_1889[0][4][0])))) < g_537) || 0xE9L), g_1158))))
            { 
                int32_t l_1906 = 0x8148D193L;
                g_895 = (g_643 <= ((safe_add_func_uint8_t_u_u((((g_369[g_309] != ((safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u((g_44 ^= ((safe_unary_minus_func_int16_t_s(((((safe_mod_func_int64_t_s_s((g_1640 != (((((((safe_sub_func_int16_t_s_s((((g_1193 ^= 0L) || 0x7615A9D4205694E7LL) , l_1879), 1L)) ^ 1UL) && l_1879) ^ 0UL) && l_1902) < 0xD63E241C5FD85050LL) , g_309)), l_1902)) ^ g_298) | g_291[0]) == l_1889[0][4][0]))) && g_283[0][1])), g_58)), 0xA3L)) || g_1193)) , 0xD58F5BC5L) < l_1889[0][4][0]), 0x33L)) ^ 0L));
                g_769 = (l_1903[1] , (safe_div_func_int8_t_s_s(((l_1906 < ((safe_sub_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s((((safe_mod_func_int64_t_s_s((safe_add_func_uint8_t_u_u(g_1230, (safe_mod_func_int16_t_s_s(g_536[3], g_643)))), 0x73BA78AF5837371BLL)) || 0x8760DA79L) | g_1097[2][2]), 1)) ^ g_1698), l_2)) || l_1903[2])) || g_369[0]), g_230)));
            }
            else
            { 
                int16_t l_1917 = 0x625FL;
                if (l_1889[0][4][0])
                    break;
                if (l_1917)
                    break;
            }
            return l_2;
        }
    }
    if ((g_1230 = ((l_1918 == 0x95L) ^ ((safe_div_func_int32_t_s_s((((safe_lshift_func_int16_t_s_u((((g_1097[2][1] = (!(l_1924 |= 1UL))) , ((safe_lshift_func_int8_t_s_s(l_2, 2)) , g_1173)) && g_278), 1)) & l_1918) != g_356), g_769)) < 1UL))))
    { 
        uint8_t l_1927 = 0xD3L;
        int16_t l_1940[4];
        int i;
        for (i = 0; i < 4; i++)
            l_1940[i] = (-7L);
        l_1927++;
        l_1940[2] = ((safe_sub_func_int32_t_s_s(((((safe_rshift_func_int16_t_s_u(((((safe_mod_func_uint8_t_u_u(0x59L, (safe_rshift_func_int8_t_s_u(1L, (safe_lshift_func_uint8_t_u_s((((l_1927 < g_373) || l_1918) , g_896[3]), g_537)))))) == 4294967291UL) && 0x05L) >= 0L), g_769)) | l_1918) == l_1924) < l_1902), l_1927)) , 1L);
        for (g_382 = 0; (g_382 <= (-24)); g_382 = safe_sub_func_uint64_t_u_u(g_382, 2))
        { 
            uint16_t l_1956 = 0x0792L;
            g_1230 = (safe_mod_func_int32_t_s_s((safe_div_func_int8_t_s_s((+l_1924), ((g_772--) , (safe_lshift_func_int8_t_s_s(2L, (safe_mul_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u(0x6DL, (g_30[1] = ((g_369[0] == 0xD8E9L) == g_272)))) ^ 0UL) != g_1862[2]), l_1956))))))), g_539));
        }
    }
    else
    { 
        int32_t l_1959 = 1L;
        int32_t l_1960 = 0xF3781A8AL;
        uint64_t l_1993[4] = {1UL,1UL,1UL,1UL};
        int i;
        for (g_292 = 0; (g_292 > 4); g_292++)
        { 
            --g_1961;
            l_1924 = (-1L);
            g_46 = (g_769 = g_369[1]);
        }
        if (g_369[0])
        { 
            return l_1959;
        }
        else
        { 
            int32_t l_1966 = 0x5850A295L;
            int32_t l_1991 = 0L;
            int32_t l_2014 = 0x284CE4FAL;
            for (g_173 = 0; (g_173 > 32); g_173++)
            { 
                g_895 = l_1966;
            }
            if (((safe_sub_func_int32_t_s_s(((g_537 | (((safe_sub_func_int16_t_s_s((!((g_54++) , (((safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(((~((safe_add_func_int64_t_s_s((safe_sub_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_int8_t_s(((g_373 != (l_1924 = (safe_unary_minus_func_int8_t_s((safe_mod_func_int16_t_s_s((g_1279 &= (safe_mod_func_uint8_t_u_u(g_1097[2][0], g_298))), 65527UL)))))) && g_291[1]))), 7)), l_2)), g_1213)) > l_1959)) <= 0x887EAFCEL), l_1966)), 0x60L)) | l_1966) != l_1959))), 0x7513L)) && l_1959) < l_1918)) || l_1991), 6UL)) != l_1918))
            { 
                int32_t l_1992 = 0x87035A3DL;
                int32_t l_2016 = 0xA571EAE4L;
                l_1993[1]++;
                l_2016 = ((g_309 > ((safe_lshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u(((l_1959 = (l_1992 = (safe_mul_func_int16_t_s_s(((((safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_s((~g_1862[0]), (l_2013[1] = (g_298 &= (g_283[0][1] == g_520))))) , g_1413), l_1992)), (-1L))) != g_92), 7)), l_2)) < l_2014) <= l_1992) < g_1878), g_1097[2][0])))) | l_2015), 0xE3EBL)), 1)) && 0x5A5A79A62AA53AE1LL)) && l_1918);
                g_1862[2] = (((safe_unary_minus_func_uint64_t_u(g_6)) || (((g_1230 | ((l_1924 = l_1993[1]) , (+(++g_1640)))) || (safe_mul_func_uint16_t_u_u(g_291[1], g_287))) || g_173)) < l_2);
            }
            else
            { 
                uint32_t l_2029[4][5] = {{0x7EFD82DAL,0x7EFD82DAL,4294967287UL,4UL,4294967287UL},{4294967287UL,4294967287UL,8UL,0xF93EBDCBL,8UL},{0x7EFD82DAL,0x7EFD82DAL,4294967287UL,4UL,4294967287UL},{4294967287UL,4294967287UL,8UL,0xF93EBDCBL,8UL}};
                uint8_t l_2030 = 1UL;
                int i, j;
                l_1959 = ((safe_mul_func_int8_t_s_s((l_1991 | l_1959), 0L)) | (safe_rshift_func_int16_t_s_u(((g_92 = (((safe_mul_func_int8_t_s_s(((l_2029[3][1] != l_1960) & 0xFC9D59049B7E43EFLL), 251UL)) , l_2030) < g_1230)) <= l_2014), l_1960)));
            }
        }
    }
    g_46 |= 1L;
    return g_1253[0];
}



static uint16_t  func_15(uint32_t  p_16, uint32_t  p_17, int32_t  p_18, uint8_t  p_19)
{ 
    uint16_t l_1872[4];
    uint64_t l_1873 = 18446744073709551606UL;
    int32_t l_1874 = (-1L);
    int32_t l_1875 = (-8L);
    int i;
    for (i = 0; i < 4; i++)
        l_1872[i] = 0x40F6L;
    l_1873 = (l_1872[0] <= (p_16 == 1L));
    g_46 = (l_1875 &= (l_1874 &= g_341));
    return g_1173;
}



static uint32_t  func_20(int32_t  p_21, int32_t  p_22, int32_t  p_23, int32_t  p_24, uint32_t  p_25)
{ 
    const uint16_t l_39[2] = {0xDA73L,0xDA73L};
    int32_t l_53 = 0L;
    int32_t l_1865 = 0x6C36BD52L;
    int32_t l_1866 = 1L;
    int32_t l_1867 = 8L;
    int32_t l_1868 = (-9L);
    uint16_t l_1869 = 0x1A2CL;
    int i;
    if ((safe_mul_func_int8_t_s_s((((safe_add_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((0x28F0BD907C4E7CCCLL < (g_30[1] , l_39[1])), ((safe_lshift_func_int16_t_s_s(((+((g_44 = (!7L)) && (-9L))) , p_24), 8)) >= g_30[1]))), l_39[0])), g_30[1])) , g_6) <= p_21), p_23)))
    { 
        uint64_t l_45[2][5] = {{18446744073709551612UL,0xCEFCE06DFE53505CLL,0x6F9132F4BB0F55F5LL,0xCEFCE06DFE53505CLL,18446744073709551612UL},{18446744073709551612UL,0xCEFCE06DFE53505CLL,0x6F9132F4BB0F55F5LL,0xCEFCE06DFE53505CLL,18446744073709551612UL}};
        int i, j;
        return l_45[1][2];
    }
    else
    { 
        uint8_t l_59 = 0xB4L;
        g_46 = p_21;
        if (p_24)
            goto lbl_55;
lbl_55:
        g_54 |= (g_46 |= (safe_sub_func_int32_t_s_s((safe_sub_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s((g_30[1] , l_39[1]), (l_53 = g_30[1]))) > ((2UL < 8L) , p_23)), 0x4F952012L)), 0x0BBE90AEL)));
        l_1865 = (safe_sub_func_int64_t_s_s((l_59 = (g_58 = g_30[1])), (l_53 ^= func_60(p_24, p_24, func_65((g_44--)), p_21))));
    }
    --l_1869;
    return g_272;
}



static uint64_t  func_60(uint64_t  p_61, uint16_t  p_62, int32_t  p_63, uint32_t  p_64)
{ 
    for (g_537 = 0; (g_537 > 15); g_537++)
    { 
        return g_896[3];
    }
    return g_763;
}



static int32_t  func_65(uint8_t  p_66)
{ 
    int32_t l_82 = (-9L);
    const uint16_t l_83 = 1UL;
    g_1862[2] ^= (func_69(((safe_mod_func_int8_t_s_s(g_30[0], p_66)) && func_74((safe_lshift_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(l_82, p_66)), p_66)) ^ l_82), l_83)))), g_54) < p_66);
    return p_66;
}



static uint16_t  func_69(int32_t  p_70, uint64_t  p_71)
{ 
    int8_t l_93 = 0xC4L;
    int32_t l_96 = 1L;
    int32_t l_97[3];
    uint32_t l_1754 = 0UL;
    uint32_t l_1796 = 0xEA8C6E6FL;
    int i;
    for (i = 0; i < 3; i++)
        l_97[i] = 0L;
    g_46 = (p_70 = (safe_mod_func_int64_t_s_s((func_74((0x8EL & ((safe_add_func_uint16_t_u_u((g_92 = (safe_div_func_uint64_t_u_u(6UL, p_71))), ((p_71 || g_54) & p_70))) , g_30[1]))) , l_93), (-8L))));
    if ((func_94((--g_54)) ^ (((func_74(((func_101((0xDA3982AEL == (safe_div_func_int64_t_s_s((l_96 &= (func_74(g_30[1]) | 0xACL)), g_46))), l_97[1], p_70, g_6) < l_97[2]) != 0xC4A45BEF72180A8CLL)) ^ g_125) < l_97[0]) , l_96)))
    { 
        int32_t l_1681 = 0L;
        int32_t l_1682 = 0xE1669408L;
        uint8_t l_1706 = 0UL;
        int64_t l_1718 = (-3L);
        g_1097[2][0] = func_74((g_283[0][1] = (((safe_div_func_uint32_t_u_u(2UL, 1L)) <= (func_101((safe_lshift_func_uint16_t_u_s(65529UL, 12)), (g_1193 = (safe_add_func_int64_t_s_s(((safe_add_func_uint64_t_u_u((((l_1682 = (l_96 = ((safe_sub_func_uint8_t_u_u((l_1681 = func_140(p_71, g_46, l_96, g_125, l_93)), l_1682)) <= p_70))) | p_70) && l_97[1]), 0x4AA7D59C7C569608LL)) > g_1193), 18446744073709551615UL))), l_97[1], p_70) , p_70)) != g_30[1])));
        l_1681 = (safe_mod_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((g_44 = (++g_309)), ((((l_1681 == (safe_div_func_uint8_t_u_u(((!g_515[0]) && ((((g_534 <= ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(l_1681, 0)), 0x1137L)) != g_1213)) <= g_1193) ^ g_356) , g_341)), g_1698))) != l_1682) && p_71) != 4L))) == g_46), (-4L)));
        if ((safe_div_func_uint32_t_u_u((~(safe_lshift_func_int16_t_s_s((g_125 |= ((safe_sub_func_int8_t_s_s((1L < l_1706), (safe_mod_func_uint8_t_u_u(((l_93 != g_763) <= l_97[0]), l_1706)))) >= 0x6843C0DD6BC4B228LL)), 0))), 0x4F983308L)))
        { 
            uint8_t l_1716 = 0UL;
            int32_t l_1739[2];
            int i;
            for (i = 0; i < 2; i++)
                l_1739[i] = (-1L);
            if ((0xEA8BL || ((safe_mod_func_int16_t_s_s((~(((g_283[0][1] >= 0xF7L) && (safe_div_func_uint8_t_u_u((((((safe_mul_func_int16_t_s_s(0L, l_1716)) > 0x11F0L) | l_1681) , g_356) < 0xD4BDL), p_71))) > 0x69L)), (-7L))) == 0UL)))
            { 
                int64_t l_1717 = 0x0E3765B5B649236FLL;
                return l_1717;
            }
            else
            { 
                l_1718 |= l_1706;
            }
            if (p_70)
            { 
                uint8_t l_1735 = 0x41L;
                l_96 = (safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(p_70, 6)), (safe_div_func_int8_t_s_s(g_643, (safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((g_44 ^= ((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(l_1735, 7L)), g_896[3])) != l_97[1])), p_71)), g_1055)), 3))))));
            }
            else
            { 
                int64_t l_1738 = 0L;
                g_534 ^= (p_70 && ((g_539 != (0xEEE0L >= (safe_add_func_uint32_t_u_u(l_1681, p_70)))) >= l_1682));
                l_1738 = g_1097[2][0];
                g_1559 ^= ((l_1739[1] = g_283[0][1]) , (p_71 , (safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s((-1L), ((safe_sub_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s((7L <= p_70), 9)), 18446744073709551615UL)) >= g_309))), 9))));
            }
            for (g_1173 = 0; (g_1173 >= 29); g_1173++)
            { 
                return p_70;
            }
        }
        else
        { 
            int32_t l_1750 = 0x9F58EED6L;
            int32_t l_1751 = (-7L);
            int32_t l_1752 = 0x896EF22DL;
            int32_t l_1753 = 0L;
            l_1754++;
            g_769 ^= p_71;
        }
    }
    else
    { 
        int32_t l_1762 = 1L;
        int64_t l_1768 = 6L;
        uint16_t l_1780 = 0UL;
        int32_t l_1786 = 0x0A000D71L;
        int32_t l_1787 = 0x9D9B6581L;
        int32_t l_1790[1];
        int i;
        for (i = 0; i < 1; i++)
            l_1790[i] = 1L;
        for (g_712 = (-19); (g_712 == 17); ++g_712)
        { 
            uint64_t l_1767[5] = {0UL,0UL,0UL,0UL,0UL};
            int32_t l_1781 = 0x3C3BE9C8L;
            int32_t l_1785 = 1L;
            int32_t l_1788 = (-1L);
            int32_t l_1789 = 0xAC50CFB6L;
            int32_t l_1791 = 0x264429B5L;
            int32_t l_1793[3][4][3] = {{{0x60A13241L,0x47DC9005L,4L},{0x60A13241L,0x60A13241L,(-1L)},{3L,0x47DC9005L,(-1L)},{0x47DC9005L,1L,4L}},{{3L,1L,0L},{0x60A13241L,0x47DC9005L,4L},{0x60A13241L,0x60A13241L,(-1L)},{3L,0x47DC9005L,(-1L)}},{{0x47DC9005L,1L,4L},{3L,1L,0L},{0x60A13241L,0x47DC9005L,4L},{0x60A13241L,0x60A13241L,(-1L)}}};
            int i, j, k;
            if (((g_278 || ((!(0x88C7077078AFA585LL && (safe_add_func_uint16_t_u_u((l_1762 , (safe_rshift_func_uint8_t_u_s(((l_1767[4] = (g_1279 |= (safe_sub_func_int8_t_s_s(g_283[1][1], p_71)))) , l_1767[4]), 3))), (-3L))))) || l_1768)) , 2L))
            { 
                uint64_t l_1779 = 1UL;
                l_97[1] ^= (g_1097[2][0] |= (p_70 ^ (((p_70 < g_92) <= ((safe_lshift_func_int16_t_s_u(((((safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((l_1762 != l_1779), 0x24L)), 0xEA5EBE18L)), 3UL)), l_1779)) , 0L) , 0L) != g_272), 12)) < p_71)) , p_71)));
                return l_1780;
            }
            else
            { 
                int32_t l_1782 = (-2L);
                int32_t l_1783 = 0L;
                int32_t l_1784[3][3][2] = {{{0x2E81C74DL,0x2E81C74DL},{0x2E81C74DL,0x2E81C74DL},{0x2E81C74DL,0x2E81C74DL}},{{0x2E81C74DL,0x2E81C74DL},{0x2E81C74DL,0x2E81C74DL},{0x2E81C74DL,0x2E81C74DL}},{{0x2E81C74DL,0x2E81C74DL},{0x2E81C74DL,0x2E81C74DL},{0x2E81C74DL,0x2E81C74DL}}};
                int32_t l_1792 = 0x63F657CAL;
                int64_t l_1794 = 0x78CA07F3392FA640LL;
                int i, j, k;
                l_1781 = (l_1762 |= 0L);
                ++l_1796;
            }
        }
        if ((g_46 = ((safe_add_func_uint64_t_u_u((l_1787 < (safe_sub_func_int64_t_s_s((((((g_1279 = ((safe_lshift_func_uint16_t_u_u((l_1790[0] & (safe_mod_func_uint8_t_u_u((--g_44), ((safe_sub_func_uint32_t_u_u(l_1796, (safe_lshift_func_uint16_t_u_s(0UL, 0)))) ^ g_520)))), 5)) , p_71)) > (-10L)) , l_1786) & p_70) && l_97[2]), l_1786))), l_1780)) != g_278)))
        { 
            uint16_t l_1820 = 65531UL;
            int32_t l_1821 = 0x39A7634DL;
            uint32_t l_1822 = 0xBC4727C2L;
            g_46 ^= ((g_1097[2][3] = (((g_1039[0][3][2] ^ (safe_div_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(((g_534 > ((g_291[1] &= (safe_rshift_func_int16_t_s_u((+(l_1821 ^= l_1820)), (0x8891D9C7L < p_70)))) || 65529UL)) <= (-1L)), g_1559)), g_283[0][1]))) == l_1768) , l_1780)) != p_70);
            g_895 = (p_71 , ((l_1754 > (g_371 != l_1762)) != l_1822));
            return p_71;
        }
        else
        { 
            uint16_t l_1841 = 6UL;
            int32_t l_1842[1][1][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_1842[i][j][k] = 0x4697866DL;
                }
            }
            g_1055 = (safe_add_func_int32_t_s_s((((p_70 = (((((-1L) && (safe_sub_func_uint16_t_u_u((l_1842[0][0][0] = ((((((safe_sub_func_int64_t_s_s((safe_div_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s((((((((safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((((p_71 &= (g_373 != ((0L <= ((safe_mod_func_int32_t_s_s(((g_291[0] ^ g_291[0]) | 1UL), p_70)) | l_1787)) != g_1173))) & 18446744073709551615UL) ^ l_1786), 7)), l_1841)) ^ p_70) , g_539) >= 0xACL) != 1UL) && l_1796) > 0x14F80359L), 4)) , p_71), p_70)), 8UL)) & l_93) , l_1768) , l_97[1]) ^ 0L) , l_97[0])), g_173))) ^ p_70) || g_309) >= 0xE92D6FCCL)) & 0xB574FFEFL) || g_291[1]), g_1193));
        }
        for (l_1796 = 27; (l_1796 > 23); l_1796 = safe_sub_func_uint16_t_u_u(l_1796, 9))
        { 
            uint32_t l_1851 = 18446744073709551606UL;
            l_1851 |= (((g_1640 = p_71) , (safe_mod_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u(g_54, 1L)) && (safe_add_func_int32_t_s_s(l_96, g_283[0][2]))) , l_1754), 0x9D58L))) , g_287);
            g_534 ^= (l_1754 != (l_1851 , ((safe_div_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(((safe_div_func_int8_t_s_s(l_1851, (l_1851 | 0xBDL))) < g_515[0]), g_772)), 1UL)), g_712)), p_70)) >= l_96)));
        }
    }
    return l_93;
}



static int8_t  func_74(int32_t  p_75)
{ 
    for (g_44 = 0; (g_44 > 3); g_44++)
    { 
        return p_75;
    }
    return g_44;
}



static const int8_t  func_94(const uint32_t  p_95)
{ 
    int8_t l_100 = 0xADL;
    l_100 = p_95;
    return l_100;
}



static int32_t  func_101(uint32_t  p_102, int64_t  p_103, int32_t  p_104, int64_t  p_105)
{ 
    int8_t l_108[1];
    int32_t l_116[3][3] = {{0x86DF8401L,0x86DF8401L,0x5F5551AFL},{0x86DF8401L,0x86DF8401L,0x5F5551AFL},{0x86DF8401L,0x86DF8401L,0x5F5551AFL}};
    int32_t l_128 = 9L;
    int32_t l_129 = 1L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_108[i] = 0xFDL;
    for (p_105 = 0; (p_105 >= 0); p_105 -= 1)
    { 
        int32_t l_111 = 0xC7944C95L;
        int32_t l_114[3][3][5] = {{{0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL},{0x5621ADDAL,0x5621ADDAL,0x5621ADDAL,0x5621ADDAL,0x5621ADDAL},{0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL}},{{0x5621ADDAL,0x5621ADDAL,0x5621ADDAL,0x5621ADDAL,0x5621ADDAL},{0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL},{0x5621ADDAL,0x5621ADDAL,0x5621ADDAL,0x5621ADDAL,0x5621ADDAL}},{{0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL},{0x5621ADDAL,0x5621ADDAL,0x5621ADDAL,0x5621ADDAL,0x5621ADDAL},{0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL,0x11A0996AL}}};
        int32_t l_115[4][3][4] = {{{0x8448041AL,0x8448041AL,0x5864DC94L,(-1L)},{(-9L),0x11E04183L,(-7L),0x77F61DB4L},{0x290CEACAL,(-7L),(-1L),(-7L)}},{{(-1L),(-7L),0x290CEACAL,0x77F61DB4L},{(-7L),0x11E04183L,(-9L),(-1L)},{0x5864DC94L,0x8448041AL,0x8448041AL,0x8448041AL}},{{0x8448041AL,0x5864DC94L,(-1L),0x11E04183L},{0x6FBE56F4L,0x8448041AL,(-9L),(-7L)},{0x77F61DB4L,0xBFDB46CEL,0x77F61DB4L,(-7L)}},{{(-9L),0x8448041AL,0x6FBE56F4L,0x11E04183L},{(-1L),0x5864DC94L,0x8448041AL,0x8448041AL},{2L,2L,0x8448041AL,0x77F61DB4L}}};
        int i, j, k;
        p_104 |= (safe_rshift_func_uint8_t_u_s(func_94((l_116[0][2] &= ((l_111 = 1UL) != ((safe_lshift_func_int16_t_s_s((l_115[1][2][3] |= (l_114[2][2][1] ^= 0x854BL)), l_108[p_105])) | func_94(((-2L) & 0x9DA6L)))))), 2));
    }
    l_129 |= ((((safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_add_func_uint64_t_u_u(g_125, (safe_sub_func_uint16_t_u_u((l_116[0][2] = 0UL), func_94((65535UL > 1L)))))) && g_6), 7)), p_105)), l_128)) == 0x1F982FD6L) != 0x48L) , l_116[0][2]);
    return g_44;
}



static uint8_t  func_140(uint32_t  p_141, uint8_t  p_142, int64_t  p_143, int32_t  p_144, const int64_t  p_145)
{ 
    uint64_t l_146[1];
    int32_t l_1667 = 1L;
    int i;
    for (i = 0; i < 1; i++)
        l_146[i] = 7UL;
    l_146[0] = 0x2BAAC5CAL;
    for (g_125 = (-24); (g_125 <= (-18)); ++g_125)
    { 
        int64_t l_153 = 5L;
        uint32_t l_1678 = 0x41C4847FL;
        int32_t l_1679 = 0xF202A50BL;
        uint32_t l_1680 = 0xAB4E2676L;
        for (g_54 = 0; (g_54 <= 0); g_54 += 1)
        { 
            const uint32_t l_1668 = 1UL;
            p_144 = func_149(g_46, l_146[0], l_153);
            l_1667 = p_144;
            for (g_539 = 0; (g_539 <= 0); g_539 += 1)
            { 
                int i, j;
                g_1230 = ((g_283[g_539][(g_539 + 1)] & (g_515[g_539] , g_515[g_539])) & ((l_1668 , (-2L)) , g_1669));
            }
        }
        g_769 = (safe_sub_func_int16_t_s_s(p_145, ((l_1680 = ((safe_div_func_int8_t_s_s(g_712, (safe_div_func_uint32_t_u_u((l_1679 = (p_144 < ((((((((safe_rshift_func_uint16_t_u_s(g_520, 4)) , 0xD330L) < p_145) , 0x87F6962A8649D8ACLL) | p_142) ^ l_1678) == p_144) >= l_1667))), g_1640)))) , l_1667)) < l_1667)));
    }
    return g_373;
}



static int32_t  func_149(uint64_t  p_150, int32_t  p_151, uint16_t  p_152)
{ 
    uint32_t l_156 = 1UL;
    int32_t l_172 = (-8L);
    int32_t l_199 = 0x8ABA7F53L;
    int32_t l_300[1];
    int32_t l_303 = 0L;
    int32_t l_1548[4];
    uint8_t l_1637 = 250UL;
    uint8_t l_1656 = 0xD8L;
    int i;
    for (i = 0; i < 1; i++)
        l_300[i] = 0xB8F50E11L;
    for (i = 0; i < 4; i++)
        l_1548[i] = 6L;
    g_46 = (safe_div_func_uint32_t_u_u(l_156, (safe_sub_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((g_173 ^= (safe_lshift_func_uint16_t_u_u(g_54, (((safe_add_func_uint16_t_u_u(p_151, (safe_sub_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u((func_74((l_172 = g_92)) , g_54))), p_150)))) ^ g_54) <= g_46)))), g_6)), g_125)) || (-9L)) >= p_151) == g_92), p_150)) & 0x6424E3CA85F2F1DALL), 0UL))));
    g_46 |= l_156;
    if ((func_174(g_92, (((!func_94(func_179((func_74(((l_303 &= func_182((safe_lshift_func_uint8_t_u_s((((l_300[0] |= func_190((g_46 , g_46), ((safe_div_func_int16_t_s_s(((l_199 = func_74(((func_101((safe_mul_func_int16_t_s_s((((safe_mod_func_int16_t_s_s(0x864AL, p_150)) >= p_152) , p_151), l_199)), l_156, l_172, g_173) < 0xFDL) > p_152))) < l_156), 65530UL)) | g_30[0]))) || l_300[0]) | 4294967288UL), 7)), g_54, p_152, g_286, p_150)) >= p_152)) , l_172), g_92))) , l_300[0]) | 0x8FA3L), g_281) <= p_152))
    { 
        int8_t l_389 = 0x5CL;
        int8_t l_1531 = 0x36L;
        int32_t l_1532 = 0x188460DDL;
        int32_t l_1577 = (-6L);
        int8_t l_1636 = 0xE0L;
        if ((0xF1L ^ (g_44 = (((g_281 = (p_151 <= 0x4EC86742L)) == (safe_unary_minus_func_int16_t_s(0x766CL))) || l_300[0]))))
        { 
            int16_t l_388 = 0x1C99L;
            g_46 &= l_388;
        }
        else
        { 
            uint16_t l_1517 = 65530UL;
            p_151 = l_389;
            g_46 = ((safe_unary_minus_func_int8_t_s(0x46L)) , l_389);
            l_1517 = func_391(g_369[0]);
        }
        if (((((((safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((p_150 = (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s(((~((safe_div_func_uint32_t_u_u(((l_389 >= (g_44 = 8UL)) & (safe_sub_func_int8_t_s_s(l_300[0], (l_156 ^ l_156)))), p_151)) < 0x3F56L)) , 0xD793L), l_1531)) & 0L), 0x0CL))) , l_300[0]), g_1213)), p_152)) | l_1532) || l_300[0]) <= p_152) <= p_151) & l_156))
        { 
            int32_t l_1540 = 0xBF2AE9E1L;
            int32_t l_1545 = 0xC51BBD5DL;
            g_1097[0][0] |= g_369[0];
            for (g_272 = 0; (g_272 >= (-5)); g_272--)
            { 
                int32_t l_1539 = 0xBCB821DBL;
                int32_t l_1560 = 0x35EE586EL;
                p_151 = (safe_rshift_func_uint16_t_u_u((((safe_add_func_uint16_t_u_u(l_1539, ((g_230 = ((l_1540 && (1UL < (safe_lshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s(((l_1545 |= (-7L)) , l_389), 0xAF1689A7L)), 1)))) <= l_1539)) | l_1539))) || l_1531) , p_152), l_1539));
                l_172 &= (((((((safe_div_func_int32_t_s_s((g_1055 = (p_151 = (l_1539 , l_1548[1]))), (safe_sub_func_int64_t_s_s((l_1560 |= (safe_lshift_func_int8_t_s_s((((((safe_mul_func_int16_t_s_s((safe_mod_func_int64_t_s_s((((g_1213 ^= ((safe_sub_func_uint8_t_u_u(g_1559, l_1539)) == 0x9CDF8EE279AD5796LL)) == p_152) == p_150), g_1039[0][2][1])), 0x0FB5L)) , g_92) < l_199) != p_152) && l_300[0]), 2))), 18446744073709551615UL)))) | g_643) , p_151) <= 18446744073709551611UL) == 0x33L) && g_515[0]) == l_1532);
            }
        }
        else
        { 
            int32_t l_1565 = 0xBD940796L;
            int32_t l_1568 = 0xCBF350FFL;
            for (l_199 = 0; (l_199 < (-1)); l_199--)
            { 
                const uint64_t l_1563 = 18446744073709551615UL;
                int32_t l_1564 = 0x13BD2005L;
                int32_t l_1566 = 1L;
                l_1566 = ((l_1563 , ((g_278 , 1L) || ((l_1564 = (((l_1531 , p_150) == l_1563) & g_518)) >= l_1563))) , l_1565);
            }
            l_1568 = (!(g_230 != (l_300[0] = (p_150 , l_1548[1]))));
            l_172 = (g_298 >= ((g_287 = (safe_rshift_func_int16_t_s_u((0xDA92723AL < ((++g_643) < (((l_1568 ^= ((safe_mod_func_uint32_t_u_u(3UL, 2UL)) <= g_536[2])) || 0xB0A424A7C3F54263LL) & g_1158))), 3))) , 1UL));
        }
        if ((((safe_mod_func_uint8_t_u_u((l_1577 = l_1548[0]), ((safe_sub_func_int8_t_s_s(0xAFL, ((((safe_mod_func_int32_t_s_s(((((safe_add_func_uint16_t_u_u(l_389, (((l_300[0] , 0x20E2F345BB0A3AB5LL) && 1UL) != 7L))) , l_300[0]) , 9UL) <= g_286), g_291[1])) > g_536[3]) >= p_152) > p_152))) , 0xDBL))) & l_1532) <= g_772))
        { 
            uint64_t l_1594 = 18446744073709551609UL;
            for (p_152 = 0; (p_152 <= 0); p_152 += 1)
            { 
                int32_t l_1617[1];
                int32_t l_1618[4][5];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1617[i] = 0x5DF4D24FL;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1618[i][j] = 0x3AA65823L;
                }
                l_1594 = ((g_515[p_152] <= (l_199 ^= (safe_div_func_uint64_t_u_u((safe_div_func_int8_t_s_s((((((l_1577 , (safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s((p_152 < (safe_lshift_func_int8_t_s_u((g_230 || l_1577), p_152))), l_1577)), l_300[0]))) <= g_283[0][1]) ^ l_1548[1]) & 0xEE83149A6EC0C892LL) || p_151), p_150)), p_150)))) || 1L);
                g_1230 = (safe_lshift_func_uint8_t_u_s((((((safe_lshift_func_uint8_t_u_s(((safe_add_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(((((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u((((((l_1548[1] >= (safe_add_func_int8_t_s_s(((safe_add_func_uint32_t_u_u((l_1617[0] = (((4294967295UL || (safe_mod_func_int32_t_s_s((((0x3DL != (safe_rshift_func_uint8_t_u_u(((p_150 || 0x0FL) , p_150), g_515[0]))) == g_772) > (-7L)), p_150))) < p_152) ^ (-1L))), 0UL)) ^ g_272), l_303))) | l_199) , g_341) & l_1618[3][2]) <= g_173), g_44)), 1)) >= l_1594) & p_152) <= l_156), 0xC6L)) , 0x6EB8F10A66DE33E4LL), l_1618[3][2])), 0xAEABL)) != (-1L)), 5)) && 0xB61B25AA6BC9BA8CLL) == g_772) && 3UL) | p_152), g_291[0]));
            }
            l_303 ^= 5L;
        }
        else
        { 
            uint64_t l_1631 = 1UL;
            if (((safe_mod_func_uint16_t_u_u((safe_unary_minus_func_uint8_t_u(255UL)), g_125)) | (g_356 , (safe_mod_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(1L, g_125)), g_341)), 0x6F41851170F38A25LL)))))
            { 
                g_534 &= ((safe_mod_func_int32_t_s_s(g_1193, (l_1532 = p_152))) > l_1577);
            }
            else
            { 
                int32_t l_1630 = (-4L);
                ++l_1631;
                l_1637 = ((0x135BL && 0UL) != (safe_mul_func_uint8_t_u_u(((p_150 = p_150) | (l_1636 | p_151)), 0UL)));
            }
            for (p_152 = 0; (p_152 == 38); ++p_152)
            { 
                ++g_1640;
                p_151 = (l_1532 = p_151);
            }
            for (g_292 = 0; (g_292 > (-5)); g_292 = safe_sub_func_uint64_t_u_u(g_292, 1))
            { 
                int64_t l_1647 = 0xD22A124775F95917LL;
                l_1647 = (p_151 = (safe_add_func_int64_t_s_s(p_151, 0x6F47349C23E8ADE9LL)));
                l_1532 &= (((safe_mul_func_uint16_t_u_u(g_763, (((safe_add_func_uint16_t_u_u(((l_1548[3] , 0x52AEE75660A87C6BLL) & l_1647), 1L)) || p_151) , p_151))) | g_371) > 0xFCEA3996L);
            }
        }
    }
    else
    { 
        int64_t l_1652 = 0L;
        int32_t l_1653 = 0x078DA6DBL;
        int32_t l_1654 = 0x7B7E0FA3L;
        int32_t l_1655[4][2] = {{0x74944D03L,0x74944D03L},{0x4E5F02C9L,0x74944D03L},{0x74944D03L,0x4E5F02C9L},{0x74944D03L,0x74944D03L}};
        int i, j;
        ++l_1656;
        p_151 = (safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((-3L) != ((+(safe_unary_minus_func_uint16_t_u(g_230))) != (0x66BAE3AAL <= l_1655[1][1]))), 9)), 8L));
    }
    return p_152;
}



static const uint16_t  func_174(int8_t  p_175, int8_t  p_176, uint32_t  p_177)
{ 
    uint32_t l_307 = 4294967286UL;
    int32_t l_308 = 3L;
    const uint32_t l_334 = 0xA70F743DL;
    uint8_t l_335[3][2] = {{8UL,8UL},{8UL,8UL},{8UL,8UL}};
    int32_t l_345[4][2][1] = {{{1L},{1L}},{{1L},{1L}},{{1L},{1L}},{{1L},{1L}}};
    int i, j, k;
    if (l_307)
    { 
        ++g_309;
    }
    else
    { 
        uint16_t l_314 = 4UL;
        uint32_t l_315[3][4] = {{4294967295UL,4294967295UL,0UL,0x89C257DCL},{0UL,1UL,0UL,0UL},{0UL,0UL,0UL,0UL}};
        int32_t l_337 = 1L;
        int i, j;
lbl_353:
        if ((((g_298 | ((safe_lshift_func_uint16_t_u_u((l_314 | (l_308 ^= g_6)), l_315[0][3])) <= 1UL)) , g_230) & g_292))
        { 
            uint8_t l_316 = 0xE3L;
            uint16_t l_321 = 65526UL;
            int32_t l_340 = 0x7CF7601CL;
            int32_t l_344[5][5] = {{(-10L),0x0190DC86L,0x0190DC86L,(-10L),(-3L)},{0L,(-10L),8L,0xE0BF9175L,0xE0BF9175L},{1L,(-10L),1L,(-3L),(-10L)},{0xE0BF9175L,0x0190DC86L,(-3L),0xE0BF9175L,(-3L)},{0xE0BF9175L,0xE0BF9175L,8L,(-10L),0L}};
            int i, j;
            for (p_175 = 1; (p_175 >= 0); p_175 -= 1)
            { 
                const int16_t l_336 = 0xFE28L;
                int32_t l_338 = 1L;
                int32_t l_339 = 5L;
                g_46 ^= ((l_316 ^= 7L) || (safe_add_func_int16_t_s_s(((((safe_mod_func_uint16_t_u_u(l_321, (safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u(func_74(((-3L) != l_316)), l_316)), 7)))) ^ 9UL) | 0x4BL) < 0x9DF91AB2L), p_177)));
                l_337 = (((safe_mul_func_int8_t_s_s(p_176, ((safe_sub_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(p_176, l_334)), (func_246(g_46) , p_177))) , g_30[1]), l_335[0][0])) >= (-2L)))) && g_298) != l_336);
                g_341++;
            }
            for (l_337 = 0; (l_337 <= 1); l_337 += 1)
            { 
                uint32_t l_346 = 0xE6A0B4DBL;
                ++l_346;
            }
        }
        else
        { 
            g_46 = (1UL ^ p_175);
        }
        for (g_44 = 0; (g_44 <= 19); g_44++)
        { 
            if (p_177)
                break;
            for (p_177 = (-26); (p_177 <= 52); p_177 = safe_add_func_uint32_t_u_u(p_177, 4))
            { 
                int8_t l_354 = 0L;
                int32_t l_355[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_355[i] = 0x44A95AFFL;
                if (g_46)
                    goto lbl_353;
                g_356++;
            }
        }
    }
    if (func_182(g_54, l_345[1][1][0], p_176, l_334, g_291[1]))
    { 
        const uint8_t l_363 = 0xC6L;
        int32_t l_370 = 0x5FDE8295L;
        int32_t l_383 = 0x062A9CC6L;
        for (p_175 = 0; (p_175 >= (-28)); --p_175)
        { 
            if (g_6)
                break;
            for (p_176 = 0; (p_176 < 3); p_176 = safe_add_func_uint64_t_u_u(p_176, 7))
            { 
                return l_363;
            }
        }
        for (g_281 = (-11); (g_281 > 25); ++g_281)
        { 
            uint16_t l_366 = 65534UL;
            int32_t l_372 = 1L;
            ++l_366;
            g_373++;
            l_383 = (p_177 || (((g_382 &= (0x0E33C98966E9E5B7LL & (safe_mod_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(func_101((((safe_mod_func_uint8_t_u_u((p_175 > func_190((l_370 |= g_46), l_307)), g_286)) & g_371) , 0x9C3C7EA4L), l_366, p_176, p_176), p_177)) < p_176), g_283[1][1])))) < g_30[1]) | l_345[3][0][0]));
        }
    }
    else
    { 
        uint32_t l_384 = 0x45335A67L;
        l_384++;
    }
    return g_341;
}



static uint32_t  func_179(int32_t  p_180, uint64_t  p_181)
{ 
    uint32_t l_304 = 0x2B0FB461L;
    --l_304;
    return p_181;
}



static uint8_t  func_182(int32_t  p_183, uint32_t  p_184, uint16_t  p_185, uint64_t  p_186, uint16_t  p_187)
{ 
    const uint32_t l_301 = 0xF71DAF93L;
    int32_t l_302[1];
    int i;
    for (i = 0; i < 1; i++)
        l_302[i] = 0xEBC7C749L;
    l_302[0] ^= l_301;
    return g_283[0][1];
}



static int64_t  func_190(uint64_t  p_191, uint32_t  p_192)
{ 
    uint32_t l_200 = 0xAF674826L;
    int64_t l_216 = 0xA9072AC36249A0EELL;
    int32_t l_299 = 0x662E9EBEL;
    ++l_200;
    l_299 = ((safe_sub_func_uint64_t_u_u((((0xA4L || ((safe_sub_func_uint64_t_u_u(g_30[1], (safe_add_func_uint64_t_u_u(g_30[1], (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(func_213(l_216, p_192), g_286)), l_216)))))) | 0x4CB6478E930543FFLL)) < l_216) <= p_191), l_216)) , g_292);
    return l_299;
}



static uint8_t  func_213(int64_t  p_214, uint64_t  p_215)
{ 
    uint64_t l_219 = 1UL;
    uint32_t l_293[5] = {0x874FF5F6L,0x874FF5F6L,0x874FF5F6L,0x874FF5F6L,0x874FF5F6L};
    int i;
    g_298 &= (((l_219 < (((func_220(g_173) & ((--l_293[2]) , (p_214 > 0UL))) > l_219) , 0x9DA40672L)) < g_283[1][3]) || 0L);
    return l_293[2];
}



static const int8_t  func_220(uint8_t  p_221)
{ 
    uint32_t l_254 = 0xD74FDE4BL;
    int32_t l_290 = 0x9E928ECAL;
    for (g_46 = 10; (g_46 >= 24); g_46++)
    { 
        uint64_t l_224 = 18446744073709551614UL;
        int32_t l_255 = 0x7ECD9789L;
        int64_t l_280 = (-6L);
        if (l_224)
            break;
        if ((5UL > g_125))
        { 
            int8_t l_225 = (-7L);
            int32_t l_279 = (-5L);
            l_225 = 0x15D1E382L;
            for (p_221 = 0; (p_221 < 18); ++p_221)
            { 
                const uint16_t l_273[2][2] = {{0x44F0L,0x44F0L},{0x44F0L,0x44F0L}};
                const uint8_t l_277 = 255UL;
                int i, j;
                g_230 = (safe_mul_func_uint16_t_u_u(6UL, func_94(p_221)));
                if (l_224)
                    continue;
                g_291[1] = (((l_290 = (safe_lshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s(g_6, (safe_lshift_func_int8_t_s_s(func_237((((l_279 |= (safe_add_func_int8_t_s_s((g_278 ^= (((((func_242(func_246((safe_mod_func_int64_t_s_s((((((0xDBDBAA6CL && (p_221 <= ((l_255 &= ((((safe_add_func_int64_t_s_s((0xF6942E47CAD9AABCLL | p_221), 0x9DC89B844B48DE1DLL)) >= l_254) < g_46) , (-2L))) != p_221))) > g_30[1]) < p_221) | g_92) == l_254), p_221))), l_273[0][0], g_92) >= l_277) < g_46) , g_272) | p_221) , (-1L))), l_225))) >= 65527UL) , l_280), p_221), 3)))), 1))) == l_225) || l_225);
            }
            g_292 = (p_221 , (-1L));
        }
        else
        { 
            return l_254;
        }
    }
    return g_30[0];
}



static int8_t  func_237(int16_t  p_238, uint64_t  p_239)
{ 
    int16_t l_282 = (-9L);
    int64_t l_284[3][4][5] = {{{0xC9A5DC94D4D0539ELL,0L,4L,4L,0L},{0x001EED81C09BDF0FLL,0xB9831B067415822BLL,0xE33F1E1B7CC4FC7FLL,0xB9831B067415822BLL,0x001EED81C09BDF0FLL},{0L,4L,4L,0L,0xC9A5DC94D4D0539ELL},{(-7L),0xB9831B067415822BLL,(-7L),0L,(-7L)}},{{0L,0L,(-10L),4L,0xC9A5DC94D4D0539ELL},{0x001EED81C09BDF0FLL,0L,0xE33F1E1B7CC4FC7FLL,0L,0x001EED81C09BDF0FLL},{0xC9A5DC94D4D0539ELL,4L,(-10L),0L,0L},{(-7L),0L,(-7L),0xB9831B067415822BLL,(-7L)}},{{0xC9A5DC94D4D0539ELL,0L,4L,4L,0L},{0x001EED81C09BDF0FLL,0xB9831B067415822BLL,0xE33F1E1B7CC4FC7FLL,0xB9831B067415822BLL,0x001EED81C09BDF0FLL},{0L,4L,4L,0L,0xC9A5DC94D4D0539ELL},{(-7L),0xB9831B067415822BLL,(-7L),0L,(-7L)}}};
    int32_t l_285[5];
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_285[i] = 0L;
    g_287++;
    return p_239;
}



static int64_t  func_242(int32_t  p_243, const int8_t  p_244, uint16_t  p_245)
{ 
    uint32_t l_274 = 4294967294UL;
    l_274++;
    return g_30[1];
}



static int32_t  func_246(int64_t  p_247)
{ 
    uint32_t l_256[4];
    int32_t l_257 = (-1L);
    int i;
    for (i = 0; i < 4; i++)
        l_256[i] = 0xFDF9FEE0L;
    for (g_230 = 3; (g_230 >= 0); g_230 -= 1)
    { 
        const int64_t l_270 = 0x71C73E29750D2B45LL;
        uint32_t l_271 = 18446744073709551615UL;
        int i;
        l_257 = (l_256[g_230] == (func_74(l_256[g_230]) == 65530UL));
        g_272 = (safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u(p_247, 0x9118L)) && (safe_div_func_int32_t_s_s((((safe_mul_func_int8_t_s_s(func_94(((p_247 | (((safe_rshift_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(g_230, p_247)), 1)) > p_247) | l_257)) < l_257)), 1L)) > l_270) , g_173), l_271))), l_257));
    }
    return g_54;
}



static const int32_t  func_391(uint32_t  p_392)
{ 
    int32_t l_396[2];
    int32_t l_1393 = 1L;
    int64_t l_1448 = 0x3302EE4E260CDB9ALL;
    int i;
    for (i = 0; i < 2; i++)
        l_396[i] = 0L;
    if ((l_1393 = func_393(g_281, (l_396[1] = g_292))))
    { 
        uint32_t l_1394 = 0UL;
        if (p_392)
        { 
            uint8_t l_1412[4][5] = {{0x1CL,8UL,0UL,251UL,8UL},{9UL,0UL,0UL,9UL,251UL},{1UL,9UL,0xCBL,8UL,8UL},{0x1CL,9UL,0x1CL,251UL,9UL}};
            int i, j;
            g_534 = (l_1394 &= (l_1393 ^= g_1173));
            for (g_769 = 0; (g_769 <= (-29)); g_769 = safe_sub_func_int32_t_s_s(g_769, 5))
            { 
                uint8_t l_1411 = 0xB2L;
                l_1393 = ((g_518 ^ (safe_mul_func_int16_t_s_s(g_292, (l_1412[2][4] = ((p_392 <= ((safe_lshift_func_int8_t_s_s((((safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(6UL, l_1411)), p_392)), 8)) > 0x33L), 0x0999ABAB70C000D6LL)) < g_537) | g_46), 0)) > p_392)) && 0xEAL))))) | l_1393);
                if (g_1413)
                    continue;
            }
        }
        else
        { 
            int32_t l_1416 = 0xFA662E20L;
            g_1230 = (g_1097[2][0] = (safe_rshift_func_uint8_t_u_s(l_1416, ((g_371 |= (safe_div_func_uint32_t_u_u((l_1393 = l_1393), g_125))) || (((safe_add_func_int8_t_s_s(g_369[1], g_283[1][2])) , p_392) > l_1394)))));
        }
        for (g_769 = 0; (g_769 <= 25); ++g_769)
        { 
            g_1230 = ((-1L) != g_1193);
        }
    }
    else
    { 
        int64_t l_1433 = 0xD51923D6D955A092LL;
        const int32_t l_1451[4][4] = {{0xB7B3E10EL,0x90D9C31AL,0x4D0D7933L,0x4D0D7933L},{0L,0L,0xB7B3E10EL,0x4D0D7933L},{0L,0x90D9C31AL,0L,0xB7B3E10EL},{0L,0xB7B3E10EL,0xB7B3E10EL,0L}};
        int i, j;
        for (g_278 = 0; (g_278 > 16); g_278 = safe_add_func_uint8_t_u_u(g_278, 9))
        { 
            int32_t l_1427 = 0L;
            int32_t l_1449 = 7L;
            for (g_230 = 1; (g_230 >= 0); g_230 -= 1)
            { 
                int i;
                l_1427 |= (safe_mul_func_int8_t_s_s(g_291[g_230], 1L));
            }
            for (g_44 = 0; (g_44 == 58); ++g_44)
            { 
                g_712 = ((!((-7L) < (((safe_rshift_func_int16_t_s_u((g_1279 |= (l_1433 |= p_392)), (g_643 &= p_392))) <= (safe_mod_func_uint8_t_u_u(255UL, 0x51L))) == (-10L)))) , 0x80A3BC1EL);
                l_1449 = (g_772 , (safe_add_func_uint16_t_u_u((p_392 == (l_1427 = ((safe_mod_func_int64_t_s_s((safe_add_func_int8_t_s_s((((((-1L) != ((g_298 = ((safe_rshift_func_int16_t_s_s((safe_div_func_int8_t_s_s((safe_add_func_uint8_t_u_u(p_392, g_291[0])), g_1173)), 8)) < 0x2CL)) , 0x1992E7D41B44C37CLL)) , 0x2972L) > 65527UL) ^ g_371), p_392)), l_396[1])) >= l_1448))), 0x8159L)));
            }
            if ((g_772 && p_392))
            { 
                uint8_t l_1450[3];
                int32_t l_1452 = 7L;
                int i;
                for (i = 0; i < 3; i++)
                    l_1450[i] = 0x7FL;
                if (l_1450[1])
                    break;
                l_1427 ^= (p_392 == l_1451[3][2]);
                l_1393 = (l_1452 = 0L);
            }
            else
            { 
                int32_t l_1461 = 1L;
                g_712 = (((safe_sub_func_uint16_t_u_u(0x3D2EL, (((safe_sub_func_int32_t_s_s(((((safe_div_func_int8_t_s_s((l_1451[1][1] && ((0UL > ((((safe_lshift_func_uint16_t_u_s(l_1461, p_392)) , p_392) != 0x66L) < l_1427)) < p_392)), l_1449)) & 0xF0D5779CL) , g_286) || 4294967287UL), p_392)) , 4294967294UL) != g_896[4]))) == g_292) || 0x712D9410L);
            }
        }
    }
    for (g_537 = 0; (g_537 >= 0); g_537 -= 1)
    { 
        int32_t l_1464 = (-9L);
        int32_t l_1465 = 0L;
        uint8_t l_1492 = 3UL;
        int i;
        if (g_515[g_537])
            break;
        g_1230 = ((g_369[0] > (safe_mul_func_int8_t_s_s((l_1464 ^= 0x44L), l_1465))) , (-1L));
        for (g_643 = 1; (g_643 <= 4); g_643 += 1)
        { 
            int32_t l_1490 = 1L;
            int64_t l_1491 = (-1L);
            int i, j;
            l_1464 = (safe_mod_func_int32_t_s_s((safe_add_func_int16_t_s_s(((safe_mod_func_int16_t_s_s(((g_309 = ((g_44 &= g_1097[g_537][(g_537 + 2)]) != ((l_396[0] || ((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(p_392, ((safe_mul_func_uint16_t_u_u(((+((safe_add_func_uint64_t_u_u((+((l_1465 = (l_1393 = (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((((l_1490 = ((g_286 = ((g_371 = g_1039[0][2][1]) < p_392)) , 0x928E384E29E7C1CFLL)) , p_392) , l_396[1]), g_1230)) == (-2L)), 65526UL)))) != g_291[1])), 0xD5FB0ACA50A41D8DLL)) || g_515[g_537])) == l_1491), 3L)) && (-1L)))), 0)) && p_392)) >= g_125))) & p_392), l_1491)) <= 0L), l_1464)), l_1491));
            --l_1492;
        }
    }
    for (g_772 = (-2); (g_772 != 34); g_772 = safe_add_func_int8_t_s_s(g_772, 2))
    { 
        for (g_286 = 0; (g_286 != (-9)); --g_286)
        { 
            g_712 = 0x570C3C67L;
            for (g_1158 = 16; (g_1158 < 28); g_1158 = safe_add_func_uint16_t_u_u(g_1158, 3))
            { 
                uint32_t l_1501 = 18446744073709551615UL;
                l_1501 ^= l_1448;
                l_1393 ^= g_534;
                g_1055 = (safe_div_func_uint64_t_u_u((+(safe_add_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((+g_92), (safe_sub_func_int8_t_s_s((~((safe_mod_func_uint8_t_u_u(p_392, (g_286 ^ (safe_mul_func_uint16_t_u_u(0x089FL, g_356))))) != 8UL)), 0x8DL)))), g_30[0]))), 0xB8DD84800DC91FD4LL));
            }
        }
    }
    return l_1393;
}



static int32_t  func_393(uint8_t  p_394, const int32_t  p_395)
{ 
    int8_t l_404[5][4][1] = {{{(-2L)},{(-1L)},{(-1L)},{0xC2L}},{{(-2L)},{0xC2L},{(-1L)},{(-1L)}},{{0xC2L},{(-2L)},{0xC2L},{(-1L)}},{{(-1L)},{0xC2L},{(-2L)},{0xC2L}},{{(-1L)},{(-1L)},{0xC2L},{(-2L)}}};
    int32_t l_1391 = 0x91B4326DL;
    int16_t l_1392 = 0L;
    int i, j, k;
    g_46 |= func_397((safe_lshift_func_int16_t_s_u((func_74(l_404[4][0][0]) ^ ((safe_lshift_func_int8_t_s_u(l_404[4][0][0], p_394)) , 0L)), p_395)), p_394, l_404[4][2][0], g_30[0]);
    l_1391 |= (safe_sub_func_uint32_t_u_u((func_409((((((func_246(((g_272 >= 0L) , (l_404[4][0][0] != (func_413(((func_220(p_394) >= p_394) > g_298), g_283[1][0], l_404[0][3][0], g_125, p_394) < p_395)))) ^ p_395) | p_395) && p_395) || l_404[1][1][0]) , p_395), p_395, p_395) != g_1193), l_404[1][0][0]));
    return l_1392;
}



static int32_t  func_397(uint8_t  p_398, uint32_t  p_399, uint64_t  p_400, uint32_t  p_401)
{ 
    return g_281;
}



static uint32_t  func_409(uint8_t  p_410, uint8_t  p_411, uint32_t  p_412)
{ 
    uint64_t l_1379 = 0UL;
    int32_t l_1387 = 0xE8D861E6L;
    int32_t l_1388 = (-10L);
    l_1388 &= (safe_mod_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u(l_1379, (safe_mul_func_int8_t_s_s((((((((safe_add_func_uint8_t_u_u(((((l_1387 = ((safe_mod_func_int32_t_s_s(g_1039[0][2][1], (-9L))) ^ (!7UL))) , g_341) , g_1055) | (-4L)), l_1379)) , p_412) < l_1379) , p_410) == g_230) , l_1379) || 0xC83C6E5FL), 0x37L)))) <= g_1097[2][2]), g_272));
    l_1388 = ((l_1387 = (((p_411 & l_1379) < (((safe_sub_func_uint16_t_u_u(g_125, ((p_411 , p_411) > g_291[1]))) && (-1L)) | l_1379)) >= g_382)) ^ l_1388);
    return l_1388;
}



static int64_t  func_413(uint32_t  p_414, uint8_t  p_415, uint16_t  p_416, const uint16_t  p_417, uint16_t  p_418)
{ 
    uint8_t l_427 = 253UL;
    int32_t l_1254 = 7L;
    int32_t l_1278 = (-9L);
    int32_t l_1280[2][4] = {{0x5A74D091L,0x5A74D091L,0x5A74D091L,0x5A74D091L},{0x5A74D091L,0x5A74D091L,0x5A74D091L,0x5A74D091L}};
    int32_t l_1281 = (-10L);
    const int32_t l_1311 = 9L;
    int32_t l_1342 = 8L;
    int i, j;
    l_1254 ^= ((((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(func_213(p_414, ((0x765AF64CL <= (g_1253[0] |= (safe_mod_func_uint32_t_u_u(((((safe_mod_func_uint16_t_u_u(((l_427 != (((safe_sub_func_int32_t_s_s(func_430((++p_418), ((((safe_div_func_int8_t_s_s((-10L), g_291[1])) , p_417) & 0x6090FFD3L) , p_414), l_427, p_417), p_416)) | g_30[1]) || 0xA679L)) , 0xF8ACL), g_1193)) == l_427) || 0x1EE9L) == p_415), 0x137E8DE2L)))) || l_427)), 7)), g_125)) != (-1L)) < 0x42B32795L) <= 65532UL);
    for (p_414 = (-30); (p_414 != 48); p_414 = safe_add_func_uint32_t_u_u(p_414, 3))
    { 
        uint8_t l_1263 = 0x59L;
        int32_t l_1264 = 0x774B564BL;
        l_1264 = (safe_mul_func_int8_t_s_s((g_291[0] , ((safe_sub_func_uint16_t_u_u(p_418, (0x8054L <= ((((((safe_mod_func_int16_t_s_s(p_416, l_427)) || 7UL) & 255UL) != 0xB456L) >= (-1L)) , 0L)))) , l_1263)), 0x3CL));
    }
    if ((safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u((((~(((safe_rshift_func_uint8_t_u_u(((l_1254 || 0x42414516E5AA2590LL) >= ((l_1278 = g_520) == (((((l_1280[1][3] &= ((5L >= 4294967286UL) != g_1279)) , g_281) & g_1173) , l_1281) < l_427))), 5)) , l_1254) == l_1281)) <= l_1281) || g_536[0]), l_1254)) >= p_414), g_382)), p_417)), p_418)), 0x382FL)))
    { 
        return g_173;
    }
    else
    { 
        int8_t l_1285 = 0x14L;
        int32_t l_1296 = 0x25C8F36BL;
        int32_t l_1312 = 1L;
        g_895 = (~((safe_rshift_func_int8_t_s_s(l_1285, (safe_mod_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(((((safe_mul_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(((g_382 = (safe_div_func_uint8_t_u_u(((((l_1296 = 7L) == (safe_add_func_uint8_t_u_u(l_1285, (p_418 | p_418)))) < 0xE3E7L) >= 0x600EL), g_515[0]))) ^ l_1285), l_1285)), p_415)) || p_416) , p_416) != l_1285), 0x7BL)) | 0xCFF3EBD5A5BEE580LL), g_230)))) , p_414));
        l_1312 = (g_1055 = (safe_sub_func_uint32_t_u_u((safe_add_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(p_418, (g_309 = (g_712 <= ((((--p_415) , (l_1296 = (safe_mod_func_int64_t_s_s(g_1097[2][0], (((((safe_add_func_int64_t_s_s((g_534 && 6UL), 8L)) >= 0x72E3F4D40C6CCBC0LL) >= g_1230) == p_418) & 1UL))))) , p_417) | g_1039[0][2][1]))))) <= p_417), l_1311)), 0x0A46E853L)));
        if (((l_1296 = (+((safe_lshift_func_int8_t_s_u(7L, 6)) > g_1173))) == (safe_lshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s(((l_1278 &= l_1280[1][3]) || (l_1254 &= ((safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u(((((safe_div_func_uint64_t_u_u((g_173 = (((safe_mod_func_uint64_t_u_u((p_415 ^ g_30[1]), 18446744073709551609UL)) , p_415) && l_1278)), (-9L))) || g_309) && 255UL) || g_230), g_1193)), l_427)), l_1280[1][3])) == 0xAEC6AB330F0608DCLL))), g_286)), 5))))
        { 
            return g_1039[0][2][1];
        }
        else
        { 
            uint32_t l_1332 = 2UL;
            int32_t l_1374 = (-1L);
            if ((g_46 = (((safe_div_func_uint8_t_u_u(p_418, g_772)) || l_427) == ((g_173 != p_418) <= l_1332))))
            { 
                l_1312 = (g_283[0][1] ^ ((safe_div_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_unary_minus_func_uint8_t_u(((g_309 ^= (l_1296 , (p_414 < 0x229EL))) && p_418))), g_44)), p_416)) , (-1L)) != g_769), g_230)) >= 65535UL));
            }
            else
            { 
                l_1278 &= 0x86CBBD6FL;
            }
            for (g_173 = 0; (g_173 != 54); g_173 = safe_add_func_int32_t_s_s(g_173, 1))
            { 
                int8_t l_1346 = 0xA3L;
                l_1342 = p_414;
                l_1374 = (safe_rshift_func_int8_t_s_u(((((~l_1346) ^ (safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s((g_92 = (safe_sub_func_uint64_t_u_u((1L <= (safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((safe_unary_minus_func_int16_t_s(((safe_rshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u(((((safe_div_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u(p_414, ((safe_sub_func_int32_t_s_s(((safe_sub_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(0x3CL, p_416)), g_1039[0][0][2])) , 1L), g_341)) , g_772))) , 0x958B629DL), l_1296)) > 255UL) , g_341) , 0x1BFEL), 1UL)) == l_1346), 10)) || p_416))) ^ 1L) | 0L) & 1UL), l_1346)), l_1332)), p_416))), g_1213))), 0x5D02F63476709380LL)), l_1285))) && g_643) || 0x6AL), 2));
            }
        }
    }
    return p_414;
}



static int32_t  func_430(uint16_t  p_431, int16_t  p_432, const int32_t  p_433, uint64_t  p_434)
{ 
    uint8_t l_443 = 0x1AL;
    int16_t l_450 = 1L;
    int32_t l_1203[3];
    int32_t l_1240[4][5] = {{6L,6L,6L,6L,6L},{1L,5L,1L,5L,1L},{6L,6L,6L,6L,6L},{1L,5L,1L,5L,1L}};
    uint32_t l_1241 = 0xD79C856AL;
    int i, j;
    for (i = 0; i < 3; i++)
        l_1203[i] = (-6L);
    for (g_292 = 0; (g_292 <= 1); g_292 += 1)
    { 
        int32_t l_1182 = 0x40208DC9L;
        uint16_t l_1202 = 0UL;
        int8_t l_1231 = (-2L);
        uint64_t l_1244[2][2][5] = {{{18446744073709551615UL,18446744073709551615UL,0x08F80FB80DEEBFC5LL,0xA13BA49CFEA8E772LL,0x08F80FB80DEEBFC5LL},{18446744073709551615UL,18446744073709551615UL,0x08F80FB80DEEBFC5LL,0xA13BA49CFEA8E772LL,0x08F80FB80DEEBFC5LL}},{{18446744073709551615UL,18446744073709551615UL,0x08F80FB80DEEBFC5LL,0xA13BA49CFEA8E772LL,0x08F80FB80DEEBFC5LL},{18446744073709551615UL,18446744073709551615UL,0x08F80FB80DEEBFC5LL,0xA13BA49CFEA8E772LL,0x08F80FB80DEEBFC5LL}}};
        int32_t l_1245[4][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
        int i, j, k;
        if (func_439((l_443 = ((func_242(g_369[g_292], p_434, p_433) ^ 0UL) | 1L)), g_382, p_434))
        { 
            uint16_t l_449 = 1UL;
            int32_t l_1175 = (-1L);
            if ((l_1175 |= ((safe_sub_func_uint32_t_u_u((l_449 < l_450), g_30[0])) | (!func_452((g_1158 = ((func_456(g_369[g_292], p_434, l_443, g_371, g_30[1]) | 0x6833E3BE035A45F6LL) != l_449)), p_432, g_30[1])))))
            { 
                const uint8_t l_1179 = 0xDFL;
                g_769 = (l_1182 = (~(safe_sub_func_uint64_t_u_u((l_449 < ((l_1179 && (safe_div_func_int16_t_s_s(l_1179, 0xBA49L))) & g_281)), 0UL))));
                return l_1179;
            }
            else
            { 
                uint8_t l_1189 = 0xAAL;
                int32_t l_1192 = 0xF3CD90CBL;
                l_1192 = (safe_div_func_int16_t_s_s((((-10L) ^ (safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((l_1189 < (((safe_sub_func_uint64_t_u_u((l_449 <= 0x42B34CECL), l_1192)) >= 9L) ^ p_433)), g_369[g_292])), g_1193))) , g_54), l_1189));
                if (l_1175)
                    break;
                l_1175 = ((g_287 = ((safe_lshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((l_450 & (l_1203[2] |= ((safe_lshift_func_uint8_t_u_u(l_443, 1)) , (safe_sub_func_uint64_t_u_u(l_1202, ((((((p_433 | p_432) != g_769) < p_431) , 0xADE1L) | p_434) >= l_443)))))), p_431)), g_382)) ^ 0x4ECAAD7D39D602FELL)) , 0xABDD28EFL);
            }
            if ((18446744073709551613UL ^ ((p_431 |= (safe_add_func_uint64_t_u_u((((+((safe_rshift_func_int16_t_s_u(((l_1182 , (safe_mod_func_int64_t_s_s((((0UL < (safe_lshift_func_uint16_t_u_u((0x3FL < p_433), g_92))) > 0xCABC7A7CL) & 7UL), l_1175))) ^ p_432), 6)) != l_1182)) & (-1L)) , p_433), 1L))) ^ g_1213)))
            { 
                uint16_t l_1232 = 0xE65EL;
                g_895 &= (safe_mod_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((g_369[g_292] <= (safe_sub_func_int64_t_s_s((((((safe_lshift_func_int8_t_s_u(((safe_mod_func_int16_t_s_s(l_1202, ((l_1203[2] = ((((safe_sub_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s((g_272 > 8UL), p_432)), 0x2EE732E6L)) , 0x261B57ACL) , g_1230) == g_54)) | 0xCD2618DEL))) >= 0L), l_1231)) & 0x2C8AD2F4D8D0F681LL) == 0UL) ^ p_433) & g_712), g_44))), 13)), l_1232)), g_54));
            }
            else
            { 
                l_1203[2] &= p_432;
            }
            for (g_1055 = 1; (g_1055 >= 0); g_1055 -= 1)
            { 
                uint64_t l_1239 = 3UL;
                l_1182 = g_1039[0][2][1];
                l_1240[0][0] &= (safe_mul_func_uint16_t_u_u(p_431, (l_1203[1] , (safe_sub_func_uint64_t_u_u(g_6, (safe_rshift_func_int8_t_s_s((g_287 , p_433), l_1239)))))));
                l_1175 = (p_434 > p_431);
            }
        }
        else
        { 
            g_1055 = 0L;
            l_1241++;
        }
        if (l_1182)
            continue;
        g_534 = ((((g_173 ^= ((g_369[1] > (-1L)) , g_1158)) != 0x7266BD3292FC775CLL) <= l_1203[2]) < l_1244[1][0][3]);
        for (l_450 = 1; (l_450 >= 0); l_450 -= 1)
        { 
            for (g_895 = 1; (g_895 >= 0); g_895 -= 1)
            { 
                g_1230 &= ((p_432 ^ 1L) <= l_1245[3][0]);
            }
        }
    }
    for (g_895 = (-19); (g_895 != (-19)); g_895 = safe_add_func_int32_t_s_s(g_895, 2))
    { 
        int32_t l_1252[3][5] = {{(-8L),(-8L),1L,(-8L),(-8L)},{(-8L),(-3L),(-8L),(-8L),(-3L)},{(-8L),4L,4L,(-8L),4L}};
        int i, j;
        l_1252[1][1] |= (((safe_mod_func_uint64_t_u_u(((0x4A10AB075EA5295ELL | l_1240[2][1]) > ((safe_mod_func_uint16_t_u_u((0L | (0UL ^ 255UL)), g_769)) , 0x861FBD62L)), l_450)) ^ l_1241) | 0L);
    }
    return g_896[0];
}



static int32_t  func_439(int16_t  p_440, int16_t  p_441, uint8_t  p_442)
{ 
    uint64_t l_446 = 0x9C7167734CD83DB8LL;
    g_46 = ((0x787CL != (0x05FD4D0DL > (l_446 &= (safe_mod_func_int32_t_s_s(g_173, 4UL))))) != 0xA6L);
    return l_446;
}



static uint32_t  func_452(uint64_t  p_453, uint8_t  p_454, int8_t  p_455)
{ 
    uint32_t l_1168 = 0UL;
    int32_t l_1174 = 0xE550E922L;
    l_1174 = ((((safe_add_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_u((p_455 || (safe_sub_func_int64_t_s_s((+(safe_mul_func_int16_t_s_s((0xB0E89B4A8782D809LL | ((++l_1168) != (g_309--))), ((g_1173 |= ((0x9E83FEF9789D5F1BLL == 0xEC6C5CB6B40D740ELL) > g_1097[2][0])) , l_1174)))), g_1055))), g_896[4])) > g_278), g_1039[0][2][1])) <= g_125) , g_46) , 0xB80CDB0FL);
    return g_369[0];
}



static uint64_t  func_456(uint32_t  p_457, int32_t  p_458, int64_t  p_459, uint16_t  p_460, int32_t  p_461)
{ 
    uint64_t l_464 = 0xEC5E2515BCDF4517LL;
    int32_t l_469[3][5] = {{0x58624B2BL,0xEF7B771AL,0x256BDB91L,0xEF7B771AL,0x58624B2BL},{(-1L),0xEF7B771AL,0xACEC5DDEL,0x58624B2BL,0xACEC5DDEL},{0xACEC5DDEL,0xACEC5DDEL,0x256BDB91L,0x58624B2BL,0xF48892E7L}};
    int i, j;
    for (p_457 = 0; (p_457 > 40); p_457 = safe_add_func_uint64_t_u_u(p_457, 5))
    { 
        int8_t l_468[2][2][5] = {{{(-1L),(-1L),0xA0L,(-1L),(-1L)},{(-1L),(-2L),(-1L),(-1L),(-2L)}},{{(-1L),0xE1L,0xE1L,(-1L),0xE1L},{(-2L),(-2L),1L,(-2L),(-2L)}}};
        int32_t l_535 = 0x83441CEBL;
        int32_t l_543 = 8L;
        int32_t l_1128[5][1][3] = {{{1L,0L,1L}},{{1L,0L,1L}},{{1L,0L,1L}},{{1L,0L,1L}},{{1L,0L,1L}}};
        int32_t l_1150 = 0xBD750E0EL;
        int i, j, k;
        if (l_464)
        { 
            int64_t l_476 = 8L;
            int32_t l_538 = 0x6F5DC848L;
            const int16_t l_561 = (-1L);
            uint32_t l_563 = 0x4CDDC7E7L;
            p_461 = ((safe_lshift_func_uint8_t_u_s(((func_397((l_469[0][3] &= (!l_468[0][1][4])), (safe_sub_func_int16_t_s_s((func_101(g_30[1], (func_472(l_476, g_272, l_476) , p_458), g_92, p_461) >= 0x27L), g_54)), g_30[1], p_457) == 8L) >= 0x32C99AB5244983D8LL), p_459)) | g_30[1]);
            for (g_46 = 0; (g_46 != 2); g_46 = safe_add_func_int32_t_s_s(g_46, 2))
            { 
                const int32_t l_562 = (-9L);
                g_539++;
                l_535 ^= (~((g_44--) <= (p_457 && ((func_179(((l_538 ^= (safe_add_func_int16_t_s_s(func_397(p_461, (safe_div_func_uint8_t_u_u((((safe_add_func_uint32_t_u_u(((safe_div_func_uint32_t_u_u((~(safe_sub_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u(p_457, 0)) || (safe_mod_func_int8_t_s_s((l_469[0][3] = 0x41L), 255UL))), l_464))), p_457)) , 0x198F3286L), g_518)) ^ 0x43FA6C993D68F4F2LL) && l_561), l_562)), l_476, l_563), 65532UL))) > p_459), g_30[1]) == g_92) != 1UL))));
                l_535 = (func_182(((!(0x694BL | (g_291[1] = ((safe_mod_func_uint64_t_u_u((l_538 &= p_459), g_287)) <= g_30[1])))) > 0x1B9EF9E9L), p_459, p_458, g_371, p_460) != g_567);
            }
        }
        else
        { 
            uint16_t l_1126 = 0x8A47L;
            const uint64_t l_1127 = 18446744073709551609UL;
            int16_t l_1147 = 7L;
            int32_t l_1155 = 0x09041363L;
            if ((1UL != (p_458 == 0x03C8L)))
            { 
                uint32_t l_1108 = 0xDEDF4D43L;
                int32_t l_1125 = 0xC3E45586L;
                l_1108 = func_568(p_459, g_281);
                l_1128[4][0][2] = (safe_add_func_int64_t_s_s((((g_371 != (p_459 >= (((safe_sub_func_int32_t_s_s((safe_add_func_uint64_t_u_u(0xEDE0765D782CB8E6LL, (((((safe_div_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((safe_sub_func_uint64_t_u_u((l_1126 |= (safe_rshift_func_uint16_t_u_s(((l_1125 = 0xC6L) | l_1108), 15))), l_1108)) >= l_468[1][1][2]), l_1108)), l_1108)), (-5L))) <= g_515[0]) == p_458) ^ p_459) && p_459))), g_769)) > p_458) < l_469[0][3]))) < l_535) | l_1127), 0x3DB9AE6A727B420CLL));
                if (g_341)
                    break;
            }
            else
            { 
                int16_t l_1142[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1142[i] = 0x71CFL;
                p_461 ^= (safe_add_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((((!(((l_1142[2] = (safe_mul_func_uint8_t_u_u(g_371, ((l_469[2][2] && (l_1126 && (safe_div_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((g_173 = ((g_92 , g_895) > p_460)), p_459)), 0x9336L)))) > g_356)))) ^ 0xBC07328D49DA34EALL) , 1L)) & p_459) == p_459), l_1126)) , l_1128[3][0][0]), 0xC7L)), p_457));
                p_461 |= (safe_lshift_func_uint16_t_u_u((l_1147 > ((p_459 ^ p_460) <= (((((l_464 && 9L) , p_460) | l_1150) == 0x65B82BAA4D6D1BAELL) >= 0x9748D9BCL))), 9));
                if (p_460)
                    continue;
            }
            l_1155 &= ((safe_rshift_func_uint8_t_u_u((l_469[0][4] > ((safe_lshift_func_int16_t_s_u(p_459, g_369[0])) ^ (g_712 ^= g_278))), 0)) && 0xAFL);
        }
    }
    for (g_281 = (-23); (g_281 < 4); ++g_281)
    { 
        return p_458;
    }
    return g_46;
}



static uint32_t  func_472(uint32_t  p_473, int8_t  p_474, uint32_t  p_475)
{ 
    int8_t l_487 = 0xACL;
    int32_t l_494 = 0x86035EBBL;
    int32_t l_512[2];
    int32_t l_531[5][2] = {{0x8B695132L,1L},{6L,6L},{6L,1L},{0x8B695132L,(-1L)},{1L,(-1L)}};
    int i, j;
    for (i = 0; i < 2; i++)
        l_512[i] = 1L;
    for (g_272 = (-23); (g_272 < 3); g_272 = safe_add_func_int32_t_s_s(g_272, 6))
    { 
        int32_t l_482[4][2][2] = {{{0x33215298L,0x33215298L},{0x314778DFL,0x33215298L}},{{0x33215298L,0x314778DFL},{0x33215298L,0x33215298L}},{{0x314778DFL,0x33215298L},{0x33215298L,0x314778DFL}},{{0x33215298L,0x33215298L},{0x314778DFL,0x33215298L}}};
        int32_t l_485 = 0x6FAC930BL;
        int32_t l_486 = 1L;
        int32_t l_488 = 4L;
        int32_t l_489 = 1L;
        uint64_t l_511 = 1UL;
        int i, j, k;
        l_489 = ((safe_lshift_func_int8_t_s_u((l_488 = (+(l_487 |= (l_486 &= (func_237(l_482[3][1][0], p_475) | (l_485 ^= ((safe_mul_func_uint16_t_u_u(g_283[1][1], p_473)) & (-5L)))))))), 5)) && 0x1A66L);
        if (p_475)
            break;
        for (g_341 = 0; (g_341 == 16); g_341 = safe_add_func_int32_t_s_s(g_341, 4))
        { 
            uint32_t l_504 = 18446744073709551615UL;
            int32_t l_513 = 1L;
            int32_t l_519[4];
            int i;
            for (i = 0; i < 4; i++)
                l_519[i] = 0x5BE1C9EEL;
            l_494 &= (safe_mod_func_int8_t_s_s(p_473, 0x7AL));
            if (((((safe_rshift_func_uint8_t_u_u(((safe_add_func_int8_t_s_s(((func_242(l_489, (g_92 , ((safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(func_397((~(l_494 && p_473)), l_504, g_298, g_283[0][1]), 1UL)), p_475)) | 0x45DFL)), g_369[0]) & p_473) == 0xC1L), g_125)) && 7L), l_494)) != l_504) > p_475) >= 0x2EL))
            { 
                g_46 = g_369[0];
                if (l_487)
                    break;
            }
            else
            { 
                uint16_t l_510[3][5][3] = {{{65535UL,0xEFADL,65535UL},{0x0C26L,0x7CFBL,0x0C26L},{8UL,65535UL,1UL},{0x3ED2L,0x0C26L,0x0C26L},{1UL,8UL,65535UL}},{{0x9233L,0x3ED2L,0xDCFFL},{1UL,1UL,0UL},{0x3ED2L,0x9233L,4UL},{8UL,0UL,0xEFADL},{0x9233L,0x0C26L,0xFF3CL}},{{8UL,0xEFADL,0xEFADL},{0xFF3CL,0x9233L,0xDCFFL},{65535UL,8UL,1UL},{0xFF3CL,0xFF3CL,0x7CFBL},{8UL,65535UL,0UL}}};
                int32_t l_514 = 0L;
                int32_t l_516 = 6L;
                int32_t l_517[1][5][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}}};
                int i, j, k;
                g_46 &= ((((((((g_356 , func_74((g_291[1] || (safe_rshift_func_uint8_t_u_s((l_513 = (l_512[1] = ((safe_mul_func_int8_t_s_s(g_341, ((l_494 ^= (((~(((((((l_482[2][1][1] , g_341) > g_173) , l_504) | 0x8BCA9C80D5F18405LL) ^ 0x20776D319144B7A4LL) < g_283[0][1]) & l_510[1][2][1])) , l_511) > 1UL)) | g_298))) < p_473))), 1))))) > g_230) < 0x2D8AA018CE66CB34LL) < l_511) || g_283[0][3]) < p_474) ^ p_475) , g_281);
                --g_520;
            }
            if (l_489)
                continue;
        }
    }
    g_46 = func_182((l_531[0][1] ^= (safe_div_func_int16_t_s_s((func_182(((safe_mul_func_uint16_t_u_u((p_475 == 0xC06CBA161EB52917LL), (safe_add_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u(p_474, (g_46 ^ l_487))), 0xF46EE88FL)))) && p_473), p_473, g_92, g_92, l_512[1]) , g_515[0]), l_494))), p_475, g_272, l_512[1], l_512[0]);
    return p_475;
}



static int32_t  func_568(const int32_t  p_569, uint32_t  p_570)
{ 
    uint8_t l_573 = 0xEBL;
    int32_t l_1056 = 0xBA78F535L;
    uint32_t l_1075 = 0xC309E785L;
    int8_t l_1076 = 1L;
    int8_t l_1098 = 0xD8L;
    uint16_t l_1100 = 0x8927L;
    int32_t l_1103 = (-1L);
    int32_t l_1104[4];
    uint8_t l_1105 = 255UL;
    int i;
    for (i = 0; i < 4; i++)
        l_1104[i] = 0x136E1053L;
lbl_1077:
    l_1056 &= (((safe_rshift_func_int8_t_s_s(((l_573 && ((g_1055 |= (g_291[1] = ((((safe_div_func_int64_t_s_s(p_570, func_576((safe_div_func_int32_t_s_s(((1UL <= ((((0xF8E7L && g_30[1]) > g_281) , p_570) && g_341)) <= 0x764EB570CD389124LL), l_573)), g_382, g_272, p_569))) > 4294967290UL) , (-6L)) | 0xB40FL))) == g_92)) | 0xC9D348DCC1DE6D6BLL), p_569)) != g_283[0][3]) & 0UL);
    for (g_46 = 9; (g_46 != 29); ++g_46)
    { 
        uint32_t l_1061 = 18446744073709551615UL;
        int32_t l_1073[4] = {0xE749CEDFL,0xE749CEDFL,0xE749CEDFL,0xE749CEDFL};
        int32_t l_1074 = (-1L);
        int i;
        g_895 = ((((-1L) == (safe_sub_func_int64_t_s_s((l_1061 <= (safe_lshift_func_uint8_t_u_u(((((safe_lshift_func_uint8_t_u_s(((safe_mod_func_uint16_t_u_u((251UL | (((((l_1074 = ((safe_unary_minus_func_int64_t_s((((((g_92 = ((l_1056 = (safe_sub_func_int32_t_s_s((l_1073[2] ^= (((safe_add_func_uint32_t_u_u(4294967295UL, l_573)) ^ g_286) >= p_569)), p_569))) != g_54)) != l_1061) | 0x62E2L) <= l_1061) , p_570))) , 0x66L)) != l_1075) == g_278) >= l_1061) != p_570)), g_373)) , p_570), g_283[0][1])) , l_1076) != p_569) < p_570), g_30[1]))), 0xD6ABC58C653DABBFLL))) || p_570) > 0xC2L);
        for (l_1061 = 1; (l_1061 <= 4); l_1061 += 1)
        { 
            for (g_92 = 4; (g_92 >= 0); g_92 -= 1)
            { 
                if (g_44)
                    goto lbl_1077;
                g_769 = 1L;
            }
            for (l_1076 = 1; (l_1076 <= 4); l_1076 += 1)
            { 
                uint16_t l_1080[4];
                int32_t l_1083[2][4][1];
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_1080[i] = 0x5258L;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1083[i][j][k] = (-9L);
                    }
                }
                l_1083[0][1][0] = (safe_mod_func_uint64_t_u_u((l_1080[2] | (g_382 = (((g_92 &= (p_569 >= (l_1061 < l_1080[2]))) , g_1039[0][2][1]) || p_569))), g_369[0]));
                return p_570;
            }
        }
    }
    for (g_643 = (-19); (g_643 < 30); g_643++)
    { 
        uint32_t l_1087 = 0xE802528DL;
        int32_t l_1090 = (-7L);
        int32_t l_1092 = 1L;
        int32_t l_1094 = 0L;
        int32_t l_1095[5];
        int i;
        for (i = 0; i < 5; i++)
            l_1095[i] = (-9L);
        for (g_173 = 0; (g_173 <= 1); g_173 += 1)
        { 
            uint64_t l_1086 = 0x3E0CE2E3F04AD25BLL;
            for (l_573 = 0; (l_573 <= 1); l_573 += 1)
            { 
                int i, j;
                g_534 = (l_1086 = g_536[g_173]);
                l_1087 = g_283[l_573][(g_173 + 1)];
            }
        }
        for (g_371 = 0; (g_371 == (-9)); g_371 = safe_sub_func_uint64_t_u_u(g_371, 2))
        { 
            int16_t l_1091 = (-1L);
            int32_t l_1093 = 0x379BE5DAL;
            int32_t l_1096 = 0xE9FA2899L;
            int32_t l_1099[4];
            int i;
            for (i = 0; i < 4; i++)
                l_1099[i] = 0x66C0B359L;
            l_1100++;
        }
        l_1105--;
    }
    return g_286;
}



static int64_t  func_576(int32_t  p_577, uint32_t  p_578, uint8_t  p_579, int16_t  p_580)
{ 
    uint32_t l_615 = 0x4F46456FL;
    int32_t l_977[5] = {0xE5B274CAL,0xE5B274CAL,0xE5B274CAL,0xE5B274CAL,0xE5B274CAL};
    int32_t l_978 = 0L;
    int32_t l_979 = 0L;
    uint16_t l_1011 = 0xD39DL;
    uint32_t l_1024 = 9UL;
    int i;
    for (g_341 = 0; (g_341 > 59); g_341++)
    { 
        int32_t l_614[3];
        int32_t l_616 = 1L;
        int32_t l_973 = 0L;
        int32_t l_974 = (-6L);
        int i;
        for (i = 0; i < 3; i++)
            l_614[i] = 0L;
        if (((safe_lshift_func_uint16_t_u_s(g_537, 4)) > 0xF0C0L))
        { 
            for (g_278 = 1; (g_278 >= 0); g_278 -= 1)
            { 
                int i;
                if (g_291[g_278])
                    break;
            }
            p_577 = g_281;
        }
        else
        { 
            int64_t l_613 = 0L;
            l_973 |= func_587(((((--p_579) , func_594(func_599((l_614[2] = func_94((safe_mul_func_int16_t_s_s((p_580 |= 0xD1F7L), (safe_add_func_int32_t_s_s(((safe_sub_func_uint64_t_u_u((safe_div_func_int8_t_s_s((-6L), g_272)), (func_179(l_613, g_6) , p_579))) & p_578), p_579)))))), p_578, l_615, l_616, p_578), l_615, l_613, p_579)) != 0L) && (-10L)), l_613, p_578, p_577);
        }
        if (l_974)
            continue;
    }
    if (((0x1C5C4A36L ^ (((((safe_mod_func_int8_t_s_s(((l_977[0] = 5L) == (p_580 = ((--g_287) && (g_539 , p_578)))), 0x6BL)) <= p_578) , g_382) == 0x68L) == p_579)) , 0xAAF7CDDFL))
    { 
        uint32_t l_987 = 0x8CB69876L;
        int32_t l_1008 = (-1L);
        for (g_534 = 1; (g_534 >= 0); g_534 -= 1)
        { 
            int16_t l_1010 = 0xFA6AL;
            int i;
            if ((safe_lshift_func_int16_t_s_u(((((safe_lshift_func_uint8_t_u_s(((l_977[0] &= (g_369[g_534] , (!(0L || l_615)))) , ((g_230 = l_978) , l_987)), l_979)) != 65535UL) >= p_579) || 0x162BL), g_286)))
            { 
                uint16_t l_1007 = 0xAA5FL;
                int32_t l_1009 = 0L;
                g_712 = ((l_1009 = (safe_unary_minus_func_uint32_t_u((safe_rshift_func_int16_t_s_u((((safe_mul_func_uint8_t_u_u((l_1008 ^= (safe_mod_func_int8_t_s_s((~((1L & (safe_add_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u(((((safe_add_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u((((safe_add_func_uint32_t_u_u((g_643 <= (safe_sub_func_int64_t_s_s((g_292 != 1UL), p_579))), 0xDB3F3CB7L)) == 5UL) <= 0x65L))), (-1L))) > 0x98C51E94A2D67428LL) ^ 0xC5L) || g_54), 4)) ^ 1UL), l_615))) <= l_1007)), l_987))), 3L)) ^ 0x9AL) >= 18446744073709551606UL), 15))))) >= p_577);
                --l_1011;
            }
            else
            { 
                p_577 = g_369[g_534];
                if (p_579)
                    break;
                l_1024 ^= ((1L != (safe_mod_func_int8_t_s_s((safe_div_func_int32_t_s_s(((((l_1010 || l_1008) < ((safe_add_func_int32_t_s_s((safe_mod_func_uint32_t_u_u(((0L != g_896[4]) , g_537), g_287)), 4294967291UL)) < 0xE301C89510DF5F2CLL)) || g_369[g_534]) | 0UL), l_978)), g_44))) , g_369[g_534]);
            }
        }
        for (p_580 = (-23); (p_580 > 18); p_580 = safe_add_func_uint8_t_u_u(p_580, 8))
        { 
            g_712 &= 0xB4B0FF07L;
        }
        for (g_298 = 1; (g_298 >= 0); g_298 -= 1)
        { 
            p_577 = (1L && (~0xAB1590D8L));
        }
    }
    else
    { 
        int64_t l_1028 = (-7L);
        int32_t l_1036 = 1L;
        for (g_44 = 0; (g_44 <= 1); g_44 += 1)
        { 
            uint16_t l_1029 = 65532UL;
            int32_t l_1030 = 0x74E1EFDBL;
            uint64_t l_1032 = 0xF15C7055A89708E7LL;
            int16_t l_1035 = 1L;
            int32_t l_1037[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1037[i] = (-2L);
            for (g_281 = 1; (g_281 >= 0); g_281 -= 1)
            { 
                int32_t l_1031 = (-1L);
                g_534 &= l_1028;
                l_1029 &= g_92;
                l_1032++;
            }
            p_577 = l_1032;
            for (l_1032 = 0; (l_1032 <= 1); l_1032 += 1)
            { 
                int8_t l_1038[3][4][4] = {{{0x3CL,0x27L,(-9L),0x3CL},{(-8L),0x27L,0xF1L,0x27L},{0x27L,(-6L),0x3FL,0x5AL},{0x95L,(-8L),(-9L),0x3FL}},{{6L,(-10L),0xE5L,0x27L},{6L,(-9L),(-9L),6L},{0x95L,0x27L,0x3FL,(-9L)},{0x27L,(-10L),0xF1L,0x5AL}},{{(-8L),0x95L,(-9L),0x5AL},{0x3CL,(-10L),0x3CL,(-9L)},{6L,0x27L,0xFBL,6L},{(-8L),(-9L),0x3FL,0x27L}}};
                int i, j, k;
                --g_1039[0][2][1];
                p_577 = (safe_add_func_uint16_t_u_u(0xCC9DL, (l_1036 = (safe_lshift_func_uint8_t_u_s(((((g_369[0] && 0x5B9A4366699F95D3LL) != p_579) ^ 0xE0L) & p_580), l_1035)))));
            }
        }
    }
    g_534 = ((g_44 = (p_579 = (p_580 , (safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u(1UL, ((0x16L || ((safe_mul_func_int16_t_s_s(((!((safe_rshift_func_uint16_t_u_u(0xFFEBL, p_579)) < g_895)) && 0x11L), 65535UL)) | l_615)) | 5L))), 0x84L))))) | p_577);
    return p_579;
}



static int32_t  func_587(int32_t  p_588, int32_t  p_589, int64_t  p_590, uint32_t  p_591)
{ 
    for (g_230 = 0; (g_230 > (-4)); --g_230)
    { 
        for (g_895 = 0; (g_895 <= 1); g_895 += 1)
        { 
            int32_t l_972 = 5L;
            int i;
            p_588 = (safe_mul_func_int16_t_s_s((((-1L) | (safe_mul_func_uint16_t_u_u(((((safe_rshift_func_int16_t_s_s(g_369[g_895], 14)) == (0x52B7L == ((g_287 & l_972) , p_591))) && g_287) == l_972), g_30[1]))) , g_895), p_591));
        }
    }
    return p_588;
}



static const uint8_t  func_594(int8_t  p_595, int32_t  p_596, int32_t  p_597, const uint8_t  p_598)
{ 
    uint32_t l_959 = 0x9215D3C4L;
    int32_t l_960 = (-7L);
    int32_t l_963 = 0xA3D792F0L;
    for (g_309 = (-4); (g_309 >= 27); g_309 = safe_add_func_uint32_t_u_u(g_309, 1))
    { 
        uint16_t l_949 = 1UL;
        g_46 &= ((safe_sub_func_uint16_t_u_u(8UL, (safe_mod_func_uint32_t_u_u(1UL, ((safe_add_func_int8_t_s_s(3L, p_596)) ^ g_283[0][3]))))) , 0xA6312DA6L);
        g_769 &= 0L;
        l_949 = p_596;
    }
    for (g_230 = 0; (g_230 >= 0); g_230 -= 1)
    { 
        int32_t l_958 = 8L;
        int32_t l_961 = 0xB4F540A2L;
        int32_t l_962 = 0x7ED3CB57L;
        int i;
        l_963 = (g_515[g_230] > ((safe_rshift_func_uint8_t_u_s(((((!(safe_sub_func_int16_t_s_s((g_371 = (safe_sub_func_int32_t_s_s((-8L), (((l_961 = (l_960 |= (!((0x7C51L > (l_958 = ((0x73C9654AL || g_54) , l_958))) > l_959)))) >= p_595) > 1L)))), 1L))) >= (-1L)) <= p_596) ^ 0xE83381E3BDBB12DCLL), p_598)) ^ l_962));
    }
    return p_596;
}



static int8_t  func_599(uint32_t  p_600, int16_t  p_601, int32_t  p_602, uint32_t  p_603, uint32_t  p_604)
{ 
    uint32_t l_626 = 0UL;
    int32_t l_924 = (-8L);
    uint8_t l_926[5][3][1] = {{{247UL},{7UL},{0UL}},{{0UL},{0UL},{7UL}},{{247UL},{7UL},{0UL}},{{0UL},{0UL},{7UL}},{{247UL},{7UL},{0UL}}};
    int32_t l_927 = 1L;
    uint16_t l_928[3][2] = {{0xDEBAL,1UL},{1UL,0xDEBAL},{1UL,1UL}};
    int i, j, k;
    for (g_309 = 27; (g_309 >= 24); g_309 = safe_sub_func_uint16_t_u_u(g_309, 1))
    { 
        int16_t l_903 = 0x3ADEL;
        int32_t l_904 = (-1L);
        int32_t l_905[2];
        int i;
        for (i = 0; i < 2; i++)
            l_905[i] = 0x6449D265L;
        for (g_44 = 0; (g_44 <= 16); g_44++)
        { 
            uint32_t l_629 = 1UL;
            int32_t l_632 = 1L;
            int32_t l_919[3];
            int16_t l_920[1][1];
            uint32_t l_923[4];
            uint64_t l_925 = 18446744073709551615UL;
            int i, j;
            for (i = 0; i < 3; i++)
                l_919[i] = 0x1CCBDDC1L;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_920[i][j] = (-1L);
            }
            for (i = 0; i < 4; i++)
                l_923[i] = 0x90130198L;
            p_602 = (func_621(p_600, l_626, p_603, (safe_add_func_int64_t_s_s((((l_629++) >= (p_601 ^ g_518)) && l_629), l_632))) <= 9UL);
            for (g_272 = (-24); (g_272 >= (-1)); g_272++)
            { 
                uint8_t l_906 = 249UL;
                l_906--;
            }
            l_925 = (l_632 & ((l_924 ^= (safe_div_func_int64_t_s_s(((((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((l_919[1] = p_601), (--g_539))), l_626)), (g_772 <= l_920[0][0]))) || l_905[1]) & g_286) < l_923[0]), p_602))) > g_537));
        }
    }
    p_602 = (0UL < p_602);
    p_602 = ((l_926[3][1][0] = l_626) == ((l_927 &= ((g_712 = ((l_928[1][0]--) & 0x85L)) == (((((((-2L) ^ (((safe_add_func_uint64_t_u_u((((safe_div_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((safe_div_func_uint16_t_u_u(((((-9L) >= g_534) > g_309) , l_626), p_604)), g_30[0])), g_230)), g_6)) & g_539) == g_292), l_924)) == p_601) | g_173)) || g_382) != l_924) , l_626) | 0x3E65L) , (-9L)))) == l_924));
    return l_926[1][0][0];
}



static int64_t  func_621(const uint8_t  p_622, uint32_t  p_623, int32_t  p_624, int16_t  p_625)
{ 
    int64_t l_637 = (-1L);
    int32_t l_899 = 1L;
    int32_t l_900[5][5] = {{0x234B0ACCL,0x234B0ACCL,(-2L),(-2L),0x234B0ACCL},{3L,4L,3L,4L,3L},{0x234B0ACCL,(-2L),(-2L),0x234B0ACCL,0x234B0ACCL},{1L,4L,1L,4L,1L},{0x234B0ACCL,0x234B0ACCL,(-2L),(-2L),0x234B0ACCL}};
    int i, j;
    g_534 &= p_624;
    l_900[4][2] = (l_899 = (safe_mul_func_uint8_t_u_u(((((((p_625 || ((safe_add_func_uint32_t_u_u(g_278, l_637)) == ((safe_unary_minus_func_int8_t_s(func_639((g_643 &= (((safe_mod_func_uint64_t_u_u(18446744073709551615UL, g_373)) , g_369[0]) > l_637))))) || p_622))) , p_623) > 0x8C61L) , 18446744073709551615UL) != p_625) <= 5UL), g_92)));
    g_46 ^= ((l_900[4][2] ^= g_92) <= 0UL);
    return p_624;
}



static const int8_t  func_639(uint8_t  p_640)
{ 
    uint16_t l_650 = 0x0089L;
    int32_t l_776[3][3];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_776[i][j] = 0xFFA98218L;
    }
    l_776[2][0] = func_644(((l_650 <= (safe_add_func_int32_t_s_s(g_125, (safe_div_func_int32_t_s_s(((((p_640--) != ((safe_div_func_int8_t_s_s(func_439((l_776[2][0] = (safe_mul_func_uint16_t_u_u((func_661(((((-1L) && (safe_mul_func_uint16_t_u_u(func_242(l_650, g_341, l_650), g_125))) > g_518) , l_650)) >= l_650), g_125))), l_650, g_291[1]), l_650)) != 0x08366725L)) , p_640) == 0xD49B4F42L), g_769))))) , g_309), l_650, l_650, l_650, g_30[0]);
    return g_534;
}



static int32_t  func_644(int8_t  p_645, uint8_t  p_646, const int8_t  p_647, uint8_t  p_648, int16_t  p_649)
{ 
    int32_t l_803 = 0xB4E11A21L;
    int32_t l_804 = 1L;
    uint32_t l_810 = 1UL;
    int32_t l_880 = 9L;
    uint64_t l_883 = 0xF388E80A6D20D6CCLL;
    int32_t l_893[5][3][1] = {{{0xC011E70FL},{0xBBDB749AL},{(-1L)}},{{0xBBDB749AL},{0xC011E70FL},{0L}},{{0xC011E70FL},{0xBBDB749AL},{(-1L)}},{{0xBBDB749AL},{0xC011E70FL},{0L}},{{0xC011E70FL},{0xBBDB749AL},{(-1L)}}};
    int i, j, k;
    g_712 = p_647;
    for (g_537 = 0; (g_537 == (-22)); g_537 = safe_sub_func_int64_t_s_s(g_537, 1))
    { 
        uint8_t l_785 = 0x39L;
        for (g_772 = 0; (g_772 <= 47); g_772 = safe_add_func_int8_t_s_s(g_772, 8))
        { 
            int32_t l_783 = (-1L);
            int32_t l_784[3][5] = {{0L,0L,4L,0L,0L},{1L,(-1L),1L,1L,(-1L)},{0L,(-8L),(-8L),0L,(-8L)}};
            int64_t l_802 = 0x6D7FFD3F6214463CLL;
            int i, j;
            for (g_769 = 0; (g_769 < (-17)); g_769--)
            { 
                uint64_t l_797 = 18446744073709551615UL;
                --l_785;
                g_712 = ((safe_rshift_func_int16_t_s_u(((((safe_add_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((((~(safe_rshift_func_uint8_t_u_u((l_797 != (((safe_mod_func_int16_t_s_s((((g_515[0] && ((safe_add_func_uint8_t_u_u(0xCEL, g_567)) , 7L)) != l_802) >= p_645), g_173)) , 65531UL) >= 0x3271L)), l_784[1][4]))) , l_802) != 0xA4DBL), 0xD0D5L)), (-4L))) <= 0L) | g_283[0][1]) , 0x0B9DL), 2)) == l_785);
            }
        }
        if (l_803)
        { 
            uint32_t l_805 = 0x31D19D91L;
            l_804 ^= (-1L);
            g_46 &= (l_804 = p_648);
            l_805++;
        }
        else
        { 
            if (p_649)
                break;
        }
    }
    if ((safe_div_func_uint16_t_u_u((((l_810 != ((safe_sub_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u((safe_sub_func_int32_t_s_s(((((g_382 && p_646) < (safe_mod_func_int16_t_s_s(((safe_unary_minus_func_uint8_t_u((l_803 >= p_646))) >= 65528UL), g_518))) || 0UL) != g_643), g_272)))), 1L)) , g_515[0])) | p_647) >= 0L), g_371)))
    { 
        uint32_t l_821 = 0xF9A0A961L;
        l_804 ^= (safe_mul_func_int16_t_s_s((p_649 = l_821), (((safe_div_func_int8_t_s_s(0x09L, (safe_div_func_int64_t_s_s((safe_add_func_int16_t_s_s(g_54, (g_515[0] >= p_645))), g_281)))) ^ l_810) , 7L)));
    }
    else
    { 
        uint8_t l_838 = 1UL;
        int32_t l_849 = 0x402765F3L;
        int32_t l_882 = 0x9F0E22A5L;
        int32_t l_889 = 0L;
        int32_t l_890 = 0xA094E473L;
        int32_t l_891 = 1L;
        int32_t l_892 = 0L;
        int32_t l_894[1][4][5] = {{{0x97AF00C3L,1L,0x97AF00C3L,1L,0x97AF00C3L},{0x5500E37BL,0x5500E37BL,0x5500E37BL,0x5500E37BL,0x5500E37BL},{0x97AF00C3L,1L,0x97AF00C3L,1L,0x97AF00C3L},{0x5500E37BL,0x5500E37BL,0x5500E37BL,0x5500E37BL,0x5500E37BL}}};
        int i, j, k;
        if (p_645)
        { 
            return g_515[0];
        }
        else
        { 
            int32_t l_845 = 0L;
            uint16_t l_846 = 0x09C0L;
            int32_t l_879 = 0x5B3C868FL;
            int64_t l_881 = 0x31BB34E3FE18581ALL;
            if (((l_804 = ((safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((+(safe_sub_func_int64_t_s_s(p_649, (safe_mul_func_int8_t_s_s((+l_838), (safe_sub_func_int64_t_s_s(((safe_lshift_func_int8_t_s_u(((l_845 = ((l_803 && (safe_add_func_int8_t_s_s(g_373, l_845))) && 0UL)) , (-4L)), 7)) < p_648), l_846))))))) && l_846), 3)), g_292)) > 9UL)) > l_810))
            { 
                uint32_t l_850 = 0UL;
                g_46 ^= (p_647 && (((safe_div_func_int16_t_s_s(g_712, (p_647 & (l_849 = g_515[0])))) != p_646) < g_54));
                --l_850;
                l_845 = ((safe_rshift_func_int16_t_s_u(((safe_mod_func_int32_t_s_s((l_850 & 0x3CL), (safe_mod_func_uint32_t_u_u(l_845, (g_534 = (g_712 |= g_291[0])))))) , g_518), p_649)) | 0xD0BC99942EE8EC1FLL);
            }
            else
            { 
                return p_645;
            }
            l_849 = ((((l_804 = (g_287++)) > l_849) , p_646) && g_515[0]);
            for (g_712 = 0; (g_712 < 15); g_712++)
            { 
                int64_t l_867 = 0x211BAC9527AB53A2LL;
                uint32_t l_876 = 0xE32A8B67L;
                int32_t l_877 = 0x1CD314DEL;
                int32_t l_878 = 0xE2688613L;
                l_867 = ((p_649 , ((safe_mod_func_int16_t_s_s((-3L), g_54)) ^ (safe_mul_func_int8_t_s_s((l_845 >= p_648), p_648)))) > l_849);
                g_46 &= (((safe_add_func_uint8_t_u_u((g_173 == (-1L)), (safe_div_func_int16_t_s_s((p_649 = g_54), ((safe_rshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s(((l_876 >= g_763) , 0xBCL), 0xF7L)), g_292)) || p_647))))) <= 0x97CD01E7L) >= p_646);
                ++l_883;
            }
        }
        l_880 = ((!l_882) | (p_645 & (safe_lshift_func_uint8_t_u_u(p_645, p_646))));
        g_896[4]++;
    }
    return p_648;
}



static int32_t  func_661(uint64_t  p_662)
{ 
    uint32_t l_673 = 18446744073709551613UL;
    int32_t l_688 = 0L;
    int32_t l_725 = (-1L);
    int32_t l_733 = (-6L);
    int32_t l_771[4][3] = {{0x90421087L,(-3L),0x90421087L},{0x90421087L,(-3L),0x90421087L},{0x90421087L,(-3L),(-1L)},{(-1L),0x90421087L,(-1L)}};
    int32_t l_775 = 0L;
    int i, j;
    for (g_382 = (-3); (g_382 < (-23)); --g_382)
    { 
        for (g_173 = 0; (g_173 != 49); g_173++)
        { 
            for (g_643 = (-10); (g_643 == 40); g_643 = safe_add_func_uint64_t_u_u(g_643, 2))
            { 
                int8_t l_678 = 0xCBL;
                l_673 = (safe_div_func_uint8_t_u_u(g_520, (-1L)));
                if (p_662)
                    break;
                l_678 = (safe_div_func_uint8_t_u_u(g_291[1], (((safe_div_func_int64_t_s_s(((p_662 > (p_662 == 0x1BB9L)) >= g_515[0]), l_673)) && g_539) && 0x06L)));
            }
        }
        if (l_673)
            break;
    }
    l_688 = func_679(l_673, ((l_673 & (g_230 &= (0x4EB19AE3L != 1UL))) || l_673), p_662);
    if ((((safe_unary_minus_func_uint32_t_u(0x14A50148L)) == (safe_rshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s(g_643, ((g_298 = (safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((l_673 && 0x7E68L), 5)), p_662))) ^ g_515[0]))), 10))) >= p_662))
    { 
        const uint32_t l_711[3] = {0UL,0UL,0UL};
        int i;
        for (l_688 = 0; (l_688 != (-7)); l_688--)
        { 
            int64_t l_716 = 0xD2E61F404C8FE239LL;
            for (g_286 = (-9); (g_286 != (-19)); g_286 = safe_sub_func_int16_t_s_s(g_286, 5))
            { 
                uint32_t l_710 = 0x1D5CB253L;
                int32_t l_713 = 0xF3C4684DL;
                g_46 = (safe_add_func_uint16_t_u_u((((g_6 < (safe_rshift_func_uint8_t_u_s((((safe_rshift_func_uint8_t_u_s(((p_662 >= g_173) > (g_712 = (safe_sub_func_int64_t_s_s(((g_298 = ((l_710 ^= p_662) == 0x242E7117L)) < l_711[2]), p_662)))), l_711[2])) , 8L) , p_662), l_673))) < l_713) | p_662), g_125));
            }
            if (p_662)
                break;
            for (g_534 = 0; (g_534 != 15); g_534 = safe_add_func_uint64_t_u_u(g_534, 5))
            { 
                if (l_716)
                    break;
                return p_662;
            }
        }
        g_712 = l_711[2];
    }
    else
    { 
        int16_t l_723 = 0x8C48L;
        int32_t l_724 = 0x2246E43FL;
        int32_t l_732 = 1L;
        int32_t l_734 = (-1L);
        uint64_t l_744 = 0x8CF3C95D6D456D59LL;
        g_534 = (p_662 , (l_725 = (l_724 = ((safe_div_func_uint64_t_u_u((l_688 |= g_520), ((((safe_rshift_func_int16_t_s_u(g_278, 6)) || ((safe_lshift_func_int16_t_s_u(0x362FL, l_723)) && 0x3ABD0DBED1B94486LL)) , g_30[1]) | l_723))) , p_662))));
        if ((l_734 = (safe_div_func_int32_t_s_s(((((safe_div_func_int8_t_s_s(0x06L, ((p_662 = (((safe_mul_func_uint8_t_u_u(((--g_287) , l_733), (((safe_lshift_func_int8_t_s_u(p_662, ((g_230 = (safe_add_func_uint64_t_u_u(((safe_sub_func_int64_t_s_s(g_30[0], 18446744073709551610UL)) && g_536[3]), g_281))) == p_662))) > l_688) && l_732))) , 9L) , l_732)) ^ l_734))) && g_534) <= l_688) && g_520), g_54))))
        { 
            int32_t l_743 = 0xFE76774FL;
            l_743 = g_712;
            g_534 = p_662;
            l_744++;
        }
        else
        { 
            int64_t l_761 = (-9L);
            if ((safe_mul_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s(g_382, (((((((g_46 = (-8L)) >= p_662) || (safe_mul_func_uint16_t_u_u(((!((+((l_734 = (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((l_673 , g_643), g_283[1][0])), p_662))) , p_662)) > p_662)) , 0x038BL), g_369[0]))) & 0xA261L) & 1UL) | l_723) >= l_673))), l_723)) && 0xCF8778C23160B8C2LL) < l_761), p_662)))
            { 
                int64_t l_762 = 0x2618B659B93F2658LL;
                g_712 = g_230;
                g_763--;
            }
            else
            { 
                g_46 |= 0xB58C0E04L;
            }
        }
        for (g_382 = 9; (g_382 > 18); g_382 = safe_add_func_uint16_t_u_u(g_382, 8))
        { 
            int32_t l_768 = 0x157877EFL;
            int32_t l_770 = 0x0B93FB04L;
            --g_772;
        }
    }
    return l_775;
}



static int32_t  func_679(uint8_t  p_680, uint32_t  p_681, uint16_t  p_682)
{ 
    uint32_t l_683 = 8UL;
    uint32_t l_687 = 0x5D328D7FL;
lbl_686:
    l_683++;
    for (g_371 = 0; (g_371 <= 1); g_371 += 1)
    { 
        if (g_371)
            goto lbl_686;
    }
    return l_687;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_30[i], "g_30[i]", print_hash_value);

    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_281, "g_281", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_283[i][j], "g_283[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_286, "g_286", print_hash_value);
    transparent_crc(g_287, "g_287", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_291[i], "g_291[i]", print_hash_value);

    }
    transparent_crc(g_292, "g_292", print_hash_value);
    transparent_crc(g_298, "g_298", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_341, "g_341", print_hash_value);
    transparent_crc(g_356, "g_356", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_369[i], "g_369[i]", print_hash_value);

    }
    transparent_crc(g_371, "g_371", print_hash_value);
    transparent_crc(g_373, "g_373", print_hash_value);
    transparent_crc(g_382, "g_382", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_515[i], "g_515[i]", print_hash_value);

    }
    transparent_crc(g_518, "g_518", print_hash_value);
    transparent_crc(g_520, "g_520", print_hash_value);
    transparent_crc(g_534, "g_534", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_536[i], "g_536[i]", print_hash_value);

    }
    transparent_crc(g_537, "g_537", print_hash_value);
    transparent_crc(g_539, "g_539", print_hash_value);
    transparent_crc(g_567, "g_567", print_hash_value);
    transparent_crc(g_643, "g_643", print_hash_value);
    transparent_crc(g_712, "g_712", print_hash_value);
    transparent_crc(g_763, "g_763", print_hash_value);
    transparent_crc(g_769, "g_769", print_hash_value);
    transparent_crc(g_772, "g_772", print_hash_value);
    transparent_crc(g_895, "g_895", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_896[i], "g_896[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1039[i][j][k], "g_1039[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1055, "g_1055", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1097[i][j], "g_1097[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1158, "g_1158", print_hash_value);
    transparent_crc(g_1173, "g_1173", print_hash_value);
    transparent_crc(g_1193, "g_1193", print_hash_value);
    transparent_crc(g_1213, "g_1213", print_hash_value);
    transparent_crc(g_1230, "g_1230", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1253[i], "g_1253[i]", print_hash_value);

    }
    transparent_crc(g_1279, "g_1279", print_hash_value);
    transparent_crc(g_1413, "g_1413", print_hash_value);
    transparent_crc(g_1559, "g_1559", print_hash_value);
    transparent_crc(g_1640, "g_1640", print_hash_value);
    transparent_crc(g_1669, "g_1669", print_hash_value);
    transparent_crc(g_1698, "g_1698", print_hash_value);
    transparent_crc(g_1795, "g_1795", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1862[i], "g_1862[i]", print_hash_value);

    }
    transparent_crc(g_1878, "g_1878", print_hash_value);
    transparent_crc(g_1886, "g_1886", print_hash_value);
    transparent_crc(g_1961, "g_1961", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
