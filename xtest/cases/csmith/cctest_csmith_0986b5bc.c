// SPDX-License-Identifier: MIT
// cctest_csmith_0986b5bc.c --- cctest case csmith_0986b5bc (csmith seed 159823292)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8e8815f4 */
/* @exp_ticks 0x26f7 */
/* @sim_err 8 */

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

// Options:   -s 159823292 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 34 -o /tmp/csmith_gen_zwog7gvz/csmith.c

static long __undefined;


struct S0 {
   volatile uint64_t  f0;
};

union U1 {
   int16_t  f0;
};

union U2 {
   int16_t  f0;
};


static volatile int32_t g_2 = 0x1C1EC2DBL;
static volatile int32_t g_3 = 0x24F84B81L;
static int32_t g_4 = 0x68C0AA39L;
static int32_t g_19 = 0xEDF6B3E7L;
static volatile uint32_t g_20 = 18446744073709551615UL;
static union U2 g_49[4][5] = {{{0xE785L},{0x4484L},{0xE785L},{-4L},{0x4484L}},{{0x2F4FL},{1L},{-4L},{0x2F4FL},{-4L}},{{0x2F4FL},{0x2F4FL},{0x10EFL},{0x4484L},{-4L}},{{0xE785L},{-4L},{-4L},{-4L},{-4L}}};
static int64_t g_88 = 0L;
static int32_t g_89 = 0x3A1071FCL;
static uint32_t g_94 = 0xD6C1C926L;
static union U1 g_103 = {0xB849L};
static struct S0 g_106 = {0x5F0DE344E30A6D46LL};
static int32_t g_157 = 0x773D59F1L;
static struct S0 g_158 = {0UL};
static uint8_t g_165[3] = {247UL,247UL,247UL};
static struct S0 g_168[1] = {{0x90A91788BD6C5452LL}};
static const struct S0 g_191 = {0xB4FB0B04AA5B5247LL};
static struct S0 g_192 = {9UL};
static int32_t g_207[3][2][4] = {{{1L,0x0F359474L,0x442BFBA1L,0x0F359474L},{0x442BFBA1L,0x0F359474L,1L,4L}},{{0x0F359474L,(-4L),0L,0x442BFBA1L},{(-2L),0xCA6FCDD6L,0xCA6FCDD6L,(-2L)}},{{(-2L),4L,0L,3L},{0x0F359474L,(-2L),0L,0x0F359474L}}};
static uint32_t g_210 = 18446744073709551606UL;
static int8_t g_219 = 0L;
static int64_t g_252 = 0x2B4722CCF1A2F3BFLL;
static uint8_t g_319 = 0x77L;
static uint64_t g_381 = 18446744073709551615UL;
static uint16_t g_416 = 9UL;
static union U2 g_435 = {0L};
static int32_t g_443 = 0xB7896BA1L;
static int32_t g_458 = 0x71310D61L;
static uint16_t g_482 = 0x4B99L;
static int16_t g_643[3] = {0x9E56L,0x9E56L,0x9E56L};
static int32_t g_678 = 0xB7997A39L;
static uint64_t g_679[3] = {0x92C2E9884F594966LL,0x92C2E9884F594966LL,0x92C2E9884F594966LL};
static struct S0 g_713[1] = {{0x4D748DB43B4A65DCLL}};
static struct S0 g_736 = {0xED91F68D957FB80DLL};
static struct S0 g_737 = {0x46A8FB5B8F08AF76LL};
static struct S0 g_738[5] = {{4UL},{4UL},{4UL},{4UL},{4UL}};
static struct S0 g_739[5][2][5] = {{{{0x171E7296B1B38A07LL},{18446744073709551613UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551613UL}},{{0x7025C6C5A724D8DFLL},{0x0F66936A02B3E3C6LL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}},{{{0x171E7296B1B38A07LL},{18446744073709551613UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551613UL}},{{0x7025C6C5A724D8DFLL},{0x0F66936A02B3E3C6LL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}},{{{0x171E7296B1B38A07LL},{18446744073709551613UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551613UL}},{{0x7025C6C5A724D8DFLL},{0x0F66936A02B3E3C6LL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}},{{{0x171E7296B1B38A07LL},{18446744073709551613UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551613UL}},{{0x7025C6C5A724D8DFLL},{0x0F66936A02B3E3C6LL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}},{{{0x171E7296B1B38A07LL},{18446744073709551613UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551613UL}},{{0x7025C6C5A724D8DFLL},{0x0F66936A02B3E3C6LL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}}};
static volatile int8_t g_772 = 0x56L;
static struct S0 g_846 = {18446744073709551611UL};
static struct S0 g_847[4][4] = {{{0UL},{0UL},{7UL},{7UL}},{{0UL},{0UL},{7UL},{7UL}},{{0UL},{0UL},{7UL},{7UL}},{{0UL},{0UL},{7UL},{7UL}}};
static volatile struct S0 g_860 = {18446744073709551607UL};
static volatile struct S0 g_861 = {0x2C51CF86B47250A4LL};
static union U1 g_866[5][3][1] = {{{{0xB744L}},{{0x7AEBL}},{{0xB744L}}},{{{0x7AEBL}},{{0xB744L}},{{0x7AEBL}}},{{{0xB744L}},{{0x7AEBL}},{{0xB744L}}},{{{0x7AEBL}},{{0xB744L}},{{0x7AEBL}}},{{{0xB744L}},{{0x7AEBL}},{{0xB744L}}}};
static struct S0 g_903[3][3] = {{{18446744073709551607UL},{18446744073709551607UL},{18446744073709551607UL}},{{0x9816FF0B32FB7CDFLL},{0x9816FF0B32FB7CDFLL},{0x9816FF0B32FB7CDFLL}},{{18446744073709551607UL},{18446744073709551607UL},{18446744073709551607UL}}};
static uint16_t g_931 = 65534UL;
static volatile uint8_t g_950[4] = {0x2DL,0x2DL,0x2DL,0x2DL};
static volatile uint32_t g_971 = 18446744073709551613UL;
static struct S0 g_990[1] = {{1UL}};
static struct S0 g_1010 = {0xB868385A0BD590DFLL};
static struct S0 g_1018 = {0x1947DDE6D2BCA7C3LL};
static volatile struct S0 g_1107 = {18446744073709551615UL};
static struct S0 g_1127 = {0xCF41079509BA3F6DLL};
static struct S0 g_1136[4][2] = {{{2UL},{2UL}},{{2UL},{2UL}},{{2UL},{2UL}},{{2UL},{2UL}}};
static struct S0 g_1137 = {0x72AE3C392FA5E5BBLL};
static volatile int16_t g_1138 = 0xBD13L;
static volatile struct S0 g_1145[3] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
static uint32_t g_1185[1] = {0x8172BE1EL};
static struct S0 g_1219 = {5UL};
static volatile struct S0 g_1270 = {0UL};
static struct S0 g_1291 = {0x49B3FAFCC2260D46LL};
static volatile struct S0 g_1292 = {0UL};
static volatile struct S0 g_1293 = {1UL};
static int16_t g_1335 = 1L;
static volatile struct S0 g_1358 = {0UL};
static struct S0 g_1416 = {18446744073709551615UL};
static struct S0 g_1417 = {0x7872C294FD5A2AF2LL};
static volatile struct S0 g_1436 = {18446744073709551609UL};
static uint64_t g_1454 = 18446744073709551610UL;
static uint8_t g_1502 = 2UL;
static struct S0 g_1533[4][5] = {{{0UL},{0UL},{0UL},{0UL},{0UL}},{{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL}},{{0UL},{0UL},{0UL},{0UL},{0UL}},{{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL}}};
static struct S0 g_1534 = {18446744073709551608UL};
static struct S0 g_1563 = {0xBF343DC5E4C4A749LL};
static volatile struct S0 g_1573 = {0x79978E42F67FBB11LL};
static const volatile struct S0 g_1601 = {0x78390D63DE45A7ACLL};
static volatile struct S0 g_1602 = {1UL};
static uint32_t g_1606[2] = {4294967295UL,4294967295UL};
static volatile struct S0 g_1618[2] = {{0xCDDFFFE4C137765ALL},{0xCDDFFFE4C137765ALL}};
static struct S0 g_1651 = {18446744073709551609UL};
static volatile int8_t g_1716[1] = {1L};
static volatile int64_t g_1717 = 0L;
static struct S0 g_1722 = {3UL};
static volatile int64_t g_1786 = 0L;
static struct S0 g_1793 = {0x30343EF09DF4E48DLL};
static struct S0 g_1805 = {1UL};
static struct S0 g_1806[4][2][1] = {{{{0UL}},{{0xE2B9001A61758490LL}}},{{{0UL}},{{0xE2B9001A61758490LL}}},{{{0UL}},{{0xE2B9001A61758490LL}}},{{{0UL}},{{0xE2B9001A61758490LL}}}};
static const struct S0 g_1821[4][1] = {{{0xF7875DA966BC4AA0LL}},{{0xF7875DA966BC4AA0LL}},{{0xF7875DA966BC4AA0LL}},{{0xF7875DA966BC4AA0LL}}};
static struct S0 g_1822 = {0xE0318B537CC5653DLL};
static uint32_t g_1853 = 0xE3763704L;
static volatile struct S0 g_1854 = {1UL};
static struct S0 g_1905 = {18446744073709551615UL};
static struct S0 g_1908 = {18446744073709551609UL};
static struct S0 g_1944 = {9UL};
static int16_t g_1971 = 0xB326L;
static volatile int16_t g_1972 = 0x3333L;
static volatile struct S0 g_1979 = {1UL};
static int64_t g_2045[4] = {(-1L),(-1L),(-1L),(-1L)};
static int32_t g_2046 = 0x989266E8L;



static uint64_t  func_1(void);
static uint64_t  func_11(union U1  p_12);
static int16_t  func_28(int32_t  p_29, int32_t  p_30, int64_t  p_31, uint8_t  p_32, uint32_t  p_33);
static uint8_t  func_34(uint32_t  p_35, const int32_t  p_36);
static int8_t  func_37(uint64_t  p_38, uint8_t  p_39, union U1  p_40, const uint64_t  p_41, int8_t  p_42);
static union U1  func_44(union U2  p_45, int8_t  p_46, const int32_t  p_47, union U1  p_48);
static union U1  func_60(int8_t  p_61, uint64_t  p_62);
static int32_t  func_64(uint64_t  p_65, int16_t  p_66, int8_t  p_67, int8_t  p_68, uint16_t  p_69);
static uint32_t  func_73(uint32_t  p_74, uint32_t  p_75);
static struct S0  func_86(int64_t  p_87);
static int32_t  func_111(int32_t  p_112, uint64_t  p_113, uint32_t  p_114);
static uint32_t  func_115(uint32_t  p_116, int16_t  p_117);
static int64_t  func_122(const int8_t  p_123, int8_t  p_124, int32_t  p_125, int16_t  p_126);
static struct S0  func_132(int64_t  p_133, int32_t  p_134, uint16_t  p_135, int32_t  p_136);
static struct S0  func_143(uint32_t  p_144);
static int32_t  func_170(uint16_t  p_171);
static uint32_t  func_172(uint8_t  p_173, uint32_t  p_174);
static union U1  func_181(int8_t  p_182, uint16_t  p_183, uint8_t  p_184, int32_t  p_185, int32_t  p_186);
static int32_t  func_193(union U1  p_194, uint8_t  p_195);
static union U2  func_201(int32_t  p_202);
static int32_t  func_222(uint32_t  p_223, uint64_t  p_224, union U1  p_225);
static uint8_t  func_228(uint32_t  p_229);
static union U1  func_232(union U2  p_233, union U1  p_234);
static union U1  func_236(int64_t  p_237, int8_t  p_238, int8_t  p_239, const int8_t  p_240, union U2  p_241);
static uint8_t  func_243(int32_t  p_244, int8_t  p_245, int32_t  p_246, uint32_t  p_247);
static uint8_t  func_259(int64_t  p_260, int8_t  p_261, union U2  p_262);
static struct S0  func_263(const uint32_t  p_264, int32_t  p_265, uint32_t  p_266);
static uint32_t  func_269(const uint32_t  p_270, uint16_t  p_271);
static uint16_t  func_286(uint16_t  p_287, const uint32_t  p_288, union U2  p_289, int16_t  p_290, uint16_t  p_291);
static union U2  func_296(const int32_t  p_297, uint32_t  p_298, uint64_t  p_299, uint64_t  p_300, int32_t  p_301);
static int64_t  func_303(int32_t  p_304, int32_t  p_305, uint32_t  p_306, union U1  p_307);
static union U1  func_309(int8_t  p_310, int64_t  p_311, int16_t  p_312, union U1  p_313, int32_t  p_314);
static int32_t  func_325(uint8_t  p_326);
static union U1  func_342(int8_t  p_343, int16_t  p_344, union U2  p_345, uint8_t  p_346);




static uint64_t  func_1(void)
{ 
    int32_t l_7 = 0xB3F36565L;
    int16_t l_8 = (-1L);
    int32_t l_1968 = (-1L);
    uint64_t l_1986[2][3] = {{0xED1F7A1288E4744ALL,0xED1F7A1288E4744ALL,0x162A48B6EA06FBF5LL},{0xED1F7A1288E4744ALL,0xED1F7A1288E4744ALL,0x162A48B6EA06FBF5LL}};
    int i, j;
lbl_1976:
    for (g_4 = (-29); (g_4 < 18); g_4++)
    { 
        union U1 l_13 = {0x3859L};
        int32_t l_1923 = 0x811E26EFL;
        int32_t l_1924[2];
        int64_t l_1935 = 0x98B739A48D6359DBLL;
        int i;
        for (i = 0; i < 2; i++)
            l_1924[i] = 0x9AC033ABL;
        l_8 = l_7;
        if ((safe_mod_func_uint64_t_u_u(func_11(l_13), (safe_sub_func_int16_t_s_s((safe_sub_func_int8_t_s_s((((l_1924[1] = (safe_rshift_func_uint16_t_u_s((safe_mod_func_int64_t_s_s((((l_1923 ^= (!(safe_sub_func_uint32_t_u_u(0x8ACA8B3AL, 0x6FF4A633L)))) <= g_4) , 8L), 1L)), g_4))) , 0x40L) | g_1335), l_7)), g_1853)))))
        { 
            uint32_t l_1925[3][2] = {{0xEF4C7256L,0xEF4C7256L},{0xEF4C7256L,0xEF4C7256L},{0xEF4C7256L,0xEF4C7256L}};
            int32_t l_1936 = (-8L);
            int32_t l_1937 = 0x6EC399B8L;
            int i, j;
            if (g_679[0])
                break;
            g_19 |= (l_1925[0][1] = (-1L));
            if ((safe_sub_func_uint32_t_u_u(0x6C6F2F57L, g_192.f0)))
            { 
                int64_t l_1934 = 0x9970F03D44884334LL;
                g_3 = (safe_rshift_func_int8_t_s_s((((g_679[1] = ((l_1925[1][1] != g_192.f0) == g_416)) < ((safe_add_func_int32_t_s_s(l_1934, 4L)) > g_458)) | 0UL), 1));
            }
            else
            { 
                uint64_t l_1938 = 18446744073709551613UL;
                l_1938--;
            }
        }
        else
        { 
            const uint32_t l_1941[3][1] = {{4294967295UL},{4294967295UL},{4294967295UL}};
            uint16_t l_1946[1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_1946[i] = 7UL;
            g_1944 = func_263((l_1941[0][0] , (--g_210)), (0UL > ((((g_49[3][4] = g_435) , g_49[3][4]) , 4L) , 1UL)), g_866[1][0][0].f0);
            for (l_1923 = 1; (l_1923 >= 0); l_1923 -= 1)
            { 
                g_2 = 0x6FF3D14CL;
                l_1924[1] |= ((~(g_739[3][0][0].f0 >= 0x1CCDF0B7L)) < g_19);
            }
            g_458 = (l_1946[0] >= (safe_sub_func_int8_t_s_s(0xE6L, (~g_1137.f0))));
        }
    }
    if (((l_7 = ((safe_add_func_uint8_t_u_u((g_165[0] = 0x4BL), (safe_rshift_func_uint16_t_u_u(l_7, 14)))) & (g_678 == g_931))) ^ (-1L)))
    { 
        uint8_t l_1967 = 0x8DL;
        int32_t l_1969 = 0xBE8EF0E2L;
        uint8_t l_1970 = 255UL;
        int8_t l_1973 = 9L;
        g_458 = (safe_mul_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((((((((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((g_1716[0] == (-1L)), (((l_1970 = ((~((((((0x17023641568B8AB6LL != ((((l_1967 = (safe_mul_func_uint8_t_u_u(((l_8 ^ 0xABL) != g_416), l_8))) , l_1967) , 0xE5L) >= l_1968)) != l_1969) > l_1969) , 0L) | 4L) & 0x1F19L)) & g_643[2])) && g_252) == l_7))) , g_1417.f0), 0xDBL)) | l_1969) | g_679[0]) <= g_1971) ^ g_88) <= l_8) >= l_1969), g_443)) , g_1972), l_1973)) , g_643[1]), l_7));
        for (g_89 = 1; (g_89 > 5); g_89 = safe_add_func_uint16_t_u_u(g_89, 1))
        { 
            uint32_t l_1977 = 1UL;
            int32_t l_1978 = 0x51711988L;
            if (g_643[0])
            { 
                if (g_1335)
                    goto lbl_1976;
                if (l_1977)
                    break;
                return g_3;
            }
            else
            { 
                l_1978 ^= (l_1977 & l_1977);
                g_1533[3][2] = g_1979;
            }
            if (g_319)
                break;
        }
    }
    else
    { 
        int32_t l_1980 = 1L;
        int32_t l_1981 = 0L;
        int32_t l_1982 = (-1L);
        int32_t l_1983 = 1L;
        int32_t l_1984 = 0x8A2C345CL;
        int32_t l_1985 = (-10L);
        --l_1986[1][0];
        g_19 = (safe_sub_func_uint16_t_u_u(65527UL, (safe_sub_func_uint32_t_u_u(0x0CCB8949L, ((safe_div_func_int8_t_s_s((l_1984 || ((g_458 | 0xB0C192ED2E25B0C9LL) , (-1L))), l_1984)) & (-10L))))));
        if (((l_1968 , 0x5020L) < (safe_rshift_func_int16_t_s_u((safe_add_func_int64_t_s_s(((safe_lshift_func_int8_t_s_s(((((g_1502 = (g_165[1] = ((safe_add_func_uint8_t_u_u(l_1981, (safe_mod_func_uint64_t_u_u(((g_207[0][1][3] = (0L | l_1984)) != g_165[0]), l_1982)))) <= l_1982))) , g_643[0]) <= 0xBA03L) != l_1981), 5)) <= 0x58DEC339E00EA014LL), l_8)), 4))))
        { 
            g_207[2][0][3] |= (safe_rshift_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((((((safe_mod_func_int16_t_s_s(l_1981, g_1717)) , (((g_443 , (safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(65535UL, g_1293.f0)), 14))) & 0xC5FF66C333DEDA99LL) , l_1982)) ^ 0UL) | 1UL) , g_191.f0) | g_866[1][0][0].f0), 252UL)), 0));
        }
        else
        { 
            uint64_t l_2021 = 0xA2493DD8DB92FFEFLL;
            int32_t l_2031 = 0xFF42323CL;
            for (g_4 = 0; (g_4 <= 1); g_4 += 1)
            { 
                int8_t l_2030 = 0xE3L;
                int32_t l_2054 = 0x3CEF0B9AL;
                l_2031 = ((0xFFL ^ ((safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((l_2021--) & (0xB3E4238EL < (safe_mod_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(((0xD7L == ((safe_mod_func_uint64_t_u_u(0x93AAA47146C4BB50LL, l_7)) & 0x589EL)) < 0xA1L), l_2030)), g_1786)))), 0x9B8AL)), g_643[0])), 12)) && l_1985)) || 0xA48FDE72ECEB9C70LL);
                l_1982 = (((g_1185[0] ^= l_2030) >= (g_2046 = (g_2045[1] = (g_1606[1] = ((safe_rshift_func_int16_t_s_s((g_103.f0 = (l_1983 = ((safe_sub_func_uint16_t_u_u((l_1968 = (((g_482 = 0x303CL) <= (safe_lshift_func_uint8_t_u_s(((safe_add_func_int16_t_s_s(((~((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(0UL, (g_1533[3][2].f0 , g_1107.f0))), 0xF25DL)) , l_1984)) < l_1984), l_2031)) <= l_1984), 6))) < g_1971)), (-8L))) & 2UL))), 4)) & 0xFAL))))) != l_1986[0][0]);
                l_1968 = (safe_div_func_uint32_t_u_u((g_1606[0] = ((g_1502 ^= ((l_1984 == (l_2030 | (l_7 = (safe_lshift_func_int16_t_s_s((!(safe_lshift_func_uint16_t_u_s((l_2054 = 2UL), (0xC287213AL >= g_866[1][0][0].f0)))), l_2021))))) <= g_1806[1][1][0].f0)) , 1UL)), 1L));
            }
        }
    }
    g_1822 = g_168[0];
    return l_1986[0][1];
}



