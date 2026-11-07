// SPDX-License-Identifier: MIT
// cctest_csmith_84755a3b.c --- cctest case csmith_84755a3b (csmith seed 2222283323)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x64aeb2ef */
/* @exp_ticks 0x6fb3 */
/* @sim_err 24 */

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

// Options:   -s 2222283323 --concise --no-bitfields --max-block-size 6 --max-block-depth 4 --max-expr-complexity 10 --max-array-dim 4 --max-array-len-per-dim 9 --max-struct-fields 10 --max-union-fields 8 --max-pointer-depth 3 --max-funcs 10 -o /tmp/csmith_gen_kp6eutei/csmith.c

static long __undefined;



static int32_t g_7 = 0xADAE8C9FL;
static int8_t g_44 = (-4L);
static int8_t g_46 = 0x5BL;
static int32_t g_49 = 0x90ACEFCEL;
static uint32_t g_64 = 4294967294UL;
static int8_t g_103 = 1L;
static int32_t *g_104 = &g_49;
static uint16_t g_132[2][5] = {{0x35C3L,0x35C3L,0x35C3L,0x35C3L,0x35C3L},{0UL,0UL,0UL,0UL,0UL}};
static int32_t g_133 = (-1L);
static uint64_t g_135 = 0xCF2465745E92913ELL;
static uint16_t g_137[2] = {3UL,3UL};
static uint32_t g_166 = 0xA1EB4E85L;
static uint8_t g_186 = 0x6FL;
static volatile uint8_t g_189 = 255UL;
static int16_t g_211 = (-1L);
static uint8_t *g_236 = &g_186;
static int64_t g_258 = (-2L);
static volatile int8_t g_272 = 0L;
static volatile int8_t * const  volatile g_271[3][3] = {{&g_272,&g_272,&g_272},{(void*)0,(void*)0,(void*)0},{&g_272,&g_272,&g_272}};
static int32_t ** const  volatile g_327 = &g_104;
static uint8_t **g_337 = &g_236;
static int8_t * volatile * volatile *g_361 = (void*)0;
static int32_t ** volatile g_364 = (void*)0;
static int8_t ***g_377 = (void*)0;
static volatile int64_t g_380 = 3L;
static volatile int64_t *g_379 = &g_380;
static volatile int64_t **g_378 = &g_379;
static uint32_t g_387[8][9][3][1] = {{{{0xBC391C3CL},{8UL},{18446744073709551615UL}},{{0x18CE66CBL},{0UL},{0x18CE66CBL}},{{18446744073709551615UL},{8UL},{0xBC391C3CL}},{{18446744073709551611UL},{18446744073709551615UL},{18446744073709551615UL}},{{0UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551611UL},{0xBC391C3CL},{8UL}},{{18446744073709551615UL},{0x18CE66CBL},{0UL}},{{0x18CE66CBL},{18446744073709551615UL},{8UL}},{{0xBC391C3CL},{18446744073709551611UL},{18446744073709551615UL}}},{{{18446744073709551615UL},{0UL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551611UL},{0xBC391C3CL}},{{8UL},{18446744073709551615UL},{0x18CE66CBL}},{{0UL},{0x18CE66CBL},{18446744073709551615UL}},{{8UL},{0xBC391C3CL},{18446744073709551611UL}},{{18446744073709551615UL},{18446744073709551615UL},{0UL}},{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551611UL}},{{0xBC391C3CL},{8UL},{18446744073709551615UL}},{{0x18CE66CBL},{0UL},{0x18CE66CBL}}},{{{18446744073709551615UL},{8UL},{0xBC391C3CL}},{{18446744073709551611UL},{18446744073709551615UL},{18446744073709551615UL}},{{0UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551611UL},{0xBC391C3CL},{8UL}},{{18446744073709551615UL},{0x18CE66CBL},{0UL}},{{0x18CE66CBL},{18446744073709551615UL},{8UL}},{{0xBC391C3CL},{18446744073709551611UL},{18446744073709551615UL}},{{18446744073709551615UL},{0UL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551611UL},{0xBC391C3CL}}},{{{8UL},{18446744073709551615UL},{0x18CE66CBL}},{{0UL},{0x18CE66CBL},{18446744073709551615UL}},{{8UL},{0xBC391C3CL},{18446744073709551611UL}},{{18446744073709551615UL},{18446744073709551615UL},{0UL}},{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551611UL}},{{0xBC391C3CL},{8UL},{18446744073709551615UL}},{{0x18CE66CBL},{0UL},{0x18CE66CBL}},{{18446744073709551615UL},{8UL},{0xBC391C3CL}},{{18446744073709551611UL},{18446744073709551615UL},{18446744073709551615UL}}},{{{0UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551611UL},{0xBC391C3CL},{8UL}},{{18446744073709551615UL},{0x18CE66CBL},{0UL}},{{0x18CE66CBL},{18446744073709551615UL},{8UL}},{{0xBC391C3CL},{18446744073709551611UL},{18446744073709551615UL}},{{18446744073709551615UL},{0UL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551611UL},{0xBC391C3CL}},{{8UL},{18446744073709551615UL},{0x18CE66CBL}},{{0UL},{0x18CE66CBL},{18446744073709551615UL}}},{{{8UL},{0xBC391C3CL},{18446744073709551611UL}},{{18446744073709551615UL},{18446744073709551615UL},{0UL}},{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551611UL}},{{0xBC391C3CL},{8UL},{18446744073709551615UL}},{{0x18CE66CBL},{0UL},{0x18CE66CBL}},{{18446744073709551615UL},{8UL},{0xBC391C3CL}},{{18446744073709551611UL},{18446744073709551615UL},{18446744073709551615UL}},{{0UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551611UL},{0xBC391C3CL},{8UL}}},{{{18446744073709551615UL},{0x18CE66CBL},{0UL}},{{0x18CE66CBL},{18446744073709551615UL},{8UL}},{{0xBC391C3CL},{18446744073709551611UL},{18446744073709551615UL}},{{18446744073709551615UL},{0UL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551611UL},{0xBC391C3CL}},{{8UL},{18446744073709551615UL},{0x18CE66CBL}},{{0UL},{0x18CE66CBL},{18446744073709551615UL}},{{8UL},{0xBC391C3CL},{18446744073709551611UL}},{{18446744073709551615UL},{18446744073709551615UL},{0UL}}},{{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551611UL}},{{0xBC391C3CL},{8UL},{18446744073709551615UL}},{{0x18CE66CBL},{0UL},{0x18CE66CBL}},{{18446744073709551615UL},{8UL},{0xBC391C3CL}},{{18446744073709551611UL},{18446744073709551615UL},{18446744073709551615UL}},{{0UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551611UL},{0xBC391C3CL},{8UL}},{{18446744073709551615UL},{0x18CE66CBL},{0UL}},{{0x18CE66CBL},{18446744073709551615UL},{8UL}}}};
static int32_t g_394 = 0x8E8C16CFL;
static volatile int32_t g_395 = 6L;
static volatile int16_t g_396 = 0x1F43L;
static uint8_t g_398 = 0xA2L;
static volatile uint64_t g_406 = 9UL;
static volatile int64_t * volatile g_475[8][7] = {{(void*)0,&g_380,(void*)0,(void*)0,&g_380,(void*)0,(void*)0},{&g_380,&g_380,&g_380,&g_380,&g_380,&g_380,&g_380},{&g_380,(void*)0,&g_380,&g_380,&g_380,(void*)0,&g_380},{(void*)0,&g_380,&g_380,&g_380,&g_380,(void*)0,&g_380},{&g_380,&g_380,&g_380,&g_380,&g_380,&g_380,&g_380},{&g_380,&g_380,&g_380,&g_380,(void*)0,&g_380,&g_380},{&g_380,&g_380,&g_380,(void*)0,&g_380,(void*)0,&g_380},{&g_380,&g_380,&g_380,&g_380,&g_380,&g_380,&g_380}};
static uint64_t g_542[1][8] = {{9UL,9UL,9UL,9UL,9UL,9UL,9UL,9UL}};
static uint32_t g_550 = 1UL;
static int32_t g_583 = (-3L);
static volatile uint64_t g_584 = 0UL;
static volatile int8_t g_607 = (-6L);
static const int32_t *g_646 = &g_49;
static const int32_t ** volatile g_645 = &g_646;
static int64_t *g_696 = &g_258;
static int64_t **g_695 = &g_696;
static int64_t *** volatile g_694 = &g_695;
static uint32_t * volatile g_700 = (void*)0;
static uint32_t * volatile * volatile g_699 = &g_700;
static const int32_t ** volatile g_728 = &g_646;
static int32_t **g_869 = &g_104;
static volatile int32_t g_906[4][4][2] = {{{8L,0xC04AE672L},{0x1B9FD79CL,0xC04AE672L},{8L,0xC04AE672L},{0x1B9FD79CL,0xC04AE672L}},{{8L,0xC04AE672L},{0x1B9FD79CL,0xC04AE672L},{8L,0xC04AE672L},{0x1B9FD79CL,0xC04AE672L}},{{8L,0xC04AE672L},{0x1B9FD79CL,0xC04AE672L},{8L,0xC04AE672L},{0x1B9FD79CL,0xC04AE672L}},{{8L,0xC04AE672L},{0x1B9FD79CL,0xC04AE672L},{8L,0xC04AE672L},{0x1B9FD79CL,0xC04AE672L}}};
static volatile uint64_t g_907 = 0xAC2FD98CC1BBC3DCLL;
static uint32_t *g_937[8] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint32_t **g_936[1][8][7][2] = {{{{&g_937[2],&g_937[3]},{&g_937[3],&g_937[3]},{&g_937[3],&g_937[3]},{(void*)0,&g_937[3]},{(void*)0,&g_937[3]},{&g_937[3],&g_937[3]},{&g_937[3],&g_937[3]}},{{&g_937[2],&g_937[3]},{(void*)0,(void*)0},{(void*)0,&g_937[3]},{(void*)0,&g_937[4]},{&g_937[7],&g_937[2]},{&g_937[7],&g_937[7]},{&g_937[3],&g_937[7]}},{{&g_937[7],&g_937[2]},{&g_937[7],&g_937[4]},{(void*)0,&g_937[3]},{(void*)0,(void*)0},{(void*)0,&g_937[3]},{&g_937[2],&g_937[3]},{&g_937[3],&g_937[3]}},{{&g_937[3],&g_937[3]},{(void*)0,&g_937[3]},{(void*)0,&g_937[3]},{&g_937[3],&g_937[3]},{&g_937[3],&g_937[3]},{&g_937[2],&g_937[3]},{(void*)0,(void*)0}},{{(void*)0,&g_937[3]},{(void*)0,&g_937[4]},{&g_937[7],&g_937[2]},{&g_937[7],&g_937[7]},{&g_937[3],&g_937[7]},{&g_937[7],&g_937[2]},{&g_937[7],&g_937[4]}},{{(void*)0,&g_937[3]},{(void*)0,(void*)0},{(void*)0,&g_937[3]},{&g_937[2],&g_937[3]},{&g_937[3],&g_937[3]},{&g_937[3],&g_937[3]},{(void*)0,&g_937[3]}},{{(void*)0,&g_937[3]},{&g_937[7],&g_937[3]},{&g_937[3],&g_937[3]},{(void*)0,&g_937[7]},{&g_937[3],(void*)0},{(void*)0,(void*)0},{&g_937[2],&g_937[3]}},{{&g_937[6],(void*)0},{(void*)0,&g_937[7]},{&g_937[3],&g_937[7]},{(void*)0,(void*)0},{&g_937[6],&g_937[3]},{&g_937[2],(void*)0},{(void*)0,(void*)0}}}};
static uint64_t g_980 = 0UL;
static int32_t g_1010 = 9L;
static volatile uint64_t g_1031 = 18446744073709551615UL;
static int64_t ***g_1045 = &g_695;
static uint64_t g_1164 = 0x7723EB5FEE7EF9F4LL;
static int32_t *g_1176 = &g_1010;
static int32_t **g_1175[1][4] = {{&g_1176,&g_1176,&g_1176,&g_1176}};
static int32_t *** volatile g_1174 = &g_1175[0][1];
static const int8_t **g_1222 = (void*)0;
static int8_t *g_1253 = &g_44;
static volatile uint64_t g_1274[6][3][3][3] = {{{{0xC418A2F97F59BB92LL,18446744073709551615UL,0xD3A36F0FA6F0AF40LL},{18446744073709551610UL,0xDB2CA53E989DDB32LL,0x54DFA37CA78F957FLL},{0x4443E14A7B24D2C3LL,0xC418A2F97F59BB92LL,0x997B0A2E9513CD57LL}},{{1UL,0x54079C2B7BAD1461LL,4UL},{18446744073709551610UL,18446744073709551615UL,0x997B0A2E9513CD57LL},{18446744073709551615UL,1UL,0x54DFA37CA78F957FLL}},{{0UL,0x54079C2B7BAD1461LL,0xD3A36F0FA6F0AF40LL},{0x46560B46870009E9LL,0x46560B46870009E9LL,0xD3A36F0FA6F0AF40LL},{0x54079C2B7BAD1461LL,0UL,0x54DFA37CA78F957FLL}}},{{{1UL,18446744073709551615UL,0x997B0A2E9513CD57LL},{18446744073709551615UL,18446744073709551610UL,4UL},{0x54079C2B7BAD1461LL,1UL,0x997B0A2E9513CD57LL}},{{0xC418A2F97F59BB92LL,0x4443E14A7B24D2C3LL,0x54DFA37CA78F957FLL},{0xDB2CA53E989DDB32LL,18446744073709551610UL,0xD3A36F0FA6F0AF40LL},{18446744073709551615UL,0xC418A2F97F59BB92LL,0xD3A36F0FA6F0AF40LL}},{{1UL,1UL,0x54DFA37CA78F957FLL},{18446744073709551615UL,0x46560B46870009E9LL,0x997B0A2E9513CD57LL},{0x4443E14A7B24D2C3LL,1UL,4UL}}},{{{1UL,0x4443E14A7B24D2C3LL,0x997B0A2E9513CD57LL},{0x46560B46870009E9LL,18446744073709551615UL,0x54DFA37CA78F957FLL},{1UL,1UL,0xD3A36F0FA6F0AF40LL}},{{0xC418A2F97F59BB92LL,18446744073709551615UL,0xD3A36F0FA6F0AF40LL},{18446744073709551610UL,0xDB2CA53E989DDB32LL,0x54DFA37CA78F957FLL},{0x4443E14A7B24D2C3LL,0xC418A2F97F59BB92LL,0x997B0A2E9513CD57LL}},{{1UL,0x54079C2B7BAD1461LL,4UL},{18446744073709551610UL,18446744073709551615UL,0x997B0A2E9513CD57LL},{18446744073709551615UL,1UL,0x54DFA37CA78F957FLL}}},{{{0UL,0x54079C2B7BAD1461LL,0xD3A36F0FA6F0AF40LL},{0x46560B46870009E9LL,0x46560B46870009E9LL,0xD3A36F0FA6F0AF40LL},{0x54079C2B7BAD1461LL,0UL,0x54DFA37CA78F957FLL}},{{1UL,18446744073709551615UL,0x997B0A2E9513CD57LL},{18446744073709551615UL,18446744073709551610UL,4UL},{0x54079C2B7BAD1461LL,1UL,0x997B0A2E9513CD57LL}},{{0xC418A2F97F59BB92LL,0x4443E14A7B24D2C3LL,0x54DFA37CA78F957FLL},{0xDB2CA53E989DDB32LL,18446744073709551610UL,0xD3A36F0FA6F0AF40LL},{18446744073709551615UL,0xC418A2F97F59BB92LL,0xD3A36F0FA6F0AF40LL}}},{{{1UL,1UL,0x54DFA37CA78F957FLL},{18446744073709551615UL,0x46560B46870009E9LL,0x997B0A2E9513CD57LL},{0x4443E14A7B24D2C3LL,1UL,4UL}},{{1UL,0x4443E14A7B24D2C3LL,0x997B0A2E9513CD57LL},{0x46560B46870009E9LL,18446744073709551615UL,0x54DFA37CA78F957FLL},{1UL,1UL,0xD3A36F0FA6F0AF40LL}},{{0xC418A2F97F59BB92LL,18446744073709551615UL,0xD3A36F0FA6F0AF40LL},{18446744073709551610UL,0xDB2CA53E989DDB32LL,0x54DFA37CA78F957FLL},{0x4443E14A7B24D2C3LL,0xC418A2F97F59BB92LL,0x997B0A2E9513CD57LL}}},{{{1UL,0x54079C2B7BAD1461LL,4UL},{18446744073709551610UL,18446744073709551615UL,0x997B0A2E9513CD57LL},{18446744073709551615UL,1UL,0x54DFA37CA78F957FLL}},{{0UL,0x54079C2B7BAD1461LL,0xD3A36F0FA6F0AF40LL},{0x46560B46870009E9LL,0x46560B46870009E9LL,0xD3A36F0FA6F0AF40LL},{0x54079C2B7BAD1461LL,0UL,0x54DFA37CA78F957FLL}},{{1UL,18446744073709551615UL,0x997B0A2E9513CD57LL},{18446744073709551615UL,18446744073709551610UL,4UL},{0x54079C2B7BAD1461LL,1UL,0xDB2CA53E989DDB32LL}}}};
static const int32_t ** volatile g_1317 = &g_646;
static uint32_t **g_1388 = &g_937[3];
static int32_t ***g_1389 = &g_1175[0][1];
static uint32_t **g_1488[2] = {(void*)0,(void*)0};
static volatile int32_t g_1537[8][4] = {{0L,8L,0L,0xEE2F35F3L},{0xDC655046L,8L,0xD6F539FCL,0L},{8L,0xA5C26547L,0xA5C26547L,8L},{0L,0L,0xA5C26547L,0xEE2F35F3L},{8L,0xDC655046L,0xD6F539FCL,0xDC655046L},{0xDC655046L,0xA5C26547L,0L,0xDC655046L},{0L,0xDC655046L,0xEE2F35F3L,0xEE2F35F3L},{0L,0L,0xD6F539FCL,8L}};
static int32_t g_1587 = 0xA74E31C3L;
static uint32_t * volatile *g_1768 = &g_937[3];
static uint32_t * volatile ** const  volatile g_1767 = &g_1768;
static const uint8_t g_1821 = 0xA2L;
static const uint8_t *g_1820[2] = {&g_1821,&g_1821};
static const uint8_t **g_1819[6] = {&g_1820[0],&g_1820[0],&g_1820[0],&g_1820[0],&g_1820[0],&g_1820[0]};
static int16_t g_1859 = 0x8D65L;
static int16_t g_1877 = 0xA866L;
static const int32_t ** volatile g_1893 = (void*)0;
static int16_t g_1927 = 9L;
static uint64_t *g_1969 = &g_980;
static uint64_t ** volatile g_1968 = &g_1969;
static int64_t g_2017 = 0x5CBF1A4BD24F748DLL;
static const int32_t ** volatile g_2090 = &g_646;
static const int16_t g_2230 = 0x8694L;
static uint32_t g_2246 = 0x53B76B03L;
static int8_t g_2334[6] = {4L,4L,4L,4L,4L,4L};
static int16_t *g_2395[3] = {(void*)0,(void*)0,(void*)0};
static int32_t *g_2442 = &g_1587;
static int32_t ** const  volatile g_2441[3][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static uint32_t g_2466[2] = {18446744073709551607UL,18446744073709551607UL};
static const int32_t *g_2505 = &g_133;
static int64_t g_2528 = 0x1ED1B32575F624DBLL;
static const uint64_t g_2531 = 0UL;
static const int32_t ** volatile g_2546 = &g_646;
static uint32_t g_2613 = 0x06333DA0L;
static uint64_t *g_2664 = (void*)0;
static uint64_t ** const g_2663 = &g_2664;
static uint64_t ** const *g_2662 = &g_2663;
static int8_t g_2776[5] = {1L,1L,1L,1L,1L};
static int32_t ** volatile g_2835 = &g_104;
static const int8_t g_2976 = (-5L);
static int32_t g_2996 = 0xDA336877L;
static uint32_t g_3007 = 0x9F839B9DL;
static const int32_t ** volatile g_3063 = &g_2505;
static uint8_t g_3119 = 0x13L;
static uint8_t g_3167 = 0x54L;
static uint8_t * const g_3166 = &g_3167;
static uint8_t * const *g_3165 = &g_3166;
static int16_t g_3180[6] = {0xF239L,0xF239L,0xF239L,0xF239L,0xF239L,0xF239L};
static int32_t g_3244 = 0x721B66AEL;
static int32_t ** volatile g_3253 = &g_104;
static int8_t **g_3275 = &g_1253;
static int32_t g_3333 = 0xBE29A6D9L;
static int32_t ** volatile g_3393 = &g_104;
static const int16_t *g_3432 = &g_3180[3];
static const int16_t **g_3431 = &g_3432;
static volatile uint16_t g_3499 = 0UL;
static volatile uint16_t * const g_3498 = &g_3499;
static volatile uint16_t * const *g_3497 = &g_3498;
static volatile uint16_t * const ** volatile g_3500 = (void*)0;
static uint32_t g_3526[9][9] = {{18446744073709551611UL,1UL,18446744073709551611UL,18446744073709551615UL,0UL,0x969A895AL,8UL,18446744073709551610UL,0xAC351678L},{0x4F8FF179L,0xF12FA3C4L,18446744073709551615UL,1UL,1UL,18446744073709551615UL,0xF12FA3C4L,0x4F8FF179L,0xF12FA3C4L},{0x7383B00EL,1UL,8UL,18446744073709551615UL,0x887357C1L,0x09137EACL,0UL,0x09137EACL,0x887357C1L},{1UL,0xF12FA3C4L,0xF12FA3C4L,1UL,0x4F8FF179L,5UL,0x4F8FF179L,1UL,0xF12FA3C4L},{0xAC351678L,1UL,0UL,1UL,0x5F5D8610L,1UL,0UL,1UL,0xAC351678L},{0xF12FA3C4L,1UL,0x4F8FF179L,5UL,0x4F8FF179L,1UL,0xF12FA3C4L,0xF12FA3C4L,1UL},{0x887357C1L,0x09137EACL,0UL,0x09137EACL,0x887357C1L,18446744073709551615UL,8UL,1UL,0x7383B00EL},{0xF12FA3C4L,0x4F8FF179L,0xF12FA3C4L,18446744073709551615UL,1UL,1UL,18446744073709551615UL,0xF12FA3C4L,0x4F8FF179L},{0xAC351678L,18446744073709551610UL,8UL,0x969A895AL,0UL,18446744073709551615UL,18446744073709551611UL,1UL,18446744073709551611UL}};
static uint32_t * const g_3525 = &g_3526[6][3];
static uint32_t * const *g_3524 = &g_3525;
static uint32_t * const **g_3523[1][8][2][6] = {{{{&g_3524,&g_3524,&g_3524,(void*)0,&g_3524,&g_3524},{&g_3524,&g_3524,&g_3524,&g_3524,&g_3524,&g_3524}},{{&g_3524,&g_3524,&g_3524,(void*)0,&g_3524,(void*)0},{&g_3524,&g_3524,&g_3524,&g_3524,&g_3524,(void*)0}},{{&g_3524,&g_3524,&g_3524,&g_3524,(void*)0,&g_3524},{(void*)0,&g_3524,&g_3524,(void*)0,&g_3524,&g_3524}},{{(void*)0,(void*)0,&g_3524,&g_3524,&g_3524,&g_3524},{&g_3524,&g_3524,(void*)0,&g_3524,&g_3524,(void*)0}},{{&g_3524,&g_3524,&g_3524,(void*)0,(void*)0,&g_3524},{&g_3524,&g_3524,&g_3524,&g_3524,(void*)0,&g_3524}},{{&g_3524,&g_3524,&g_3524,(void*)0,&g_3524,(void*)0},{(void*)0,(void*)0,(void*)0,&g_3524,&g_3524,&g_3524}},{{&g_3524,&g_3524,&g_3524,&g_3524,&g_3524,&g_3524},{&g_3524,&g_3524,&g_3524,&g_3524,&g_3524,&g_3524}},{{&g_3524,&g_3524,&g_3524,(void*)0,&g_3524,&g_3524},{&g_3524,(void*)0,(void*)0,&g_3524,&g_3524,(void*)0}}}};
static const int32_t ** const  volatile g_3530 = (void*)0;
static const int32_t ** volatile g_3531[4][6] = {{&g_646,&g_646,&g_646,&g_646,&g_646,&g_646},{&g_646,&g_646,&g_646,&g_646,&g_646,&g_646},{&g_646,&g_646,&g_646,&g_646,&g_646,&g_646},{&g_646,&g_646,&g_646,&g_646,&g_646,&g_646}};
static const int32_t ** volatile g_3532 = &g_2505;
static volatile uint64_t g_3544 = 0x05D41E23167F38BFLL;
static volatile uint32_t g_3549[8] = {1UL,0x0625EE44L,0x0625EE44L,1UL,0x0625EE44L,0x0625EE44L,1UL,0x0625EE44L};
static volatile uint32_t g_3600[9][2] = {{0x1C5D660EL,0x1C5D660EL},{0x1C5D660EL,0x1C5D660EL},{0x1C5D660EL,0x1C5D660EL},{0x1C5D660EL,0x1C5D660EL},{0x1C5D660EL,0x1C5D660EL},{0x1C5D660EL,0x1C5D660EL},{0x1C5D660EL,0x1C5D660EL},{0x1C5D660EL,0x1C5D660EL},{0x1C5D660EL,0x1C5D660EL}};
static int32_t g_3641 = 0xCB1BC76DL;
static uint16_t * const *g_3648 = (void*)0;
static uint16_t g_3652[4] = {3UL,3UL,3UL,3UL};
static const uint32_t g_3671 = 0xC137516BL;
static uint64_t g_3730 = 18446744073709551615UL;
static uint8_t ***g_3842 = (void*)0;
static uint8_t ***g_3843 = &g_337;
static const uint32_t g_3929 = 0x2C9DAFBBL;
static volatile uint16_t g_3969 = 65535UL;
static volatile int64_t g_4053 = 0L;
static volatile int16_t g_4054 = (-3L);
static int32_t g_4091[5] = {0xC6A48FC1L,0xC6A48FC1L,0xC6A48FC1L,0xC6A48FC1L,0xC6A48FC1L};
static const volatile int32_t g_4158 = 0L;
static uint32_t *g_4172 = &g_2246;
static uint32_t ** const g_4171 = &g_4172;
static uint32_t ** const *g_4170[8] = {&g_4171,&g_4171,(void*)0,&g_4171,&g_4171,(void*)0,&g_4171,&g_4171};
static const uint32_t g_4281[4][9][2][3] = {{{{0x50651456L,0xF93BB087L,4294967295UL},{2UL,4UL,0xF93BB087L}},{{4294967293UL,0x219EAC3BL,0xFD67D06FL},{8UL,3UL,4294967295UL}},{{0xF1FED341L,4294967287UL,4294967295UL},{0xC41C9606L,0xE6FA5B36L,0xD6DA1B12L}},{{4294967287UL,0x8D803B56L,0xD6DA1B12L},{0x35A6FF1AL,4294967295UL,4294967295UL}},{{0x8C8CF6E8L,0x2F3DD08CL,4294967295UL},{1UL,0x5E18DB56L,0xFD67D06FL}},{{0x26825732L,6UL,0xF93BB087L},{0x120DA2E7L,4294967295UL,4294967295UL}},{{0UL,0x1979D566L,0UL},{0xBCAB5D99L,4294967295UL,1UL}},{{0xC032BE65L,0x0DDE25D9L,0UL},{4294967286UL,0x6E431BECL,0UL}},{{1UL,0xF1FED341L,0x7CD71D57L},{0xD6DA1B12L,4294967292UL,1UL}}},{{{0UL,4294967291UL,0xF1AAC2B2L},{4294967287UL,4294967295UL,4294967287UL}},{{2UL,0xF1FED341L,1UL},{0UL,0UL,0UL}},{{0x14B93870L,4294967290UL,0x39EB3E32L},{0x469F5ED8L,0xDD29F2DBL,0xD9E91B61L}},{{0x14B93870L,4294967291UL,0x7CD71D57L},{0UL,0xE6FA5B36L,1UL}},{{2UL,0xC64A1B41L,0x8D803B56L},{4294967287UL,0xD6DA1B12L,4294967286UL}},{{6UL,4294967292UL,0UL},{4294967295UL,0x4F1449E4L,0UL}},{{4294967291UL,0x469F5ED8L,0x2727C38DL},{0xD53B9309L,0UL,0x71DC8D5AL}},{{0xDD29F2DBL,4294967293UL,0UL},{4294967293UL,0x8C8CF6E8L,0x0DDE25D9L}},{{0x4F1449E4L,9UL,4294967295UL},{0UL,0UL,0x26825732L}}},{{{4294967295UL,0x2F3DD08CL,4294967295UL},{0x7287D282L,4294967295UL,1UL}},{{0x2F3DD08CL,4294967295UL,4294967289UL},{0x50651456L,4294967295UL,4294967295UL}},{{4294967295UL,4294967295UL,4294967290UL},{1UL,4294967295UL,0x35A6FF1AL}},{{0xA2FD92DDL,4294967295UL,0UL},{1UL,0x2F3DD08CL,0x32C2F6A7L}},{{0UL,0UL,4294967290UL},{0x71DC8D5AL,9UL,0xDD29F2DBL}},{{1UL,0x8C8CF6E8L,3UL},{7UL,4294967293UL,9UL}},{{0xE6FA5B36L,0UL,1UL},{0x53F5E9E6L,0x469F5ED8L,2UL}},{{1UL,0x4F1449E4L,1UL},{0xFBB8A93DL,4294967292UL,0xF93BB087L}},{{0x219EAC3BL,0xD6DA1B12L,0xFBB8A93DL},{0xC64A1B41L,0xC64A1B41L,0x53F5E9E6L}}},{{{0x8D803B56L,0xE6FA5B36L,4294967290UL},{4294967290UL,4294967291UL,0x5E18DB56L}},{{1UL,0xDD29F2DBL,4294967295UL},{4294967295UL,4294967290UL,0x5E18DB56L}},{{4294967295UL,0UL,4294967290UL},{0x35A6FF1AL,0xF1FED341L,0x53F5E9E6L}},{{0UL,4294967295UL,0xFBB8A93DL},{0x2727C38DL,4294967291UL,0xF93BB087L}},{{2UL,1UL,1UL},{0x0DDE25D9L,0xA2FD92DDL,2UL}},{{4294967290UL,0x39EB3E32L,1UL},{4294967295UL,0UL,9UL}},{{0UL,2UL,3UL},{4294967295UL,3UL,0xDD29F2DBL}},{{0x39EB3E32L,0UL,4294967290UL},{4294967295UL,0x120DA2E7L,0x32C2F6A7L}},{{0xF1FED341L,0UL,0UL},{4294967289UL,4294967286UL,0x35A6FF1AL}}}};
static const uint32_t *g_4280[1][4] = {{&g_4281[1][3][0][0],&g_4281[1][3][0][0],&g_4281[1][3][0][0],&g_4281[1][3][0][0]}};
static int32_t ** volatile g_4282 = &g_2442;
static int32_t ** const  volatile g_4430[3][3][8][3] = {{{{(void*)0,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,(void*)0,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,(void*)0,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442}},{{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,(void*)0,&g_2442},{&g_2442,&g_2442,(void*)0},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,(void*)0,&g_2442},{&g_2442,&g_2442,&g_2442}},{{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,(void*)0},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{(void*)0,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442}}},{{{(void*)0,(void*)0,&g_2442},{&g_2442,&g_2442,&g_2442},{(void*)0,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442}},{{&g_2442,&g_2442,&g_2442},{&g_2442,(void*)0,&g_2442},{&g_2442,&g_2442,&g_2442},{(void*)0,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442}},{{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{(void*)0,(void*)0,(void*)0},{&g_2442,&g_2442,&g_2442},{(void*)0,&g_2442,&g_2442},{&g_2442,&g_2442,(void*)0},{&g_2442,(void*)0,&g_2442}}},{{{(void*)0,&g_2442,&g_2442},{(void*)0,&g_2442,(void*)0},{&g_2442,&g_2442,&g_2442},{(void*)0,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,(void*)0,&g_2442},{&g_2442,&g_2442,&g_2442}},{{&g_2442,&g_2442,&g_2442},{&g_2442,(void*)0,&g_2442},{(void*)0,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{(void*)0,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442}},{{&g_2442,(void*)0,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{&g_2442,&g_2442,&g_2442},{(void*)0,&g_2442,&g_2442},{&g_2442,(void*)0,&g_2442},{&g_2442,&g_2442,&g_2442},{(void*)0,&g_2442,&g_2442}}}};
static uint32_t *g_4482 = &g_2613;
static uint32_t **g_4481 = &g_4482;
static uint64_t **g_4569[3] = {&g_1969,&g_1969,&g_1969};
static uint64_t ***g_4568 = &g_4569[1];
static int32_t *g_4576[6] = {&g_4091[1],&g_4091[1],&g_4091[1],&g_4091[1],&g_4091[1],&g_4091[1]};
static int32_t ** const g_4575 = &g_4576[4];
static int32_t ** const *g_4574 = &g_4575;
static int32_t ** const *g_4577 = (void*)0;
static int32_t ** const *g_4578 = &g_1175[0][1];



static uint32_t  func_1(void);
static const int32_t * func_2(int32_t * p_3, int32_t * p_4, int32_t * p_5);
static int32_t * func_8(int32_t * p_9);
static uint64_t  func_12(const int32_t * p_13, int32_t * p_14, uint64_t  p_15, int32_t * const  p_16);
static uint32_t  func_19(int32_t  p_20, int32_t * p_21);
static int32_t * func_23(int32_t * p_24, int32_t * p_25);
static int32_t * func_26(int8_t  p_27, const int32_t * p_28, int32_t * p_29, const int32_t * p_30, int32_t * p_31);
static uint32_t  func_38(uint8_t  p_39, int64_t  p_40);
static int32_t * func_70(uint32_t  p_71, int32_t * p_72, int64_t  p_73, int32_t * p_74);
static int32_t * func_75(int32_t * p_76, const int32_t  p_77, uint8_t  p_78, uint16_t  p_79, uint32_t  p_80);




static uint32_t  func_1(void)
{ 
    int32_t *l_6 = &g_7;
    const int32_t *l_17 = &g_7;
    int32_t *l_18 = (void*)0;
    int64_t l_22 = (-8L);
    uint8_t l_41 = 0xC4L;
    int8_t *l_43 = &g_44;
    int8_t *l_45 = &g_46;
    int32_t *l_47[9][5][5][1] = {{{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{(void*)0},{&g_7}},{{&g_7},{&g_7},{(void*)0},{(void*)0},{&g_7}},{{&g_7},{(void*)0},{&g_7},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{(void*)0}}},{{{&g_7},{(void*)0},{&g_7},{&g_7},{&g_7}},{{&g_7},{&g_7},{(void*)0},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{(void*)0},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{(void*)0}},{{&g_7},{(void*)0},{&g_7},{&g_7},{&g_7}}},{{{&g_7},{&g_7},{&g_7},{&g_7},{(void*)0}},{{&g_7},{&g_7},{(void*)0},{(void*)0},{&g_7}},{{&g_7},{&g_7},{(void*)0},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}}},{{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{(void*)0},{(void*)0},{&g_7},{&g_7},{(void*)0}},{{&g_7},{&g_7},{&g_7},{(void*)0},{&g_7}},{{&g_7},{(void*)0},{(void*)0},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}}},{{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{(void*)0},{&g_7},{&g_7},{&g_7},{(void*)0}},{{(void*)0},{&g_7},{&g_7},{(void*)0},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}}},{{{&g_7},{(void*)0},{&g_7},{(void*)0},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{(void*)0}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{(void*)0},{&g_7},{&g_7},{&g_7},{&g_7}},{{&g_7},{(void*)0},{&g_7},{(void*)0},{&g_7}}},{{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{&g_7},{(void*)0},{&g_7},{&g_7},{(void*)0}},{{(void*)0},{&g_7},{&g_7},{&g_7},{(void*)0}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}}},{{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{(void*)0},{(void*)0}},{{(void*)0},{&g_7},{&g_7},{&g_7},{&g_7}},{{&g_7},{(void*)0},{(void*)0},{(void*)0},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}}},{{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}},{{&g_7},{(void*)0},{&g_7},{&g_7},{&g_7}},{{&g_7},{&g_7},{(void*)0},{&g_7},{&g_7}},{{&g_7},{&g_7},{(void*)0},{&g_7},{&g_7}},{{&g_7},{&g_7},{&g_7},{&g_7},{&g_7}}}};
    uint32_t *l_2634 = (void*)0;
    uint32_t *l_2635 = &g_64;
    const int32_t **l_4572[1];
    int32_t ** const *l_4573 = &g_1175[0][1];
    int i, j, k, l;
    for (i = 0; i < 1; i++)
        l_4572[i] = &g_2505;
    (*g_2546) = func_2(l_6, (g_7 , func_8(((((*g_1969) |= func_12(l_17, l_18, (((*l_2635) = func_19(l_22, func_23(((*l_6) , (void*)0), func_26(((*l_45) = ((*l_43) &= (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(func_38((*l_6), l_41), g_7)), 4)), (*l_6))))), &g_7, l_18, &g_7, l_47[6][3][3][0])))) , 18446744073709551615UL), l_6)) ^ 0UL) , (void*)0))), l_47[6][3][3][0]);
    g_4578 = (g_4577 = (g_4574 = l_4573));
    return (*l_17);
}