static uint64_t  func_11(union U1  p_12)
{ 
    int32_t l_14 = 0xFA9B64FDL;
    int32_t l_15 = (-1L);
    int32_t l_16 = 0x65420764L;
    int32_t l_17 = (-1L);
    int32_t l_18 = 0x5158018DL;
    const uint16_t l_1903 = 0x405EL;
    g_20--;
    if ((g_19 = (l_16 = (l_15 , l_15))))
    { 
        int16_t l_23[4] = {(-1L),(-1L),(-1L),(-1L)};
        int32_t l_1897 = 0x534874C1L;
        int32_t l_1904[5][1][2] = {{{1L,1L}},{{1L,1L}},{{1L,1L}},{{1L,1L}},{{1L,1L}}};
        int i, j, k;
        for (p_12.f0 = 3; (p_12.f0 >= 0); p_12.f0 -= 1)
        { 
            int32_t l_1896[5];
            int i;
            for (i = 0; i < 5; i++)
                l_1896[i] = 6L;
            l_1896[0] = (l_23[p_12.f0] != (safe_lshift_func_uint8_t_u_u(((p_12.f0 , (safe_mul_func_int16_t_s_s(func_28(l_23[p_12.f0], (func_34(l_14, l_23[0]) < l_15), p_12.f0, l_23[3], g_1335), l_23[p_12.f0]))) , 0UL), g_1335)));
            l_1904[1][0][1] &= (g_207[1][0][1] = (((((g_482--) & (safe_rshift_func_int8_t_s_s(((0x718F92F92A76FB85LL & (!l_1903)) != l_1896[0]), l_1897))) & l_14) < p_12.f0) & p_12.f0));
        }
        g_1905 = g_192;
    }
    else
    { 
        volatile int32_t l_1909 = 0x4EAC14DBL;
        for (g_219 = (-1); (g_219 > 17); g_219++)
        { 
            g_1908 = g_713[0];
        }
        l_1909 = g_1270.f0;
        for (g_94 = 28; (g_94 == 27); g_94--)
        { 
            return g_88;
        }
    }
    return g_443;
}



static int16_t  func_28(int32_t  p_29, int32_t  p_30, int64_t  p_31, uint8_t  p_32, uint32_t  p_33)
{ 
    uint16_t l_1756[5] = {6UL,6UL,6UL,6UL,6UL};
    int32_t l_1757 = (-1L);
    uint64_t l_1758[3];
    int32_t l_1779 = 0xEA7FDF9DL;
    int32_t l_1782 = 0xDB07CE66L;
    int32_t l_1783 = 5L;
    int32_t l_1784[3];
    int64_t l_1785 = 0x6CB6E4576052AB53LL;
    int32_t l_1787 = 0xFC986034L;
    uint16_t l_1798 = 65531UL;
    union U2 l_1835 = {-9L};
    int32_t l_1869 = 0xC6226352L;
    int i;
    for (i = 0; i < 3; i++)
        l_1758[i] = 0xA1A92C49DE9C9F15LL;
    for (i = 0; i < 3; i++)
        l_1784[i] = 0xA75D0313L;
    for (g_88 = 1; (g_88 >= 0); g_88 -= 1)
    { 
        uint32_t l_1747[4] = {0xE916FB4BL,0xE916FB4BL,0xE916FB4BL,0xE916FB4BL};
        int i;
        --l_1747[0];
        for (g_19 = 0; (g_19 <= 3); g_19 += 1)
        { 
            int i;
            l_1757 = ((safe_mul_func_int16_t_s_s((g_1606[g_88] , ((((g_1606[g_88] | (l_1747[g_88] >= (safe_add_func_int16_t_s_s((safe_add_func_uint32_t_u_u(0xB3B0E64CL, g_458)), g_737.f0)))) & l_1756[0]) , 0x6F6B4B84L) > 0x5BA21BFDL)), 3UL)) , g_88);
        }
    }
    if (l_1758[0])
    { 
        uint16_t l_1772[4] = {65535UL,65535UL,65535UL,65535UL};
        int32_t l_1775 = 0x38DFA396L;
        int32_t l_1776 = 0xF22A9F22L;
        int32_t l_1778[1][3];
        uint32_t l_1825 = 8UL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1778[i][j] = (-1L);
        }
        g_19 ^= (safe_lshift_func_uint16_t_u_s((g_207[0][1][2] >= (safe_rshift_func_uint8_t_u_u((p_31 <= (safe_add_func_int16_t_s_s((g_643[1] = (safe_lshift_func_int16_t_s_u(((((~(g_1335 | ((safe_mod_func_int32_t_s_s(((l_1757 = (p_31 | 0xFCB0E65AL)) || p_29), 1L)) & l_1772[1]))) , g_106.f0) < g_219) == g_679[2]), 8))), 0xE291L))), l_1756[0]))), 7));
        for (g_19 = 0; (g_19 <= (-27)); g_19 = safe_sub_func_uint16_t_u_u(g_19, 1))
        { 
            int32_t l_1777 = 0L;
            int32_t l_1780 = 0x595F253FL;
            int32_t l_1781[5] = {(-6L),(-6L),(-6L),(-6L),(-6L)};
            uint32_t l_1788 = 4294967295UL;
            int16_t l_1830 = 0L;
            int i;
            --l_1788;
            if (((safe_add_func_int32_t_s_s((g_1793 , (7L ^ (((safe_lshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(l_1798, g_1793.f0)), l_1758[2])) | g_931) || 0L))), 0xB51391B5L)) & 9UL))
            { 
                if (g_3)
                    break;
                g_207[2][1][3] = (safe_lshift_func_int16_t_s_u((safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((((g_210 = g_168[0].f0) , func_201(p_29)) , ((l_1776 , 0xFCL) != g_950[2])), 1)), g_679[0])), p_33));
                g_1806[1][1][0] = g_1805;
            }
            else
            { 
                l_1778[0][0] ^= g_1185[0];
                l_1787 = (safe_add_func_int8_t_s_s(1L, (((safe_mod_func_uint32_t_u_u(((safe_sub_func_int32_t_s_s((((safe_rshift_func_int16_t_s_s(p_30, 0)) , (l_1784[1] = g_157)) | (((g_89 || p_29) , p_31) & 1UL)), p_29)) >= l_1776), g_1137.f0)) > l_1777) >= 0x310EL)));
                l_1778[0][1] = (g_443 = (safe_mod_func_int64_t_s_s(0x19086B9FC9B5ED3FLL, p_29)));
            }
            for (l_1785 = 0; (l_1785 == (-4)); --l_1785)
            { 
                uint64_t l_1819[2];
                int32_t l_1820 = 0x92B5E3B5L;
                int i;
                for (i = 0; i < 2; i++)
                    l_1819[i] = 18446744073709551608UL;
                l_1820 = l_1819[0];
                g_1822 = g_1821[0][0];
                l_1775 = (p_30 > (p_31 = (g_20 | ((safe_add_func_int64_t_s_s(l_1825, (((safe_rshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u(((g_103.f0 , l_1830) < g_931), 0x82L)), 0)) > 0x6FCEA8B5L) , l_1798))) <= g_679[0]))));
            }
        }
        return l_1825;
    }
    else
    { 
        uint8_t l_1855 = 0x73L;
        int32_t l_1885 = (-1L);
        for (l_1787 = 0; (l_1787 >= 0); l_1787 -= 1)
        { 
            g_19 = 1L;
        }
        if (p_33)
        { 
            int64_t l_1839 = 0x0FE65E571706326CLL;
            int32_t l_1852 = (-6L);
            l_1783 |= (safe_div_func_int8_t_s_s((safe_add_func_int32_t_s_s(((g_207[2][0][0] = (l_1835 , (+(((((l_1839 || (((safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((~(safe_add_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s(((~(0x1EC9CB79L && (l_1852 = ((((safe_mod_func_int8_t_s_s((p_29 || 0x5CF71AD75D07979CLL), l_1839)) ^ g_1291.f0) != p_31) != 4UL)))) & 1UL), p_32)) > 0x72984FAEL), l_1758[0]))), 0x501CL)), g_435.f0)) , 0xECE49072L) >= g_1853)) , g_1854) , 0xB971L) && 65535UL) , 0xD3DA0150F37ACDFALL)))) , g_1853), 4294967289UL)), g_381));
        }
        else
        { 
            uint32_t l_1862 = 7UL;
            int32_t l_1867 = 0xFD719179L;
            const uint16_t l_1868 = 0UL;
            ++l_1855;
            if ((l_1779 = (safe_sub_func_int16_t_s_s((((((g_207[1][0][1] = (g_458 = ((safe_div_func_uint8_t_u_u(g_19, l_1862)) >= (safe_sub_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(0UL, (((((l_1867 = (p_29 < p_31)) && 0xB4A2L) , l_1868) >= 4294967292UL) || g_1358.f0))) & l_1855), p_31))))) && p_29) | l_1757) & p_32) , g_416), p_32))))
            { 
                g_1854 = func_132(l_1758[0], l_1869, (safe_rshift_func_uint8_t_u_s(255UL, ((safe_add_func_uint64_t_u_u(((g_1219.f0 , g_192.f0) > g_94), l_1758[0])) <= p_31))), g_482);
                l_1867 = l_1868;
            }
            else
            { 
                int8_t l_1878 = 0xA4L;
                g_207[2][1][1] = (((g_1502++) < ((0xE173L || ((safe_mod_func_int32_t_s_s(((((p_32 != l_1878) != ((safe_add_func_uint64_t_u_u((l_1855 == g_678), g_1107.f0)) > 0L)) || g_847[0][1].f0) >= 65535UL), 4294967295UL)) > p_29)) || p_29)) | 0x8E8D092414DE2DE8LL);
                g_443 ^= (((((--g_1502) & (((safe_sub_func_uint8_t_u_u((g_207[0][1][2] && p_33), (l_1885 = 0xC5L))) | (g_165[0] = ((safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((((safe_rshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((safe_div_func_int8_t_s_s(g_1853, g_1293.f0)), g_165[2])), g_435.f0)) ^ g_1454) , 249UL), l_1867)), g_435.f0)) < l_1779))) && p_32)) == l_1783) && 0x2861L) <= 4294967290UL);
            }
        }
    }
    return g_1606[0];
}



static uint8_t  func_34(uint32_t  p_35, const int32_t  p_36)
{ 
    uint32_t l_43 = 0x98D08F49L;
    union U1 l_50 = {0xEF54L};
    int32_t l_1746 = 0xC190A65CL;
    l_1746 = (0x09ABL || (func_37(l_43, g_19, func_44(g_49[3][4], l_43, l_43, l_50), l_43, p_35) != 0x0AL));
    l_1746 &= g_1602.f0;
    return g_1018.f0;
}



static int8_t  func_37(uint64_t  p_38, uint8_t  p_39, union U1  p_40, const uint64_t  p_41, int8_t  p_42)
{ 
    for (g_1454 = 0; (g_1454 <= 1); g_1454 += 1)
    { 
        return g_2;
    }
    return g_49[3][4].f0;
}



static union U1  func_44(union U2  p_45, int8_t  p_46, const int32_t  p_47, union U1  p_48)
{ 
    const uint64_t l_109 = 6UL;
    int32_t l_1453 = 1L;
    union U1 l_1656 = {0L};
    int32_t l_1681 = (-1L);
    int32_t l_1682 = 0L;
    int32_t l_1686 = 0xECE2AFF5L;
    int32_t l_1687 = 1L;
    int32_t l_1693 = 0L;
    int32_t l_1694 = 1L;
    int32_t l_1695 = 3L;
    int32_t l_1697 = 6L;
    int32_t l_1698[1][1][2];
    int64_t l_1702 = 0L;
    int32_t l_1715 = 0x78FB02C6L;
    uint16_t l_1718 = 3UL;
    int8_t l_1736 = 0L;
    int64_t l_1742 = (-10L);
    uint16_t l_1743[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_1698[i][j][k] = (-8L);
        }
    }
    for (i = 0; i < 1; i++)
        l_1743[i] = 0xDDAAL;
lbl_1709:
    for (p_46 = 0; (p_46 <= (-24)); --p_46)
    { 
        int16_t l_55[4];
        uint16_t l_59 = 0xE63BL;
        int32_t l_110 = (-1L);
        const int16_t l_138 = 0x1BB2L;
        int i;
        for (i = 0; i < 4; i++)
            l_55[i] = 1L;
        for (p_48.f0 = 21; (p_48.f0 < 5); p_48.f0--)
        { 
            uint8_t l_56[5] = {0x22L,0x22L,0x22L,0x22L,0x22L};
            int i;
            for (p_45.f0 = 0; (p_45.f0 <= 3); p_45.f0 += 1)
            { 
                uint8_t l_63 = 0xA3L;
                l_56[1]--;
                if (l_59)
                    break;
                l_110 |= ((((65533UL & (func_60(l_63, l_55[0]) , g_3)) > 4UL) ^ l_109) && p_48.f0);
            }
        }
        g_207[2][1][1] = func_111((func_115(func_64((safe_mod_func_int8_t_s_s((((safe_add_func_int64_t_s_s(func_122(g_88, ((g_1454 |= (safe_lshift_func_uint16_t_u_s(l_109, (safe_sub_func_int8_t_s_s((!(l_1453 ^= ((((0x9FL || ((func_132((safe_unary_minus_func_int8_t_s(l_138)), l_109, g_106.f0, g_49[3][4].f0) , g_49[3][4].f0) ^ p_46)) , l_109) & g_643[1]) && g_192.f0))), 7L))))) > l_59), p_46, l_59), g_88)) < g_88) ^ p_46), 0xBCL)), p_48.f0, g_643[0], p_47, g_4), g_643[0]) , g_1533[3][2].f0), l_109, l_109);
    }
    if (((safe_mul_func_int16_t_s_s(0x24EEL, (safe_mod_func_uint8_t_u_u(((0x4BA2D4BE3823D493LL >= (l_1453 = (0UL || ((((g_903[0][2].f0 , 251UL) & g_443) && p_47) != g_643[0])))) == l_109), p_47)))) >= p_47))
    { 
        g_738[4] = g_1651;
    }
    else
    { 
        uint32_t l_1657[3][1][1];
        int32_t l_1658 = 0x76F04744L;
        int32_t l_1680 = 0xCE60721EL;
        int32_t l_1683 = 0xE143091EL;
        int32_t l_1685 = (-2L);
        int32_t l_1689 = (-1L);
        int32_t l_1691[4];
        int32_t l_1703[5];
        int16_t l_1721 = 0x1AE7L;
        uint16_t l_1737 = 0x8151L;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1657[i][j][k] = 1UL;
            }
        }
        for (i = 0; i < 4; i++)
            l_1691[i] = 0x02E3849AL;
        for (i = 0; i < 5; i++)
            l_1703[i] = 0x69BF8A09L;
        l_1657[2][0][0] = (safe_sub_func_int32_t_s_s(8L, ((safe_sub_func_uint16_t_u_u(g_1533[3][2].f0, (func_232(p_45, l_1656) , g_866[1][0][0].f0))) , 5L)));
        for (g_157 = 0; (g_157 <= 2); g_157 += 1)
        { 
            uint8_t l_1659 = 1UL;
            int64_t l_1678 = 1L;
            int32_t l_1679 = 0xE722A957L;
            int64_t l_1688 = 0x7A22143C116A8DBELL;
            int32_t l_1690 = 0L;
            int32_t l_1696 = (-5L);
            int32_t l_1699[5] = {0x2BBF0B3EL,0x2BBF0B3EL,0x2BBF0B3EL,0x2BBF0B3EL,0x2BBF0B3EL};
            uint32_t l_1704 = 18446744073709551610UL;
            int i;
            for (l_1656.f0 = 2; (l_1656.f0 >= 0); l_1656.f0 -= 1)
            { 
                uint64_t l_1662 = 0xAF5EAC1F1D98CE96LL;
                g_443 = 0L;
                --l_1659;
                l_1662 = p_46;
            }
            for (g_435.f0 = 2; (g_435.f0 >= 0); g_435.f0 -= 1)
            { 
                uint64_t l_1667 = 1UL;
                int32_t l_1676 = (-2L);
                int32_t l_1677 = 0L;
                int32_t l_1684 = 0xDCCBCEF1L;
                int32_t l_1692 = (-1L);
                int32_t l_1700 = 5L;
                int32_t l_1701[4] = {0L,0L,0L,0L};
                int i;
                l_1677 ^= (safe_div_func_uint8_t_u_u(((p_45 , (safe_sub_func_uint8_t_u_u((l_1667 == ((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u(g_1136[1][0].f0, ((safe_mul_func_int8_t_s_s((((l_1676 = (safe_div_func_uint64_t_u_u(p_45.f0, l_1453))) < 0x94L) , 0x24L), g_866[1][0][0].f0)) , 0xC62AFC20FF7AFA6BLL))), p_48.f0)) , g_89)), g_49[3][4].f0))) <= g_4), p_46));
                ++l_1704;
                if (l_1656.f0)
                    continue;
            }
            if ((safe_add_func_int16_t_s_s(2L, 0x0CA5L)))
            { 
                uint32_t l_1710 = 0xC2749C01L;
                int32_t l_1711 = 7L;
                int32_t l_1712 = 1L;
                int32_t l_1713[1];
                int32_t l_1714 = 0xF7A8166AL;
                int i;
                for (i = 0; i < 1; i++)
                    l_1713[i] = 0x978764C8L;
                if (g_157)
                    goto lbl_1709;
                l_1710 = l_1683;
                l_1718++;
            }
            else
            { 
                if (l_1721)
                    break;
                g_1722 = g_1010;
                g_2 = (((g_1185[0] |= ((((safe_div_func_uint8_t_u_u((g_165[0] = ((safe_add_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((1L | (g_1601.f0 , 18446744073709551613UL)), 0)), (safe_lshift_func_int8_t_s_u((p_46 = (+(g_88 = l_1736))), 1)))) >= 0x3917L) , p_45.f0) || p_48.f0), p_48.f0)), g_207[2][1][2])) > (-1L))), g_1454)) & g_89) ^ g_252) != l_1689)) , p_45.f0) , p_47);
            }
            for (g_678 = 2; (g_678 >= 0); g_678 -= 1)
            { 
                int i, j;
                g_903[g_678][g_157] = g_1533[3][1];
                l_1737++;
                if (g_847[0][1].f0)
                    continue;
            }
        }
        for (g_157 = 13; (g_157 != 9); g_157 = safe_sub_func_uint64_t_u_u(g_157, 1))
        { 
            if (g_1602.f0)
                break;
        }
    }
    l_1743[0]++;
    return l_1656;
}



static union U1  func_60(int8_t  p_61, uint64_t  p_62)
{ 
    uint32_t l_70[2];
    int32_t l_79[3];
    int32_t l_107 = 0x9FA49BFEL;
    union U1 l_108 = {2L};
    int i;
    for (i = 0; i < 2; i++)
        l_70[i] = 0xB8FBA323L;
    for (i = 0; i < 3; i++)
        l_79[i] = (-1L);
    l_107 |= func_64(l_70[0], (safe_mul_func_uint16_t_u_u(((func_73(g_20, (safe_unary_minus_func_uint8_t_u(((p_61 != (safe_rshift_func_uint16_t_u_s((l_79[0] |= 0x8FD5L), l_70[0]))) , p_61)))) , 0x21L) , g_19), g_49[3][4].f0)), g_49[3][4].f0, g_49[3][4].f0, p_61);
    return l_108;
}



static int32_t  func_64(uint64_t  p_65, int16_t  p_66, int8_t  p_67, int8_t  p_68, uint16_t  p_69)
{ 
    union U1 l_82 = {0x5E77L};
    int32_t l_83 = 0L;
    for (p_66 = 0; (p_66 == (-24)); p_66 = safe_sub_func_int64_t_s_s(p_66, 6))
    { 
        for (g_3 = 0; g_3 < 4; g_3 += 1)
        {
            for (p_68 = 0; p_68 < 5; p_68 += 1)
            {
                union U2 tmp = {-1L};
                g_49[g_3][p_68] = tmp;
            }
        }
        if (p_68)
            continue;
    }
    l_83 = (0xEEL & (l_82 , (((g_49[3][4].f0 > l_82.f0) | l_82.f0) && l_82.f0)));
    for (p_65 = 16; (p_65 <= 54); p_65 = safe_add_func_int32_t_s_s(p_65, 9))
    { 
        g_106 = func_86(l_83);
    }
    return g_88;
}



static uint32_t  func_73(uint32_t  p_74, uint32_t  p_75)
{ 
    return g_4;
}



static struct S0  func_86(int64_t  p_87)
{ 
    int16_t l_90[4][5];
    int32_t l_91 = 0xCB9A7B84L;
    int32_t l_92 = 0xB28B9DDAL;
    int32_t l_93 = 0x07939616L;
    int8_t l_104 = (-8L);
    union U2 l_105 = {0x9870L};
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
            l_90[i][j] = 0x919EL;
    }
    g_2 = ((g_88 = p_87) | ((0xC99F15FC87C03C79LL >= ((l_93 = ((++g_94) >= (l_92 = l_90[2][2]))) != (safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(l_90[1][4], 0x006EL)), 4294967295UL)))) | 7L));
    l_91 &= ((safe_rshift_func_int8_t_s_s(((g_103 , l_104) ^ ((g_49[3][4] , ((l_105 , 0x569BL) & 0xA75DL)) < p_87)), p_87)) , 0L);
    return g_106;
}



static int32_t  func_111(int32_t  p_112, uint64_t  p_113, uint32_t  p_114)
{ 
    uint64_t l_1592 = 0x2A78E306762733C1LL;
    int32_t l_1599 = 0x92E0FCE2L;
    const int32_t l_1600 = 0xA8709FF4L;
    int16_t l_1607[3];
    int32_t l_1608[2][4][4];
    uint64_t l_1644 = 2UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1607[i] = (-6L);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
                l_1608[i][j][k] = 7L;
        }
    }
    if ((safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_add_func_int16_t_s_s((((g_435 , ((l_1592 = g_772) | (safe_add_func_int8_t_s_s(((safe_mod_func_int8_t_s_s(((safe_add_func_int8_t_s_s(((l_1599 = (g_207[2][1][3] >= (g_678 && 0xFA6757DFL))) && 0L), g_207[2][1][3])) , g_435.f0), 0xA3L)) > 0x699AL), g_165[2])))) > l_1600) > g_94), 0x3464L)), g_19)), l_1600)), 0x685A5B0AL)))
    { 
        l_1599 = l_1600;
lbl_1621:
        g_1602 = g_1601;
    }
    else
    { 
        uint32_t l_1615 = 0xBD1446A9L;
        int64_t l_1625 = 0x83FD2D54DC375A16LL;
        int32_t l_1626 = (-2L);
        int32_t l_1628 = 2L;
        int32_t l_1643 = (-1L);
        for (g_443 = 0; (g_443 <= 2); g_443 += 1)
        { 
            uint8_t l_1609 = 0x1FL;
            int32_t l_1612 = 4L;
            for (p_112 = 2; (p_112 >= 0); p_112 -= 1)
            { 
                int i;
                if (g_679[p_112])
                    break;
                return g_736.f0;
            }
            if (p_114)
            { 
                return g_443;
            }
            else
            { 
                uint32_t l_1603 = 0x949D6E8FL;
                g_1606[0] ^= (l_1603 , (safe_rshift_func_int8_t_s_s((func_60(p_114, g_860.f0) , 1L), p_114)));
            }
            --l_1609;
            for (p_114 = 0; (p_114 <= 2); p_114 += 1)
            { 
                int32_t l_1613 = 0L;
                int32_t l_1614 = 1L;
                l_1615++;
            }
        }
        g_1618[0] = g_1292;
        for (g_103.f0 = 0; (g_103.f0 <= 9); g_103.f0 = safe_add_func_uint16_t_u_u(g_103.f0, 1))
        { 
            int32_t l_1624 = 9L;
            int32_t l_1627 = 0xE7BA1FDFL;
            if ((g_207[2][0][2] &= g_1563.f0))
            { 
                if (g_435.f0)
                    goto lbl_1621;
                l_1625 = ((l_1608[0][3][1] = ((g_1416.f0 >= (safe_add_func_uint16_t_u_u(l_1624, (0xFDL <= ((g_157 != 0x8FE7L) || l_1624))))) | 0UL)) | g_931);
            }
            else
            { 
                uint8_t l_1629[3][4];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_1629[i][j] = 0xC3L;
                }
                l_1629[0][2]++;
            }
            l_1643 ^= (((l_1624 |= (safe_sub_func_uint64_t_u_u((safe_add_func_int64_t_s_s((((~((((safe_add_func_uint16_t_u_u(2UL, (g_931++))) > l_1626) == (g_679[2] != 0x2626CE711ABBD7A4LL)) >= (-1L))) , l_1628) | 0x3CL), g_643[0])), p_113))) < g_861.f0) == 2UL);
        }
    }
    --l_1644;
    return l_1607[0];
}



static uint32_t  func_115(uint32_t  p_116, int16_t  p_117)
{ 
    uint64_t l_1465 = 0xF2571F1231390D5BLL;
    const uint16_t l_1470[4] = {65535UL,65535UL,65535UL,65535UL};
    int32_t l_1471 = 1L;
    uint8_t l_1501 = 0UL;
    int16_t l_1508 = 0xC8E1L;
    int32_t l_1560 = 0x027E0162L;
    uint16_t l_1581 = 4UL;
    int i;
    l_1471 |= (safe_add_func_uint64_t_u_u(((-1L) & g_713[0].f0), (l_1465 && (((((safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s(l_1470[3], 2)), p_117)) && 1UL) ^ g_252) , g_1185[0]) | p_116))));
    if ((safe_add_func_int16_t_s_s(((((safe_add_func_int8_t_s_s(g_950[3], g_165[0])) & g_381) != (((((safe_sub_func_uint32_t_u_u(p_117, l_1470[3])) | g_678) != 0xD006408DL) , 0xE61324BA87339DC0LL) > 1L)) == p_116), p_116)))
    { 
        const int32_t l_1493 = 4L;
        const int32_t l_1500 = 0xB54B58FBL;
        uint8_t l_1516 = 0x3CL;
        union U2 l_1549[1] = {{0x3E57L}};
        int32_t l_1561 = 1L;
        int32_t l_1562 = 0L;
        int i;
        g_1502 &= (safe_div_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_add_func_int64_t_s_s((((safe_rshift_func_int8_t_s_u(((safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s((safe_sub_func_uint16_t_u_u(l_1470[3], (!l_1493))), 4L)), (((safe_sub_func_int32_t_s_s((safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((p_116 >= l_1500), 5)), g_1454)), 0L)) | l_1501) , 18446744073709551615UL))) | g_950[1]), 1)) && 0x20L) ^ g_207[2][0][0]), l_1493)), p_116)), 255UL));
        if (((p_117 > (safe_sub_func_uint64_t_u_u(((l_1471 = (((((safe_mod_func_uint64_t_u_u(0xEA3049A3D34619D8LL, (safe_unary_minus_func_int16_t_s(p_116)))) ^ 0xB887L) && g_971) && g_1018.f0) > 0xD14AL)) , l_1508), 18446744073709551606UL))) , 0x5961E0BCL))
        { 
            uint64_t l_1514[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1514[i] = 18446744073709551615UL;
lbl_1517:
            for (g_219 = 2; (g_219 >= 0); g_219 -= 1)
            { 
                g_458 = 0x95C15A01L;
                if (p_117)
                    break;
            }
            for (l_1465 = 0; (l_1465 <= 1); l_1465 += 1)
            { 
                int32_t l_1509 = 0xCA19D1F0L;
                int32_t l_1515[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1515[i] = 0x69694CC8L;
                if (p_116)
                    break;
                g_458 |= (l_1509 ^ (safe_sub_func_int16_t_s_s(p_117, ((((((l_1515[1] |= (safe_lshift_func_uint16_t_u_s((p_116 < (func_263(p_117, g_210, l_1508) , p_116)), l_1514[1]))) ^ p_116) < g_157) , l_1516) && p_117) <= 0xC3FF0483D9B3B7BALL))));
                if (l_1465)
                    goto lbl_1517;
            }
        }
        else
        { 
            uint32_t l_1545 = 18446744073709551615UL;
            int32_t l_1546 = (-6L);
            if ((safe_mod_func_uint32_t_u_u(l_1508, g_860.f0)))
            { 
                int32_t l_1520[4];
                int32_t l_1529 = 0L;
                const uint32_t l_1532[1] = {0UL};
                int i;
                for (i = 0; i < 4; i++)
                    l_1520[i] = (-3L);
                g_1534 = (((l_1520[2] = g_679[0]) & (((safe_add_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u((p_117 != (((safe_mod_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s(l_1529, (safe_mod_func_int8_t_s_s(0x20L, l_1532[0])))) <= 0L), 1L)) != g_381) && l_1532[0])), l_1470[3])) , 0x03L) == l_1465), g_990[0].f0)) >= 0xFE68FEEEL) , p_116)) , g_1533[3][2]);
            }
            else
            { 
                int8_t l_1535 = 0x9EL;
                l_1471 = (l_1535 , (safe_div_func_int16_t_s_s(0L, (l_1493 | 0x04375F86L))));
                g_2 = ((+0xF8ACL) == 0L);
                l_1546 = (((safe_rshift_func_int16_t_s_s(0L, 9)) < ((g_931 = (safe_add_func_int16_t_s_s(p_116, 0x9893L))) < ((l_1508 , g_1293.f0) | l_1545))) , 0x322186D3L);
            }
            return l_1516;
        }
        if ((safe_add_func_int16_t_s_s((l_1549[0] , (safe_div_func_uint16_t_u_u((l_1562 = (g_1136[1][0] , (((((safe_rshift_func_int16_t_s_s((l_1561 |= (l_1560 = (g_103.f0 = (safe_lshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u(0UL, g_1292.f0)), g_210)), 3))))), l_1516)) , 0UL) || 0x7E8580ACCCC687C9LL) , p_116) == l_1516))), g_416))), g_482)))
        { 
            return g_847[0][1].f0;
        }
        else
        { 
            int64_t l_1580 = 5L;
            g_846 = g_1563;
            for (g_931 = 0; (g_931 <= 2); g_931 += 1)
            { 
                const int32_t l_1572 = 0x68CE317BL;
                int i;
                g_1573 = ((safe_lshift_func_uint16_t_u_s((((l_1562 ^ (((safe_lshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u(g_1136[1][0].f0, (safe_div_func_uint32_t_u_u(((4UL < ((g_435.f0 , 0L) , 18446744073709551615UL)) <= l_1493), 1L)))), g_207[1][1][0])) < l_1572) < g_1185[0])) , l_1572) ^ g_931), 4)) , g_1145[g_931]);
                g_1145[g_931] = func_263(p_116, l_1470[3], (g_191.f0 || ((((safe_mul_func_int8_t_s_s((func_201(((safe_div_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u(l_1493, l_1580)) != g_165[0]), p_116)) || g_191.f0)) , 4L), p_116)) > g_319) > g_207[0][0][3]) <= g_866[1][0][0].f0)));
                g_458 = g_207[1][0][3];
            }
        }
    }
    else
    { 
        ++l_1581;
        return g_1018.f0;
    }
    return l_1470[3];
}