static const int32_t * func_2(int32_t * p_3, int32_t * p_4, int32_t * p_5)
{ 
    int32_t l_4563[7];
    uint16_t *l_4564[7][4][7] = {{{&g_137[0],&g_132[0][2],&g_132[1][4],&g_132[0][2],&g_137[0],&g_132[0][2],&g_132[1][4]},{&g_132[0][2],&g_132[0][2],&g_137[0],&g_137[0],(void*)0,(void*)0,&g_137[0]},{&g_137[1],(void*)0,&g_137[1],&g_132[0][2],&g_137[1],(void*)0,&g_137[1]},{&g_132[0][2],&g_137[0],&g_137[0],&g_132[0][2],(void*)0,&g_137[0],&g_137[0]}},{{&g_137[0],(void*)0,&g_132[1][4],(void*)0,&g_137[0],(void*)0,&g_132[1][4]},{(void*)0,&g_132[0][2],&g_137[0],&g_137[0],&g_132[0][2],(void*)0,&g_137[0]},{&g_137[1],&g_132[0][2],&g_137[1],(void*)0,&g_137[1],&g_132[0][2],&g_137[1]},{(void*)0,&g_137[0],&g_137[0],&g_132[0][2],&g_132[0][2],&g_137[0],&g_137[0]}},{{&g_137[0],&g_132[0][2],&g_132[1][4],&g_132[0][2],&g_137[0],&g_132[0][2],&g_132[1][4]},{&g_132[0][2],&g_132[0][2],&g_137[0],&g_137[0],(void*)0,(void*)0,&g_137[0]},{&g_137[1],(void*)0,&g_137[1],&g_132[0][2],&g_137[1],(void*)0,&g_137[1]},{&g_132[0][2],&g_137[0],&g_137[0],&g_132[0][2],(void*)0,&g_137[0],&g_137[0]}},{{&g_137[0],(void*)0,&g_132[1][4],(void*)0,&g_137[0],(void*)0,&g_132[1][4]},{(void*)0,&g_132[0][2],&g_137[0],&g_137[0],&g_132[0][2],(void*)0,&g_137[0]},{&g_137[1],&g_132[0][2],&g_137[1],(void*)0,&g_137[1],&g_132[0][2],&g_137[1]},{(void*)0,&g_137[0],&g_137[0],&g_132[0][2],&g_132[0][2],&g_137[0],&g_137[0]}},{{&g_137[0],&g_132[0][2],&g_132[1][4],&g_132[0][2],&g_137[0],&g_132[0][2],&g_132[1][4]},{&g_132[0][2],&g_132[0][2],&g_137[0],&g_137[0],(void*)0,(void*)0,&g_137[0]},{&g_137[1],(void*)0,&g_137[1],&g_132[0][2],&g_137[1],(void*)0,&g_137[1]},{&g_132[0][2],&g_137[0],&g_137[0],&g_132[0][2],(void*)0,&g_137[0],&g_137[0]}},{{&g_137[0],(void*)0,&g_132[1][4],(void*)0,&g_137[0],(void*)0,&g_132[1][4]},{(void*)0,&g_132[0][2],&g_137[0],&g_137[0],&g_132[0][2],(void*)0,&g_137[0]},{&g_137[1],&g_132[0][2],&g_137[1],(void*)0,&g_137[1],&g_132[0][2],&g_137[1]},{(void*)0,&g_137[0],&g_137[0],&g_132[0][2],&g_132[0][2],&g_137[0],&g_137[0]}},{{&g_137[0],&g_132[0][2],&g_132[1][4],&g_132[0][2],&g_137[0],&g_132[0][2],&g_132[1][4]},{&g_132[0][2],&g_132[0][2],&g_137[0],&g_137[0],(void*)0,(void*)0,&g_137[0]},{&g_137[1],(void*)0,&g_137[1],&g_132[0][2],&g_137[1],(void*)0,&g_137[1]},{&g_132[0][2],&g_137[0],&g_137[0],&g_132[0][2],(void*)0,&g_137[0],&g_137[0]}}};
    uint64_t ***l_4567 = (void*)0;
    int32_t l_4570 = 0xA1C0AF53L;
    int32_t *l_4571 = &g_7;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_4563[i] = 0L;
    (**g_4282) |= ((safe_mod_func_uint64_t_u_u((l_4563[2] | ((*p_3) &= ((l_4570 = ((1L && l_4563[0]) , ((((void*)0 == l_4564[5][3][3]) && 0x263F55E92D356A58LL) , (0x08L >= ((**g_337) = (safe_lshift_func_int16_t_s_s((((l_4567 == (g_4568 = g_4568)) < 0x39BA0083L) || (-1L)), (*g_3432)))))))) < l_4563[2]))), l_4563[2])) != l_4563[2]);
    l_4571 = &l_4563[2];
    return p_4;
}



static int32_t * func_8(int32_t * p_9)
{ 
    const int32_t *l_4556[8][5] = {{&g_583,&g_7,&g_3641,&g_1587,&g_583},{&g_583,&g_1587,(void*)0,&g_49,&g_49},{&g_583,(void*)0,&g_583,(void*)0,&g_394},{&g_49,(void*)0,(void*)0,&g_583,&g_7},{&g_583,&g_1587,&g_49,&g_3641,&g_49},{&g_3244,&g_7,(void*)0,&g_7,&g_3244},{&g_1587,&g_583,&g_583,&g_7,&g_3641},{&g_7,&g_1587,(void*)0,&g_3641,&g_133}};
    const int32_t **l_4557 = &g_2505;
    uint64_t l_4558 = 0xCDED3DBFA3BDA43FLL;
    int i, j;
    (*l_4557) = l_4556[3][4];
    (*g_2442) &= 0xDAF1052CL;
    --l_4558;
    (*g_2442) = (*g_2442);
    return p_9;
}



static uint64_t  func_12(const int32_t * p_13, int32_t * p_14, uint64_t  p_15, int32_t * const  p_16)
{ 
    const int32_t l_2641 = 1L;
    int8_t **l_2642 = &g_1253;
    uint32_t ***l_2643 = &g_936[0][6][0][1];
    uint32_t ***l_2654 = &g_936[0][7][2][0];
    int32_t l_2690[9][6][2][2] = {{{{0x8B83472CL,0x36BD1643L},{0x284B9BDEL,(-1L)}},{{0x07B63C33L,0x3C00098CL},{0x8B83472CL,0x3C00098CL}},{{0x07B63C33L,(-1L)},{0x284B9BDEL,0x36BD1643L}},{{0x8B83472CL,0x528BEC25L},{(-7L),(-1L)}},{{(-7L),0x528BEC25L},{0x8B83472CL,0x36BD1643L}},{{0x284B9BDEL,(-1L)},{0x07B63C33L,0x3C00098CL}}},{{{0x8B83472CL,0x3C00098CL},{0x07B63C33L,(-1L)}},{{0x284B9BDEL,0x36BD1643L},{0x8B83472CL,0x528BEC25L}},{{(-7L),(-1L)},{(-7L),0x528BEC25L}},{{0x8B83472CL,0x36BD1643L},{0x284B9BDEL,(-1L)}},{{0x07B63C33L,0x3C00098CL},{0x8B83472CL,0x3C00098CL}},{{0x07B63C33L,(-1L)},{0x284B9BDEL,0x36BD1643L}}},{{{0x8B83472CL,0x528BEC25L},{(-7L),(-1L)}},{{(-7L),0x528BEC25L},{0x8B83472CL,0x36BD1643L}},{{0x284B9BDEL,(-1L)},{0x07B63C33L,0x3C00098CL}},{{0x8B83472CL,0x3C00098CL},{0x07B63C33L,(-1L)}},{{0x284B9BDEL,0x36BD1643L},{0x8B83472CL,0x528BEC25L}},{{(-7L),(-1L)},{(-7L),0x528BEC25L}}},{{{0x8B83472CL,0x36BD1643L},{0x284B9BDEL,(-1L)}},{{0x07B63C33L,0x3C00098CL},{0x8B83472CL,0x3C00098CL}},{{0x07B63C33L,(-1L)},{0x284B9BDEL,0x36BD1643L}},{{0x8B83472CL,0x528BEC25L},{(-7L),(-1L)}},{{(-7L),0x528BEC25L},{0x8B83472CL,0x36BD1643L}},{{0x284B9BDEL,(-1L)},{0x07B63C33L,0x3C00098CL}}},{{{0x8B83472CL,0x3C00098CL},{0x07B63C33L,(-1L)}},{{0x284B9BDEL,0x36BD1643L},{0xECBFB78CL,(-1L)}},{{0xDE6A83AAL,7L},{0xDE6A83AAL,(-1L)}},{{0xECBFB78CL,(-1L)},{0L,7L}},{{0x8B83472CL,0x78D42744L},{0xECBFB78CL,0x78D42744L}},{{0x8B83472CL,7L},{0L,(-1L)}}},{{{0xECBFB78CL,(-1L)},{0xDE6A83AAL,7L}},{{0xDE6A83AAL,(-1L)},{0xECBFB78CL,(-1L)}},{{0L,7L},{0x8B83472CL,0x78D42744L}},{{0xECBFB78CL,0x78D42744L},{0x8B83472CL,7L}},{{0L,(-1L)},{0xECBFB78CL,(-1L)}},{{0xDE6A83AAL,7L},{0xDE6A83AAL,(-1L)}}},{{{0xECBFB78CL,(-1L)},{0L,7L}},{{0x8B83472CL,0x78D42744L},{0xECBFB78CL,0x78D42744L}},{{0x8B83472CL,7L},{0L,(-1L)}},{{0xECBFB78CL,(-1L)},{0xDE6A83AAL,7L}},{{0xDE6A83AAL,(-1L)},{0xECBFB78CL,(-1L)}},{{0L,7L},{0x8B83472CL,0x78D42744L}}},{{{0xECBFB78CL,0x78D42744L},{0x8B83472CL,7L}},{{0L,(-1L)},{0xECBFB78CL,(-1L)}},{{0xDE6A83AAL,7L},{0xDE6A83AAL,(-1L)}},{{0xECBFB78CL,(-1L)},{0L,7L}},{{0x8B83472CL,0x78D42744L},{0xECBFB78CL,0x78D42744L}},{{0x8B83472CL,7L},{0L,(-1L)}}},{{{0xECBFB78CL,(-1L)},{0xDE6A83AAL,7L}},{{0xDE6A83AAL,(-1L)},{0xECBFB78CL,(-1L)}},{{0L,7L},{0x8B83472CL,0x78D42744L}},{{0xECBFB78CL,0x78D42744L},{0x8B83472CL,7L}},{{0L,(-1L)},{0xECBFB78CL,(-1L)}},{{0xDE6A83AAL,7L},{0xDE6A83AAL,(-1L)}}}};
    int32_t **l_2692[4][6][7][1] = {{{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}}},{{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}}},{{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}}},{{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}},{{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176},{&g_1176}}}};
    uint32_t *l_2720 = &g_387[0][2][1][0];
    int16_t l_2769 = (-7L);
    int32_t l_2824[5][7] = {{0x60C68D6AL,(-1L),0x4297351FL,0x69AF5FFAL,(-1L),0x69AF5FFAL,0x4297351FL},{(-1L),(-1L),0x3AAF70F9L,(-1L),0xE7F51D4DL,0x3AAF70F9L,0xE7F51D4DL},{(-1L),0x4297351FL,0x4297351FL,(-1L),0x69AF5FFAL,0x60C68D6AL,(-1L)},{0x60C68D6AL,0xE7F51D4DL,0x69AF5FFAL,0x69AF5FFAL,0xE7F51D4DL,0x60C68D6AL,0x4297351FL},{0xE7F51D4DL,(-1L),0x3AAF70F9L,(-1L),(-1L),0x3AAF70F9L,(-1L)}};
    uint16_t l_2884 = 1UL;
    int32_t l_2905 = 0x5A38390AL;
    int8_t l_2921 = 0xC9L;
    uint64_t *l_2922[6];
    uint32_t l_2992[7] = {0xCA508D6BL,0xCA508D6BL,0xCA508D6BL,0xCA508D6BL,0xCA508D6BL,0xCA508D6BL,0xCA508D6BL};
    int32_t * const l_2995 = &g_2996;
    int32_t * const *l_2994[8][2] = {{&l_2995,&l_2995},{&l_2995,&l_2995},{&l_2995,&l_2995},{&l_2995,&l_2995},{&l_2995,&l_2995},{&l_2995,&l_2995},{&l_2995,&l_2995},{&l_2995,&l_2995}};
    int32_t * const **l_2993 = &l_2994[2][0];
    uint32_t l_3004[2][9][7][2] = {{{{0xF5FEE168L,0x83660731L},{3UL,4294967295UL},{0x90B27808L,8UL},{0xBEAA7432L,4294967291UL},{4294967291UL,4294967294UL},{1UL,4294967295UL},{1UL,0xD309EB50L}},{{0x396E7A89L,0x713C629AL},{0x447A5E07L,0UL},{0xF6983742L,0x2066598CL},{4294967295UL,0x0CADA3A2L},{4294967295UL,0x1CA05A6AL},{0xF3CE8742L,0x1BE04DE8L},{1UL,0x7A746F70L}},{{0x43564355L,0x4E2CC88FL},{0x1BE04DE8L,0xD3B1820BL},{0x7D4CE227L,4294967295UL},{0x916B5118L,0x862512A7L},{0xE6D9FC49L,1UL},{4UL,0xBEAA7432L},{4294967295UL,0xCE3E5BD6L}},{{0xD07CF0BDL,0x7A746F70L},{6UL,0x50C98E58L},{0x90B27808L,1UL},{0xE47D6281L,0x7D4CE227L},{0xCE3E5BD6L,3UL},{0xB9FC6873L,0x1BE04DE8L},{0x862512A7L,4294967295UL}},{{0xD309EB50L,1UL},{0x916B5118L,0xAC9E04EAL},{0x672EA9D5L,0x713C629AL},{1UL,0x83660731L},{4294967294UL,1UL},{0UL,0UL},{1UL,0UL}},{{0UL,1UL},{4294967294UL,0x83660731L},{1UL,0x713C629AL},{0x672EA9D5L,0xAC9E04EAL},{0x916B5118L,1UL},{0xD309EB50L,4294967295UL},{0x862512A7L,0x1BE04DE8L}},{{0xB9FC6873L,3UL},{0xCE3E5BD6L,0x7D4CE227L},{0xE47D6281L,1UL},{0x90B27808L,0x50C98E58L},{6UL,0x7A746F70L},{0xD07CF0BDL,0xCE3E5BD6L},{0xFAE3BEF5L,0xFEB653AAL}},{{4294967295UL,4294967291UL},{1UL,0xE47D6281L},{0UL,0xE6D9FC49L},{0xF5FEE168L,4294967295UL},{0xF6983742L,0UL},{0x0CADA3A2L,1UL},{0x4E2CC88FL,0xF6983742L}},{{0xBEAA7432L,0x90B27808L},{4UL,0x916B5118L},{4294967294UL,6UL},{0x447A5E07L,4294967295UL},{4UL,0x60A928ADL},{4294967295UL,0x672EA9D5L},{4294967295UL,0UL}}},{{{0x7D4CE227L,8UL},{0xD3B1820BL,0xD3B1820BL},{0xFEB653AAL,0x396E7A89L},{4294967289UL,4UL},{0x57E07380L,0xD07CF0BDL},{0x1D8EDA90L,0x57E07380L},{4294967295UL,1UL}},{{4294967295UL,0x57E07380L},{0x1D8EDA90L,0xD07CF0BDL},{0x57E07380L,4UL},{4294967289UL,0x396E7A89L},{0xFEB653AAL,0xD3B1820BL},{0xD3B1820BL,8UL},{0x7D4CE227L,0UL}},{{4294967295UL,0x672EA9D5L},{4294967295UL,0x60A928ADL},{4UL,4294967295UL},{0x447A5E07L,6UL},{4294967294UL,0x916B5118L},{4UL,0x90B27808L},{0xBEAA7432L,0xF6983742L}},{{0x4E2CC88FL,1UL},{0x0CADA3A2L,0UL},{0xF6983742L,4294967295UL},{0xF5FEE168L,0xE6D9FC49L},{0UL,0xE47D6281L},{1UL,4294967291UL},{4294967295UL,0xFEB653AAL}},{{0xFAE3BEF5L,0xCE3E5BD6L},{0xD07CF0BDL,0x7A746F70L},{6UL,0x50C98E58L},{0x90B27808L,1UL},{0xE47D6281L,0x7D4CE227L},{0xCE3E5BD6L,3UL},{0xB9FC6873L,0x1BE04DE8L}},{{0x862512A7L,4294967295UL},{0xD309EB50L,1UL},{0x916B5118L,0xAC9E04EAL},{0x672EA9D5L,0x713C629AL},{1UL,0x83660731L},{4294967294UL,1UL},{0UL,0UL}},{{1UL,0UL},{0UL,1UL},{4294967294UL,0x83660731L},{1UL,0x713C629AL},{0x672EA9D5L,0xAC9E04EAL},{0x916B5118L,1UL},{0xD309EB50L,4294967295UL}},{{0x862512A7L,0x1BE04DE8L},{0xB9FC6873L,3UL},{0xCE3E5BD6L,0x7D4CE227L},{0xE47D6281L,1UL},{4294967289UL,7UL},{0x713C629AL,1UL},{0xF3CE8742L,0xAC9E04EAL}},{{0x41AD5991L,4294967295UL},{0xE6D9FC49L,0xD3B1820BL},{1UL,1UL},{1UL,1UL},{0x1D8EDA90L,4294967294UL},{0x447A5E07L,0x0C424A72L},{0x916B5118L,0x4E2CC88FL}}}};
    int64_t l_3005 = (-1L);
    int64_t l_3006 = 4L;
    uint8_t *l_3008 = &g_398;
    int32_t * const **l_3074 = &l_2994[2][0];
    const uint16_t l_3094 = 0x0045L;
    int16_t **l_3129 = &g_2395[0];
    int16_t ***l_3128 = &l_3129;
    uint32_t l_3142 = 0x292E391AL;
    const uint32_t l_3147[6][6] = {{0x032F6E4FL,0xE10DDB1DL,0x032F6E4FL,0UL,0x29831F39L,1UL},{18446744073709551615UL,0x03E327F2L,0x96069749L,0x032F6E4FL,0x032F6E4FL,0x96069749L},{0xB5A6A978L,0xB5A6A978L,0xF4F8D006L,0x032F6E4FL,0x03E327F2L,0UL},{18446744073709551615UL,0xF4F8D006L,1UL,0UL,1UL,0xF4F8D006L},{0x032F6E4FL,18446744073709551615UL,1UL,0xD997DCFBL,0xB5A6A978L,0UL},{0x96069749L,0xD997DCFBL,0xF4F8D006L,0xF4F8D006L,0xD997DCFBL,0x96069749L}};
    int16_t l_3217 = (-1L);
    const uint32_t **l_3223 = (void*)0;
    const uint32_t ***l_3222[6][4] = {{&l_3223,&l_3223,(void*)0,&l_3223},{&l_3223,&l_3223,&l_3223,&l_3223},{&l_3223,&l_3223,&l_3223,&l_3223},{&l_3223,&l_3223,(void*)0,&l_3223},{&l_3223,&l_3223,&l_3223,&l_3223},{&l_3223,&l_3223,&l_3223,&l_3223}};
    int64_t l_3237 = 0L;
    int32_t l_3243 = 0x2DB168B9L;
    int32_t * const l_3252 = &l_2824[3][2];
    const uint32_t l_3347[7][4][7][1] = {{{{1UL},{1UL},{8UL},{6UL},{9UL},{18446744073709551615UL},{6UL}},{{0x777EAA0DL},{8UL},{0x777EAA0DL},{6UL},{18446744073709551615UL},{9UL},{6UL}},{{8UL},{1UL},{1UL},{18446744073709551615UL},{1UL},{1UL},{8UL}},{{6UL},{9UL},{18446744073709551615UL},{6UL},{0x777EAA0DL},{8UL},{0x777EAA0DL}}},{{{6UL},{18446744073709551615UL},{9UL},{6UL},{8UL},{1UL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{8UL},{6UL},{9UL},{18446744073709551615UL}},{{6UL},{0x777EAA0DL},{8UL},{0x777EAA0DL},{6UL},{18446744073709551615UL},{9UL}},{{6UL},{8UL},{1UL},{1UL},{18446744073709551615UL},{1UL},{1UL}}},{{{8UL},{6UL},{9UL},{18446744073709551615UL},{6UL},{0x777EAA0DL},{8UL}},{{0x777EAA0DL},{6UL},{18446744073709551615UL},{9UL},{6UL},{8UL},{1UL}},{{1UL},{18446744073709551615UL},{1UL},{1UL},{8UL},{6UL},{9UL}},{{18446744073709551615UL},{6UL},{0x777EAA0DL},{8UL},{0x777EAA0DL},{6UL},{18446744073709551615UL}}},{{{9UL},{6UL},{8UL},{1UL},{1UL},{18446744073709551615UL},{1UL}},{{1UL},{8UL},{6UL},{9UL},{18446744073709551615UL},{6UL},{0x777EAA0DL}},{{8UL},{0x777EAA0DL},{6UL},{18446744073709551615UL},{9UL},{6UL},{8UL}},{{1UL},{1UL},{18446744073709551615UL},{1UL},{1UL},{8UL},{0UL}}},{{{0x79187CA9L},{0x9DBE016CL},{8UL},{0x73506730L},{18446744073709551615UL},{0x73506730L},{8UL}},{{0x9DBE016CL},{0x79187CA9L},{0UL},{18446744073709551615UL},{18446744073709551615UL},{0x8276FF7AL},{0x9DBE016CL}},{{0x8276FF7AL},{18446744073709551615UL},{18446744073709551615UL},{0UL},{0x79187CA9L},{0x9DBE016CL},{8UL}},{{0x73506730L},{18446744073709551615UL},{0x73506730L},{8UL},{0x9DBE016CL},{0x79187CA9L},{0UL}}},{{{18446744073709551615UL},{18446744073709551615UL},{0x8276FF7AL},{0x9DBE016CL},{0x8276FF7AL},{18446744073709551615UL},{18446744073709551615UL}},{{0UL},{0x79187CA9L},{0x9DBE016CL},{8UL},{0x73506730L},{18446744073709551615UL},{0x73506730L}},{{8UL},{0x9DBE016CL},{0x79187CA9L},{0UL},{18446744073709551615UL},{18446744073709551615UL},{0x8276FF7AL}},{{0x9DBE016CL},{0x8276FF7AL},{18446744073709551615UL},{18446744073709551615UL},{0UL},{0x79187CA9L},{0x9DBE016CL}}},{{{8UL},{0x73506730L},{18446744073709551615UL},{0x73506730L},{8UL},{0x9DBE016CL},{0x79187CA9L}},{{0UL},{18446744073709551615UL},{18446744073709551615UL},{0x8276FF7AL},{0x9DBE016CL},{0x8276FF7AL},{18446744073709551615UL}},{{18446744073709551615UL},{0UL},{0x79187CA9L},{0x9DBE016CL},{8UL},{0x73506730L},{18446744073709551615UL}},{{0x73506730L},{8UL},{0x9DBE016CL},{0x79187CA9L},{0UL},{18446744073709551615UL},{18446744073709551615UL}}}};
    int32_t l_3365 = 0xC155BCAFL;
    uint8_t **l_3375 = &l_3008;
    int32_t l_3413 = 0x81AB12F6L;
    int32_t l_3436 = 0L;
    uint32_t l_3471 = 4294967288UL;
    uint64_t l_3479[5] = {0x2B1BFFC60D876457LL,0x2B1BFFC60D876457LL,0x2B1BFFC60D876457LL,0x2B1BFFC60D876457LL,0x2B1BFFC60D876457LL};
    int32_t l_3482 = (-3L);
    uint16_t **l_3721 = (void*)0;
    int8_t l_3742 = (-1L);
    uint64_t **l_3788 = &g_2664;
    uint64_t ***l_3787 = &l_3788;
    int32_t l_3812 = 0x6BD1CBA2L;
    uint64_t ***l_3881 = (void*)0;
    uint8_t l_3979 = 255UL;
    int16_t l_3982[5];
    uint64_t l_4022 = 0xA943752735D47C85LL;
    int32_t **l_4030 = &g_104;
    uint32_t l_4071[3][7];
    uint32_t l_4084 = 4294967291UL;
    const int16_t l_4140 = (-9L);
    uint8_t l_4160 = 0xAAL;
    int64_t l_4166 = 0xA08B42E4DB9784B5LL;
    uint32_t l_4201 = 0xA5CBB827L;
    uint16_t *l_4203 = &g_3652[2];
    uint16_t ** const l_4202 = &l_4203;
    int32_t *l_4295 = &l_3436;
    int32_t *l_4297[2];
    int32_t l_4335[4];
    int32_t l_4357[3];
    uint8_t l_4393 = 5UL;
    int32_t l_4402[3];
    uint8_t l_4420 = 255UL;
    uint8_t l_4425 = 254UL;
    uint32_t *l_4429 = (void*)0;
    uint32_t **l_4464 = &g_4172;
    const int32_t l_4500 = 1L;
    int32_t l_4553 = 0x2B73690EL;
    uint32_t l_4554 = 4294967293UL;
    uint32_t **l_4555 = &g_4482;
    int i, j, k, l;
    for (i = 0; i < 6; i++)
        l_2922[i] = &g_542[0][2];
    for (i = 0; i < 5; i++)
        l_3982[i] = 0L;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
            l_4071[i][j] = 4UL;
    }
    for (i = 0; i < 2; i++)
        l_4297[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_4335[i] = 0xB53605F4L;
    for (i = 0; i < 3; i++)
        l_4357[i] = 0x066E75ACL;
    for (i = 0; i < 3; i++)
        l_4402[i] = 0xA5683293L;
    return p_15;
}