static int64_t  func_122(const int8_t  p_123, int8_t  p_124, int32_t  p_125, int16_t  p_126)
{ 
    int32_t l_1459 = 0x03FFA99BL;
    int32_t l_1462 = 0L;
    l_1462 = (safe_sub_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(((l_1459 | 1UL) & (safe_add_func_uint8_t_u_u((1L && (((((0x628A0F8F871E6BFALL | 0x26FB88D07106B728LL) , g_1138) == g_219) < p_126) , g_1185[0])), 9L))), (-1L))) == p_126), 0x36ABL));
    return p_126;
}



static struct S0  func_132(int64_t  p_133, int32_t  p_134, uint16_t  p_135, int32_t  p_136)
{ 
    uint32_t l_155 = 0x5516B95FL;
    int32_t l_1276[3];
    int32_t l_1406 = (-3L);
    int i;
    for (i = 0; i < 3; i++)
        l_1276[i] = 0x88959BF2L;
    for (g_94 = 0; (g_94 != 40); g_94 = safe_add_func_int8_t_s_s(g_94, 8))
    { 
        int32_t l_1277 = (-1L);
        int32_t l_1278 = 1L;
        int8_t l_1287[2][2][3] = {{{0x20L,0x20L,0x20L},{0L,0L,0L}},{{0x20L,0x20L,0x20L},{0L,0L,0L}}};
        int8_t l_1288 = 0x9BL;
        int32_t l_1294 = 8L;
        int32_t l_1303 = 0xF475E154L;
        int32_t l_1304 = (-1L);
        int32_t l_1305 = (-1L);
        int32_t l_1307 = 0x768060A5L;
        int32_t l_1308 = 0x7D0CCDD0L;
        uint32_t l_1316 = 0x3644BDADL;
        uint16_t l_1341 = 1UL;
        int i, j, k;
        if (((7L > 0xEFCC65C41F2E98D3LL) == 0x9F7DC92BL))
        { 
            uint16_t l_1275 = 0x7449L;
            for (g_89 = (-15); (g_89 != 9); g_89 = safe_add_func_int8_t_s_s(g_89, 8))
            { 
                int32_t l_156 = 0L;
                g_738[0] = func_143(((safe_mul_func_int16_t_s_s(((((safe_rshift_func_uint8_t_u_u(0x53L, 4)) || (safe_mul_func_int8_t_s_s(p_135, 0L))) != ((safe_mod_func_uint16_t_u_u((g_157 = (func_73(((safe_rshift_func_uint16_t_u_s((g_4 < p_136), l_155)) != (-1L)), l_156) , l_156)), l_155)) ^ p_134)) >= p_136), g_19)) , g_157));
                l_1278 |= ((l_1276[2] = (safe_add_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_u(l_1275, 1)) >= l_156), l_156))) <= (g_219 = l_1277));
            }
            l_1288 &= ((g_219 = ((safe_rshift_func_uint16_t_u_s((safe_mod_func_int64_t_s_s(((safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((l_155 & (g_157 , l_1287[0][0][1])) < 8L) , p_136), g_210)), l_1287[0][0][1])) && g_19), g_168[0].f0)), l_1276[1])) >= 255UL)) < g_458);
        }
        else
        { 
            for (g_210 = 0; g_210 < 3; g_210 += 1)
            {
                for (g_1018.f0 = 0; g_1018.f0 < 2; g_1018.f0 += 1)
                {
                    for (g_20 = 0; g_20 < 4; g_20 += 1)
                    {
                        g_207[g_210][g_1018.f0][g_20] = 0x4999BCD6L;
                    }
                }
            }
            for (g_678 = 22; (g_678 == (-12)); g_678--)
            { 
                return g_1291;
            }
        }
        if ((g_443 = (p_136 = 0x500B1324L)))
        { 
            int8_t l_1298 = (-1L);
            int32_t l_1299 = 0xCD3359BAL;
            int32_t l_1309 = 0x177EF8EDL;
            int32_t l_1311 = 0x114CF66CL;
            int32_t l_1312 = 0x8DEF2C11L;
            int32_t l_1313 = 2L;
            int32_t l_1314 = 0xBE647E39L;
            int32_t l_1315 = 9L;
            if (l_1278)
            { 
                uint16_t l_1295[3][5] = {{0xA207L,0UL,0UL,0xA207L,65535UL},{0xA207L,65535UL,0xCB49L,0xCB49L,65535UL},{65535UL,0UL,0xCB49L,0x9CB0L,0x9CB0L}};
                int i, j;
                g_1293 = g_1292;
                l_1295[2][3]--;
                if (g_1138)
                    continue;
            }
            else
            { 
                uint8_t l_1300 = 1UL;
                int32_t l_1306 = 0xF7641A4DL;
                int32_t l_1310 = (-3L);
                g_1136[1][0] = g_1292;
                --l_1300;
                --l_1316;
            }
        }
        else
        { 
            int32_t l_1333 = 0x0FDB37E7L;
            int32_t l_1336 = 0xB92D15FEL;
            int32_t l_1338 = 0x95FC238BL;
            int32_t l_1339 = 0x84680EE4L;
            int32_t l_1340 = 0xD150B5E1L;
            if ((((safe_div_func_uint16_t_u_u(g_931, (safe_rshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u(l_1276[2], 2)), (~(+18446744073709551615UL)))), 6)))) > (((safe_sub_func_uint16_t_u_u(g_679[0], 1L)) | p_135) > p_133)) <= l_1276[2]))
            { 
                int32_t l_1331 = 0xE0B7F544L;
                int32_t l_1332 = 0x9D2D2408L;
                int32_t l_1334 = 0x92846BB1L;
                int32_t l_1337[4][2] = {{0L,0x242366CBL},{0L,0L},{0x242366CBL,0L},{0L,0x242366CBL}};
                int i, j;
                l_1331 = g_866[1][0][0].f0;
                l_1341--;
            }
            else
            { 
                g_458 = g_1127.f0;
            }
            for (l_1294 = 0; (l_1294 <= (-4)); l_1294 = safe_sub_func_int16_t_s_s(l_1294, 2))
            { 
                g_846 = func_143(((p_133 || ((((p_135 ^ (l_1303 = 0x5DEFL)) >= (safe_mod_func_int16_t_s_s((l_1338 , g_207[0][0][3]), g_157))) & l_155) || 1UL)) & p_133));
                l_1276[0] |= 0xBD719DD0L;
            }
            for (l_1307 = 0; (l_1307 >= 0); l_1307 -= 1)
            { 
                l_1336 = ((safe_unary_minus_func_uint8_t_u((((p_136 & (g_1185[0] = 0x7BE78416L)) == (((((l_1340 ^= p_135) <= (safe_mul_func_uint16_t_u_u(l_1341, (-4L)))) , l_1276[2]) && l_155) || 0L)) , p_136))) , 0xCC1661B8L);
            }
        }
    }
    if (((~((safe_rshift_func_int8_t_s_u(l_155, g_1145[0].f0)) != (((l_1276[1] = (safe_add_func_uint16_t_u_u((l_155 < (safe_sub_func_uint64_t_u_u(18446744073709551610UL, p_136))), p_135))) >= g_866[1][0][0].f0) > p_133))) , 0xD99E8091L))
    { 
        int32_t l_1385 = 0x37353F22L;
        int32_t l_1386 = (-7L);
        g_903[1][2] = g_1358;
        for (g_157 = 0; (g_157 == 20); g_157 = safe_add_func_int16_t_s_s(g_157, 6))
        { 
            int32_t l_1387[5];
            int32_t l_1388 = 1L;
            int i;
            for (i = 0; i < 5; i++)
                l_1387[i] = 1L;
            g_207[0][1][0] = ((safe_lshift_func_int8_t_s_u((0L != ((g_103 , (!g_49[3][4].f0)) < (l_1388 = ((l_1387[2] = ((safe_div_func_uint8_t_u_u((safe_add_func_int8_t_s_s((~(safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_s((l_1386 = (((safe_mul_func_uint16_t_u_u((g_931 = ((safe_add_func_uint32_t_u_u(((((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u((l_1276[0] ^= ((l_1385 = (safe_rshift_func_uint16_t_u_u(0x25E4L, g_1127.f0))) || g_846.f0)), 1UL)), 1)), 4)) | p_136) ^ g_458) & p_136), p_136)) | l_155)), g_1335)) , g_739[3][0][0].f0) < l_1386)), 0)), g_219))), 0x22L)), 8L)) ^ g_207[0][1][2])) < (-1L))))), 1)) > l_155);
        }
        g_458 &= (safe_add_func_int32_t_s_s(0x1B19CF9BL, (((4294967295UL | ((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s(g_1145[0].f0, (safe_sub_func_int8_t_s_s((l_1276[2] && l_1276[1]), g_165[2])))), p_135)) , 0x0A837B31L)) && l_1385) | l_1276[2])));
    }
    else
    { 
        uint8_t l_1397 = 1UL;
        ++l_1397;
    }
    if ((safe_mul_func_int8_t_s_s((p_133 | p_135), (((255UL || (((((safe_mul_func_int16_t_s_s(p_136, p_133)) != 0x3558L) < g_847[0][1].f0) | l_155) && 0L)) >= 7UL) && 0x69906FD5L))))
    { 
        int32_t l_1415 = 0x878450B1L;
        l_1406 = l_1276[0];
        l_1415 = (safe_mod_func_int32_t_s_s((l_1276[2] = ((safe_mul_func_uint8_t_u_u(g_2, (p_134 ^ (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(g_482, g_1335)), g_94))))) , g_950[2])), p_134));
    }
    else
    { 
        uint8_t l_1431 = 0xBEL;
        int32_t l_1434 = 0L;
        g_1417 = g_1416;
        for (g_89 = (-11); (g_89 != (-29)); g_89 = safe_sub_func_int32_t_s_s(g_89, 2))
        { 
            int16_t l_1435 = 0x8492L;
            int32_t l_1450[5];
            int i;
            for (i = 0; i < 5; i++)
                l_1450[i] = (-3L);
            if ((safe_add_func_uint64_t_u_u((g_1138 > (((safe_div_func_int8_t_s_s((p_135 <= (!(safe_sub_func_int16_t_s_s((safe_sub_func_int8_t_s_s(l_1431, (safe_sub_func_uint32_t_u_u((l_1434 ^= l_1276[2]), l_1435)))), l_1431)))), p_136)) > 0x8818L) == 1L)), g_443)))
            { 
                g_1136[1][0] = g_1436;
            }
            else
            { 
                union U1 l_1439[2][1] = {{{0x5671L}},{{0x5671L}}};
                int i, j;
                g_2 = (safe_sub_func_int32_t_s_s((l_1439[0][0] , (((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(((safe_add_func_uint16_t_u_u((l_1276[1] >= (g_482 &= (g_165[0] ^ (((l_1450[4] = 0xB4DCD241L) && p_134) < 1UL)))), 1UL)) , g_679[2]), g_1293.f0)) , l_1439[0][0].f0), 6)) != g_319), p_136)) < 0x9882L) , g_168[0].f0)), 0UL));
            }
            if ((safe_add_func_uint32_t_u_u(1UL, p_134)))
            { 
                return g_847[0][1];
            }
            else
            { 
                l_1276[0] ^= (-8L);
            }
        }
    }
    return g_990[0];
}



static struct S0  func_143(uint32_t  p_144)
{ 
    int16_t l_161[2][1];
    int32_t l_164 = 0x3051342BL;
    int32_t l_1265 = 0xE1C4E25EL;
    int32_t l_1266[2][1];
    uint8_t l_1267[5][5] = {{255UL,0x7AL,1UL,0UL,1UL},{1UL,1UL,0x85L,0UL,0x50L},{0x7AL,255UL,255UL,0x7AL,1UL},{0x7AL,0UL,0x55L,0x55L,0UL},{1UL,255UL,0x55L,0x85L,0x85L}};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_161[i][j] = 0xE517L;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1266[i][j] = (-3L);
    }
lbl_1235:
    for (g_157 = 0; (g_157 <= 3); g_157 += 1)
    { 
        return g_158;
    }
lbl_169:
    for (g_103.f0 = 15; (g_103.f0 == 7); --g_103.f0)
    { 
        int8_t l_162 = 0xD0L;
        int32_t l_163 = 0xF9F679CEL;
        g_165[0]--;
        if (g_157)
            goto lbl_169;
        return g_168[0];
    }
    if (func_170(func_73(p_144, func_172(l_161[0][0], p_144))))
    { 
        uint32_t l_1230 = 0x01BBF1E8L;
        l_1230--;
    }
    else
    { 
        int16_t l_1261 = (-1L);
        int32_t l_1262 = 0x4455C78AL;
        int32_t l_1263 = (-2L);
        int32_t l_1264[5][4][1] = {{{0xE47F9B82L},{0xE47F9B82L},{1L},{(-4L)}},{{1L},{0xE47F9B82L},{0xE47F9B82L},{1L}},{{(-4L)},{1L},{0xE47F9B82L},{0xE47F9B82L}},{{1L},{(-4L)},{1L},{0xE47F9B82L}},{{0xE47F9B82L},{1L},{(-4L)},{1L}}};
        int i, j, k;
        for (g_157 = 0; (g_157 == (-24)); --g_157)
        { 
            uint8_t l_1243 = 0x3BL;
            if (g_94)
                goto lbl_1235;
            if (g_1136[1][0].f0)
            { 
                uint64_t l_1236 = 0xE274B9A2003C069DLL;
                g_443 = (l_1236 || ((g_165[2]--) , ((safe_mul_func_uint16_t_u_u(((0xAF5E19DEBA8545A5LL <= (safe_sub_func_uint16_t_u_u(65528UL, ((p_144 | 0x056E0B9CL) , p_144)))) , g_219), (-6L))) == p_144)));
                if (l_161[1][0])
                    continue;
                if (l_1243)
                    continue;
            }
            else
            { 
                if (p_144)
                    break;
                if (l_1243)
                    break;
                g_443 |= (safe_sub_func_int16_t_s_s((safe_div_func_int32_t_s_s(g_866[1][0][0].f0, g_1219.f0)), ((safe_mul_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((safe_div_func_uint32_t_u_u(g_381, ((safe_rshift_func_int16_t_s_u((((safe_sub_func_int64_t_s_s(((func_296(((safe_mod_func_int8_t_s_s(((+(g_435.f0 , p_144)) , p_144), g_931)) != g_207[2][1][3]), l_1243, p_144, p_144, l_161[0][0]) , 0x3AB5D6A149095EEFLL) , l_1243), (-7L))) <= p_144) | 0xF4FDC40269D4C325LL), g_381)) & p_144))), p_144)) == l_1243), g_678)) & p_144)));
            }
        }
        ++l_1267[3][1];
        g_1018 = g_1270;
    }
    return g_1219;
}



static int32_t  func_170(uint16_t  p_171)
{ 
    uint32_t l_1224 = 4294967294UL;
    for (g_931 = 0; (g_931 <= 3); g_931 += 1)
    { 
        g_713[0] = g_1219;
    }
    if ((safe_sub_func_uint32_t_u_u((((p_171 | g_88) , (p_171 && (p_171 <= 0x2FD2A346L))) && p_171), g_846.f0)))
    { 
        uint8_t l_1225 = 246UL;
        g_207[2][1][3] |= ((g_738[0].f0 && (p_171 != (l_1225 = l_1224))) == (0xC302L < g_219));
    }
    else
    { 
        g_443 = (((safe_mod_func_int8_t_s_s((0x99477D1FL < (5UL || (g_219 = (safe_sub_func_int8_t_s_s(p_171, p_171))))), 0x0AL)) & l_1224) , p_171);
    }
    return g_381;
}



static uint32_t  func_172(uint8_t  p_173, uint32_t  p_174)
{ 
    uint32_t l_187 = 0xE14F1F83L;
    int32_t l_1133 = 1L;
    int32_t l_1141 = 0x4CB80FD9L;
    int32_t l_1166 = 0xCBD5C42BL;
    uint8_t l_1167 = 0UL;
    union U2 l_1200 = {0x90A6L};
    if ((0x31L && ((safe_mod_func_int32_t_s_s((((safe_mod_func_uint64_t_u_u((l_1133 = (((p_173 = 1UL) , 1UL) | (safe_sub_func_int16_t_s_s(((func_181((p_174 , l_187), g_2, p_174, l_187, p_174) , g_643[0]) ^ (-9L)), l_187)))), p_174)) & l_187) , g_20), 0xD464E598L)) >= 0x1283532CE596B2C7LL)))
    { 
        uint8_t l_1152 = 247UL;
        for (g_157 = 0; (g_157 == 9); ++g_157)
        { 
            int8_t l_1139 = 1L;
            int32_t l_1140 = 0x333E41BFL;
            if (g_679[1])
            { 
                g_990[0] = g_1136[1][0];
            }
            else
            { 
                uint32_t l_1142[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1142[i] = 4294967293UL;
                g_1137 = g_739[3][0][0];
                ++l_1142[2];
            }
            if (((g_1145[0] , (safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(g_1018.f0, l_187)), (safe_rshift_func_uint8_t_u_u(p_173, p_173))))) >= l_187))
            { 
                return g_679[2];
            }
            else
            { 
                int32_t l_1154 = 8L;
                l_1154 ^= ((l_1152 && ((~(g_192.f0 != ((((g_207[2][1][3] = p_173) , (((g_381 | 1UL) | 0x3E9B3C29L) != (-1L))) ^ 1L) | g_866[1][0][0].f0))) || l_1152)) != g_103.f0);
            }
        }
    }
    else
    { 
        uint16_t l_1155 = 0x6512L;
        l_1155 |= g_1138;
    }
    if (((l_1133 && (-1L)) != (+(g_678 | 0UL))))
    { 
        for (g_319 = 0; (g_319 <= 2); g_319 += 1)
        { 
            int i;
            for (g_381 = 0; (g_381 <= 0); g_381 += 1)
            { 
                int32_t l_1163 = 0xAD33F168L;
                int i;
                l_1163 &= (safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int8_t_s_u(g_165[g_381], (p_174 != ((g_971 <= (p_173 > g_207[2][1][2])) != g_679[2])))) ^ p_173), 4));
            }
            if (g_165[g_319])
                break;
            for (g_157 = 0; (g_157 <= 2); g_157 += 1)
            { 
                if (p_174)
                    break;
            }
        }
        l_1166 = (((safe_sub_func_int16_t_s_s((l_1166 == (6UL && l_1167)), 65534UL)) != p_173) & g_103.f0);
    }
    else
    { 
        int16_t l_1184[1][1];
        int32_t l_1196 = 1L;
        uint32_t l_1216[3][2][5] = {{{0x1EF6C771L,9UL,9UL,0x1EF6C771L,0UL},{0x710FA191L,0x44486CF0L,0x89198C93L,0x89198C93L,0x44486CF0L}},{{0UL,9UL,0xD83288BBL,0x83EE2D0CL,0x83EE2D0CL},{7UL,4UL,7UL,0x89198C93L,0x13E372A9L}},{{18446744073709551610UL,0x1EF6C771L,0x83EE2D0CL,0x1EF6C771L,18446744073709551610UL},{7UL,0x710FA191L,4UL,0x44486CF0L,4UL}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_1184[i][j] = 0x09E9L;
        }
        for (g_103.f0 = 0; (g_103.f0 > (-28)); g_103.f0--)
        { 
            int32_t l_1179 = (-1L);
            int32_t l_1197 = 0xFAC5A212L;
            int32_t l_1198 = 0xD4BB5249L;
            l_1133 = (safe_sub_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((~(((safe_sub_func_int64_t_s_s(g_192.f0, 0L)) != 3UL) != (l_1166 = (((safe_div_func_uint16_t_u_u(p_174, l_1133)) && l_1179) != p_173)))), g_4)), 0x0BE492ECD5F988F6LL));
            if ((safe_mod_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(((g_1185[0]--) , (((0x7B0B8C8F1CD70946LL > (0L < ((((l_1166 ^= ((l_1197 &= (((((((safe_sub_func_uint16_t_u_u((l_1196 = (safe_mul_func_int8_t_s_s((l_1179 &= (safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((p_173 <= p_174) == p_174), p_173)), l_1141))), g_49[3][4].f0))), 0x600BL)) == g_2) == g_207[2][1][3]) || p_174) && l_1179) | p_173) < 0x4CF4L)) & l_1198)) & 9UL) == p_173) != l_1184[0][0]))) & p_174) < (-1L))), 255UL)) <= p_174), 0x255188BD1F05A699LL)))
            { 
                int32_t l_1199 = 0xF205BA6CL;
                int32_t l_1207[5] = {0x2E626499L,0x2E626499L,0x2E626499L,0x2E626499L,0x2E626499L};
                int i;
                g_207[1][0][3] = ((0x167F80E15E2E22C4LL ^ (((((l_1199 < (l_1196 = ((((l_1141 = g_950[0]) && 0L) , l_1200) , g_738[0].f0))) | 1L) && p_174) >= 0L) == p_174)) || l_1199);
                l_1207[0] = (((g_416 || (p_174 <= 4UL)) || (safe_div_func_int64_t_s_s((g_252 = (((((safe_add_func_uint64_t_u_u(l_1166, p_174)) != 1UL) == l_1199) != g_103.f0) >= 0x3A71L)), l_1199))) > 9UL);
            }
            else
            { 
                if (g_1136[1][0].f0)
                    break;
                if (l_1184[0][0])
                    continue;
            }
        }
        g_443 ^= (safe_mod_func_int64_t_s_s((safe_div_func_uint64_t_u_u(((((safe_mul_func_uint8_t_u_u((0L && ((l_1216[0][0][1] <= (safe_lshift_func_uint16_t_u_s((g_866[1][0][0] , (((g_679[0] | l_187) <= g_1145[0].f0) & 65534UL)), l_1216[1][0][3]))) >= g_1185[0])), g_157)) ^ l_1216[0][0][1]) <= 0x6C3AF0C05E5E2B32LL) >= 0x065BL), p_174)), g_679[0]));
    }
    return p_174;
}



static union U1  func_181(int8_t  p_182, uint16_t  p_183, uint8_t  p_184, int32_t  p_185, int32_t  p_186)
{ 
    union U1 l_196 = {6L};
    union U2 l_235 = {6L};
    int32_t l_1109 = 0xB0EADBE7L;
    int32_t l_1110[4] = {0x17E2B818L,0x17E2B818L,0x17E2B818L,0x17E2B818L};
    int i;
    for (p_185 = 22; (p_185 >= 18); p_185 = safe_sub_func_int8_t_s_s(p_185, 4))
    { 
        uint16_t l_190 = 0xB0D5L;
        l_190 = p_185;
        g_192 = g_191;
    }
lbl_1092:
    g_219 &= func_193(l_196, l_196.f0);
    for (p_185 = 0; (p_185 == 10); p_185++)
    { 
        const int64_t l_242 = (-1L);
        int32_t l_1079 = 0xAEB9DDFFL;
        int32_t l_1111 = 0x268C340FL;
        int64_t l_1129 = 6L;
        if (func_222((0x5B7F6ABCL <= ((safe_sub_func_uint8_t_u_u(func_228((safe_mul_func_uint16_t_u_u((func_232(l_235, (p_184 , (l_196 = func_236(p_184, g_2, g_207[2][0][2], l_242, g_49[3][4])))) , 0x3D23L), (-2L)))), (-10L))) || l_196.f0)), l_242, g_866[1][0][0]))
        { 
            int32_t l_1071 = 1L;
            int32_t l_1078 = 7L;
            l_1079 = ((g_866[1][0][0].f0 = (safe_add_func_int8_t_s_s(l_1071, (((safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u(((l_1078 = (p_183 = ((safe_sub_func_int32_t_s_s((-1L), l_242)) , 0UL))) | 1L), 13)) | g_458), p_182)) != g_458) == 0x1B209CFBL)))) >= l_242);
        }
        else
        { 
            uint64_t l_1089 = 0x2F734B2272AF2937LL;
            int32_t l_1112[2][5][3] = {{{0xBC4509F8L,1L,0xEC1C3569L},{(-8L),2L,0xEC1C3569L},{0x5E8F77CDL,0xEC1C3569L,0xBC4509F8L},{(-1L),7L,0xA65B37F7L},{0xEC1C3569L,0xEC1C3569L,7L}},{{0xEA6C28D4L,2L,0x1A4D1A7CL},{0xEA6C28D4L,1L,(-1L)},{0xEC1C3569L,0xBC4509F8L,2L},{(-1L),0xEA6C28D4L,(-1L)},{0x5E8F77CDL,0x860A3F6DL,0x1A4D1A7CL}}};
            union U1 l_1116 = {-9L};
            int32_t l_1128[2][1][4] = {{{0x74D96243L,0x74D96243L,0x74D96243L,0x74D96243L}},{{0x74D96243L,0x74D96243L,0x74D96243L,0x74D96243L}}};
            int i, j, k;
            if ((safe_add_func_int64_t_s_s(((p_184 &= (safe_add_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((!0xB1E0167AL), 5UL)), ((1UL & (safe_div_func_uint16_t_u_u(g_416, g_89))) || g_861.f0)))) ^ l_235.f0), l_1079)))
            { 
                uint64_t l_1103 = 0x8154DA3394693221LL;
                int32_t l_1106 = 0L;
                int32_t l_1108[1][4][1] = {{{0x2652895BL},{0xFB76AF5EL},{0x2652895BL},{0xFB76AF5EL}}};
                int i, j, k;
                l_1089++;
                if (p_185)
                    goto lbl_1092;
                l_1108[0][3][0] = (safe_lshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s((((safe_rshift_func_int16_t_s_u(g_482, (safe_mul_func_uint8_t_u_u((l_1106 |= (safe_add_func_int8_t_s_s(l_1103, (safe_mod_func_uint8_t_u_u(((p_182 , l_1089) > p_186), 247UL))))), g_1018.f0)))) , g_1107) , (-7L)), p_182)), 1));
            }
            else
            { 
                uint32_t l_1113[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1113[i] = 0xCE971A8FL;
                l_1113[0]++;
                return l_1116;
            }
            if ((g_207[1][0][1] &= ((safe_div_func_int8_t_s_s((((safe_mod_func_uint64_t_u_u(g_846.f0, (safe_div_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(g_165[0], ((((safe_lshift_func_uint8_t_u_u(0x52L, 6)) & ((g_435 , g_482) >= 0x424582FD22EF2930LL)) , l_1109) | p_183))) == 0x8AL), 254UL)))) || 9L) || p_182), 0x90L)) >= 0x6F00L)))
            { 
                g_1127 = g_168[0];
            }
            else
            { 
                uint32_t l_1130[1][4][2] = {{{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL}}};
                int i, j, k;
                ++l_1130[0][1][0];
            }
            if (p_186)
                break;
        }
    }
    return l_196;
}



static int32_t  func_193(union U1  p_194, uint8_t  p_195)
{ 
    uint32_t l_217 = 18446744073709551615UL;
    int32_t l_218[5][1][4] = {{{0xDEE9CF0CL,1L,0L,0L}},{{0x74413540L,0x74413540L,0xA7CF2F2AL,1L}},{{1L,0xDEE9CF0CL,0xA7CF2F2AL,0xDEE9CF0CL}},{{0x74413540L,1L,0L,0xA7CF2F2AL}},{{0xDEE9CF0CL,1L,1L,0xDEE9CF0CL}}};
    int i, j, k;
    g_2 = (-3L);
    l_218[0][0][3] = (safe_div_func_int8_t_s_s(p_194.f0, (safe_add_func_int64_t_s_s((func_201(p_194.f0) , func_73((((safe_sub_func_uint64_t_u_u(g_165[0], 1L)) ^ 0L) | g_207[2][1][3]), l_217)), l_217))));
    return l_218[3][0][3];
}



static union U2  func_201(int32_t  p_202)
{ 
    uint64_t l_203[5];
    int32_t l_204 = 0xF68FA652L;
    int32_t l_205 = 0L;
    int32_t l_206 = 0xD3352EEFL;
    int32_t l_208 = 0xAB3D763EL;
    int32_t l_209 = (-6L);
    int16_t l_213[3];
    union U2 l_214 = {-1L};
    int i;
    for (i = 0; i < 5; i++)
        l_203[i] = 8UL;
    for (i = 0; i < 3; i++)
        l_213[i] = 0x08C5L;
    l_213[1] = (p_202 || (g_165[0] &= (l_203[3] & (func_73((g_210++), (p_202 || 0xFF936C86L)) != 1L))));
    return l_214;
}



static int32_t  func_222(uint32_t  p_223, uint64_t  p_224, union U1  p_225)
{ 
    uint64_t l_875[1][3];
    int32_t l_876[2];
    int32_t l_877 = 0x00D34078L;
    int32_t l_878 = (-4L);
    int32_t l_879 = 1L;
    uint64_t l_928 = 18446744073709551615UL;
    uint64_t l_946 = 0xDDD3AC8D53462FC2LL;
    union U1 l_949 = {7L};
    uint8_t l_960 = 253UL;
    uint64_t l_988 = 0x5CBAF6297457613CLL;
    int64_t l_1046 = 0x8C9E01041BDB36FBLL;
    int64_t l_1061 = 0x7F8717CA1FBD9728LL;
    int32_t l_1062 = (-1L);
    int8_t l_1063 = 0xAAL;
    int16_t l_1064 = (-6L);
    int16_t l_1065 = 0xECFAL;
    uint64_t l_1066[2];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_875[i][j] = 0x2C7616EFBC49F251LL;
    }
    for (i = 0; i < 2; i++)
        l_876[i] = 1L;
    for (i = 0; i < 2; i++)
        l_1066[i] = 0x11FBCDBAA360C4ADLL;