static uint32_t  func_19(int32_t  p_20, int32_t * p_21)
{ 
    uint32_t l_67 = 1UL;
    int32_t l_68 = 9L;
    int32_t * const l_69 = (void*)0;
    int32_t *l_1112 = &g_394;
    int64_t **l_1114 = &g_696;
    uint8_t ***l_1123 = &g_337;
    uint16_t *l_1134 = &g_137[0];
    uint16_t *l_1135[4][3] = {{&g_132[0][2],&g_132[0][2],&g_132[0][2]},{&g_132[0][2],&g_132[0][2],&g_132[0][2]},{&g_132[0][2],&g_132[0][2],&g_132[0][2]},{&g_132[0][2],&g_132[0][2],&g_132[0][2]}};
    int64_t l_1186 = 0x3208D405FAA53F74LL;
    int8_t l_1189 = 0L;
    int8_t *l_1259 = &g_46;
    int8_t **l_1258 = &l_1259;
    uint32_t l_1269 = 0x0B13D715L;
    int32_t ***l_1277 = &g_1175[0][1];
    uint16_t l_1327 = 0x6BEFL;
    int32_t l_1335 = 0L;
    int32_t l_1411 = 0xC3027304L;
    int32_t l_1412 = (-1L);
    const int64_t l_1530 = 0x92F745954B170303LL;
    int16_t *l_1536 = &g_211;
    uint64_t *l_1619 = &g_980;
    uint64_t * const *l_1618[2];
    int32_t l_1725 = 0xC7E5AFEBL;
    int32_t l_1736 = 0x645C913BL;
    int32_t l_1738 = 0x138DA498L;
    int32_t l_1739 = 0L;
    int32_t l_1742 = 8L;
    int32_t l_1744 = 0x4F185238L;
    int32_t l_1745 = 0x6F2C1BCDL;
    int32_t l_1746 = 0x289D8BD2L;
    int32_t l_1747 = 0x229CBF3AL;
    int32_t l_1748 = 9L;
    int32_t l_1749 = 1L;
    int32_t l_1750 = 5L;
    int32_t l_1752 = (-1L);
    int32_t l_1753[3];
    uint64_t l_1775 = 0x163D053DAEAC424FLL;
    int32_t *l_1781[4];
    const uint8_t **l_1817[1];
    int8_t l_1831[2][4] = {{(-1L),(-1L),1L,(-1L)},{(-1L),0x1DL,0x1DL,(-1L)}};
    uint32_t l_1832 = 18446744073709551615UL;
    const uint16_t *l_1876 = &l_1327;
    const uint16_t **l_1875 = &l_1876;
    int32_t l_1901[7][6] = {{(-1L),0xA3D6ABC5L,4L,4L,0xA3D6ABC5L,(-1L)},{0x540FACEBL,(-1L),5L,0xA3D6ABC5L,5L,(-1L)},{5L,0x540FACEBL,4L,0xF5935130L,0xF5935130L,4L},{5L,5L,0xF5935130L,0xA3D6ABC5L,(-1L),0xA3D6ABC5L},{0x540FACEBL,5L,0x540FACEBL,4L,0xF5935130L,0xF5935130L},{(-1L),0x540FACEBL,0x540FACEBL,(-1L),5L,0xA3D6ABC5L},{0xA3D6ABC5L,(-1L),0xF5935130L,(-1L),0xA3D6ABC5L,4L}};
    uint16_t l_1908 = 65535UL;
    int8_t l_1916 = 0x66L;
    uint32_t **l_1921 = &g_937[5];
    int16_t l_1952 = 1L;
    int32_t l_1975 = 6L;
    uint16_t l_2129[5][8][1] = {{{0x8779L},{0UL},{0x34B9L},{0UL},{0x34B9L},{0UL},{0x8779L},{0UL}},{{0x34B9L},{0UL},{0x34B9L},{0UL},{0x8779L},{0UL},{0x34B9L},{0UL}},{{0x34B9L},{0UL},{0x8779L},{0UL},{0x34B9L},{0UL},{0x34B9L},{0UL}},{{0x8779L},{0UL},{0x34B9L},{0UL},{0x34B9L},{0UL},{0x8779L},{0UL}},{{0x34B9L},{0UL},{0x34B9L},{0UL},{0x8779L},{0UL},{0x34B9L},{1UL}}};
    uint8_t l_2149 = 255UL;
    uint64_t l_2175 = 0xC395A82038725D6ELL;
    uint32_t l_2273 = 18446744073709551608UL;
    int32_t l_2287[9];
    const int64_t l_2329 = 0x213F65977C529044LL;
    int32_t l_2352 = 1L;
    int8_t * const l_2386 = &l_1831[0][3];
    int64_t l_2389 = 0x0461C5FAE3B1732CLL;
    const int8_t l_2408 = 0x20L;
    int16_t l_2424 = 0x49BCL;
    uint8_t **l_2446 = &g_236;
    int16_t *l_2626[6][3] = {{&l_2424,&l_2424,&g_1859},{&l_2424,&l_2424,&g_1859},{&l_2424,&l_2424,&g_1859},{&l_2424,&l_2424,&g_1859},{&l_2424,&l_2424,&g_1859},{&l_2424,&l_2424,&g_1859}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1618[i] = &l_1619;
    for (i = 0; i < 3; i++)
        l_1753[i] = 0x900F0058L;
    for (i = 0; i < 4; i++)
        l_1781[i] = &g_394;
    for (i = 0; i < 1; i++)
        l_1817[i] = (void*)0;
    for (i = 0; i < 9; i++)
        l_2287[i] = 0x6978B3CFL;
    l_68 = l_67;
    (*g_869) = func_23((((p_20 , l_69) == (void*)0) , (g_44 , func_70(g_46, &l_68, p_20, &l_68))), l_1112);
    if ((!(l_1114 == ((*g_1045) = (*g_1045)))))
    { 
        uint8_t ***l_1124 = &g_337;
        uint32_t *l_1128 = &l_67;
        uint32_t **l_1127 = &l_1128;
        int32_t l_1129 = (-1L);
        int8_t *l_1144[9][6] = {{&g_103,&g_103,&g_46,&g_103,&g_103,(void*)0},{&g_103,&g_103,&g_46,&g_103,&g_103,&g_46},{&g_103,&g_103,&g_46,&g_103,&g_103,(void*)0},{&g_103,&g_103,&g_46,&g_103,&g_103,&g_46},{&g_103,&g_103,&g_46,&g_103,&g_103,(void*)0},{&g_103,&g_103,&g_46,&g_103,&g_103,&g_46},{&g_103,&g_103,&g_46,&g_103,&g_103,(void*)0},{&g_103,&g_103,&g_46,&g_103,&g_103,&g_46},{&g_103,&g_103,&g_46,&g_103,&g_103,(void*)0}};
        int8_t * const *l_1143 = &l_1144[8][0];
        int8_t * const **l_1142 = &l_1143;
        int32_t **l_1173 = (void*)0;
        int16_t l_1188 = 0xA78AL;
        int8_t *l_1257 = &g_103;
        int8_t **l_1256 = &l_1257;
        int64_t l_1263 = 0xB65B245837EFD82DLL;
        int32_t l_1301[8] = {7L,7L,0x0E2E1AF8L,7L,7L,0x0E2E1AF8L,7L,7L};
        uint32_t l_1313 = 0x5E78FC99L;
        uint32_t l_1336 = 6UL;
        uint32_t *** const l_1344 = &g_936[0][6][0][1];
        uint64_t *l_1365 = &g_135;
        int32_t l_1413[3];
        uint32_t l_1557 = 4294967293UL;
        uint32_t *l_1682 = (void*)0;
        uint32_t *l_1683 = (void*)0;
        uint32_t *l_1684 = &l_1336;
        int i, j;
        for (i = 0; i < 3; i++)
            l_1413[i] = (-10L);
        l_1129 &= ((safe_div_func_int32_t_s_s(((safe_add_func_int32_t_s_s((*l_1112), (safe_rshift_func_int8_t_s_u(0xFFL, (safe_mul_func_uint16_t_u_u((l_1123 == (l_1124 = l_1123)), ((void*)0 != (*g_378)))))))) || (*l_1112)), (g_132[0][2] , ((((safe_mod_func_uint8_t_u_u((((((*l_1127) = (void*)0) != (void*)0) >= p_20) , p_20), p_20)) && 7UL) | 0x6978L) & 0x33L)))) == g_906[0][1][0]);
    }
    else
    { 
        int32_t *l_1770 = &l_1412;
        int32_t *l_1771 = &l_1742;
        int32_t *l_1772 = &l_1749;
        int32_t *l_1773 = &l_1739;
        int32_t *l_1774[9][9] = {{&l_1750,&l_1746,&l_1750,(void*)0,(void*)0,&l_1750,&l_1746,&l_1750,(void*)0},{(void*)0,&l_1747,&l_1748,(void*)0,&l_1745,(void*)0,&l_1748,&l_1747,(void*)0},{(void*)0,(void*)0,&g_583,(void*)0,(void*)0,(void*)0,(void*)0,&g_583,(void*)0},{&l_1748,&l_1747,&l_1746,&l_1335,&l_1745,&l_1747,&l_1745,&l_1335,&l_1746},{(void*)0,(void*)0,(void*)0,&g_583,(void*)0,(void*)0,(void*)0,(void*)0,&g_583},{(void*)0,&l_1747,(void*)0,&l_1747,&l_1748,(void*)0,&l_1745,(void*)0,&l_1748},{&l_1750,(void*)0,(void*)0,&l_1750,&l_1746,&l_1750,(void*)0,(void*)0,&l_1750},{&g_394,&l_1747,&l_1746,&l_1747,&g_394,&l_1749,&l_1748,&l_1335,&l_1748},{(void*)0,&l_1746,&g_583,&g_583,&l_1746,(void*)0,&l_1746,&g_583,&g_583}};
        int32_t l_1824 = 0xB4C8E92EL;
        uint16_t *l_1891 = &g_137[0];
        int32_t l_1926 = 0x32386B26L;
        int8_t l_1948[1];
        int16_t l_1961 = 1L;
        uint64_t l_1973 = 0UL;
        int8_t **l_2036 = &g_1253;
        int16_t **l_2041[6][4][1][3] = {{{{&l_1536,&l_1536,(void*)0}},{{&l_1536,&l_1536,&l_1536}},{{&l_1536,&l_1536,(void*)0}},{{(void*)0,&l_1536,&l_1536}}},{{{&l_1536,&l_1536,(void*)0}},{{&l_1536,&l_1536,(void*)0}},{{&l_1536,(void*)0,&l_1536}},{{(void*)0,&l_1536,&l_1536}}},{{{&l_1536,(void*)0,&l_1536}},{{&l_1536,&l_1536,&l_1536}},{{(void*)0,&l_1536,(void*)0}},{{&l_1536,&l_1536,&l_1536}}},{{{(void*)0,&l_1536,&l_1536}},{{&l_1536,&l_1536,&l_1536}},{{&l_1536,&l_1536,&l_1536}},{{&l_1536,(void*)0,(void*)0}}},{{{&l_1536,&l_1536,&l_1536}},{{(void*)0,&l_1536,&l_1536}},{{&l_1536,&l_1536,&l_1536}},{{(void*)0,&l_1536,(void*)0}}},{{{&l_1536,&l_1536,&l_1536}},{{(void*)0,&l_1536,&l_1536}},{{&l_1536,&l_1536,&l_1536}},{{&l_1536,&l_1536,&l_1536}}}};
        int64_t l_2047 = (-6L);
        const uint32_t l_2127[3][7][8] = {{{0UL,0xD6E4CBC2L,18446744073709551608UL,4UL,0x81B1AF37L,0x81B1AF37L,4UL,18446744073709551608UL},{0x3183F3FCL,0x3183F3FCL,0x1F993637L,0UL,0x5D670DE3L,9UL,18446744073709551608UL,18446744073709551615UL},{9UL,4UL,0x3183F3FCL,0x5D670DE3L,4UL,18446744073709551615UL,0x018DB89CL,18446744073709551615UL},{4UL,0UL,0x81B1AF37L,0UL,4UL,0xA1604066L,0x1F993637L,18446744073709551608UL},{0x81B1AF37L,0x119C8A39L,0xD6E4CBC2L,4UL,18446744073709551606UL,0x5D670DE3L,18446744073709551615UL,0UL},{18446744073709551615UL,0x1F993637L,0xD6E4CBC2L,0xF1B1EA40L,0xF1B1EA40L,0xD6E4CBC2L,0x1F993637L,18446744073709551615UL},{18446744073709551606UL,9UL,0x81B1AF37L,18446744073709551608UL,0x3183F3FCL,0x119C8A39L,0x018DB89CL,0xD6E4CBC2L}},{{1UL,4UL,0x3183F3FCL,0xA1604066L,18446744073709551608UL,0x119C8A39L,18446744073709551608UL,0xA1604066L},{0x1F993637L,9UL,0x1F993637L,0x81B1AF37L,0x119C8A39L,0xD6E4CBC2L,4UL,18446744073709551606UL},{0xA1604066L,0x1F993637L,18446744073709551608UL,0x018DB89CL,1UL,0x5D670DE3L,0x119C8A39L,0x119C8A39L},{0xA1604066L,0x119C8A39L,18446744073709551615UL,18446744073709551615UL,0x119C8A39L,0xA1604066L,9UL,4UL},{0x1F993637L,0UL,0x5D670DE3L,9UL,18446744073709551608UL,18446744073709551615UL,18446744073709551606UL,0xF1B1EA40L},{1UL,4UL,18446744073709551615UL,9UL,0x3183F3FCL,9UL,18446744073709551615UL,4UL},{18446744073709551606UL,0x3183F3FCL,0x018DB89CL,18446744073709551615UL,0xF1B1EA40L,0x81B1AF37L,1UL,0x119C8A39L}},{{18446744073709551615UL,0xD6E4CBC2L,4UL,0x018DB89CL,18446744073709551606UL,1UL,1UL,18446744073709551606UL},{0x81B1AF37L,0x018DB89CL,0x018DB89CL,0x81B1AF37L,4UL,0xF1B1EA40L,18446744073709551615UL,0xA1604066L},{4UL,0xF1B1EA40L,18446744073709551615UL,0xA1604066L,4UL,0x1F993637L,18446744073709551606UL,0xD6E4CBC2L},{9UL,0xF1B1EA40L,0x5D670DE3L,18446744073709551608UL,0x5D670DE3L,0xF1B1EA40L,9UL,18446744073709551615UL},{0x3183F3FCL,0x018DB89CL,18446744073709551615UL,0x5D670DE3L,0x1F993637L,0xCACF556DL,4UL,0x018DB89CL},{0x018DB89CL,0xA1604066L,18446744073709551615UL,18446744073709551615UL,0x1F993637L,0x1F993637L,18446744073709551615UL,18446744073709551615UL},{1UL,1UL,18446744073709551606UL,0x018DB89CL,4UL,0xD6E4CBC2L,18446744073709551615UL,9UL}}};
        uint8_t **l_2180 = (void*)0;
        int64_t ***l_2237 = &l_1114;
        int8_t l_2330 = 0x4DL;
        uint16_t l_2335[8][1] = {{4UL},{3UL},{3UL},{4UL},{3UL},{3UL},{4UL},{3UL}};
        int16_t *l_2394[6][8][5][1] = {{{{&g_1927},{&l_1961},{&l_1961},{&l_1961},{&l_1961}},{{&g_1927},{&g_1877},{&g_211},{&l_1961},{&g_1859}},{{&g_1927},{&l_1952},{&g_1877},{&g_1877},{&g_211}},{{&g_211},{(void*)0},{&g_1877},{&g_1859},{&g_1877}},{{&l_1961},{&l_1961},{(void*)0},{&g_1927},{(void*)0}},{{&l_1961},{(void*)0},{&g_1877},{&g_211},{&l_1952}},{{&g_1927},{&l_1961},{(void*)0},{(void*)0},{&g_1927}},{{&g_1877},{(void*)0},{&g_1877},{&g_1927},{&g_1877}}},{{{(void*)0},{&g_1877},{&g_1927},{(void*)0},{(void*)0}},{{&l_1961},{&g_1927},{&l_1952},{&g_211},{&g_1877}},{{(void*)0},{&l_1961},{(void*)0},{&g_1927},{(void*)0}},{{&l_1961},{&l_1961},{&g_1877},{&g_1859},{&g_1877}},{{(void*)0},{&g_211},{&g_211},{&g_1877},{&g_1877}},{{&l_1952},{&g_1927},{&g_1859},{&l_1961},{&g_211}},{{&g_1877},{&g_1927},{&l_1961},{&l_1961},{&l_1961}},{{&l_1961},{&g_1927},{&g_1877},{&g_211},{&l_1961}}},{{{&g_1859},{&g_1927},{&l_1952},{&g_1877},{&g_1877}},{{&g_211},{&g_211},{(void*)0},{&g_1877},{&g_1859}},{{&g_1877},{&l_1961},{&l_1961},{(void*)0},{&g_1927}},{{(void*)0},{&l_1961},{(void*)0},{&g_1877},{&g_211}},{{&l_1952},{&g_1927},{&l_1961},{(void*)0},{(void*)0}},{{&g_1927},{&g_1877},{(void*)0},{&g_1877},{&g_1927}},{{&g_1877},{(void*)0},{&g_1877},{&g_1927},{(void*)0}},{{(void*)0},{&l_1961},{&g_1927},{&l_1952},{&g_211}}},{{{&g_1877},{(void*)0},{&l_1961},{(void*)0},{&g_1927}},{{(void*)0},{&l_1961},{&l_1961},{&g_1877},{&g_1859}},{{&g_1877},{(void*)0},{&g_211},{&g_211},{&g_1877}},{{&g_1877},{&l_1952},{&g_1927},{&g_1859},{&l_1961}},{{&g_211},{&g_1877},{&g_1927},{&l_1961},{&l_1961}},{{&l_1961},{&l_1961},{&g_1927},{&g_1877},{&g_211}},{{&l_1961},{&g_1859},{&g_1927},{&l_1952},{&g_1877}},{{&g_1877},{&g_211},{&g_211},{(void*)0},{&g_1877}}},{{{&g_1859},{&g_1877},{&l_1961},{&g_211},{(void*)0}},{{&g_1927},{&g_1859},{&l_1961},{&g_1927},{&g_1859}},{{&l_1961},{&g_1877},{(void*)0},{&l_1961},{&l_1961}},{{&g_1927},{&l_1952},{&g_1927},{(void*)0},{(void*)0}},{{&g_1877},{(void*)0},{(void*)0},{&g_1927},{&l_1952}},{{&g_1927},{&l_1961},{&l_1961},{(void*)0},{&g_1877}},{{&l_1961},{&g_1859},{&g_1927},{&l_1961},{&g_1859}},{{&g_1927},{(void*)0},{&g_211},{&l_1961},{&g_1877}}},{{{(void*)0},{&g_1877},{&l_1961},{&g_1877},{&g_1877}},{{&l_1961},{&g_211},{&l_1952},{&g_1927},{&l_1961}},{{&g_1877},{&g_211},{&g_211},{&g_1877},{(void*)0}},{{&g_1877},{&g_1877},{(void*)0},{&g_1877},{&g_211}},{{&g_211},{&g_1877},{&l_1961},{&g_1927},{&l_1952}},{{&g_211},{&l_1961},{&g_1877},{&g_1877},{&l_1961}},{{&g_1877},{(void*)0},{&g_1877},{&l_1961},{&g_211}},{{(void*)0},{&g_1927},{&g_1859},{&l_1961},{&g_1927}}}};
        uint32_t l_2473 = 0xFAC9C4EFL;
        int64_t l_2486 = 1L;
        uint16_t l_2501 = 0xB738L;
        uint32_t l_2514[6] = {8UL,0x613AEFAAL,0x613AEFAAL,8UL,0x613AEFAAL,0x613AEFAAL};
        const uint32_t l_2523 = 0xA12F7E8FL;
        uint8_t l_2524 = 0x44L;
        int8_t l_2529 = 0xA5L;
        const int32_t *l_2551[1];
        uint16_t l_2586 = 3UL;
        int8_t l_2608 = 0x90L;
        int32_t **l_2630 = &g_1176;
        uint8_t l_2631[9];
        int i, j, k, l;
        for (i = 0; i < 1; i++)
            l_1948[i] = (-5L);
        for (i = 0; i < 1; i++)
            l_2551[i] = &l_1412;
        for (i = 0; i < 9; i++)
            l_2631[i] = 7UL;
        ++l_1775;
    }
    return p_20;
}



static int32_t * func_23(int32_t * p_24, int32_t * p_25)
{ 
    int32_t *l_54 = &g_49;
    int32_t *l_55 = &g_7;
    int32_t l_56 = 1L;
    int32_t *l_57 = &g_49;
    int32_t *l_58 = &g_7;
    int32_t *l_59 = &l_56;
    int32_t *l_60 = &g_7;
    int32_t *l_61 = &g_49;
    int32_t *l_62[5][7][7][1] = {{{{&g_7},{&g_49},{&g_7},{&l_56},{(void*)0},{(void*)0},{&l_56}},{{&g_7},{&g_49},{&l_56},{&g_49},{(void*)0},{&g_49},{&l_56}},{{&g_7},{&g_49},{&g_49},{(void*)0},{(void*)0},{&l_56},{&g_7}},{{&g_7},{(void*)0},{&g_7},{&l_56},{&g_7},{(void*)0},{&g_7}},{{&g_7},{&l_56},{(void*)0},{(void*)0},{&g_49},{&g_49},{&g_7}},{{&l_56},{&g_49},{(void*)0},{&g_49},{&l_56},{&g_49},{&g_7}},{{&l_56},{(void*)0},{(void*)0},{&l_56},{&g_7},{&g_49},{&g_7}}},{{{&l_56},{(void*)0},{(void*)0},{&l_56},{&g_7},{&g_49},{&l_56}},{{&g_49},{(void*)0},{&g_49},{&l_56},{&g_7},{&g_49},{&g_49}},{{(void*)0},{(void*)0},{&l_56},{&g_7},{&g_7},{(void*)0},{&g_7}},{{&l_56},{&g_7},{(void*)0},{&g_7},{&g_7},{&l_56},{(void*)0}},{{(void*)0},{&g_49},{&g_49},{&g_7},{&l_56},{&g_49},{(void*)0}},{{&g_49},{&l_56},{&g_49},{&g_7},{&l_56},{(void*)0},{(void*)0}},{{&l_56},{&g_7},{&g_49},{&g_7},{&l_56},{(void*)0},{(void*)0}}},{{{&l_56},{&g_7},{&g_49},{&l_56},{&g_49},{(void*)0},{&g_49}},{{&l_56},{&g_7},{&g_49},{&g_49},{&g_7},{&g_7},{&g_7}},{{(void*)0},{&g_7},{(void*)0},{&g_49},{&g_7},{&g_49},{(void*)0}},{{&g_7},{(void*)0},{&g_7},{&g_7},{&g_7},{&g_49},{&g_49}},{{&g_7},{(void*)0},{&l_56},{&g_49},{&l_56},{&l_56},{&l_56}},{{&g_7},{(void*)0},{&l_56},{&g_7},{&g_49},{&g_49},{(void*)0}},{{&g_49},{&g_49},{&g_7},{&l_56},{(void*)0},{&g_7},{&l_56}}},{{{&l_56},{&l_56},{&g_49},{&l_56},{(void*)0},{&g_7},{&g_49}},{{&g_49},{&g_7},{&g_7},{&g_7},{(void*)0},{&g_7},{(void*)0}},{{&g_49},{&g_7},{&g_49},{(void*)0},{&g_7},{(void*)0},{&g_7}},{{&g_7},{&g_7},{&g_49},{&g_49},{&g_7},{(void*)0},{&l_56}},{{&g_49},{&l_56},{&l_56},{&l_56},{&g_7},{(void*)0},{&l_56}},{{&g_7},{&g_49},{&g_49},{(void*)0},{&g_49},{&g_49},{&g_7}},{{&l_56},{(void*)0},{&g_7},{&l_56},{&l_56},{&l_56},{&g_49}}},{{{&l_56},{(void*)0},{&g_7},{&g_49},{&g_49},{&g_7},{&g_7}},{{&g_7},{(void*)0},{&g_7},{(void*)0},{&g_49},{&g_7},{&g_49}},{{(void*)0},{&g_7},{(void*)0},{&g_7},{&g_7},{&g_7},{&g_49}},{{&g_49},{&g_7},{(void*)0},{&l_56},{&g_49},{&l_56},{&l_56}},{{&l_56},{&g_7},{(void*)0},{&l_56},{&g_7},{&g_49},{&g_49}},{{(void*)0},{&g_49},{&g_49},{&g_7},{&l_56},{(void*)0},{&g_7}},{{&l_56},{&l_56},{&l_56},{&g_49},{&l_56},{(void*)0},{&g_7}}}};
    int32_t l_63 = (-1L);
    int i, j, k, l;
    --g_64;
    return p_24;
}



static int32_t * func_26(int8_t  p_27, const int32_t * p_28, int32_t * p_29, const int32_t * p_30, int32_t * p_31)
{ 
    int32_t *l_48 = &g_49;
    int32_t *l_50[9];
    uint32_t l_51 = 4UL;
    int i;
    for (i = 0; i < 9; i++)
        l_50[i] = &g_49;
    ++l_51;
    return &g_7;
}



static uint32_t  func_38(uint8_t  p_39, int64_t  p_40)
{ 
    uint8_t l_42[8][6][5] = {{{1UL,0x31L,255UL,0x31L,1UL},{0x4BL,0x3AL,1UL,0xA4L,5UL},{0UL,2UL,0x05L,0x25L,0x6FL},{0xC1L,1UL,5UL,0x3AL,5UL},{0x25L,0x25L,0x12L,0x05L,1UL},{5UL,251UL,0xFAL,0UL,0xBCL}},{{255UL,0UL,0x6FL,0x59L,0x31L},{0xBFL,251UL,251UL,0xBFL,0UL},{2UL,0x25L,0x24L,1UL,0xD7L},{0xFAL,1UL,9UL,0xC1L,251UL},{0UL,2UL,253UL,253UL,0x24L},{0xC2L,0xBFL,0x36L,0xBCL,251UL}},{{0x58L,0x25L,255UL,0UL,0x6FL},{0xBFL,0x17L,0x4BL,0xFAL,0xFAL},{0x58L,0x59L,0x58L,2UL,0x12L},{0xC2L,0x36L,0x3AL,0xBFL,5UL},{0x31L,0UL,1UL,255UL,0x05L},{1UL,5UL,0x3AL,5UL,1UL}},{{0x24L,0UL,0x58L,0x25L,255UL},{0xBCL,251UL,0x4BL,0xC1L,0UL},{1UL,0x58L,255UL,0UL,255UL},{0xC1L,0xC1L,0x36L,0x4BL,1UL},{255UL,0x6FL,253UL,1UL,0x05L},{0x3AL,0xA4L,0UL,0x17L,5UL}},{{255UL,0x6FL,0x6FL,255UL,0x12L},{251UL,0xC1L,9UL,1UL,0xFAL},{253UL,0x58L,0xD7L,1UL,0x6FL},{0xA4L,251UL,1UL,1UL,251UL},{0x05L,0UL,0x59L,255UL,0x24L},{0UL,5UL,0xC1L,0x17L,9UL}},{{0UL,0UL,2UL,1UL,1UL},{0UL,0x36L,0UL,0x4BL,0x45L},{0x05L,0x59L,1UL,0UL,0x25L},{0xA4L,0x17L,0xFAL,0xC1L,0xC2L},{253UL,0x25L,1UL,0x25L,253UL},{251UL,0xBFL,0UL,5UL,0xC1L}},{{255UL,0x24L,2UL,255UL,0xD7L},{0x3AL,0UL,0xC1L,0xBFL,0xC1L},{255UL,255UL,0x59L,2UL,253UL},{0xC1L,9UL,1UL,0xFAL,0xC2L},{1UL,0x31L,0xD7L,0UL,0x25L},{0xBCL,9UL,9UL,0xBCL,0x45L}},{{0x24L,255UL,0x6FL,253UL,1UL},{1UL,0UL,0UL,0x3AL,9UL},{0x31L,0x24L,253UL,253UL,0x24L},{0xC2L,0xBFL,0x36L,0xBCL,251UL},{0x58L,0x25L,255UL,0UL,0x6FL},{0xBFL,0x17L,0x4BL,0xFAL,0xFAL}}};
    int i, j, k;
    for (p_39 = 0; (p_39 <= 4); p_39 += 1)
    { 
        if (g_7)
            break;
        return p_39;
    }
    return g_7;
}



static int32_t * func_70(uint32_t  p_71, int32_t * p_72, int64_t  p_73, int32_t * p_74)
{ 
    int32_t *l_81[8][7][4] = {{{&g_7,&g_7,&g_49,&g_7},{&g_49,(void*)0,(void*)0,(void*)0},{&g_49,&g_49,&g_7,(void*)0},{&g_7,&g_49,&g_7,(void*)0},{&g_49,(void*)0,(void*)0,&g_7},{&g_49,(void*)0,&g_7,&g_7},{&g_7,&g_7,&g_7,&g_7}},{{&g_49,&g_49,&g_49,(void*)0},{&g_49,&g_49,&g_7,&g_49},{&g_49,&g_49,&g_7,&g_49},{&g_7,(void*)0,&g_49,&g_7},{&g_7,(void*)0,&g_7,(void*)0},{&g_49,&g_49,(void*)0,&g_7},{(void*)0,&g_49,(void*)0,(void*)0}},{{&g_7,(void*)0,(void*)0,&g_49},{&g_7,&g_7,(void*)0,(void*)0},{&g_49,&g_49,&g_7,&g_7},{&g_7,(void*)0,&g_7,&g_7},{&g_49,(void*)0,&g_49,&g_49},{(void*)0,&g_49,&g_7,&g_7},{&g_7,&g_49,(void*)0,&g_7}},{{&g_49,&g_49,&g_7,&g_49},{(void*)0,&g_49,(void*)0,&g_49},{&g_49,(void*)0,&g_49,&g_7},{(void*)0,&g_7,&g_49,&g_7},{&g_49,&g_7,(void*)0,&g_49},{&g_49,(void*)0,&g_49,(void*)0},{(void*)0,&g_49,&g_49,&g_49}},{{&g_49,&g_49,(void*)0,&g_49},{(void*)0,&g_7,&g_7,(void*)0},{&g_49,(void*)0,(void*)0,&g_49},{&g_7,&g_49,&g_7,(void*)0},{(void*)0,&g_7,&g_49,(void*)0},{&g_49,&g_49,&g_7,&g_7},{&g_7,&g_7,&g_7,(void*)0}},{{&g_49,&g_7,(void*)0,&g_49},{&g_7,&g_49,(void*)0,&g_7},{&g_7,&g_7,(void*)0,&g_7},{(void*)0,&g_7,(void*)0,(void*)0},{&g_49,(void*)0,&g_7,&g_7},{&g_7,(void*)0,&g_49,&g_49},{&g_7,&g_49,&g_7,&g_49}},{{&g_49,&g_49,&g_7,&g_49},{&g_49,(void*)0,&g_49,&g_7},{&g_49,&g_49,&g_7,(void*)0},{&g_7,&g_7,&g_7,&g_7},{&g_49,(void*)0,(void*)0,(void*)0},{&g_49,&g_49,&g_7,(void*)0},{&g_7,&g_7,&g_7,&g_7}},{{&g_49,(void*)0,&g_7,&g_7},{&g_7,(void*)0,&g_49,&g_49},{&g_49,(void*)0,&g_7,&g_49},{&g_49,&g_49,&g_49,&g_7},{(void*)0,&g_7,&g_49,(void*)0},{(void*)0,&g_7,&g_49,&g_49},{(void*)0,(void*)0,(void*)0,&g_7}}};
    int8_t *l_101 = &g_44;
    int8_t *l_102 = &g_103;
    int64_t *l_902[3][5] = {{&g_258,&g_258,&g_258,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258,&g_258}};
    int32_t l_903 = 0x2E64DC49L;
    int16_t l_904[5] = {0x0649L,0x0649L,0x0649L,0x0649L,0x0649L};
    int32_t l_905 = 1L;
    int64_t l_912 = 0x81E745EB7E896514LL;
    uint64_t l_951 = 0x1992E7D41B44C37CLL;
    uint32_t l_979 = 4294967295UL;
    int32_t ***l_998 = &g_869;
    int64_t ***l_1110 = &g_695;
    int i, j, k;
    p_74 = func_75(l_81[3][6][2], (safe_rshift_func_int16_t_s_u(((!g_46) | (((*l_102) |= (safe_mul_func_int8_t_s_s(((((safe_rshift_func_uint8_t_u_s((~((safe_lshift_func_uint8_t_u_u((!(safe_lshift_func_uint16_t_u_u(g_7, (g_49 && ((*l_101) = (safe_add_func_int16_t_s_s(0x2D56L, (safe_mod_func_int8_t_s_s((g_49 , (0xA6L < ((((p_71 , ((safe_add_func_uint16_t_u_u(g_7, g_44)) == 0x82L)) >= 1UL) && p_73) , (-1L)))), 0xECL))))))))), 4)) , p_73)), 2)) ^ g_49) | p_73) || p_73), 0x71L))) , g_49)), g_7)), g_7, g_46, g_46);
    (**g_869) &= (p_73 ^ ((*g_378) != ((*g_695) = l_902[1][0])));
    g_907--;
    (*p_72) = (*p_72);
    for (g_46 = (-13); (g_46 <= 2); g_46 = safe_add_func_int32_t_s_s(g_46, 1))
    { 
        uint64_t l_913 = 0UL;
        int32_t l_916 = 0x2BF12641L;
        int32_t l_918[7][2] = {{0L,0xB0E704A1L},{0L,0L},{0xB0E704A1L,0L},{0L,0xB0E704A1L},{0L,0L},{0xB0E704A1L,0L},{0L,0xB0E704A1L}};
        const uint32_t **l_940 = (void*)0;
        int32_t l_942 = 0xD37943D1L;
        uint8_t *** const l_999 = &g_337;
        int8_t l_1012 = 0x3EL;
        uint32_t l_1026[9];
        int64_t ***l_1093 = &g_695;
        uint32_t * const *l_1100 = &g_937[3];
        int i, j;
        for (i = 0; i < 9; i++)
            l_1026[i] = 0UL;
        (*g_869) = func_23(p_72, (*g_869));
        l_913--;
        for (g_135 = 0; (g_135 <= 1); g_135 += 1)
        { 
            int16_t l_917 = 0xAFCBL;
            int32_t l_919 = 0xA0A7420FL;
            int16_t l_920[3];
            int32_t l_925 = (-8L);
            uint32_t **l_939 = (void*)0;
            int32_t l_945 = 1L;
            int32_t l_949 = 0x863F0782L;
            int32_t l_950 = (-1L);
            int8_t **l_995 = &l_102;
            uint16_t l_1003 = 65535UL;
            int32_t l_1009 = 0x5EACAB74L;
            int32_t l_1011 = 0xFFF111A8L;
            int32_t l_1015 = 1L;
            int32_t l_1017 = 1L;
            int32_t l_1019 = 0x973D2438L;
            int32_t l_1020 = 0x5E6DFB18L;
            int32_t l_1021 = 0L;
            int32_t l_1022 = 0L;
            int32_t l_1024 = 1L;
            int32_t l_1025 = 0x40633F66L;
            int64_t ***l_1046 = &g_695;
            uint32_t ***l_1098 = (void*)0;
            uint32_t ***l_1099 = &g_936[0][6][0][1];
            uint32_t * const **l_1101 = &l_1100;
            int32_t l_1111 = 0x5785D928L;
            int i;
            for (i = 0; i < 3; i++)
                l_920[i] = (-1L);
        }
        (*p_72) = (*p_72);
        if ((*p_72))
            continue;
    }
    return (*g_869);
}



static int32_t * func_75(int32_t * p_76, const int32_t  p_77, uint8_t  p_78, uint16_t  p_79, uint32_t  p_80)
{ 
    uint32_t l_109[4];
    int32_t l_139[3];
    int64_t l_159 = 0xAD783734BBECA4C4LL;
    int32_t l_168 = 8L;
    uint32_t l_187 = 0x9B31375FL;
    int8_t *l_270 = &g_46;
    uint32_t l_315 = 5UL;
    uint16_t *l_318 = &g_137[0];
    uint8_t **l_335 = &g_236;
    int8_t * volatile * volatile *l_362 = (void*)0;
    int16_t l_402 = 0L;
    uint64_t l_503 = 0xA69BA15631180D5BLL;
    int32_t l_549[8] = {0x82184A58L,0x82184A58L,0x570570A3L,0x82184A58L,0x82184A58L,0x570570A3L,0x82184A58L,0x82184A58L};
    int8_t **l_608 = &l_270;
    uint64_t l_625 = 0xC64E35A92DDEBF94LL;
    const int32_t *l_630 = &g_133;
    int64_t l_639 = 0x80899438E3E6FE1CLL;
    const int32_t *l_692 = &g_7;
    uint8_t ** const l_741[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    uint8_t ** const *l_740 = &l_741[2];
    uint8_t *l_744 = &g_398;
    uint8_t ** const l_743 = &l_744;
    uint8_t ** const *l_742 = &l_743;
    uint32_t l_769 = 1UL;
    int32_t **l_782 = &g_104;
    uint32_t l_783 = 4294967288UL;
    int i;
    for (i = 0; i < 4; i++)
        l_109[i] = 4294967294UL;
    for (i = 0; i < 3; i++)
        l_139[i] = 0x8B7C099DL;
    g_104 = &g_7;
    for (g_103 = 0; (g_103 <= (-29)); g_103--)
    { 
        int8_t *l_110 = &g_44;
        int32_t * const l_130 = &g_49;
        uint16_t *l_131 = &g_132[0][2];
        uint64_t *l_134 = &g_135;
        uint16_t *l_136[3][6] = {{&g_137[0],&g_137[0],&g_137[0],&g_137[0],&g_137[0],&g_137[0]},{&g_137[0],&g_137[0],&g_137[0],(void*)0,(void*)0,&g_137[0]},{(void*)0,(void*)0,&g_137[0],&g_137[0],&g_137[0],&g_137[0]}};
        uint64_t l_138 = 18446744073709551608UL;
        uint32_t l_149 = 0xB918F6E3L;
        const uint64_t * const l_164 = &l_138;
        uint64_t *l_165[3];
        uint32_t l_167[8][6][3] = {{{0x0FB557DDL,4294967293UL,0x8CD5190AL},{7UL,4294967293UL,5UL},{0xF30B2769L,0x73E17168L,4294967290UL},{0x94B15D7FL,0xF30B2769L,0UL},{0xF30B2769L,0xE0B67276L,1UL},{7UL,4294967295UL,1UL}},{{0x0FB557DDL,0xA13AAE15L,0UL},{0xC23C1BAFL,8UL,4294967290UL},{0xA13AAE15L,0xA13AAE15L,5UL},{0x73E17168L,4294967295UL,0x8CD5190AL},{0x73E17168L,0xE0B67276L,0x132C18EFL},{0xA13AAE15L,0xF30B2769L,0UL}},{{0xC23C1BAFL,0x73E17168L,0x132C18EFL},{0x0FB557DDL,4294967293UL,0x8CD5190AL},{7UL,4294967293UL,5UL},{0xF30B2769L,0x73E17168L,4294967290UL},{0x94B15D7FL,0xF30B2769L,0UL},{0xF30B2769L,0xE0B67276L,1UL}},{{7UL,4294967295UL,1UL},{0x0FB557DDL,0xA13AAE15L,0UL},{0xC23C1BAFL,8UL,4294967290UL},{0xA13AAE15L,0xA13AAE15L,5UL},{0x73E17168L,4294967295UL,0x8CD5190AL},{0x73E17168L,0xE0B67276L,0x132C18EFL}},{{0xA13AAE15L,0xF30B2769L,0UL},{0xC23C1BAFL,0x73E17168L,0x132C18EFL},{0x0FB557DDL,4294967293UL,0x8CD5190AL},{7UL,4294967293UL,5UL},{0xF30B2769L,0x73E17168L,4294967290UL},{0x94B15D7FL,0xF30B2769L,0UL}},{{0xF30B2769L,0xE0B67276L,1UL},{7UL,4294967295UL,1UL},{0x82ABCCD4L,0x6249A0EEL,0x94B15D7FL},{0x6DA6D5B5L,0x428F1AC0L,7UL},{0x6249A0EEL,0x6249A0EEL,0x73E17168L},{4294967288UL,0UL,0UL}},{{4294967288UL,0x53075502L,4294967295UL},{0x6249A0EEL,0xDDAC5461L,0xF30B2769L},{0x6DA6D5B5L,4294967288UL,4294967295UL},{0x82ABCCD4L,0xBBD1554CL,0UL},{0xD4A388CAL,0xBBD1554CL,0x73E17168L},{0xDDAC5461L,4294967288UL,7UL}},{{0UL,0xDDAC5461L,0x94B15D7FL},{0xDDAC5461L,0x53075502L,8UL},{0xD4A388CAL,0UL,8UL},{0x82ABCCD4L,0x6249A0EEL,0x94B15D7FL},{0x6DA6D5B5L,0x428F1AC0L,7UL},{0x6249A0EEL,0x6249A0EEL,0x73E17168L}}};
        int32_t l_182 = 0x28115007L;
        int32_t l_188 = (-1L);
        int32_t l_275 = 1L;
        int64_t l_296 = 0x9BFE7AE4C3DE91E5LL;
        uint8_t l_297 = 0xB0L;
        uint8_t **l_343 = &g_236;
        int32_t l_392 = 0x08C09B99L;
        int32_t l_393 = 0L;
        int32_t l_397 = 0L;
        uint32_t l_403 = 8UL;
        int64_t l_472 = 0xB5143AEAC9910356LL;
        int32_t l_578[8] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
        int64_t *l_624[7][9] = {{&g_258,&l_472,&g_258,&l_296,&l_159,&l_159,&l_296,&g_258,&l_472},{(void*)0,(void*)0,(void*)0,(void*)0,&l_159,(void*)0,&l_296,&l_159,&l_296},{&l_296,&g_258,&l_296,&l_296,&g_258,&l_296,&l_159,&l_296,&g_258},{&l_472,(void*)0,&l_296,(void*)0,(void*)0,&g_258,(void*)0,(void*)0,&l_296},{&l_472,&l_472,&l_159,&g_258,(void*)0,&g_258,&l_159,&l_472,&l_472},{&l_296,(void*)0,(void*)0,&g_258,(void*)0,(void*)0,&l_296,(void*)0,&l_472},{&g_258,&l_296,&l_159,&l_296,&g_258,&l_296,&l_296,&g_258,&l_296}};
        int64_t **l_623 = &l_624[5][7];
        const int32_t *l_738 = (void*)0;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_165[i] = &l_138;
    }
    for (g_186 = 0; (g_186 > 40); g_186 = safe_add_func_int16_t_s_s(g_186, 3))
    { 
        int16_t l_792 = 0xD78CL;
        int32_t *l_793 = &g_394;
        uint32_t *l_797 = &l_109[0];
        uint8_t **l_824 = &l_744;
        uint32_t l_871 = 0x9097F3AFL;
    }
    return p_76;
}





int test_main(void)
{
    int i, j, k, l;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_132[i][j], "g_132[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_137[i], "g_137[i]", print_hash_value);

    }
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_258, "g_258", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    transparent_crc(g_380, "g_380", print_hash_value);
    for (i = 0; i < 8; i++)
    {
        for (j = 0; j < 9; j++)
        {
            for (k = 0; k < 3; k++)
            {
                for (l = 0; l < 1; l++)
                {
                    transparent_crc(g_387[i][j][k][l], "g_387[i][j][k][l]", print_hash_value);

                }
            }
        }
    }
    transparent_crc(g_394, "g_394", print_hash_value);
    transparent_crc(g_395, "g_395", print_hash_value);
    transparent_crc(g_396, "g_396", print_hash_value);
    transparent_crc(g_398, "g_398", print_hash_value);
    transparent_crc(g_406, "g_406", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 8; j++)
        {
            transparent_crc(g_542[i][j], "g_542[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_550, "g_550", print_hash_value);
    transparent_crc(g_583, "g_583", print_hash_value);
    transparent_crc(g_584, "g_584", print_hash_value);
    transparent_crc(g_607, "g_607", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_906[i][j][k], "g_906[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_907, "g_907", print_hash_value);
    transparent_crc(g_980, "g_980", print_hash_value);
    transparent_crc(g_1010, "g_1010", print_hash_value);
    transparent_crc(g_1031, "g_1031", print_hash_value);
    transparent_crc(g_1164, "g_1164", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                for (l = 0; l < 3; l++)
                {
                    transparent_crc(g_1274[i][j][k][l], "g_1274[i][j][k][l]", print_hash_value);

                }
            }
        }
    }
    for (i = 0; i < 8; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1537[i][j], "g_1537[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1587, "g_1587", print_hash_value);
    transparent_crc(g_1821, "g_1821", print_hash_value);
    transparent_crc(g_1859, "g_1859", print_hash_value);
    transparent_crc(g_1877, "g_1877", print_hash_value);
    transparent_crc(g_1927, "g_1927", print_hash_value);
    transparent_crc(g_2017, "g_2017", print_hash_value);
    transparent_crc(g_2230, "g_2230", print_hash_value);
    transparent_crc(g_2246, "g_2246", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2334[i], "g_2334[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2466[i], "g_2466[i]", print_hash_value);

    }
    transparent_crc(g_2528, "g_2528", print_hash_value);
    transparent_crc(g_2531, "g_2531", print_hash_value);
    transparent_crc(g_2613, "g_2613", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2776[i], "g_2776[i]", print_hash_value);

    }
    transparent_crc(g_2976, "g_2976", print_hash_value);
    transparent_crc(g_2996, "g_2996", print_hash_value);
    transparent_crc(g_3007, "g_3007", print_hash_value);
    transparent_crc(g_3119, "g_3119", print_hash_value);
    transparent_crc(g_3167, "g_3167", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_3180[i], "g_3180[i]", print_hash_value);

    }
    transparent_crc(g_3244, "g_3244", print_hash_value);
    transparent_crc(g_3333, "g_3333", print_hash_value);
    transparent_crc(g_3499, "g_3499", print_hash_value);
    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 9; j++)
        {
            transparent_crc(g_3526[i][j], "g_3526[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3544, "g_3544", print_hash_value);
    for (i = 0; i < 8; i++)
    {
        transparent_crc(g_3549[i], "g_3549[i]", print_hash_value);

    }
    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_3600[i][j], "g_3600[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3641, "g_3641", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_3652[i], "g_3652[i]", print_hash_value);

    }
    transparent_crc(g_3671, "g_3671", print_hash_value);
    transparent_crc(g_3730, "g_3730", print_hash_value);
    transparent_crc(g_3929, "g_3929", print_hash_value);
    transparent_crc(g_3969, "g_3969", print_hash_value);
    transparent_crc(g_4053, "g_4053", print_hash_value);
    transparent_crc(g_4054, "g_4054", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_4091[i], "g_4091[i]", print_hash_value);

    }
    transparent_crc(g_4158, "g_4158", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 9; j++)
        {
            for (k = 0; k < 2; k++)
            {
                for (l = 0; l < 3; l++)
                {
                    transparent_crc(g_4281[i][j][k][l], "g_4281[i][j][k][l]", print_hash_value);

                }
            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