lbl_1011:
    if ((0L >= (l_879 = ((((l_878 = (l_877 &= ((l_876[0] = ((safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_u(g_210, 4)), (g_416 = (7UL == (((g_679[2] | p_224) | l_875[0][2]) | g_860.f0))))), l_875[0][0])), p_224)) , g_207[2][0][0])) == l_875[0][2]))) > p_223) <= 0xE3E090AADA7C7517LL) >= 0x187FF16DL))))
    { 
        uint8_t l_902 = 251UL;
        if ((safe_add_func_int16_t_s_s(p_224, ((~p_225.f0) != (safe_mod_func_uint32_t_u_u(g_88, 0x5DA6A106L))))))
        { 
            uint16_t l_893 = 0xD1FAL;
            int32_t l_901 = 1L;
            if (((l_879 = (safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(((l_876[0] = g_210) > (!(+l_879))), 9)), ((((((l_893 = g_94) | (((safe_mul_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((g_252 = (((+((g_252 & g_89) != p_225.f0)) <= 0x95L) == l_901)), p_223)), g_168[0].f0)) >= p_223), l_875[0][2])) | p_224) < p_224)) < 1UL) != 0x86L) >= l_901) , p_224)))) < l_902))
            { 
                int64_t l_915 = 1L;
                int32_t l_916 = (-6L);
                l_879 = ((func_263((g_903[0][2] , (((safe_lshift_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((p_225.f0 & (((g_416 = g_738[0].f0) > ((safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((~(l_916 = (((l_915 < p_224) , p_224) & 0xDADC600AL))), g_207[0][0][1])), g_678)) >= p_223)) ^ 0L)), g_458)), g_94)) == l_902), 7)) , g_49[3][4]) , g_207[2][1][3])), l_878, l_893) , g_847[2][2]) , l_901);
                g_2 = (((safe_div_func_uint8_t_u_u((((0x79BDD6A4L > p_223) < (0x67168FA981976FB6LL >= (((safe_lshift_func_int16_t_s_u(p_225.f0, 14)) , g_739[3][0][0].f0) == g_381))) , g_319), 9L)) <= p_224) == p_224);
            }
            else
            { 
                return l_877;
            }
            for (p_223 = 29; (p_223 > 1); p_223--)
            { 
                uint64_t l_927 = 0xF21498E6D6FAF92ALL;
                l_928 = ((((safe_lshift_func_int8_t_s_u((l_879 = (l_927 |= (safe_mod_func_uint64_t_u_u(0xDCD5E1B16F756F43LL, g_739[3][0][0].f0)))), 3)) <= g_103.f0) & p_225.f0) > g_88);
                g_443 = (safe_mul_func_uint16_t_u_u(g_210, (250UL && g_2)));
            }
        }
        else
        { 
            uint32_t l_943 = 5UL;
            int32_t l_944 = (-1L);
            g_931 |= g_846.f0;
            for (l_878 = 0; (l_878 != (-11)); l_878 = safe_sub_func_uint16_t_u_u(l_878, 1))
            { 
                uint8_t l_942[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_942[i] = 0x40L;
                g_207[2][1][3] = (safe_add_func_int16_t_s_s((safe_sub_func_int16_t_s_s(1L, l_902)), (((p_224 > (safe_add_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((((l_876[1] ^ l_942[0]) == p_223) & p_224), l_943)) || l_943), (-4L)))) || 1L) , p_223)));
                g_739[3][0][0] = (g_49[1][0] , g_713[0]);
                l_944 ^= (-10L);
            }
        }
    }
    else
    { 
        const int64_t l_955 = 0x8A48C7E8A093F519LL;
        int32_t l_964[1][3][5];
        uint64_t l_970 = 0xBD98A4C3F4589C71LL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 5; k++)
                    l_964[i][j][k] = 1L;
            }
        }
        if (p_223)
        { 
            uint64_t l_945[5][2][1] = {{{1UL},{0xB79A59931891D9A1LL}},{{1UL},{0xB79A59931891D9A1LL}},{{1UL},{0xB79A59931891D9A1LL}},{{1UL},{0xB79A59931891D9A1LL}},{{1UL},{0xB79A59931891D9A1LL}}};
            int i, j, k;
            g_2 = (((func_201((g_458 = ((((l_949 = func_309(l_945[4][1][0], l_946, (safe_mul_func_uint8_t_u_u((p_223 && ((p_225.f0 &= 0xDF6DL) , 0x014DEB2C4E7D89DBLL)), 0xD1L)), l_949, g_443)) , g_950[0]) < p_224) <= l_945[4][1][0]))) , p_224) >= 4294967295UL) && g_860.f0);
            g_207[2][1][3] = (safe_mod_func_int64_t_s_s(((((l_960 = ((l_955 < (p_224 , ((g_252 &= g_88) != (safe_div_func_uint32_t_u_u(((safe_div_func_uint32_t_u_u((g_191.f0 , 0x6C0C9EAFL), 0xE1DD4A49L)) && 3L), 0x0511A0A6L))))) , p_225.f0)) || 0UL) , l_945[4][1][0]) == l_945[2][0][0]), g_458));
        }
        else
        { 
            int16_t l_963 = 0xC16AL;
            l_964[0][0][2] &= ((0L >= ((p_225.f0 = g_443) ^ 0xECFEL)) == ((safe_mul_func_int16_t_s_s(g_89, 0xB25AL)) > l_963));
            g_458 &= (g_191.f0 <= ((safe_mod_func_uint32_t_u_u((l_879 > (safe_mul_func_int8_t_s_s(((func_342((safe_unary_minus_func_int8_t_s(8L)), g_679[0], g_435, g_443) , l_970) < l_955), 0UL))), l_955)) > g_165[1]));
        }
        g_207[2][1][3] = (l_878 = l_955);
        --g_971;
    }
    if (g_678)
    { 
        uint32_t l_976 = 6UL;
        int32_t l_989[2];
        uint8_t l_1019 = 1UL;
        uint8_t l_1028[5][1][3] = {{{1UL,1UL,1UL}},{{0x51L,0x44L,0x51L}},{{1UL,1UL,1UL}},{{0x51L,0x44L,0x51L}},{{1UL,1UL,1UL}}};
        uint32_t l_1029 = 0x7D0AC714L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_989[i] = 0L;
        if (((safe_rshift_func_int16_t_s_s((l_877 = l_976), 11)) || (safe_mod_func_uint64_t_u_u(p_225.f0, (-3L)))))
        { 
            uint64_t l_987[3][3] = {{0x7E5B462C249FE966LL,0xA0807BDA62754213LL,0x7E5B462C249FE966LL},{1UL,1UL,1UL},{0x7E5B462C249FE966LL,0xA0807BDA62754213LL,0x7E5B462C249FE966LL}};
            int i, j;
            l_989[1] ^= (g_207[2][1][3] = (safe_mod_func_int32_t_s_s((((safe_sub_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_u((((((safe_sub_func_int32_t_s_s((func_236(((((g_49[3][3] = func_296(g_950[2], g_319, (l_987[2][0] > 7L), p_223, l_976)) , g_210) >= 8UL) <= 1UL), p_223, g_643[0], l_987[2][0], g_435) , (-1L)), p_225.f0)) || g_2) > 0xD795A4C7E761D46FLL) >= l_988) , g_643[2]), 13)) > l_976), l_946)) & (-10L)) <= 0x17L), p_223)));
            g_106 = g_990[0];
        }
        else
        { 
            int32_t l_1009[1];
            uint16_t l_1027 = 0x6557L;
            int8_t l_1048 = 2L;
            int i;
            for (i = 0; i < 1; i++)
                l_1009[i] = (-1L);
            if ((65535UL || (!1UL)))
            { 
                uint16_t l_998 = 65535UL;
                g_1010 = func_263((safe_mod_func_uint32_t_u_u(((((safe_add_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u(l_998, (0x0756L <= ((safe_mod_func_int64_t_s_s((((safe_mod_func_int16_t_s_s((((safe_mul_func_int16_t_s_s(p_225.f0, ((safe_div_func_int64_t_s_s((safe_sub_func_int32_t_s_s(((((l_989[0] = 0xD015L) != l_976) , l_1009[0]) || p_225.f0), 0xDFDD8FDEL)), l_875[0][2])) , 3UL))) >= 0xBE4C34CDL) , 0xBF8BL), 0x97C6L)) | l_998) || g_737.f0), g_678)) , g_931)))) , 0x82L) > p_225.f0) && g_381), 0L)) > l_998) != 0xE7E623F4L) && p_224), 1UL)), p_223, p_224);
            }
            else
            { 
                int32_t l_1012 = 0x17A54514L;
                int32_t l_1013 = (-1L);
                uint32_t l_1014[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_1014[i] = 4UL;
                if (g_482)
                    goto lbl_1011;
                if (g_4)
                    goto lbl_1017;
lbl_1017:
                l_1014[4]--;
                g_1018 = g_713[0];
            }
            if (((func_201(l_1019) , (safe_div_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s(((((safe_sub_func_uint16_t_u_u((!l_1009[0]), l_1027)) || p_223) ^ (-5L)) || l_1028[3][0][0]), p_224)), l_1029))) != g_679[0]))
            { 
                int64_t l_1047 = 1L;
                int32_t l_1049 = 0x1D4A5D54L;
                l_1049 = ((safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(g_319, (safe_sub_func_int32_t_s_s((safe_div_func_uint16_t_u_u((safe_add_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((0L > (safe_mul_func_uint16_t_u_u(((g_381 = ((((l_879 |= (l_1009[0] = ((-1L) >= (safe_sub_func_uint16_t_u_u(0x7FA6L, p_223))))) | p_223) >= l_1046) == l_1027)) ^ p_225.f0), l_1047))), g_158.f0)), l_976)), 0x878CL)), 0xD4641A96L)))), l_1048)) , p_224);
                l_989[1] = l_989[1];
            }
            else
            { 
                return p_223;
            }
        }
    }
    else
    { 
        uint32_t l_1060 = 0xC1746B38L;
        l_876[0] &= (safe_mod_func_uint8_t_u_u(((1L ^ g_737.f0) | (safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(p_223, (safe_sub_func_int8_t_s_s((l_877 = (((safe_mod_func_uint16_t_u_u((((g_210 = ((p_224 | p_224) , p_224)) , 0x33L) & p_225.f0), l_1060)) , 9L) > p_225.f0)), g_88)))), l_1060))), l_949.f0));
    }
    ++l_1066[1];
    return p_225.f0;
}



static uint8_t  func_228(uint32_t  p_229)
{ 
    uint32_t l_864 = 0xB3A60307L;
    for (g_157 = 0; (g_157 > 1); g_157 = safe_add_func_uint16_t_u_u(g_157, 7))
    { 
        int8_t l_865[1][4][5] = {{{0x24L,0x24L,0x24L,0x24L,0x24L},{(-10L),(-10L),(-10L),(-10L),(-10L)},{0x24L,0x24L,0x24L,0x24L,0x24L},{(-10L),(-10L),(-10L),(-10L),(-10L)}}};
        int i, j, k;
        g_861 = g_860;
        g_443 &= ((((((safe_mod_func_int8_t_s_s((l_864 != 0xCC77L), p_229)) ^ g_458) >= l_865[0][3][2]) , l_865[0][3][2]) && p_229) > p_229);
        if (l_864)
            break;
    }
    return l_864;
}



static union U1  func_232(union U2  p_233, union U1  p_234)
{ 
    uint32_t l_857 = 0x30405A8CL;
    l_857 = (0xA9C7DD35L <= (-1L));
    return g_103;
}



static union U1  func_236(int64_t  p_237, int8_t  p_238, int8_t  p_239, const int8_t  p_240, union U2  p_241)
{ 
    int32_t l_837 = 0xCEBBEE18L;
    int32_t l_838 = 0xBC622A37L;
    int32_t l_839 = 1L;
    int32_t l_840 = 0x52D27ABBL;
    int32_t l_841[2][1];
    uint32_t l_843[4][1][2] = {{{0UL,0UL}},{{0UL,0UL}},{{0UL,0UL}},{{0UL,0UL}}};
    union U1 l_856 = {0x9025L};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_841[i][j] = 0xFDA0C313L;
    }
    for (p_238 = 1; (p_238 >= 0); p_238 -= 1)
    { 
        int32_t l_836 = 0xDA0364ADL;
        int32_t l_842[4][1][5];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 5; k++)
                    l_842[i][j][k] = 0xD19BEC64L;
            }
        }
        l_836 |= (g_165[(p_238 + 1)] != func_243(g_165[p_238], func_73((g_165[(p_238 + 1)] == (g_219 <= p_240)), g_157), g_165[p_238], p_241.f0));
        l_843[0][0][1]--;
        for (g_435.f0 = 1; (g_435.f0 >= 0); g_435.f0 -= 1)
        { 
            const int8_t l_854[3] = {0L,0L,0L};
            int32_t l_855 = 5L;
            int i;
            g_847[0][1] = g_846;
            g_443 &= (((safe_div_func_int16_t_s_s((safe_div_func_int8_t_s_s(g_165[p_238], ((l_855 = ((g_103 , (safe_sub_func_uint64_t_u_u(0x32BA29CA75C89A46LL, ((g_381 != (-10L)) , l_854[2])))) , p_241.f0)) && g_738[0].f0))), g_679[0])) ^ g_103.f0) & g_88);
            for (l_839 = 0; (l_839 <= 1); l_839 += 1)
            { 
                if (g_2)
                    break;
            }
        }
    }
    return l_856;
}



static uint8_t  func_243(int32_t  p_244, int8_t  p_245, int32_t  p_246, uint32_t  p_247)
{ 
    int16_t l_248 = (-5L);
    int32_t l_249[2][4][1];
    int32_t l_250 = (-1L);
    int8_t l_251 = 5L;
    int16_t l_253 = 0x5E73L;
    uint8_t l_254 = 0x4BL;
    union U2 l_740 = {0xE895L};
    uint32_t l_755[2][4] = {{0x4280DEC7L,4294967295UL,0x4280DEC7L,0x4280DEC7L},{4294967295UL,4294967295UL,0x927B6515L,4294967295UL}};
    uint16_t l_768[3];
    uint32_t l_771 = 6UL;
    union U1 l_773 = {-1L};
    uint64_t l_774[5] = {0x033F3851746D8D45LL,0x033F3851746D8D45LL,0x033F3851746D8D45LL,0x033F3851746D8D45LL,0x033F3851746D8D45LL};
    uint32_t l_811 = 0x2EED5A8BL;
    uint8_t l_821[2][5] = {{0xD9L,0xD9L,0xD9L,0xD9L,0xD9L},{1UL,0x87L,1UL,0x87L,1UL}};
    uint16_t l_835 = 0xEA87L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_249[i][j][k] = 0x3783E0E5L;
        }
    }
    for (i = 0; i < 3; i++)
        l_768[i] = 0xD982L;
    l_254++;
    for (l_251 = 5; (l_251 < (-3)); l_251--)
    { 
        uint32_t l_272 = 4294967289UL;
        int32_t l_744 = 0xB043DE33L;
        l_744 = ((func_259((((func_263((safe_add_func_uint32_t_u_u(g_158.f0, (func_269(p_244, l_272) != 0x6866BF25L))), p_247, g_4) , 0x8E58BCACL) , g_643[0]) , g_443), l_253, l_740) | l_740.f0) , g_443);
        p_246 = ((((safe_mod_func_int64_t_s_s(p_244, (safe_sub_func_uint16_t_u_u((g_482 = ((g_106.f0 >= (safe_mod_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((l_249[0][2][0] = (p_244 <= (safe_mul_func_int16_t_s_s((0xA7L < 0x72L), 0x317AL)))), l_253)), l_755[1][1]))) == p_246)), g_319)))) >= l_272) <= 0xD6EFL) ^ g_679[0]);
    }
    if ((safe_add_func_uint32_t_u_u((+(safe_mod_func_int32_t_s_s((((g_458 = (safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s((((((safe_sub_func_int32_t_s_s((p_246 = l_755[1][2]), (((safe_unary_minus_func_uint64_t_u(l_768[1])) >= (l_249[0][1][0] ^= (safe_div_func_int16_t_s_s((g_435.f0 = ((l_773 = (l_771 , (g_103 = ((g_20 , g_772) , l_773)))) , 0x5A06L)), 0x9953L)))) ^ p_247))) & 0xF3A09722CF5A64ACLL) >= 0xD526L) >= 0xC9L) , 0x41C9L), g_207[2][1][0])), l_251))) < l_774[0]) <= 18446744073709551610UL), 4294967295UL))), p_244)))
    { 
        uint8_t l_775 = 0UL;
        int32_t l_787 = 1L;
        int8_t l_793 = 9L;
        int32_t l_803 = 0xC847EC32L;
        l_775++;
        if ((((!(l_787 = (l_251 <= ((p_247 == (l_775 > (safe_lshift_func_int8_t_s_u(((safe_lshift_func_int16_t_s_u(((((safe_lshift_func_uint16_t_u_u(((((((safe_mul_func_int16_t_s_s((-1L), 0xDF1DL)) != 1UL) && l_250) <= l_775) == 1L) ^ 0L), p_246)) == (-3L)) && 0xA14FL) | 0UL), g_158.f0)) ^ g_319), 5)))) ^ p_245)))) > p_246) || l_787))
        { 
lbl_806:
            g_207[1][0][0] = 8L;
        }
        else
        { 
            int32_t l_794 = 5L;
            int32_t l_801 = (-1L);
            int32_t l_802 = 0x77B9367AL;
            for (p_246 = 5; (p_246 <= 28); ++p_246)
            { 
                int8_t l_790 = 1L;
                l_787 = l_790;
                l_802 = ((safe_mul_func_int16_t_s_s((l_794 &= l_793), (((safe_div_func_int32_t_s_s((g_416 == (l_801 = ((safe_mul_func_uint16_t_u_u((g_252 && (g_772 && 1L)), 0x359DL)) != 0x29L))), p_246)) != 0L) >= 0L))) ^ l_790);
                g_738[4] = func_263(l_787, (l_803 = 1L), (safe_mul_func_uint8_t_u_u(0xC6L, (-3L))));
            }
lbl_814:
            if (l_787)
                goto lbl_806;
            for (p_244 = 0; (p_244 > 28); p_244++)
            { 
                int32_t l_809 = 0x5C292490L;
                int32_t l_810 = 0x25CC9C29L;
                --l_811;
                if (g_416)
                    goto lbl_814;
            }
        }
    }
    else
    { 
        uint64_t l_817 = 7UL;
        int32_t l_820 = (-8L);
        uint32_t l_828 = 0xB02E82BFL;
        for (g_319 = (-8); (g_319 == 18); g_319++)
        { 
            if (l_817)
                break;
            if (p_246)
                break;
            for (g_103.f0 = 3; (g_103.f0 >= 0); g_103.f0 -= 1)
            { 
                int i;
                return l_774[g_103.f0];
            }
        }
        g_3 = (safe_lshift_func_uint16_t_u_s(((p_246 & 0xC50A3823L) > (0x50E93672E45EB86ALL == ((l_249[0][2][0] = l_820) , g_739[3][0][0].f0))), g_219));
        if (((((0x95CAL | p_246) == (((((l_249[0][2][0] = l_821[0][3]) <= (safe_rshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((((safe_div_func_int16_t_s_s((l_828 < 0xE92726E73D61359ELL), 0xA707L)) ^ 0x9B70D916L) , 0x9B03473FA1F82673LL) == 0xA879577162EB8886LL), 0x2F6FL)), g_103.f0))) && g_4) <= g_103.f0) != g_679[1])) , 1UL) & 1UL))
        { 
            uint64_t l_832 = 0x4709322A4E13B45ELL;
            l_832 ^= (((p_244 , ((+(safe_div_func_uint16_t_u_u((g_416 ^= g_713[0].f0), 0x4104L))) == (l_248 , p_244))) == p_246) >= l_817);
            l_249[0][3][0] = (l_832 , (g_207[1][0][2] = p_247));
        }
        else
        { 
            p_246 &= (l_835 = ((safe_rshift_func_uint8_t_u_u(0x9FL, 6)) , p_247));
        }
    }
    return p_245;
}



static uint8_t  func_259(int64_t  p_260, int8_t  p_261, union U2  p_262)
{ 
    uint32_t l_741 = 0xE3789498L;
    ++l_741;
    return g_165[1];
}



static struct S0  func_263(const uint32_t  p_264, int32_t  p_265, uint32_t  p_266)
{ 
    int32_t l_716 = 0x6A3A8AB6L;
    for (g_443 = (-12); (g_443 >= (-26)); g_443--)
    { 
        for (g_482 = 0; (g_482 == 5); g_482 = safe_add_func_int16_t_s_s(g_482, 7))
        { 
            for (g_103.f0 = 15; (g_103.f0 < 2); g_103.f0 = safe_sub_func_int16_t_s_s(g_103.f0, 4))
            { 
                return g_713[0];
            }
            for (g_219 = 23; (g_219 < (-12)); --g_219)
            { 
                int64_t l_717 = 0L;
                l_717 |= l_716;
                if (p_264)
                    continue;
            }
        }
    }
    if (p_265)
    { 
        int16_t l_724 = 0x7C51L;
        int32_t l_725 = 0x075A531CL;
        g_443 = (l_725 = (safe_rshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((l_716 = (((safe_sub_func_int64_t_s_s(g_3, (l_716 > (p_266 < (l_724 && l_716))))) && p_264) , l_716)), (-10L))), 0)));
    }
    else
    { 
        uint64_t l_735 = 0x5110DCC02E8DF0F7LL;
        for (g_482 = 20; (g_482 != 45); ++g_482)
        { 
            union U1 l_731 = {2L};
            int32_t l_734 = (-1L);
            if ((safe_add_func_int64_t_s_s(((g_158.f0 , (l_716 | (+(l_731 , (safe_rshift_func_uint16_t_u_s(((func_296(l_731.f0, g_191.f0, l_734, g_252, l_716) , 7UL) == 0xE2L), 2)))))) > l_735), p_264)))
            { 
                if (g_165[1])
                    break;
                return g_736;
            }
            else
            { 
                l_716 ^= g_158.f0;
                return g_737;
            }
        }
        return g_738[0];
    }
    return g_739[3][0][0];
}



static uint32_t  func_269(const uint32_t  p_270, uint16_t  p_271)
{ 
    int32_t l_283 = 0x4F1852EFL;
    union U2 l_295 = {-1L};
    int32_t l_620[4][4][2] = {{{(-8L),(-8L)},{(-8L),(-8L)},{0x039C6838L,0xC62ABCB0L},{0x039C6838L,(-8L)}},{{(-8L),(-8L)},{(-8L),0x039C6838L},{0xC62ABCB0L,0x039C6838L},{(-8L),(-8L)}},{{(-8L),(-8L)},{0x039C6838L,0xC62ABCB0L},{0x039C6838L,(-8L)},{(-8L),(-8L)}},{{(-8L),0x039C6838L},{0xC62ABCB0L,0x039C6838L},{(-8L),(-8L)},{(-8L),(-8L)}}};
    int32_t l_621 = 0x668D86F0L;
    uint8_t l_628 = 0UL;
    uint32_t l_650 = 4294967291UL;
    int32_t l_669[1][2][2] = {{{0x1D71673FL,0x1D71673FL},{0x1D71673FL,0x1D71673FL}}};
    int16_t l_676 = (-8L);
    int16_t l_692 = 1L;
    uint32_t l_705 = 0UL;
    int32_t l_706 = 4L;
    int i, j, k;
lbl_656:
    for (g_157 = 21; (g_157 > (-12)); g_157 = safe_sub_func_uint32_t_u_u(g_157, 1))
    { 
        uint8_t l_294 = 4UL;
        int32_t l_619 = (-1L);
        l_621 ^= (safe_div_func_int16_t_s_s((((~(safe_lshift_func_uint8_t_u_s((p_270 >= (l_620[3][2][1] = (l_619 |= ((255UL || ((~(((((func_73(((l_283 , ((safe_mod_func_uint64_t_u_u((func_286((safe_lshift_func_int8_t_s_s(l_294, g_4)), l_294, l_295, g_19, l_283) , 0xD26B8B0E4CA7BC20LL), l_294)) >= p_271)) < g_88), g_88) , 65526UL) && 0xFA47L) < 0xE389819BL) != 0x2F7A1C22L) & l_295.f0)) > l_294)) , 5UL)))), 6))) <= 0x5AE74015L) && g_88), g_19));
        for (g_252 = 0; (g_252 < 29); ++g_252)
        { 
            for (g_103.f0 = 1; (g_103.f0 >= 0); g_103.f0 -= 1)
            { 
                int i, j, k;
                return g_207[g_103.f0][g_103.f0][(g_103.f0 + 2)];
            }
        }
        g_458 = (((l_619 = ((((g_435.f0 != ((0x2D06L > (g_165[0] && (safe_rshift_func_int16_t_s_s((l_295 , l_295.f0), l_628)))) == g_319)) == p_270) != g_88) , l_621)) , l_621) , g_157);
    }
    for (l_621 = 0; (l_621 >= (-27)); l_621 = safe_sub_func_int64_t_s_s(l_621, 6))
    { 
        int64_t l_634 = 0x2FFC3C03E8EF42F6LL;
        int32_t l_635 = (-3L);
        int32_t l_638 = 0xA196A20AL;
        int32_t l_641[1][5];
        uint8_t l_653 = 0x7AL;
        uint8_t l_670 = 3UL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_641[i][j] = (-1L);
        }
        if (g_89)
        { 
            int32_t l_632 = 0x631B356AL;
            int32_t l_639 = 0xC3ADEF4DL;
            int32_t l_642 = 0x8EF924CFL;
            int32_t l_644 = 0L;
            int32_t l_645 = 1L;
            int32_t l_646 = 0x0B93E3E6L;
            int32_t l_647 = 0xA552D1D3L;
            int32_t l_648 = 0L;
            int32_t l_649[5];
            int32_t l_665 = 0x27323494L;
            int i;
            for (i = 0; i < 5; i++)
                l_649[i] = 0x0A6C9636L;
            if (g_210)
            { 
                int64_t l_631 = 0x7138A263075C3B7BLL;
                int32_t l_633 = 0xB5738EBBL;
                int32_t l_636 = (-1L);
                int32_t l_637 = 0xF4D30234L;
                int32_t l_640[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_640[i] = 0x3F55E2A5L;
                ++l_650;
                ++l_653;
                if (l_295.f0)
                    goto lbl_656;
            }
            else
            { 
                uint16_t l_660 = 0x1CFEL;
                g_443 ^= ((safe_mul_func_int64_t_s_s(1L, ((+((1L <= (func_309(l_660, (g_210 | 0xA50CA5D7600B4D39LL), g_19, g_103, l_660) , g_165[1])) < (-1L))) , 0UL))) , p_271);
                l_635 = 0xB2E8FB2FL;
                g_207[2][1][3] = (safe_sub_func_int16_t_s_s((g_103.f0 |= 0x34ABL), p_271));
            }
            for (g_482 = 0; (g_482 == 18); ++g_482)
            { 
                uint32_t l_666 = 4294967295UL;
                if (g_210)
                    goto lbl_656;
                --l_666;
                l_670 = l_669[0][0][1];
            }
        }
        else
        { 
            int32_t l_677 = 0x0BE39C29L;
            g_458 = (g_94 && (safe_rshift_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((+p_270), ((g_679[0]++) ^ ((((safe_lshift_func_int16_t_s_u(((p_271 = ((safe_rshift_func_int8_t_s_s(((1L >= ((safe_add_func_int16_t_s_s(g_458, g_89)) & p_271)) == l_669[0][0][1]), 6)) | p_271)) > g_252), p_270)) , l_653) & l_677) < g_4)))) , l_653), g_381)));
            for (l_638 = (-25); (l_638 > 1); l_638 = safe_add_func_uint64_t_u_u(l_638, 3))
            { 
                g_207[0][1][0] = (18446744073709551609UL <= ((((((safe_div_func_int16_t_s_s((p_270 > ((l_692 = p_270) , (safe_add_func_uint32_t_u_u(((((((0UL && 0L) && l_676) | 0xEA0B9148L) == g_88) || g_19) == 0x9DL), (-6L))))), l_676)) <= g_643[0]) >= p_270) | p_271) == l_650) | g_157));
                l_620[2][0][1] = p_270;
            }
        }
        l_706 = (l_620[3][2][1] |= ((0x8BL ^ (safe_add_func_uint16_t_u_u((p_271--), 65535UL))) || (safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_s(g_643[0], 1)), (safe_mod_func_int64_t_s_s((((l_295 , l_705) != p_271) <= g_458), g_210))))));
    }
    return g_416;
}



static uint16_t  func_286(uint16_t  p_287, const uint32_t  p_288, union U2  p_289, int16_t  p_290, uint16_t  p_291)
{ 
    const uint64_t l_302 = 0x103EE402FC24BD37LL;
    union U1 l_308 = {0x2635L};
    int32_t l_607 = 6L;
    int32_t l_608 = 0L;
    int32_t l_609 = 0L;
    int32_t l_610 = 0xCF93ED21L;
    int32_t l_611 = 0xEC06C2D1L;
    int64_t l_618 = 0xE727781C1A81D8E0LL;
    for (g_103.f0 = 0; g_103.f0 < 4; g_103.f0 += 1)
    {
        for (p_290 = 0; p_290 < 5; p_290 += 1)
        {
            union U2 tmp = {8L};
            g_49[g_103.f0][p_290] = tmp;
        }
    }
    if (((func_296(l_302, (func_303(l_302, p_289.f0, p_289.f0, l_308) && g_94), g_165[1], l_308.f0, l_308.f0) , p_290) == (-1L)))
    { 
        uint32_t l_612 = 8UL;
        l_612--;
        return p_287;
    }
    else
    { 
        l_610 ^= ((g_319 &= g_416) == p_291);
    }
    l_608 = ((((safe_add_func_int16_t_s_s(l_608, 0L)) || (safe_unary_minus_func_int32_t_s(0xA6EDD080L))) , 0xE6B401B501A06F55LL) > l_618);
    return g_482;
}



static union U2  func_296(const int32_t  p_297, uint32_t  p_298, uint64_t  p_299, uint64_t  p_300, int32_t  p_301)
{ 
    int64_t l_600[3];
    int32_t l_601[4] = {1L,1L,1L,1L};
    int64_t l_602 = 0x11306B4B0D491805LL;
    uint8_t l_603 = 0UL;
    union U2 l_606 = {-1L};
    int i;
    for (i = 0; i < 3; i++)
        l_600[i] = 0x58CD015136AB8AE6LL;
    g_207[0][0][3] = g_165[0];
    l_603--;
    return l_606;
}



static int64_t  func_303(int32_t  p_304, int32_t  p_305, uint32_t  p_306, union U1  p_307)
{ 
    uint64_t l_315 = 1UL;
    int32_t l_318 = 9L;
    union U1 l_320 = {-10L};
    int64_t l_451 = 0xB11E068EC750D293LL;
    int32_t l_457[5][4] = {{1L,1L,0xDAE8E1FBL,0x204DF620L},{1L,(-3L),1L,0xDAE8E1FBL},{1L,0xDAE8E1FBL,0xDAE8E1FBL,1L},{1L,0xDAE8E1FBL,0x204DF620L,0xDAE8E1FBL},{0xDAE8E1FBL,(-3L),0x204DF620L,0x204DF620L}};
    int32_t l_500 = 2L;
    int32_t l_511 = (-1L);
    union U1 l_585 = {-1L};
    int i, j;
    if (func_73((g_443 = (func_309(((g_49[3][4].f0 |= (l_315 && ((~(+(g_319 ^= ((l_318 |= ((g_157 , 18446744073709551610UL) == l_315)) <= 0x21BE7830CF4673FFLL)))) > p_307.f0))) && p_304), p_305, l_315, l_320, l_315) , p_307.f0)), p_304))
    { 
        uint16_t l_446 = 0xBAB4L;
        int32_t l_447[3];
        uint32_t l_468[3];
        int64_t l_481 = 0x373F57F952C37ED3LL;
        int32_t l_514 = (-2L);
        union U2 l_537 = {0x1EDCL};
        int16_t l_586 = (-1L);
        int i;
        for (i = 0; i < 3; i++)
            l_447[i] = 0x93D5AF8AL;
        for (i = 0; i < 3; i++)
            l_468[i] = 3UL;
        if (((l_318 = ((l_315 , g_165[0]) & (1L || (safe_mod_func_uint8_t_u_u((((l_447[2] |= (l_446 ^ l_320.f0)) < 7L) & 1L), 0x15L))))) == g_435.f0))
        { 
            uint32_t l_448[4][3][5] = {{{0xD42EEBEEL,0xEBF6379CL,0xE4691611L,0x34151BE3L,1UL},{0x2CEB2E81L,0x2CEB2E81L,0x551B6253L,4294967287UL,4294967295UL},{0x45E46161L,0xE4691611L,1UL,0x8B653837L,0x462603D8L}},{{0x2CEB2E81L,1UL,0x6ABB72ABL,4294967287UL,0x6ABB72ABL},{0xE4691611L,0xE4691611L,0UL,0x10B18ADAL,0x462603D8L},{1UL,0x2CEB2E81L,0x6ABB72ABL,4294967295UL,4294967295UL}},{{0xE4691611L,0x45E46161L,1UL,0x10B18ADAL,1UL},{0x2CEB2E81L,0x2CEB2E81L,0x551B6253L,4294967287UL,4294967295UL},{0x45E46161L,0xE4691611L,1UL,0x8B653837L,0x462603D8L}},{{0x2CEB2E81L,1UL,0x6ABB72ABL,4294967287UL,0x6ABB72ABL},{0xE4691611L,0xE4691611L,0UL,0x10B18ADAL,0x462603D8L},{1UL,0x2CEB2E81L,0x6ABB72ABL,4294967295UL,4294967295UL}}};
            int32_t l_454 = (-1L);
            int32_t l_455 = 0x859095A3L;
            int32_t l_456 = 0x613836D4L;
            int32_t l_459 = 2L;
            int32_t l_461 = 0xE211044FL;
            int32_t l_464[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_464[i] = (-1L);
            if ((p_305 , (g_443 |= ((p_306 | ((l_448[3][0][1] != (safe_sub_func_int64_t_s_s((g_252 &= l_451), l_448[1][1][4]))) > 1UL)) , l_451))))
            { 
                int8_t l_452 = (-8L);
                int32_t l_453 = 1L;
                int32_t l_460 = 0x99A04B6DL;
                int32_t l_462 = 0x24834A0CL;
                int32_t l_463 = (-8L);
                int32_t l_465 = (-1L);
                int32_t l_466 = 0L;
                int32_t l_467 = 0x2F5E8996L;
                ++l_468[1];
            }
            else
            { 
                const int8_t l_479 = (-9L);
                int32_t l_480[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_480[i] = 0x790DA8EEL;
                g_443 = (safe_mul_func_int8_t_s_s((((safe_add_func_uint32_t_u_u(((safe_div_func_uint8_t_u_u(254UL, g_165[0])) == (((safe_mul_func_uint16_t_u_u(l_479, 1UL)) || g_219) != 0xABB7212277E28792LL)), p_305)) >= g_88) >= l_446), l_479));
                ++g_482;
            }
            if (((~(safe_rshift_func_uint16_t_u_u((l_315 , (safe_mul_func_int8_t_s_s((l_464[0] = ((((safe_sub_func_uint32_t_u_u((0x414FL == (safe_mul_func_uint8_t_u_u(p_307.f0, ((~(p_306 , l_315)) | l_459)))), l_446)) == 5UL) == g_435.f0) != l_318)), l_454))), 6))) == l_315))
            { 
                uint16_t l_495 = 0x8976L;
                int32_t l_507 = (-5L);
                l_495--;
                g_207[2][1][3] ^= (safe_mod_func_uint16_t_u_u(l_500, (((safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((l_464[0] = (l_507 = ((1L && 18446744073709551614UL) & ((safe_div_func_int8_t_s_s(l_464[0], 255UL)) , 5UL)))), l_495)), p_305)) < g_319) && g_157)));
                p_305 = (((((safe_unary_minus_func_uint8_t_u(0UL)) & (((((g_219 , p_306) && (safe_div_func_int16_t_s_s((l_320.f0 | g_165[2]), 3UL))) && l_511) >= l_461) , g_381)) ^ 0xFCL) < g_19) && g_157);
            }
            else
            { 
                int32_t l_515 = 0x6CAF53FAL;
                l_457[4][3] = ((p_305 == (p_306 | (g_319 = ((l_515 = ((l_500 &= (p_305 > (safe_div_func_uint64_t_u_u(g_219, 18446744073709551615UL)))) >= l_514)) ^ g_219)))) < 0x4F48L);
            }
        }
        else
        { 
            int16_t l_528 = 0x6975L;
            int32_t l_557 = 0xFACCB4F9L;
            int32_t l_565 = 0xAE6A61D3L;
            if ((safe_add_func_int16_t_s_s(g_252, (safe_div_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((((((((l_447[0] &= (((((((((safe_mul_func_uint16_t_u_u(0UL, (0x6290F1359E41F576LL == (safe_mod_func_uint16_t_u_u(((g_319 = l_514) & l_500), p_307.f0))))) || 0x7FE0L) == 0UL) > 0x4C38L) & 4294967290UL) , p_307.f0) > 0L) || l_528) < p_306)) & g_207[2][0][0]) , p_304) & 8L) , 0x479D4E9384820173LL) && g_103.f0) > g_207[2][1][3]), g_207[2][1][3])), g_157)))))
            { 
                uint32_t l_538 = 18446744073709551615UL;
                g_458 = (safe_div_func_int64_t_s_s(g_381, (((p_305 &= (l_528 != ((safe_mod_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((l_537 , 0x45B0FD36L), 0x4FC5C497L)), p_306)), p_304)) | 0xDA8B97A1L))) & 0xAECEEBD5L) & l_538)));
                g_207[1][0][2] &= ((safe_add_func_int32_t_s_s((g_443 = 0L), (safe_add_func_int16_t_s_s((l_447[1] | (((safe_lshift_func_uint8_t_u_s(g_4, 4)) | (safe_unary_minus_func_uint64_t_u(((l_538 <= l_318) | 0xEAE2L)))) >= l_528)), l_500)))) > l_447[0]);
                p_305 = ((safe_div_func_uint8_t_u_u((safe_unary_minus_func_int64_t_s((0x66L | 0x1EL))), (l_447[0] = l_538))) == ((0xECL && g_49[3][4].f0) != p_306));
            }
            else
            { 
                int16_t l_564 = 0xF564L;
                p_305 = ((((((l_528 > (((safe_rshift_func_int8_t_s_u(((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((((0x62D9L | (safe_mul_func_int8_t_s_s((l_557 = (p_307.f0 && g_435.f0)), 0x2DL))) , 0xE722L) | 1UL), 0x31A0L)), 4)) >= p_305), l_457[2][1])) && 0xD5B8L) != l_318)) > p_305) ^ p_304) >= 0x7C810448B7FE5EFDLL) >= (-1L)) == l_528);
                l_457[1][1] = ((g_252 == ((((safe_sub_func_uint16_t_u_u(0x8D38L, ((l_447[2] = (+((safe_unary_minus_func_uint16_t_u((safe_sub_func_int16_t_s_s((((((l_564 >= g_165[0]) ^ 0x370AL) < 0L) <= 0UL) > 0x81L), l_564)))) , g_94))) | l_446))) || l_565) >= l_564) , 0x279EL)) < 0xE977L);
                g_458 &= (((safe_sub_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((((safe_mul_func_int8_t_s_s((((safe_unary_minus_func_uint8_t_u(0UL)) , g_49[3][4]) , g_252), (safe_sub_func_int8_t_s_s(g_49[3][4].f0, 1UL)))) , l_511) || 0UL), l_318)), g_207[2][1][3])), 0L)) < g_435.f0) & 0x0ECF18E7FE267EC7LL);
            }
            l_457[4][1] = (safe_lshift_func_uint8_t_u_s((((safe_sub_func_int64_t_s_s((0x2C8DL == (g_482 = (g_416 ^= 65535UL))), (safe_add_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(0xEBL, p_305)), 0x2853F57AL)))) == p_305) , 0x9BL), 4));
        }
        l_586 = (g_443 &= (l_585 , (0L || p_307.f0)));
    }
    else
    { 
        int16_t l_589 = 1L;
        int32_t l_590[1][4][3] = {{{1L,0xBBD52309L,0xBBD52309L},{1L,1L,1L},{1L,0xBBD52309L,0xBBD52309L},{1L,1L,1L}}};
        int i, j, k;
        for (p_307.f0 = (-12); (p_307.f0 >= (-10)); p_307.f0++)
        { 
            int32_t l_591 = 0L;
            int32_t l_592 = 0xC3EBBE69L;
            int32_t l_593 = 5L;
            int32_t l_594 = 0x87AC4B2DL;
            int32_t l_595 = 0xE8DE0ABFL;
            int32_t l_596 = 0x7AB4BD69L;
            uint16_t l_597 = 0x3741L;
            l_597++;
        }
    }
    return g_165[0];
}



static union U1  func_309(int8_t  p_310, int64_t  p_311, int16_t  p_312, union U1  p_313, int32_t  p_314)
{ 
    uint16_t l_323 = 0x17E3L;
    int32_t l_324 = 0x2015B945L;
    uint16_t l_374 = 0x8841L;
    union U2 l_434[3][4][1] = {{{{-4L}},{{0x76D2L}},{{0x76D2L}},{{-4L}}},{{{0xF55DL}},{{-4L}},{{0x76D2L}},{{0x76D2L}}},{{{-4L}},{{0xF55DL}},{{-4L}},{{0x76D2L}}}};
    int32_t l_442 = 0x2BFDCEE5L;
    int i, j, k;
    for (g_103.f0 = 1; (g_103.f0 >= 0); g_103.f0 -= 1)
    { 
        uint32_t l_322[4] = {6UL,6UL,6UL,6UL};
        int64_t l_331 = 7L;
        int32_t l_365 = (-1L);
        int32_t l_366 = 1L;
        int i;
        if ((!0UL))
        { 
            int32_t l_364 = 0x6430DACFL;
            uint32_t l_367[3];
            int i;
            for (i = 0; i < 3; i++)
                l_367[i] = 0UL;
            if ((l_322[2] | (l_324 = l_323)))
            { 
                int8_t l_332 = 1L;
                int32_t l_368 = 1L;
                p_314 = func_325((safe_mod_func_uint32_t_u_u(g_165[0], (safe_lshift_func_int8_t_s_s((p_310 = l_331), ((-10L) == ((((0xBBL < l_322[2]) , p_313) , g_49[3][4].f0) , l_332)))))));
                p_314 = (((safe_lshift_func_int8_t_s_s((l_368 |= ((l_366 = (safe_lshift_func_int16_t_s_u((safe_div_func_uint64_t_u_u((l_365 = (0L & l_364)), g_94)), 3))) && ((((l_364 && p_314) | p_311) == l_332) || l_367[2]))), l_332)) && 0x2FD3435ECC137F10LL) || p_310);
            }
            else
            { 
                uint16_t l_369 = 0xE075L;
                int64_t l_375 = (-10L);
                p_314 = (((++l_369) && g_165[1]) , ((l_324 = (((((p_313.f0 &= ((safe_rshift_func_int16_t_s_s((-1L), 7)) | p_314)) | ((l_374 |= g_165[0]) < l_375)) , l_365) | 0x8FDC557DA0BA23CELL) , p_311)) && p_312));
            }
            if ((((l_365 = (g_381 = ((safe_div_func_int16_t_s_s(p_314, ((l_366 = ((+(safe_rshift_func_uint16_t_u_u(((l_374 , l_364) && (0x0D868492E97B37DFLL == l_323)), g_88))) , l_331)) , p_314))) && 0L))) , p_311) ^ 0x54L))
            { 
                if (g_49[3][4].f0)
                    break;
                if (l_365)
                    break;
            }
            else
            { 
                int32_t l_382 = 0x9C134438L;
                p_314 = g_207[2][1][3];
                l_364 = ((l_382 && (safe_div_func_uint64_t_u_u(((safe_sub_func_int16_t_s_s(g_89, ((safe_mod_func_int16_t_s_s((l_382 = (((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((((!(g_49[3][4] , g_207[1][0][1])) > g_157) , l_382), g_103.f0)), 7)) ^ 65535UL) & p_311)), g_88)) && p_312))) == p_313.f0), 0xCF27EA5D77D440B1LL))) < l_324);
            }
        }
        else
        { 
            int16_t l_404[2][5] = {{0xBB02L,0L,0L,0xBB02L,(-1L)},{0xBB02L,0L,0L,0xBB02L,(-1L)}};
            uint32_t l_417 = 0x0D3B6ED6L;
            int i, j;
            if ((safe_add_func_int8_t_s_s(0x3AL, ((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_int64_t_s(((+(g_319 || (g_252 & (safe_add_func_int16_t_s_s((safe_div_func_uint8_t_u_u(g_207[2][1][3], l_404[0][1])), 5UL))))) , l_404[0][3]))), l_404[0][1])) || 65535UL))))
            { 
                p_314 = (safe_rshift_func_uint8_t_u_s((~p_314), 4));
            }
            else
            { 
                uint16_t l_408 = 0x68F9L;
                int32_t l_415 = 0x218B3BFDL;
                g_416 = (((++l_408) | (1L && (g_207[2][1][3] &= (((0UL ^ (((g_319 & (safe_div_func_int8_t_s_s(((l_415 ^= ((safe_rshift_func_int8_t_s_u(p_313.f0, g_89)) == (-1L))) >= g_94), 250UL))) >= l_374) & p_312)) == l_404[0][1]) >= 0UL)))) != g_19);
            }
            for (g_319 = 0; (g_319 <= 3); g_319 += 1)
            { 
                int64_t l_422 = 0x618A0A1A989D8AF9LL;
                int32_t l_423 = 0x6A4EE526L;
                l_417--;
                l_423 = ((safe_sub_func_uint8_t_u_u(p_313.f0, 7L)) && (p_314 , (((p_314 = l_422) >= 0xCA2FDA58L) | l_422)));
            }
        }
        for (l_366 = 1; (l_366 >= 0); l_366 -= 1)
        { 
            uint32_t l_425 = 1UL;
            for (p_311 = 0; (p_311 <= 3); p_311 += 1)
            { 
                int i, j, k;
                if (g_207[l_366][l_366][(l_366 + 1)])
                    break;
            }
            for (g_219 = 3; (g_219 >= 0); g_219 -= 1)
            { 
                int32_t l_424 = (-2L);
                int i, j, k;
                l_425++;
                if (g_207[g_103.f0][g_103.f0][(l_366 + 1)])
                    continue;
                l_324 = ((safe_div_func_int16_t_s_s(0xFB90L, 0x7181L)) | (((-2L) & (safe_add_func_uint64_t_u_u(g_165[0], g_89))) , g_157));
            }
        }
        for (g_210 = 0; (g_210 <= 3); g_210 += 1)
        { 
            for (g_381 = 0; (g_381 <= 3); g_381 += 1)
            { 
                int i, j, k;
                g_207[(g_103.f0 + 1)][g_103.f0][g_381] ^= 0x8F4C45D1L;
            }
        }
    }
    l_442 ^= ((g_219 | ((safe_add_func_uint16_t_u_u(((l_374 , ((((g_435 = (g_49[3][4] = l_434[0][0][0])) , (safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((p_311 |= (l_324 < 0xC9BAB79FDA063CE2LL)) <= 0x8C4E4E6E4FB6FEA1LL), g_252)), g_207[1][0][0])), 6))) == g_165[0]) & p_314)) , g_319), 65529UL)) && 0UL)) ^ p_314);
    l_442 = p_314;
    return g_103;
}



static int32_t  func_325(uint8_t  p_326)
{ 
    uint32_t l_335 = 0xF56E04B8L;
    int8_t l_347 = 0xD7L;
    int32_t l_357 = (-1L);
    for (p_326 = 0; (p_326 < 59); p_326 = safe_add_func_int64_t_s_s(p_326, 1))
    { 
        l_335 = p_326;
    }
    g_207[2][1][3] = (l_357 = (safe_sub_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((((func_342(l_347, g_157, g_49[3][4], ((safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s(((safe_div_func_uint64_t_u_u(0xC1A1C62A095AAE58LL, p_326)) && p_326), g_210)), l_347)) , 255UL)) , g_157) >= 0UL) , l_335), g_89)), g_165[1])), l_347)));
    return g_207[2][1][3];
}



static union U1  func_342(int8_t  p_343, int16_t  p_344, union U2  p_345, uint8_t  p_346)
{ 
    uint64_t l_354 = 7UL;
    int32_t l_356 = 2L;
    l_354 = g_89;
    g_207[2][1][3] = (+(g_219 = l_356));
    return g_103;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_49[i][j].f0, "g_49[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_103.f0, "g_103.f0", print_hash_value);
    transparent_crc(g_106.f0, "g_106.f0", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    transparent_crc(g_158.f0, "g_158.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_165[i], "g_165[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_168[i].f0, "g_168[i].f0", print_hash_value);

    }
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    transparent_crc(g_192.f0, "g_192.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_207[i][j][k], "g_207[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_219, "g_219", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    transparent_crc(g_319, "g_319", print_hash_value);
    transparent_crc(g_381, "g_381", print_hash_value);
    transparent_crc(g_416, "g_416", print_hash_value);
    transparent_crc(g_435.f0, "g_435.f0", print_hash_value);
    transparent_crc(g_443, "g_443", print_hash_value);
    transparent_crc(g_458, "g_458", print_hash_value);
    transparent_crc(g_482, "g_482", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_643[i], "g_643[i]", print_hash_value);

    }
    transparent_crc(g_678, "g_678", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_679[i], "g_679[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_713[i].f0, "g_713[i].f0", print_hash_value);

    }
    transparent_crc(g_736.f0, "g_736.f0", print_hash_value);
    transparent_crc(g_737.f0, "g_737.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_738[i].f0, "g_738[i].f0", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_739[i][j][k].f0, "g_739[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_772, "g_772", print_hash_value);
    transparent_crc(g_846.f0, "g_846.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_847[i][j].f0, "g_847[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_860.f0, "g_860.f0", print_hash_value);
    transparent_crc(g_861.f0, "g_861.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_866[i][j][k].f0, "g_866[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_903[i][j].f0, "g_903[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_931, "g_931", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_950[i], "g_950[i]", print_hash_value);

    }
    transparent_crc(g_971, "g_971", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_990[i].f0, "g_990[i].f0", print_hash_value);

    }
    transparent_crc(g_1010.f0, "g_1010.f0", print_hash_value);
    transparent_crc(g_1018.f0, "g_1018.f0", print_hash_value);
    transparent_crc(g_1107.f0, "g_1107.f0", print_hash_value);
    transparent_crc(g_1127.f0, "g_1127.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1136[i][j].f0, "g_1136[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_1137.f0, "g_1137.f0", print_hash_value);
    transparent_crc(g_1138, "g_1138", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1145[i].f0, "g_1145[i].f0", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1185[i], "g_1185[i]", print_hash_value);

    }
    transparent_crc(g_1219.f0, "g_1219.f0", print_hash_value);
    transparent_crc(g_1270.f0, "g_1270.f0", print_hash_value);
    transparent_crc(g_1291.f0, "g_1291.f0", print_hash_value);
    transparent_crc(g_1292.f0, "g_1292.f0", print_hash_value);
    transparent_crc(g_1293.f0, "g_1293.f0", print_hash_value);
    transparent_crc(g_1335, "g_1335", print_hash_value);
    transparent_crc(g_1358.f0, "g_1358.f0", print_hash_value);
    transparent_crc(g_1416.f0, "g_1416.f0", print_hash_value);
    transparent_crc(g_1417.f0, "g_1417.f0", print_hash_value);
    transparent_crc(g_1436.f0, "g_1436.f0", print_hash_value);
    transparent_crc(g_1454, "g_1454", print_hash_value);
    transparent_crc(g_1502, "g_1502", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_1533[i][j].f0, "g_1533[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_1534.f0, "g_1534.f0", print_hash_value);
    transparent_crc(g_1563.f0, "g_1563.f0", print_hash_value);
    transparent_crc(g_1573.f0, "g_1573.f0", print_hash_value);
    transparent_crc(g_1601.f0, "g_1601.f0", print_hash_value);
    transparent_crc(g_1602.f0, "g_1602.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1606[i], "g_1606[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1618[i].f0, "g_1618[i].f0", print_hash_value);

    }
    transparent_crc(g_1651.f0, "g_1651.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1716[i], "g_1716[i]", print_hash_value);

    }
    transparent_crc(g_1717, "g_1717", print_hash_value);
    transparent_crc(g_1722.f0, "g_1722.f0", print_hash_value);
    transparent_crc(g_1786, "g_1786", print_hash_value);
    transparent_crc(g_1793.f0, "g_1793.f0", print_hash_value);
    transparent_crc(g_1805.f0, "g_1805.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1806[i][j][k].f0, "g_1806[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1821[i][j].f0, "g_1821[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_1822.f0, "g_1822.f0", print_hash_value);
    transparent_crc(g_1853, "g_1853", print_hash_value);
    transparent_crc(g_1854.f0, "g_1854.f0", print_hash_value);
    transparent_crc(g_1905.f0, "g_1905.f0", print_hash_value);
    transparent_crc(g_1908.f0, "g_1908.f0", print_hash_value);
    transparent_crc(g_1944.f0, "g_1944.f0", print_hash_value);
    transparent_crc(g_1971, "g_1971", print_hash_value);
    transparent_crc(g_1972, "g_1972", print_hash_value);
    transparent_crc(g_1979.f0, "g_1979.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2045[i], "g_2045[i]", print_hash_value);

    }
    transparent_crc(g_2046, "g_2046", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
