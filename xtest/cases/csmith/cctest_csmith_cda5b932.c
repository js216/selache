// SPDX-License-Identifier: MIT
// cctest_csmith_cda5b932.c --- cctest case csmith_cda5b932 (csmith seed 3450190130)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9d601a05 */
/* @exp_ticks 0x5f25 */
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

// Options:   -s 3450190130 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 32 -o /tmp/csmith_gen_sdmf_6mz/csmith.c

static long __undefined;


union U0 {
   int32_t  f0;
   int16_t  f1;
   uint32_t  f2;
   uint32_t  f3;
};

union U1 {
   int32_t  f0;
};


static volatile int32_t g_2 = 0xA87013DCL;
static volatile int32_t g_3 = 0x05BA7723L;
static volatile int32_t g_4 = (-1L);
static volatile int32_t g_5[4][1][4] = {{{0xE58D020BL,0x9DA4D073L,0x9DA4D073L,0xE58D020BL}},{{0xE58D020BL,0x9DA4D073L,0x9DA4D073L,0xE58D020BL}},{{0xE58D020BL,0x9DA4D073L,0x9DA4D073L,0xE58D020BL}},{{0xE58D020BL,0x9DA4D073L,0x9DA4D073L,0xE58D020BL}}};
static volatile int32_t g_6 = 6L;
static int32_t g_7 = 0x059141A9L;
static uint8_t g_42 = 0x6FL;
static union U1 g_50[2][1][5] = {{{{1L},{1L},{1L},{1L},{1L}}},{{{1L},{1L},{1L},{1L},{1L}}}};
static uint8_t g_70 = 255UL;
static int64_t g_75 = (-1L);
static int8_t g_78 = 0x1BL;
static int8_t g_79 = 0x84L;
static uint8_t g_82[4] = {0xA2L,0xA2L,0xA2L,0xA2L};
static union U0 g_156 = {0x1209EFF9L};
static uint8_t g_236 = 0xAEL;
static int32_t g_242 = 0x331F8782L;
static uint64_t g_290 = 0UL;
static int64_t g_292 = 0x9610AA619E33AE95LL;
static uint32_t g_295 = 0x84D8DA12L;
static int16_t g_305 = 0x514BL;
static uint8_t g_315 = 0xD7L;
static uint32_t g_318 = 18446744073709551608UL;
static int16_t g_336 = 0xACA6L;
static uint32_t g_353 = 4294967287UL;
static uint16_t g_354 = 1UL;
static union U0 g_405[4] = {{0x5B639F85L},{0x5B639F85L},{0x5B639F85L},{0x5B639F85L}};
static uint64_t g_408 = 0xA530DF6F84D04E99LL;
static int32_t g_433 = 0x6F50D0A3L;
static uint16_t g_452 = 0x3BCBL;
static uint8_t g_463 = 0x59L;
static uint32_t g_464[5][4][4] = {{{0x5B19DE6BL,1UL,0xB3987421L,0xB3987421L},{0xC2C12560L,0xC2C12560L,0xB3987421L,0x8E30AD3EL},{0x5B19DE6BL,5UL,1UL,1UL},{0x5B19DE6BL,0xA32A4950L,1UL,0xA32A4950L}},{{1UL,0xA32A4950L,0x5B19DE6BL,0xB3987421L},{0xA32A4950L,0x29A52E5FL,0x8E30AD3EL,1UL},{0xC2C12560L,0UL,0UL,0xC2C12560L},{0xC2C12560L,0xB3987421L,0x8E30AD3EL,5UL}},{{0xA32A4950L,0xC2C12560L,0x5B19DE6BL,1UL},{1UL,0xD272699EL,1UL,1UL},{0x5B19DE6BL,0xC2C12560L,0xA32A4950L,5UL},{0x8E30AD3EL,0xB3987421L,0xC2C12560L,0xC2C12560L}},{{0UL,0UL,0xC2C12560L,1UL},{0x8E30AD3EL,0x29A52E5FL,0xA32A4950L,0xB3987421L},{0x5B19DE6BL,0xA32A4950L,1UL,0xA32A4950L},{1UL,0xA32A4950L,0x5B19DE6BL,0xB3987421L}},{{0xA32A4950L,0x29A52E5FL,0x8E30AD3EL,1UL},{0xC2C12560L,0UL,0UL,0xC2C12560L},{0xC2C12560L,0xB3987421L,0x8E30AD3EL,5UL},{0xA32A4950L,0xC2C12560L,0x5B19DE6BL,1UL}}};
static int32_t g_482 = 0x6EF0C7D8L;
static int32_t g_484 = 0L;
static int32_t g_485 = 0L;
static int32_t g_486 = (-5L);
static int8_t g_488[1][3] = {{1L,1L,1L}};
static uint8_t g_489 = 252UL;
static int16_t g_505 = 6L;
static int64_t g_507 = 0xEDADD87B538F5573LL;
static int32_t g_509 = 0x594EB290L;
static int32_t g_550 = (-1L);
static int16_t g_570 = (-1L);
static uint64_t g_571 = 0xCD12A0E96995622ELL;
static uint16_t g_597 = 0UL;
static uint32_t g_623 = 0xEF2F5BE8L;
static uint8_t g_627 = 248UL;
static int8_t g_632 = 0x3DL;
static uint64_t g_633 = 0x4CA89CF42382BE0ALL;
static int32_t g_652 = 0L;
static uint64_t g_653 = 0x0E03FC564E5E474BLL;
static int16_t g_673[3] = {0xA355L,0xA355L,0xA355L};
static int64_t g_674 = (-10L);
static int32_t g_676 = 0x3DEE2ECEL;
static uint64_t g_677 = 0x34A7E3D983353D7DLL;
static uint8_t g_703 = 0xCAL;
static uint8_t g_727 = 0UL;
static uint16_t g_733[2] = {0x7540L,0x7540L};
static uint64_t g_740 = 5UL;
static int32_t g_802 = 8L;
static uint32_t g_858 = 0xCB7436B2L;
static int32_t g_896 = (-9L);
static volatile int32_t g_900[3][4] = {{0xD9B61443L,0L,0L,0xD9B61443L},{0L,0xD9B61443L,0L,0L},{0xD9B61443L,0xD9B61443L,0xA1E61851L,0xD9B61443L}};
static int64_t g_985 = 0xA16AB07489ACD772LL;
static uint16_t g_1103 = 0xF748L;
static volatile uint8_t g_1129 = 0xFFL;
static volatile uint32_t g_1264[2] = {0x945884FCL,0x945884FCL};



static int32_t  func_1(void);
static int32_t  func_11(int8_t  p_12);
static int8_t  func_13(const int8_t  p_14, int32_t  p_15, int32_t  p_16, uint16_t  p_17);
static uint8_t  func_27(union U1  p_28, uint8_t  p_29, const int32_t  p_30);
static union U1  func_31(uint16_t  p_32, uint8_t  p_33);
static const int8_t  func_45(int64_t  p_46, uint32_t  p_47);
static int64_t  func_57(uint32_t  p_58);
static uint64_t  func_85(int8_t  p_86);
static int16_t  func_95(uint64_t  p_96, const int64_t  p_97, union U0  p_98, int64_t  p_99, uint8_t  p_100);
static int16_t  func_104(union U1  p_105, int32_t  p_106, uint32_t  p_107);
static union U1  func_108(union U0  p_109, uint16_t  p_110, int64_t  p_111, int8_t  p_112);
static union U0  func_113(int16_t  p_114);
static int64_t  func_116(int64_t  p_117, uint64_t  p_118, uint8_t  p_119, const int32_t  p_120, union U1  p_121);
static uint32_t  func_128(uint8_t  p_129, int16_t  p_130);
static int64_t  func_135(union U1  p_136, uint8_t  p_137, int32_t  p_138, uint32_t  p_139);
static union U1  func_140(uint8_t  p_141, int16_t  p_142, int32_t  p_143);
static uint8_t  func_144(uint32_t  p_145, uint64_t  p_146, union U1  p_147, int32_t  p_148, union U1  p_149);
static uint32_t  func_150(int32_t  p_151, int8_t  p_152, union U0  p_153);
static int32_t  func_169(int32_t  p_170, const int32_t  p_171, uint8_t  p_172, int32_t  p_173);
static union U0  func_180(union U0  p_181);
static union U0  func_182(union U0  p_183, uint32_t  p_184);
static const int16_t  func_197(uint64_t  p_198, uint32_t  p_199, const uint16_t  p_200, uint8_t  p_201, int32_t  p_202);
static uint8_t  func_221(union U1  p_222, union U0  p_223, union U0  p_224);
static union U1  func_225(int8_t  p_226, union U1  p_227);
static int32_t  func_228(union U1  p_229, int32_t  p_230, int32_t  p_231, uint16_t  p_232);
static int64_t  func_255(const union U1  p_256, int32_t  p_257, int32_t  p_258, uint32_t  p_259);
static const union U1  func_260(union U1  p_261, int8_t  p_262, uint8_t  p_263, union U0  p_264);
static union U1  func_265(const int64_t  p_266);
static uint64_t  func_267(int8_t  p_268, union U0  p_269, uint32_t  p_270);
static union U0  func_271(union U1  p_272, union U0  p_273, const union U1  p_274);
static union U1  func_275(int32_t  p_276, uint64_t  p_277, uint32_t  p_278, int16_t  p_279);
static uint64_t  func_280(uint8_t  p_281, int32_t  p_282, uint32_t  p_283);




static int32_t  func_1(void)
{ 
    const int64_t l_18 = 0x1EC2184E5A945CB8LL;
    uint8_t l_1529 = 0x98L;
    for (g_7 = 28; (g_7 >= (-17)); g_7--)
    { 
        int8_t l_10 = 0xD0L;
        if (l_10)
        { 
            l_1529 &= func_11(func_13(l_18, g_3, (safe_add_func_int32_t_s_s((g_7 | (((safe_unary_minus_func_int64_t_s(0x6992F1E5C8A52B4BLL)) != l_18) | g_7)), g_7)), g_7));
        }
        else
        { 
            uint32_t l_1537 = 0UL;
            g_900[2][3] = (0xFD779837L & (((safe_rshift_func_int8_t_s_u(4L, 5)) <= (+(safe_lshift_func_uint16_t_u_s((l_1537 || ((l_1537 <= l_1529) & g_727)), l_10)))) <= g_652));
        }
    }
    return g_2;
}



static int32_t  func_11(int8_t  p_12)
{ 
    int16_t l_1456[5];
    int32_t l_1457 = 1L;
    int32_t l_1458[1][2];
    int8_t l_1459 = 1L;
    int32_t l_1460 = (-6L);
    uint64_t l_1461 = 1UL;
    int i, j;
    for (i = 0; i < 5; i++)
        l_1456[i] = 1L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1458[i][j] = 7L;
    }
lbl_1528:
    l_1461--;
    for (g_571 = 0; (g_571 <= 1); g_571 += 1)
    { 
        const uint8_t l_1473 = 0x6CL;
        int32_t l_1488 = 0x97040B49L;
        int32_t l_1512[2];
        int i;
        for (i = 0; i < 2; i++)
            l_1512[i] = (-8L);
        for (g_79 = 1; (g_79 >= 0); g_79 -= 1)
        { 
            int32_t l_1472 = 1L;
            int32_t l_1502 = 0xA5386EBEL;
            int32_t l_1503 = (-1L);
            int i, j;
            l_1458[0][0] = ((g_1264[g_79] , g_733[g_79]) ^ (safe_mul_func_uint16_t_u_u(((safe_div_func_int16_t_s_s((safe_div_func_int32_t_s_s((((safe_div_func_int32_t_s_s((g_733[g_571] && l_1472), g_733[g_79])) <= g_50[1][0][0].f0) <= l_1473), p_12)), 65527UL)) != 0xC871E01278426EECLL), 9L)));
            l_1488 = ((safe_div_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_u((p_12 <= (g_452 == ((l_1458[0][1] = (safe_sub_func_int16_t_s_s((l_1457 = ((safe_lshift_func_uint8_t_u_u((g_50[1][0][4] , (safe_mod_func_int32_t_s_s((safe_sub_func_uint32_t_u_u(0UL, g_623)), g_463))), p_12)) < 0xFB807E0D33787ACELL)), p_12))) & 0x5E2C387DL))), 14)) || 0x54L) <= 0L), g_70)) , (-4L));
            for (g_236 = 0; (g_236 <= 0); g_236 += 1)
            { 
                int i, j, k;
                l_1458[g_236][g_236] = (((g_5[g_236][g_236][(g_79 + 1)] | (safe_div_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((l_1458[g_236][g_571] & ((g_733[0] = ((((g_78 = (safe_mod_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u((l_1502 = (p_12 < (safe_mod_func_int16_t_s_s((safe_sub_func_int32_t_s_s(0x3EFA9D20L, g_405[3].f0)), l_1456[1])))))), g_733[g_571]))) ^ l_1460) != l_1503) <= 0x3AB8EA80L)) ^ 4UL)) > l_1457), 2)), 0x066EL)), g_488[0][1]))) >= l_1472) & l_1488);
                if (g_673[1])
                    continue;
                return l_1458[g_236][g_236];
            }
            for (g_315 = 0; (g_315 <= 0); g_315 += 1)
            { 
                int i, j, k;
                return g_5[(g_315 + 2)][g_315][g_315];
            }
        }
        for (g_79 = 0; (g_79 <= 0); g_79 += 1)
        { 
            int32_t l_1513 = 0x2E61E935L;
            int32_t l_1524[4];
            int32_t l_1525 = 0x8D85B1E0L;
            int i;
            for (i = 0; i < 4; i++)
                l_1524[i] = 0xC355A06CL;
            for (g_156.f2 = 0; (g_156.f2 <= 1); g_156.f2 += 1)
            { 
                int i, j;
                l_1458[g_79][g_571] ^= 0L;
                if (g_1264[g_156.f2])
                    continue;
            }
            l_1513 ^= (!((((((safe_rshift_func_uint16_t_u_s(g_488[0][2], ((((18446744073709551612UL == (g_290 = ((safe_rshift_func_int8_t_s_s((!(safe_rshift_func_int16_t_s_s(((l_1488 , ((g_405[2] , 0L) & 0x337ECB5F4CA55821LL)) , p_12), 0))), 3)) == g_318))) >= 0x10L) , p_12) || l_1512[0]))) && l_1488) <= g_75) || p_12) && l_1458[0][1]) || g_802));
            for (l_1461 = 0; (l_1461 <= 0); l_1461 += 1)
            { 
                int32_t l_1526 = 0x32FBE749L;
                uint8_t l_1527 = 0UL;
                int i, j, k;
                g_4 = (l_1527 &= ((l_1525 ^= ((safe_mul_func_int8_t_s_s(g_5[(l_1461 + 2)][g_79][(g_571 + 1)], p_12)) <= (+(safe_mod_func_int32_t_s_s((~(safe_lshift_func_int16_t_s_u((l_1524[3] = (g_464[2][1][1] || (safe_mod_func_uint64_t_u_u((255UL < g_482), 1L)))), g_156.f1))), p_12))))) <= l_1526));
                if (l_1461)
                    goto lbl_1528;
            }
        }
    }
    return g_82[2];
}



static int8_t  func_13(const int8_t  p_14, int32_t  p_15, int32_t  p_16, uint16_t  p_17)
{ 
    int32_t l_26 = (-6L);
    int8_t l_34[2];
    int i;
    for (i = 0; i < 2; i++)
        l_34[i] = (-5L);
    if ((safe_div_func_uint8_t_u_u(((safe_add_func_int8_t_s_s(l_26, (func_27((g_50[0][0][0] = func_31(g_4, l_34[0])), l_34[0], p_17) < l_34[0]))) <= g_673[1]), p_16)))
    { 
        uint32_t l_1443[1][3];
        union U1 l_1450 = {0xC0EBD638L};
        uint8_t l_1454 = 1UL;
        int32_t l_1455[3][5] = {{7L,7L,7L,7L,7L},{0x7E716594L,0x7E716594L,0x7E716594L,0x7E716594L,0x7E716594L},{7L,7L,7L,7L,7L}};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1443[i][j] = 0x9D43FD5CL;
        }
        g_3 = l_1443[0][1];
        l_1455[2][4] = (((((safe_div_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s(((safe_lshift_func_int8_t_s_s(((l_1450 , ((((p_15 |= (((safe_sub_func_uint64_t_u_u(((((+((0x2AL >= ((p_17 >= 0L) & g_703)) ^ 0xBE737C8CL)) < p_17) > 0x0A10E92EL) == p_16), p_17)) >= l_26) , 0xD5935DFFL)) != l_34[1]) | 0x46C7CE9FL) & p_17)) >= p_17), 4)) | 0x18A03114A9C90AD6LL), p_17)) & 0x27L), l_1454)) == 0x31L) > 1L) , 0L) > 0xC2FE810A9AA3C04ALL);
    }
    else
    { 
        return l_34[0];
    }
    return l_34[0];
}



static uint8_t  func_27(union U1  p_28, uint8_t  p_29, const int32_t  p_30)
{ 
    uint16_t l_63 = 0x3735L;
    int32_t l_64 = 8L;
    int32_t l_69 = 0xBCEC63F7L;
    uint8_t l_71 = 0xC3L;
    uint32_t l_1442 = 0xE1281631L;
    l_1442 = ((safe_div_func_uint64_t_u_u(2UL, func_57((safe_div_func_uint64_t_u_u((safe_add_func_int32_t_s_s(0x64FCBDFAL, ((((l_64 = l_63) & func_45((((safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((g_70 ^= (func_45((l_69 = (2L ^ l_63)), g_6) != g_42)), 0x2269L)) , p_29), l_63)) , l_63) , 0xA43638B4FD08915CLL), g_7)) > 4294967295UL) & g_42))), l_71))))) | l_63);
    return g_740;
}



static union U1  func_31(uint16_t  p_32, uint8_t  p_33)
{ 
    uint32_t l_35 = 4294967286UL;
    int32_t l_53 = (-1L);
    union U1 l_54 = {0x62D17F49L};
    for (p_32 = 0; (p_32 <= 0); p_32 += 1)
    { 
        uint8_t l_49 = 0x46L;
        if (p_33)
            break;
        if (p_33)
            continue;
        g_4 = g_4;
        for (p_33 = 0; (p_33 <= 0); p_33 += 1)
        { 
            uint8_t l_36 = 0x9EL;
            int32_t l_41[3][3] = {{0x2FA43DEEL,0x2FA43DEEL,1L},{0x2FA43DEEL,0x2FA43DEEL,1L},{0x2FA43DEEL,0x2FA43DEEL,1L}};
            int i, j;
            l_36 = l_35;
            g_6 = (((((safe_lshift_func_uint8_t_u_u(g_5[2][0][3], l_36)) <= (safe_lshift_func_uint16_t_u_u((g_42++), 6))) | ((func_45(p_32, (g_7 < 0xDDL)) == l_35) , 0xAF833954L)) , l_49) , l_35);
            return g_50[1][0][0];
        }
    }
    l_53 = (l_35 > (safe_lshift_func_uint8_t_u_s(p_32, g_7)));
    return l_54;
}



static const int8_t  func_45(int64_t  p_46, uint32_t  p_47)
{ 
    uint32_t l_48 = 4294967286UL;
    l_48 = 0xC46158E9L;
    return g_7;
}



static int64_t  func_57(uint32_t  p_58)
{ 
    int32_t l_76[1];
    int32_t l_1404[1][4][3] = {{{1L,(-10L),0x3CEE1836L},{0xB892C9ACL,(-10L),0xB892C9ACL},{(-3L),1L,0x3CEE1836L},{(-3L),(-3L),1L}}};
    union U0 l_1429 = {0x09405A74L};
    int32_t l_1440 = (-1L);
    int8_t l_1441 = 0xC3L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_76[i] = (-3L);
    for (p_58 = 11; (p_58 >= 41); p_58 = safe_add_func_uint16_t_u_u(p_58, 6))
    { 
        int32_t l_77 = 2L;
        int32_t l_80 = 0x02D8B646L;
        int32_t l_81 = 0x77FB90EFL;
        int32_t l_1413 = 0xF4812220L;
        int32_t l_1414 = (-2L);
        int32_t l_1415 = 7L;
        int32_t l_1416 = 8L;
        int32_t l_1417 = 0xBF9386A2L;
        int32_t l_1418 = 0x11C95345L;
        int32_t l_1419 = 7L;
        g_900[1][3] = ((l_81 = (1L < (+(g_336 ^= (l_77 = ((++g_82[2]) || (l_1404[0][1][2] = (func_85(g_42) > (~((((safe_rshift_func_int16_t_s_u(p_58, l_1404[0][0][0])) <= (-1L)) == l_1404[0][0][0]) == p_58)))))))))) >= p_58);
        if ((((safe_rshift_func_int8_t_s_u(((l_77 = ((p_58 != (g_858++)) <= (0xE346L & 0x40F5L))) ^ (p_58 == 1UL)), 1)) && l_81) == p_58))
        { 
            uint16_t l_1409 = 0xF57BL;
            int32_t l_1412[2];
            int32_t l_1420 = 3L;
            uint32_t l_1421 = 1UL;
            int i;
            for (i = 0; i < 2; i++)
                l_1412[i] = 0xEFCC589AL;
            l_1409++;
            l_1421++;
            l_76[0] = (-10L);
        }
        else
        { 
            uint32_t l_1424 = 0UL;
            l_1424++;
            for (g_703 = 0; (g_703 == 30); g_703++)
            { 
                return p_58;
            }
        }
    }
    l_76[0] = (l_1440 ^= (((l_1429 , (((((p_58 , ((l_1404[0][0][1] = (g_507 |= g_82[2])) ^ (safe_mul_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(((safe_sub_func_int64_t_s_s((4294967287UL > 0x3A4EF95DL), 1UL)) , 0x2377879A852D20C9LL), l_76[0])), 0x79A7B6A0C5FFF840LL)) | 0L), p_58)) != p_58), p_58)))) == g_674) & l_1429.f1) | p_58) > p_58)) || g_242) == p_58));
    g_4 ^= l_1441;
    return l_1441;
}



static uint64_t  func_85(int8_t  p_86)
{ 
    int64_t l_101 = 0x298B4A01C31E9240LL;
    union U0 l_1340 = {0xC4D67C28L};
    int32_t l_1390 = 0x323AE330L;
    int32_t l_1391[5];
    uint16_t l_1392 = 0xAEC8L;
    int i;
    for (i = 0; i < 5; i++)
        l_1391[i] = 0x3A62DEC0L;
    for (p_86 = (-26); (p_86 == 25); p_86 = safe_add_func_uint16_t_u_u(p_86, 3))
    { 
        uint64_t l_115 = 18446744073709551612UL;
        int32_t l_1341 = 1L;
        uint16_t l_1366[5][5][5] = {{{65535UL,0x04B7L,65533UL,0x6ADEL,65533UL},{65533UL,65533UL,1UL,0x6ADEL,1UL},{0x04B7L,65535UL,65535UL,0x04B7L,65533UL},{0x04B7L,0x6ADEL,0xF4C2L,0xF4C2L,0x6ADEL},{65533UL,65535UL,0xF4C2L,1UL,1UL}},{{65535UL,65533UL,65535UL,0xF4C2L,1UL},{0x6ADEL,0x04B7L,1UL,0x04B7L,0x6ADEL},{65535UL,0x04B7L,65533UL,0x6ADEL,65533UL},{65533UL,65533UL,1UL,0x6ADEL,1UL},{0x04B7L,65535UL,65535UL,0x04B7L,65533UL}},{{0x04B7L,0x6ADEL,0xF4C2L,0xF4C2L,0x6ADEL},{65533UL,65535UL,0xF4C2L,1UL,1UL},{65535UL,65533UL,65535UL,0xF4C2L,1UL},{0xF4C2L,65535UL,65533UL,65535UL,0xF4C2L},{0x6ADEL,65535UL,1UL,0xF4C2L,1UL}},{{1UL,1UL,65533UL,0xF4C2L,0x04B7L},{65535UL,0x6ADEL,0x6ADEL,65535UL,1UL},{65535UL,0xF4C2L,1UL,1UL,0xF4C2L},{1UL,0x6ADEL,1UL,65533UL,65533UL},{0x6ADEL,1UL,0x6ADEL,1UL,65533UL}},{{0xF4C2L,65535UL,65533UL,65535UL,0xF4C2L},{0x6ADEL,65535UL,1UL,0xF4C2L,1UL},{1UL,1UL,65533UL,0xF4C2L,0x04B7L},{65535UL,0x6ADEL,0x6ADEL,65535UL,1UL},{65535UL,0xF4C2L,1UL,1UL,0xF4C2L}}};
        int i, j, k;
        for (g_78 = (-29); (g_78 < (-26)); ++g_78)
        { 
            uint8_t l_1367 = 0x36L;
            int32_t l_1368 = 0x3BB5D435L;
        }
        l_1341 = 0x1D9C4A92L;
    }
    return l_1391[4];
}



static int16_t  func_95(uint64_t  p_96, const int64_t  p_97, union U0  p_98, int64_t  p_99, uint8_t  p_100)
{ 
    int64_t l_1342 = 0x5C6AA09F5741A4ADLL;
    volatile int32_t l_1343 = (-9L);
    const int64_t l_1344[5][1] = {{0xDCA408B0CABB6A37LL},{0xDCA408B0CABB6A37LL},{0xDCA408B0CABB6A37LL},{0xDCA408B0CABB6A37LL},{0xDCA408B0CABB6A37LL}};
    int i, j;
    l_1342 = ((g_673[1] != ((((0x63FBL && p_97) <= g_405[3].f0) <= p_98.f1) && (-1L))) , 1L);
    l_1343 = g_6;
    if ((l_1344[0][0] & p_98.f0))
    { 
        uint32_t l_1349 = 4294967293UL;
        int32_t l_1350 = 9L;
        int32_t l_1362 = 2L;
        l_1350 = (safe_add_func_int64_t_s_s(0xC2DDE879D7325FB4LL, (((safe_sub_func_int64_t_s_s((g_50[1][0][0] , p_97), 0UL)) != 249UL) >= l_1349)));
        if (p_98.f2)
        { 
            int64_t l_1357[4][2] = {{0x140453BA1B411384LL,0x6F9DE779A6DBF73DLL},{0x140453BA1B411384LL,0x140453BA1B411384LL},{0x6F9DE779A6DBF73DLL,0x140453BA1B411384LL},{0x140453BA1B411384LL,0x6F9DE779A6DBF73DLL}};
            int i, j;
            l_1362 &= (safe_mul_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u(g_7, (l_1357[2][1] = 0x12L))) && (safe_mul_func_uint16_t_u_u(g_354, (safe_div_func_uint32_t_u_u(p_96, p_98.f3))))), l_1350)) , g_336), l_1342));
        }
        else
        { 
            int64_t l_1363 = (-1L);
            for (g_676 = 0; (g_676 <= 2); g_676 += 1)
            { 
                return p_98.f2;
            }
            l_1363 = 0xF77287CAL;
        }
    }
    else
    { 
        return p_97;
    }
    return l_1343;
}



static int16_t  func_104(union U1  p_105, int32_t  p_106, uint32_t  p_107)
{ 
    int16_t l_1323[1][4][5] = {{{0x6D5AL,1L,0xDB58L,6L,6L},{(-7L),1L,(-7L),0x7F20L,1L},{6L,0x36C6L,0x7F20L,6L,0x7F20L},{6L,6L,0xDB58L,1L,0x6D5AL}}};
    int16_t l_1326[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1326[i] = 0x4BABL;
    for (g_295 = 0; (g_295 > 46); g_295 = safe_add_func_int64_t_s_s(g_295, 4))
    { 
        uint64_t l_1313 = 18446744073709551615UL;
        return l_1313;
    }
    for (g_485 = 11; (g_485 <= (-9)); g_485 = safe_sub_func_int16_t_s_s(g_485, 1))
    { 
        int16_t l_1327 = (-1L);
        int32_t l_1336 = 0x53E4F775L;
        int32_t l_1339 = 0xAEF1A0CBL;
        l_1327 = (~(safe_sub_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((p_106 , ((l_1326[2] = (((0L & (safe_lshift_func_uint8_t_u_u((l_1323[0][2][1] = p_106), 1))) < (safe_rshift_func_uint8_t_u_s((g_509 <= g_82[3]), g_900[0][2]))) && 1L)) > 0x5A08EC05C3FB3316LL)), 7)), g_676)));
        for (g_156.f3 = 16; (g_156.f3 >= 19); ++g_156.f3)
        { 
            for (g_295 = (-8); (g_295 > 15); ++g_295)
            { 
                g_5[3][0][0] = g_292;
                l_1336 ^= (((g_464[4][1][1] || ((p_106 , (((safe_sub_func_int16_t_s_s((safe_mod_func_int32_t_s_s((func_140(p_106, ((p_106 && 246UL) , g_7), g_82[0]) , l_1323[0][2][1]), g_433)), p_105.f0)) , 1UL) != p_107)) == p_106)) >= 5UL) , g_653);
            }
            return p_106;
        }
        p_106 = ((((safe_add_func_uint8_t_u_u(l_1336, ((l_1339 , ((g_156.f1 | l_1326[1]) , g_509)) || l_1336))) & 0x446B2BC6534A41DALL) > 0x6206L) , g_5[2][0][3]);
    }
    return l_1326[2];
}



static union U1  func_108(union U0  p_109, uint16_t  p_110, int64_t  p_111, int8_t  p_112)
{ 
    int64_t l_1183 = 0x862BC9A74E384A70LL;
    int32_t l_1217 = 0x2248BF46L;
    int8_t l_1218 = 1L;
    union U1 l_1273 = {1L};
    int8_t l_1291[5][1][4];
    int32_t l_1292 = 0x82F9DF87L;
    int32_t l_1293 = 0L;
    int16_t l_1294[2];
    int32_t l_1295 = 5L;
    int32_t l_1296 = 0x674216FFL;
    int32_t l_1297 = 1L;
    int32_t l_1298[4][4][2] = {{{0xE3E2C0D9L,0xE3E2C0D9L},{0xE3E2C0D9L,1L},{0xE3E2C0D9L,0xE3E2C0D9L},{0xE3E2C0D9L,1L}},{{0xE3E2C0D9L,0xE3E2C0D9L},{0xE3E2C0D9L,1L},{0xE3E2C0D9L,0xE3E2C0D9L},{0xE3E2C0D9L,1L}},{{0xE3E2C0D9L,0xE3E2C0D9L},{0xE3E2C0D9L,1L},{0xE3E2C0D9L,0xE3E2C0D9L},{0xE3E2C0D9L,1L}},{{0xE3E2C0D9L,0xE3E2C0D9L},{0xE3E2C0D9L,1L},{0xE3E2C0D9L,0xE3E2C0D9L},{0xE3E2C0D9L,1L}}};
    int32_t l_1299 = 0x96DB34D7L;
    int32_t l_1300 = 0xCD01DBFEL;
    int32_t l_1301 = 0x9F694D3BL;
    int32_t l_1302 = 1L;
    int32_t l_1303 = 0xCE416637L;
    int32_t l_1304 = 0L;
    int32_t l_1305 = 0x7936B38AL;
    int32_t l_1306[2];
    int32_t l_1307 = 3L;
    uint64_t l_1308 = 18446744073709551607UL;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
                l_1291[i][j][k] = 0x58L;
        }
    }
    for (i = 0; i < 2; i++)
        l_1294[i] = (-1L);
    for (i = 0; i < 2; i++)
        l_1306[i] = 0x5DADC7EAL;
    if ((l_1183 = 5L))
    { 
        uint8_t l_1184 = 0x8BL;
        l_1184 = (-1L);
    }
    else
    { 
        union U1 l_1187 = {0x187AB888L};
        int32_t l_1219 = 3L;
        for (g_858 = (-29); (g_858 >= 39); ++g_858)
        { 
            if (g_507)
                break;
            return l_1187;
        }
        if (((safe_sub_func_int32_t_s_s(((l_1219 ^= ((((g_653 = ((((safe_div_func_uint16_t_u_u(((((safe_mod_func_uint8_t_u_u(l_1183, (g_727--))) != (((safe_rshift_func_int16_t_s_u((l_1217 = (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((p_112 , ((safe_lshift_func_int16_t_s_s(g_295, (safe_unary_minus_func_int8_t_s((safe_mul_func_int8_t_s_s(((safe_add_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((safe_sub_func_int64_t_s_s(((safe_mod_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((g_463 != p_109.f1), l_1183)) & l_1183), p_110)) != g_733[0]), g_242)), l_1183)), l_1183)) >= l_1187.f0), 0x83L)))))) && l_1187.f0)), 0xCFE6L)), g_464[0][0][3]))), 0)) | l_1183) & g_802)) && l_1218) > g_550), l_1187.f0)) && p_109.f3) <= g_896) || g_488[0][2])) != l_1187.f0) ^ (-10L)) != l_1187.f0)) , 0x05AE7CC3L), l_1187.f0)) && l_1218))
        { 
            int32_t l_1222 = 0xC47FC4C9L;
            for (g_292 = (-4); (g_292 > (-23)); --g_292)
            { 
                l_1222 = (-5L);
            }
            l_1217 = (safe_add_func_uint64_t_u_u(18446744073709551615UL, (safe_mod_func_int8_t_s_s(0x56L, (safe_div_func_int64_t_s_s((((p_109.f1 |= (-3L)) | (((safe_lshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(p_112, g_1103)), g_295)) , l_1183) && p_112)) ^ l_1217), g_677))))));
            g_2 ^= (safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((safe_lshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u(((1L >= (safe_lshift_func_int8_t_s_u((((p_109.f1 &= g_896) , ((p_111 <= ((g_156.f1 = (+((safe_rshift_func_int16_t_s_s((((l_1222 = (p_110 ^ l_1218)) && g_242) < l_1187.f0), g_676)) != 65527UL))) & 0L)) <= 4294967293UL)) && (-1L)), 3))) | 0xDA3B13C5598DE4C2LL), p_112)) == l_1217), p_112)) < g_550), l_1217)), g_7));
        }
        else
        { 
            uint32_t l_1265 = 0x92460A08L;
            int32_t l_1272[5][2][3] = {{{0x85B620E1L,0L,0x188623C7L},{0L,0L,0L}},{{(-10L),0L,0L},{0x85B620E1L,0L,0x188623C7L}},{{0L,0L,0L},{(-10L),0L,0L}},{{0x85B620E1L,0L,0x188623C7L},{0L,0L,0L}},{{(-10L),0L,0L},{0x85B620E1L,0L,0x188623C7L}}};
            int i, j, k;
            if ((((safe_sub_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s(p_109.f2, (safe_div_func_uint16_t_u_u((((+(safe_mul_func_int16_t_s_s(((l_1217 = (--g_1103)) & (0x744EL >= ((safe_unary_minus_func_uint32_t_u((safe_div_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(p_109.f0, (safe_mod_func_uint16_t_u_u(g_1264[0], g_405[3].f1)))), p_109.f3)))) <= g_463))), l_1265))) , 1UL) | g_571), 1UL)))) ^ (-10L)), p_109.f0)) || 1UL) == 0x518CL))
            { 
                uint32_t l_1270 = 4294967295UL;
                int32_t l_1271[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_1271[i] = 0x01F22751L;
                l_1271[0] = ((((safe_add_func_uint32_t_u_u(g_900[2][3], ((p_109.f0 ^ (safe_div_func_int32_t_s_s((l_1270 <= l_1265), p_109.f0))) != p_112))) < g_452) ^ l_1265) , g_82[2]);
            }
            else
            { 
lbl_1285:
                g_4 ^= (p_109.f0 || ((p_109.f1 != (l_1272[1][0][0] &= (((0xC8445A2DC4D16CA5LL != 0xB229C0296E32DFE5LL) <= 0x26L) > 1L))) , 0x12EDL));
                return l_1273;
            }
            if (((safe_unary_minus_func_uint8_t_u(0x61L)) == (safe_mod_func_int16_t_s_s((((safe_unary_minus_func_uint16_t_u(((~((l_1219 &= (l_1272[1][0][0] >= 0xFAL)) ^ (g_489 = 0UL))) <= 4294967295UL))) >= l_1265) , g_1264[0]), 65535UL))))
            { 
                uint32_t l_1284[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1284[i] = 0xE59B6E33L;
                l_1284[1] &= (safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(l_1265, (p_109.f3 < l_1187.f0))), (+0xC0L)));
                if (l_1217)
                    goto lbl_1285;
                g_900[2][3] = 5L;
            }
            else
            { 
                int32_t l_1290 = 0xD19F7277L;
                l_1290 = (4294967293UL || (safe_rshift_func_uint16_t_u_u(((l_1265 , ((func_113((l_1219 = (safe_add_func_int8_t_s_s(8L, g_727)))) , l_1187.f0) , 0x088BF224L)) , p_110), g_703)));
                return g_50[1][0][0];
            }
            for (p_109.f2 = 0; (p_109.f2 <= 0); p_109.f2 += 1)
            { 
                if (p_110)
                    break;
            }
        }
        l_1217 = l_1187.f0;
    }
    l_1308--;
    return l_1273;
}



static union U0  func_113(int16_t  p_114)
{ 
    int32_t l_126 = 1L;
    union U1 l_127 = {0xEC94644AL};
    int32_t l_1172 = 0x44D68AD3L;
    int32_t l_1173 = 0x61DD22B4L;
    int32_t l_1174 = (-1L);
    union U0 l_1182 = {0x1E356FA0L};
    if ((g_82[1] || func_116(((safe_lshift_func_int8_t_s_u(g_2, func_45(g_82[3], (safe_add_func_uint64_t_u_u(0xA1E7967B2D6F4160LL, l_126))))) || g_82[2]), p_114, l_126, l_126, l_127)))
    { 
        uint8_t l_1161 = 1UL;
        for (g_156.f2 = 0; (g_156.f2 <= 3); g_156.f2++)
        { 
            uint8_t l_1162[3];
            uint64_t l_1163 = 0x4D23C3F02C3EEBAFLL;
            int i;
            for (i = 0; i < 3; i++)
                l_1162[i] = 0x54L;
            for (g_318 = 28; (g_318 < 10); g_318--)
            { 
                g_5[2][0][3] = ((safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(((-1L) >= (safe_div_func_uint64_t_u_u((0xECL < (((safe_mod_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((l_1161 |= g_82[2]), ((l_127.f0 > l_126) || (-1L)))), l_1162[2])) < p_114) && l_126)), 0xB7A9CA8EC812C233LL))), p_114)), 18446744073709551606UL)) != l_1163);
                l_1174 = (l_1173 = (g_5[2][0][3] != ((l_1172 ^= ((safe_lshift_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(p_114, (safe_mod_func_uint8_t_u_u((((safe_sub_func_int64_t_s_s(((l_1161 > p_114) , 0x36E4D86C4E2E5FB6LL), l_1162[2])) | l_1161) != g_405[3].f1), l_1163)))), 5)) || p_114)) , 0xB603L)));
                if (p_114)
                    break;
            }
        }
    }
    else
    { 
        int16_t l_1179 = 5L;
        int32_t l_1180 = 3L;
        union U0 l_1181 = {0x5A7C87E8L};
        l_1180 = ((((safe_rshift_func_uint8_t_u_s(l_1173, ((safe_add_func_int16_t_s_s((p_114 || (g_509 ^= ((p_114 == (g_733[0] = ((((l_1179 , 0xBDB66EF5L) & 0xC4766444L) & g_464[0][3][3]) & g_633))) == g_703))), p_114)) , g_4))) == 255UL) >= g_482) || 0xF2L);
        return l_1181;
    }
    return l_1182;
}



static int64_t  func_116(int64_t  p_117, uint64_t  p_118, uint8_t  p_119, const int32_t  p_120, union U1  p_121)
{ 
    int8_t l_1102 = 1L;
    int32_t l_1109 = 0xCD9A1615L;
    int32_t l_1136[1];
    int32_t l_1143 = 1L;
    int i;
    for (i = 0; i < 1; i++)
        l_1136[i] = (-1L);
    g_1103 &= ((func_128(p_120, g_79) <= p_119) < l_1102);
    for (g_858 = 0; (g_858 <= 47); g_858++)
    { 
        int64_t l_1122 = 1L;
        int32_t l_1132 = (-7L);
        int32_t l_1134 = 0x3DB6CCF5L;
        int32_t l_1140 = 0xFBA968B2L;
        int32_t l_1141 = 0xE067EB8CL;
        int32_t l_1142[4] = {4L,4L,4L,4L};
        int i;
        for (g_571 = 0; (g_571 <= 3); g_571 += 1)
        { 
            uint32_t l_1130 = 4294967287UL;
            uint64_t l_1131 = 0x297091C26FDCE0BFLL;
            int32_t l_1135 = (-2L);
            int32_t l_1139[1];
            uint32_t l_1144 = 18446744073709551615UL;
            int i;
            for (i = 0; i < 1; i++)
                l_1139[i] = 0x542CB526L;
            g_509 = (0x28E174ACL >= ((0UL || g_82[g_571]) <= (safe_mod_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u((g_82[g_571] & 0L))), 2L))));
            l_1109 = p_120;
            for (g_489 = 0; (g_489 <= 0); g_489 += 1)
            { 
                int32_t l_1133 = 0x03D5BBCAL;
                int32_t l_1137 = 1L;
                int32_t l_1138[4][4] = {{0x84CA566BL,1L,1L,0x84CA566BL},{0x84CA566BL,1L,1L,0x84CA566BL},{0x84CA566BL,1L,1L,0x84CA566BL},{0x84CA566BL,1L,1L,0x84CA566BL}};
                int i, j;
                l_1132 = (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(((safe_sub_func_int8_t_s_s(((safe_sub_func_int64_t_s_s(g_82[g_571], ((safe_rshift_func_int16_t_s_u((l_1122 || (((((safe_div_func_int64_t_s_s(((l_1109 | (++p_118)) & (safe_rshift_func_int8_t_s_s(0x14L, p_120))), g_1129)) | p_117) > p_120) && l_1130) >= p_119)), 1)) >= p_120))) || l_1131), 9UL)) == 0x9DL), p_121.f0)) > l_1122), p_117)), g_571));
                l_1132 = p_117;
                l_1144--;
            }
        }
        g_3 = p_119;
    }
    for (g_2 = 0; g_2 < 2; g_2 += 1)
    {
        for (g_802 = 0; g_802 < 1; g_802 += 1)
        {
            for (g_632 = 0; g_632 < 5; g_632 += 1)
            {
                union U1 tmp = {0x679DE2E8L};
                g_50[g_2][g_802][g_632] = tmp;
            }
        }
    }
    return p_120;
}



static uint32_t  func_128(uint8_t  p_129, int16_t  p_130)
{ 
    int32_t l_154[4];
    int32_t l_155 = (-1L);
    int32_t l_969 = 0x9ED2561EL;
    union U1 l_970 = {0xA7B10B76L};
    int8_t l_1070 = 1L;
    int i;
    for (i = 0; i < 4; i++)
        l_154[i] = 0xC753BB74L;
lbl_1088:
    if (func_45(((safe_lshift_func_int8_t_s_s((safe_div_func_uint16_t_u_u(p_130, p_129)), (func_135((g_50[1][0][0] = func_140(func_144((l_969 |= func_150((l_155 = ((((p_129 , p_130) && l_154[2]) && l_154[2]) || g_2)), g_82[2], g_156)), l_154[1], g_50[0][0][4], p_130, l_970), g_673[1], g_50[1][0][0].f0)), l_154[2], g_674, p_130) , 0xA5L))) , (-6L)), g_482))
    { 
        uint32_t l_1064 = 0x3360F2E4L;
        int32_t l_1065[4] = {1L,1L,1L,1L};
        int i;
        g_2 = ((l_1065[0] |= (((safe_mul_func_uint16_t_u_u(g_315, (safe_lshift_func_uint16_t_u_u(0x7C56L, (l_1064 == 1UL))))) || 0UL) && 0x96273494D920FBA7LL)) || l_1065[0]);
    }
    else
    { 
lbl_1071:
        g_5[2][0][3] = (safe_add_func_int32_t_s_s((((g_6 <= p_129) >= (g_405[3].f2 , (l_970.f0 && p_130))) , g_292), l_970.f0));
        l_1070 |= (safe_lshift_func_int16_t_s_s(0xEA70L, 1));
        if (g_318)
            goto lbl_1071;
    }
    for (g_156.f2 = 0; (g_156.f2 <= 2); g_156.f2 += 1)
    { 
        uint8_t l_1086 = 0xAAL;
        int32_t l_1090[5];
        int i;
        for (i = 0; i < 5; i++)
            l_1090[i] = (-4L);
        for (g_627 = 0; (g_627 <= 2); g_627 += 1)
        { 
            uint32_t l_1074 = 1UL;
            uint16_t l_1087[5];
            int32_t l_1089[2][2];
            int i, j;
            for (i = 0; i < 5; i++)
                l_1087[i] = 0x0AE5L;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1089[i][j] = 1L;
            }
            if ((((safe_sub_func_int32_t_s_s(l_1074, (safe_add_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u(g_433, ((safe_sub_func_int16_t_s_s((((safe_sub_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u((((!(((l_1086 < l_1086) <= g_489) ^ p_129)) , 18446744073709551615UL) , g_896), 5)) > l_1074), p_130)) | p_129) ^ 0xF978771F2251D10CLL), l_970.f0)) , p_129))) != g_75), l_1087[0])))) , g_571) >= g_242))
            { 
                if (l_969)
                    goto lbl_1088;
            }
            else
            { 
                int i;
                if (l_970.f0)
                    break;
                g_5[3][0][1] = ((--g_295) & (safe_mul_func_int16_t_s_s((g_673[g_627] = (g_405[3].f0 > g_405[3].f3)), (safe_div_func_int16_t_s_s(((g_70 || ((g_405[3].f0 | (-10L)) || g_485)) | (-3L)), p_130)))));
                l_1089[1][0] |= (safe_add_func_uint32_t_u_u((7L < g_156.f2), l_1087[1]));
            }
        }
    }
    g_900[2][3] = ((safe_sub_func_int16_t_s_s(l_970.f0, (((+g_315) >= (p_129 > (-1L))) > l_154[2]))) == p_130);
    return l_969;
}



static int64_t  func_135(union U1  p_136, uint8_t  p_137, int32_t  p_138, uint32_t  p_139)
{ 
    uint32_t l_1056 = 0x4F8FE540L;
    int8_t l_1057[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    int i;
    p_138 = p_138;
    g_900[2][3] = (((func_225(g_50[1][0][0].f0, p_136) , (((g_315 & p_139) <= g_673[1]) < l_1056)) <= l_1056) , l_1056);
    return l_1057[1];
}



static union U1  func_140(uint8_t  p_141, int16_t  p_142, int32_t  p_143)
{ 
    int8_t l_1047 = 0x43L;
    int64_t l_1053 = 0L;
    int32_t l_1054 = 0xA38EE22BL;
    union U1 l_1055 = {0xC0C06F63L};
    l_1054 ^= (0x78EB1019DBAFBC96LL > (safe_sub_func_int16_t_s_s(((l_1047 = (~0xD0L)) , (!(safe_sub_func_uint8_t_u_u((0x75C63B57A14252B1LL | (safe_sub_func_int32_t_s_s((p_143 = (g_509 = (l_1053 = (g_433 && 0xAA3916B766F5F7CALL)))), g_292))), 0xCAL)))), 0x526BL)));
    return l_1055;
}



static uint8_t  func_144(uint32_t  p_145, uint64_t  p_146, union U1  p_147, int32_t  p_148, union U1  p_149)
{ 
    uint32_t l_984 = 4294967295UL;
    int32_t l_991[5][3];
    uint64_t l_992[3];
    int32_t l_1015 = (-1L);
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
            l_991[i][j] = (-1L);
    }
    for (i = 0; i < 3; i++)
        l_992[i] = 0x69DCD2E47D97D819LL;
    g_985 = (+(safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(p_146, ((safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((((((((safe_sub_func_int32_t_s_s((g_6 >= ((g_464[0][1][3] != ((1UL == p_145) > g_354)) == 0xD4DDL)), g_488[0][0])) , p_148) > p_149.f0) > p_145) == p_149.f0) == 0x7DL) || 0x39AE590B6EDEB6AFLL) && g_464[0][3][3]), 9)), 4)) & l_984))), 0xBAF6L)));
    if (g_82[2])
    { 
        uint32_t l_993[2][5][3] = {{{4294967295UL,4294967295UL,0UL},{4294967295UL,4294967295UL,0UL},{4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL}},{{4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL}}};
        int32_t l_1009 = 0x5D61BD52L;
        int32_t l_1025 = 1L;
        int i, j, k;
        for (g_485 = 0; (g_485 <= 3); g_485 += 1)
        { 
            uint32_t l_994 = 0xAF38E1BCL;
            uint32_t l_1007[2];
            int32_t l_1017[3][1];
            int i, j;
            for (i = 0; i < 2; i++)
                l_1007[i] = 0x216C0ACFL;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1017[i][j] = 0xD1AAA611L;
            }
            if ((!(g_290 & ((((safe_lshift_func_uint8_t_u_s((((safe_add_func_uint64_t_u_u((1UL < (g_488[0][1] = (l_991[0][0] = p_149.f0))), (((-4L) && l_992[2]) && l_993[1][2][1]))) <= l_994) != p_149.f0), 7)) && 4UL) != l_992[2]) , g_733[0]))))
            { 
                int32_t l_1008 = 0xFD5780B1L;
                int i;
                l_1008 = ((g_292 = ((safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((g_156.f1 = (((safe_mod_func_uint8_t_u_u((g_405[g_485] , ((l_994 , g_900[0][1]) , ((((safe_mod_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((g_79 ^= (safe_rshift_func_uint16_t_u_u(((l_1007[0] != 0x019C9E34L) , 0xEC10L), p_146))), 6)), 7L)) ^ g_156.f1) < 0x625EC164725251C3LL) != 0x338DB1F7L))), g_673[2])) | g_408) ^ g_405[g_485].f2)), 0)), 0L)) , g_464[0][3][3])) , 0x32433FF1L);
                l_1009 = g_353;
            }
            else
            { 
                int32_t l_1010 = 2L;
                return l_1010;
            }
            for (g_353 = 0; (g_353 <= 3); g_353 += 1)
            { 
                uint16_t l_1016 = 0UL;
                l_1017[1][0] = (safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u((g_488[0][0] = g_78), 6)) ^ (g_354 ^= ((p_148 > (((0L & (l_1009 && l_1015)) & 0UL) < p_145)) , l_1016))), g_42));
                if (p_149.f0)
                    continue;
                if (l_992[2])
                    break;
            }
        }
        for (g_290 = 0; (g_290 <= 3); g_290 += 1)
        { 
            int32_t l_1024 = 0x914CAB95L;
            int32_t l_1040 = 0L;
            int i;
            if (((0L <= (safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(g_82[g_290], g_82[g_290])) < l_992[2]), 6))) , 0xB2973790L))
            { 
                g_900[2][3] &= (-9L);
            }
            else
            { 
                l_1040 ^= (safe_add_func_uint64_t_u_u(((((g_509 = (l_1025 &= (l_1024 = l_1009))) | (safe_mod_func_int32_t_s_s((((l_993[1][2][1] ^ (safe_div_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((((g_82[g_290] , (((safe_lshift_func_int8_t_s_s(((safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(((((p_145 && g_486) || (-2L)) & 0xFAF9129CD5C0DE3BLL) ^ l_993[1][2][1]), 11)), g_354)) & p_145), 2)) , g_405[2]) , l_1009)) || 0xF6374F20L) & g_5[2][0][3]), g_488[0][1])), p_146)), 9L))) && p_148) <= 0xA947L), g_597))) || g_677) || 0UL), p_147.f0));
            }
        }
    }
    else
    { 
        int8_t l_1043 = (-4L);
        g_509 = (safe_mul_func_int8_t_s_s(((g_7 && p_145) <= ((g_597 |= ((((g_405[3].f2 , 0x069FL) < l_991[3][2]) >= p_148) <= l_1043)) , l_1043)), l_1043));
    }
    return l_991[2][0];
}



static uint32_t  func_150(int32_t  p_151, int8_t  p_152, union U0  p_153)
{ 
    uint16_t l_157 = 0x3342L;
    uint8_t l_164[5][4][5] = {{{0xABL,0xB5L,0x88L,0xB5L,0xABL},{0x4EL,0xB5L,0UL,254UL,0xABL},{0xABL,254UL,0UL,0xB5L,0x4EL},{0xABL,0xB5L,0x88L,0xB5L,0xABL}},{{0x4EL,0xB5L,0UL,254UL,0xABL},{0xABL,254UL,0UL,0xB5L,0x4EL},{0xABL,0xB5L,0x88L,0xB5L,0xABL},{0x4EL,0xB5L,0UL,254UL,0xABL}},{{0xABL,254UL,0UL,0xB5L,0x4EL},{0xABL,0xB5L,0x88L,0xB5L,0xABL},{0x4EL,0xB5L,0UL,254UL,0xABL},{0xABL,254UL,0UL,0xB5L,0x4EL}},{{0xABL,0xB5L,0x88L,0xB5L,0xABL},{0x4EL,0xB5L,0UL,254UL,0xABL},{0xABL,254UL,0UL,0xB5L,0x4EL},{0xABL,0xB5L,0x88L,0xB5L,0xABL}},{{0x4EL,0xB5L,0UL,254UL,0xABL},{0xABL,254UL,0UL,0xB5L,0x4EL},{0xABL,0xB5L,0x88L,0xB5L,0xABL},{0x4EL,0xB5L,0UL,254UL,0xABL}}};
    int32_t l_859[4];
    int16_t l_897 = 0x53ACL;
    int8_t l_898 = 0x60L;
    uint16_t l_901[4] = {0xD7F2L,0xD7F2L,0xD7F2L,0xD7F2L};
    int8_t l_936 = 0L;
    int32_t l_938[1];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_859[i] = 0x3315F5FEL;
    for (i = 0; i < 1; i++)
        l_938[i] = 0x51E2A2B0L;
lbl_905:
    l_157++;
    for (p_153.f1 = (-28); (p_153.f1 >= (-14)); p_153.f1 = safe_add_func_uint64_t_u_u(p_153.f1, 7))
    { 
        int8_t l_174 = (-6L);
        const uint16_t l_837[5] = {1UL,1UL,1UL,1UL,1UL};
        uint16_t l_886 = 65526UL;
        int32_t l_888[1][1][1];
        int64_t l_892[3][2];
        int32_t l_968 = 0x4C517DEBL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_888[i][j][k] = (-1L);
            }
        }
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_892[i][j] = (-1L);
        }
        for (p_152 = 0; (p_152 >= 0); p_152 -= 1)
        { 
            union U0 l_185 = {0L};
            union U1 l_838[5][3][5] = {{{{-1L},{1L},{0L},{0L},{1L}},{{1L},{-8L},{-1L},{0x91C5B6A7L},{-10L}},{{0xD3ABDFB6L},{-8L},{0x91C5B6A7L},{-10L},{0L}}},{{{0x0EE48A1EL},{1L},{1L},{0x0EE48A1EL},{-10L}},{{0xD3ABDFB6L},{0L},{-10L},{0x0EDBA351L},{-10L}},{{1L},{0xD3ABDFB6L},{0L},{-1L},{0L}}},{{{-1L},{-1L},{-10L},{0x0EDBA351L},{-10L}},{{0x1C26F647L},{-1L},{-10L},{0x0EE48A1EL},{1L}},{{0x91C5B6A7L},{-10L},{0L},{-10L},{0x91C5B6A7L}}},{{{0x0EDBA351L},{-1L},{-10L},{0x91C5B6A7L},{-1L}},{{0x0EDBA351L},{-1L},{1L},{0L},{0L}},{{0x91C5B6A7L},{0xD3ABDFB6L},{0x91C5B6A7L},{-8L},{-10L}}},{{{0x91C5B6A7L},{1L},{-10L},{-8L},{0L}},{{-10L},{0x0EE48A1EL},{1L},{1L},{0x0EE48A1EL}},{{0x0EE48A1EL},{-10L},{-10L},{0L},{0L}}}};
            int32_t l_839 = 1L;
            int i, j, k;
            p_151 = (safe_rshift_func_int8_t_s_s(func_45(l_164[2][3][1], func_45(func_45(((safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s((((g_858 ^= func_169(((l_839 ^= (func_45(g_3, (l_174 | func_45((((((!(((safe_mod_func_uint32_t_u_u((((safe_mod_func_uint16_t_u_u((func_180(func_182(l_185, l_157)) , 0x1545L), l_185.f3)) , l_837[0]) >= l_837[0]), 0x348E2523L)) >= p_152) == g_703)) , p_152) & g_7) , l_838[0][1][4]) , g_486), l_164[4][3][2]))) | g_632)) == g_632), g_632, g_70, l_185.f1)) ^ p_152) >= 0x8719L), 0x37CCL)), 0xB7079A25L)) & g_507), p_153.f1), g_550)), l_859[2]));
            for (g_42 = 0; (g_42 <= 0); g_42 += 1)
            { 
                uint16_t l_887 = 0UL;
                g_5[3][0][3] |= ((safe_mul_func_int16_t_s_s(p_151, (safe_add_func_uint64_t_u_u((safe_sub_func_int32_t_s_s((safe_mul_func_uint32_t_u_u(l_837[0], ((((safe_rshift_func_int16_t_s_u((safe_add_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((-1L), l_859[2])), 0x6C0EL)), p_153.f1)) <= p_153.f1) < 0x56L) == g_78))), l_859[2])), 4UL)))) , g_550);
                g_509 |= (safe_sub_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u(((safe_mul_func_uint8_t_u_u(((g_336 = ((l_887 = (p_153.f1 , (~((safe_rshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u((l_886 = (safe_rshift_func_uint8_t_u_s((g_405[3] , g_75), g_405[3].f2))), p_153.f1)), p_153.f1)) || 0xCE63L)))) != l_174)) && 1UL), p_153.f1)) | l_888[0][0][0]))), g_482));
            }
        }
        for (g_653 = 0; (g_653 > 4); ++g_653)
        { 
            int32_t l_891 = 0x063640EFL;
            int32_t l_893 = (-10L);
            int32_t l_894 = 8L;
            int32_t l_895[2][1][3] = {{{(-10L),0x9F888EAAL,0x9F888EAAL}},{{(-10L),0x9F888EAAL,0x9F888EAAL}}};
            int16_t l_899[4][3] = {{0xBB10L,0xCDD3L,0xBB10L},{0x6DC5L,0x6DC5L,0x6DC5L},{0xBB10L,0xCDD3L,0xBB10L},{0x6DC5L,0x6DC5L,0x6DC5L}};
            int32_t l_904 = 0x2666ADF4L;
            int i, j, k;
            ++l_901[1];
            if ((((g_485 | (l_886 | (l_895[1][0][2] | 18446744073709551615UL))) >= p_152) >= l_904))
            { 
                int8_t l_906 = 7L;
                if (p_151)
                    goto lbl_905;
                l_906 |= p_153.f1;
                if (g_464[1][0][0])
                    break;
            }
            else
            { 
                g_509 = (-1L);
                l_888[0][0][0] = (g_509 = g_405[3].f0);
            }
        }
        for (g_627 = 0; (g_627 < 36); g_627 = safe_add_func_uint8_t_u_u(g_627, 1))
        { 
            int16_t l_914 = (-1L);
            int32_t l_935 = (-1L);
            if (((safe_lshift_func_uint16_t_u_u(0x5933L, ((g_488[0][2] &= (!4294967290UL)) > p_152))) , (((safe_mul_func_uint16_t_u_u(((0xD0L | l_914) < 0x97L), (-3L))) != 18446744073709551610UL) , 0L)))
            { 
                uint8_t l_937 = 9UL;
                int32_t l_941 = 0x83B087DBL;
                l_938[0] ^= (safe_sub_func_uint8_t_u_u((((safe_add_func_int32_t_s_s((+(((l_888[0][0][0] &= (safe_sub_func_int32_t_s_s(((((l_914 , ((safe_sub_func_uint32_t_u_u((safe_mod_func_int64_t_s_s((safe_sub_func_uint8_t_u_u(((!((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s(l_897, ((l_935 = (((1L & (safe_div_func_int16_t_s_s(0xEF0DL, p_151))) & l_859[3]) >= 0x6AC0L)) < l_936))), p_153.f1)) , (-5L))) && 0x2971B4B3L), l_174)), l_937)), g_632)) <= 18446744073709551613UL)) , l_914) , g_405[3].f2) <= p_152), 1L))) , 0x1CA09BEB76369628LL) ^ l_837[2])), g_896)) | l_937) , g_484), p_153.f1));
                l_941 = ((((((g_550 , ((p_152 > ((safe_div_func_int32_t_s_s((g_509 = p_151), 0xE2FFF613L)) != g_896)) & p_153.f1)) > l_937) || g_290) ^ g_354) ^ l_886) | l_837[2]);
                l_941 = l_941;
            }
            else
            { 
                g_6 = ((0x80BBL > ((((1L != (safe_sub_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s((p_152 <= l_174), 3)) > g_295), l_837[3]))) == l_914) < l_914) >= g_290)) ^ l_164[2][3][1]);
            }
            g_6 = (safe_div_func_int32_t_s_s((-1L), (p_151 = p_153.f1)));
            for (g_242 = 0; (g_242 >= 0); g_242 -= 1)
            { 
                int i, j, k;
                l_888[g_242][g_242][g_242] = (safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u(0UL, l_938[g_242])), (safe_sub_func_uint16_t_u_u(l_938[g_242], l_938[g_242])))), l_938[g_242]));
                g_5[(g_242 + 2)][g_242][(g_242 + 1)] = ((-1L) >= (l_888[g_242][g_242][g_242] >= (l_935 = (safe_rshift_func_uint16_t_u_s((((((p_151 = l_888[g_242][g_242][g_242]) | (safe_div_func_uint16_t_u_u((l_968 = (((safe_mod_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(l_888[g_242][g_242][g_242], 4294967295UL)), 255UL)), l_888[g_242][g_242][g_242])), p_152)) >= l_935) ^ p_152)), g_336))) < l_888[g_242][g_242][g_242]) && p_151) > l_898), 2)))));
                if (l_914)
                    break;
            }
        }
    }
    l_938[0] = p_152;
    return g_858;
}



static int32_t  func_169(int32_t  p_170, const int32_t  p_171, uint8_t  p_172, int32_t  p_173)
{ 
    uint16_t l_857 = 65535UL;
    for (g_433 = 0; g_433 < 4; g_433 += 1)
    {
        for (p_172 = 0; p_172 < 1; p_172 += 1)
        {
            for (g_156.f2 = 0; g_156.f2 < 4; g_156.f2 += 1)
            {
                g_5[g_433][p_172][g_156.f2] = 0x48D71EEBL;
            }
        }
    }
    for (p_170 = (-5); (p_170 > 27); p_170++)
    { 
        int32_t l_847 = 0x8BE7CCB0L;
        for (g_156.f2 = (-30); (g_156.f2 != 18); g_156.f2++)
        { 
            uint8_t l_846 = 1UL;
            for (g_408 = (-26); (g_408 < 53); ++g_408)
            { 
                uint32_t l_848 = 18446744073709551615UL;
                g_6 &= l_846;
                l_848 = (p_173 = (g_740 && (((((5UL | (0UL == ((p_173 == p_173) , g_242))) == (-1L)) < p_172) ^ g_505) >= l_847)));
            }
        }
        if (g_156.f0)
            break;
        l_847 = (((safe_add_func_int32_t_s_s((safe_rshift_func_int8_t_s_s(0x25L, (safe_sub_func_uint16_t_u_u(l_847, (((p_172 = (((safe_rshift_func_uint8_t_u_u(((0x97DD7684B30D606FLL || p_172) , 255UL), g_627)) , g_703) >= l_857)) >= 0x4EL) & 4294967295UL))))), p_171)) | l_857) <= p_171);
    }
    return g_674;
}



static union U0  func_180(union U0  p_181)
{ 
    const int32_t l_833[4][4] = {{0x280353BEL,0x280353BEL,0x280353BEL,0x280353BEL},{0x280353BEL,0x280353BEL,0x280353BEL,0x280353BEL},{0x280353BEL,0x280353BEL,0x280353BEL,0x280353BEL},{0x280353BEL,0x280353BEL,0x280353BEL,0x280353BEL}};
    int32_t l_834 = 0L;
    int32_t l_835 = 0x7E5E5FE1L;
    union U0 l_836 = {0x25AF8775L};
    int i, j;
    l_835 = (((safe_add_func_uint16_t_u_u(((g_295 |= (safe_lshift_func_uint16_t_u_u((((p_181.f0 == g_242) && g_505) == (safe_mul_func_int16_t_s_s(l_833[3][0], 0xDD81L))), l_834))) <= 0L), g_156.f2)) & g_292) > 0UL);
    return l_836;
}



static union U0  func_182(union U0  p_183, uint32_t  p_184)
{ 
    uint32_t l_186 = 1UL;
    int32_t l_738 = 1L;
lbl_762:
    l_186--;
    if (p_183.f0)
    { 
        int64_t l_207[3][2];
        int32_t l_737 = (-8L);
        int32_t l_739[3][1];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_207[i][j] = 0xCA90243F0B1F5703LL;
        }
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_739[i][j] = 2L;
        }
        l_737 = (~(safe_mul_func_uint16_t_u_u(((safe_div_func_uint8_t_u_u((~0x87L), g_156.f3)) | (safe_lshift_func_int16_t_s_s(func_197(func_45((safe_div_func_uint8_t_u_u((safe_div_func_int32_t_s_s(0x4973AC02L, 0x35E4B528L)), 0x90L)), p_184), l_207[1][1], l_186, p_183.f2, g_82[3]), p_183.f3))), p_183.f2)));
        ++g_740;
    }
    else
    { 
        int64_t l_751[5] = {0x61177807A14A86C7LL,0x61177807A14A86C7LL,0x61177807A14A86C7LL,0x61177807A14A86C7LL,0x61177807A14A86C7LL};
        int32_t l_759 = 0L;
        union U0 l_775 = {-6L};
        int32_t l_777[2][2][1] = {{{0x3AA609C2L},{0xAB683EAAL}},{{0x3AA609C2L},{0xAB683EAAL}}};
        int32_t l_821 = 8L;
        int i, j, k;
        g_509 = (safe_mod_func_uint32_t_u_u(g_50[1][0][0].f0, ((safe_lshift_func_uint8_t_u_s(l_738, 2)) && ((safe_sub_func_int16_t_s_s((g_433 ^ ((((safe_rshift_func_uint8_t_u_u((l_751[1] , 1UL), l_751[4])) & p_183.f1) , l_751[2]) , 0xF853E965L)), g_464[1][3][0])) > 246UL))));
        if ((~(l_759 = (p_183.f0 | ((+(g_292 = (+(((safe_add_func_uint64_t_u_u(0x8EEDB2576447C181LL, g_236)) | (safe_rshift_func_uint16_t_u_u((((((0xE7BDL ^ 0x151DL) == 0x75BA367DL) >= 0x5B7661AFL) != 1UL) || 0L), p_183.f2))) && p_184)))) != l_738)))))
        { 
            int32_t l_776 = 0xDA5A5898L;
            int32_t l_778 = 0x5A3561C5L;
            for (g_597 = (-24); (g_597 == 52); ++g_597)
            { 
                union U0 l_774[3] = {{1L},{1L},{1L}};
                int i;
                if (g_295)
                    goto lbl_762;
                l_738 |= (((l_778 = (func_265((safe_sub_func_uint8_t_u_u(p_183.f1, ((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((~(g_673[1] , (safe_rshift_func_int16_t_s_u(g_507, (l_777[0][1][0] &= (safe_sub_func_uint8_t_u_u((l_759 = ((((l_775 = (l_774[0] = p_183)) , l_776) <= 0xE6D7L) , 0x2CL)), p_184))))))), 5)), l_776)) , g_42)))) , l_774[0].f2)) , p_183.f1) | g_550);
            }
        }
        else
        { 
            uint64_t l_781 = 0xC4AD845D9B98D9EFLL;
            int8_t l_803 = 0x05L;
            int32_t l_822 = 2L;
            for (g_484 = 24; (g_484 > 11); g_484 = safe_sub_func_uint64_t_u_u(g_484, 5))
            { 
                l_738 = (l_781 = l_186);
                return p_183;
            }
            if ((safe_mod_func_int32_t_s_s(l_777[0][1][0], (-1L))))
            { 
                int32_t l_789[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_789[i] = (-1L);
                l_759 ^= p_183.f2;
                g_509 = (!((safe_lshift_func_int16_t_s_s((safe_div_func_int8_t_s_s(l_789[1], (safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(((((((safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u(4UL, (l_777[0][1][0] = p_183.f3))) & g_505), g_802)), g_405[3].f1)), 7)) || l_789[1]) && p_183.f3) <= l_775.f1) < p_183.f3) , 0xEFL), 1)) >= l_775.f1), l_775.f0)))), l_803)) ^ 0x1B7A8F95L));
            }
            else
            { 
                int32_t l_810 = 0L;
                l_810 ^= (safe_mul_func_uint16_t_u_u((l_781 < (safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(0x5DF5L, p_183.f2)), g_802))), 8UL));
            }
            l_822 = (safe_lshift_func_int16_t_s_s((((0x1B8B4179B7EFAB41LL ^ (!(((safe_add_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((l_775.f2 ^ (l_738 = 0UL)) < ((safe_lshift_func_uint8_t_u_u((g_727 = (l_821 = (+(p_183.f1 <= 1L)))), p_183.f3)) || 0L)), l_777[1][1][0])), g_156.f0)) < 1L) & 3UL))) <= l_803) , p_183.f3), g_78));
        }
    }
    l_738 |= 0x6604D0B6L;
    return g_405[1];
}



static const int16_t  func_197(uint64_t  p_198, uint32_t  p_199, const uint16_t  p_200, uint8_t  p_201, int32_t  p_202)
{ 
    int32_t l_216 = 0x2E784E7BL;
    union U1 l_233 = {0L};
    uint64_t l_604 = 0UL;
    union U0 l_680 = {0x035D422AL};
    int32_t l_730 = 0xF9F2A23BL;
    int32_t l_731 = 0x97C3141BL;
    int32_t l_732 = 0x16A31863L;
lbl_736:
    l_730 &= (safe_mod_func_int16_t_s_s(((((safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(func_45((safe_div_func_int8_t_s_s((l_216 ^= g_50[1][0][0].f0), (safe_div_func_int8_t_s_s(g_156.f3, (safe_mod_func_int32_t_s_s((p_198 ^ ((func_221(func_225(func_45((func_228(l_233, p_201, g_70, p_198) , 0x3008ED15AD85B41FLL), l_604), l_233), l_680, g_156) != g_674) < l_233.f0)), g_674)))))), g_78), g_674)), 2)) && p_200) , g_156.f3) != 0L), g_484));
    --g_733[0];
    if (g_156.f1)
        goto lbl_736;
    return l_680.f3;
}



static uint8_t  func_221(union U1  p_222, union U0  p_223, union U0  p_224)
{ 
    const uint32_t l_695[1][3] = {{0x231C8532L,0x231C8532L,0x231C8532L}};
    int32_t l_725 = (-4L);
    int i, j;
    for (g_676 = 0; (g_676 > (-19)); --g_676)
    { 
        int32_t l_696 = (-8L);
        int32_t l_697 = 0x80E6533EL;
        uint8_t l_702 = 249UL;
        int32_t l_726 = 0xE5B19405L;
        l_697 = (safe_add_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_uint32_t_u_u(g_156.f3, 0x660F8441L)), (((0x69L > ((l_696 |= ((l_695[0][1] <= g_405[3].f0) == 0UL)) >= g_290)) < p_223.f3) || l_696))), l_695[0][1])) || 0UL), 0L));
        if (((safe_sub_func_uint16_t_u_u((((g_509 = 0x667E48F1L) && (((safe_mod_func_int64_t_s_s((((l_697 && (((g_78 , p_223.f0) || 0x44A9BF5B1FC997E6LL) <= 0x379DDA99L)) < l_696) > 252UL), l_702)) != 1L) ^ 1L)) > g_703), l_696)) == 0x68DE7A2E879498F9LL))
        { 
            int32_t l_708 = 0x2FA9AE51L;
            for (g_354 = 0; (g_354 == 41); ++g_354)
            { 
                int8_t l_709 = 0x1BL;
                l_709 &= (l_708 ^= (g_70 < (p_222.f0 , ((0xD6E7L == (safe_lshift_func_uint16_t_u_u(p_222.f0, 13))) == g_318))));
                g_509 &= (safe_lshift_func_uint16_t_u_s(g_156.f3, 13));
            }
        }
        else
        { 
            uint16_t l_724 = 0x1240L;
            l_697 = (safe_rshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(p_224.f0, (safe_rshift_func_int8_t_s_u((((l_725 |= (safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((((4UL ^ ((g_627 == (safe_add_func_uint16_t_u_u((p_222 , l_724), g_75))) , l_696)) <= 0xC095C3B0L) ^ g_653), 3)), g_632))) == 0x72L) | p_224.f1), 4)))), g_570));
            --g_727;
        }
    }
    return g_509;
}



static union U1  func_225(int8_t  p_226, union U1  p_227)
{ 
    uint8_t l_622 = 0x3AL;
    int32_t l_630 = 0x382B5C7CL;
    int32_t l_671 = 1L;
    int32_t l_672 = 0x0FBA5BB4L;
    int32_t l_675[1];
    int i;
    for (i = 0; i < 1; i++)
        l_675[i] = 0xEE6CEABCL;
    if ((safe_div_func_int16_t_s_s(p_226, g_354)))
    { 
        union U1 l_625 = {-4L};
        int32_t l_626 = 0xC922BD29L;
        int32_t l_631 = 0x21759A17L;
        for (g_336 = 0; (g_336 <= 3); g_336 += 1)
        { 
            int32_t l_607 = 0xB1254AFAL;
            int32_t l_624 = 1L;
            l_607 &= 0x42C5ECDDL;
            for (g_354 = 0; (g_354 <= 3); g_354 += 1)
            { 
                int32_t l_613 = 0x9E568839L;
                l_624 = (safe_mul_func_int16_t_s_s(((+(safe_rshift_func_int16_t_s_u((0x503DA074F931C781LL <= l_613), ((g_570 |= (safe_mod_func_uint8_t_u_u((g_623 = (((safe_sub_func_uint16_t_u_u(l_607, (((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((g_408 <= 0x4922FB7131E292A1LL), 5)), l_622)) != 0xD3L) , l_622))) , g_405[3]) , 0UL)), g_50[1][0][0].f0))) || 65535UL)))) , g_464[2][2][0]), l_622));
                return p_227;
            }
            for (g_292 = 0; (g_292 <= 3); g_292 += 1)
            { 
                return l_625;
            }
            for (g_79 = 3; (g_79 >= 0); g_79 -= 1)
            { 
                l_626 = l_625.f0;
            }
        }
        --g_627;
        --g_633;
    }
    else
    { 
        int8_t l_636 = 1L;
        int32_t l_647[1][3];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_647[i][j] = 0xC12E9727L;
        }
        l_647[0][2] = (l_636 != (l_630 = (safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u((safe_div_func_int8_t_s_s((((g_484 | (p_227.f0 && (((safe_add_func_uint64_t_u_u(1UL, p_227.f0)) >= l_630) | l_622))) , 4294967295UL) < g_485), 0x78L)), g_336)) > p_227.f0), l_622)) != p_226), g_7))));
        for (g_489 = 0; (g_489 <= 0); g_489 += 1)
        { 
            uint16_t l_648 = 0x16E1L;
            int32_t l_659 = (-1L);
            int32_t l_666 = 0xA3B24C4FL;
            uint16_t l_668[2];
            int i;
            for (i = 0; i < 2; i++)
                l_668[i] = 0UL;
            for (g_627 = 0; (g_627 <= 0); g_627 += 1)
            { 
                int i, j;
                g_652 &= (g_509 = (g_488[g_489][g_489] , ((g_408 , l_648) & (safe_rshift_func_uint16_t_u_s((((safe_unary_minus_func_int8_t_s((0UL && l_648))) == 5UL) == l_648), 10)))));
                g_653++;
            }
            l_666 = ((!(safe_rshift_func_uint8_t_u_u(252UL, 1))) , (((l_659 |= p_226) , (safe_div_func_int16_t_s_s((safe_mod_func_int32_t_s_s((((safe_mul_func_uint8_t_u_u(g_570, ((0x0A3790CBL & g_7) , l_622))) < 0L) > l_622), g_295)), g_486))) & p_227.f0));
            for (g_597 = 0; (g_597 <= 3); g_597 += 1)
            { 
                int8_t l_667 = 0xC8L;
                --l_668[1];
            }
        }
    }
    ++g_677;
    return p_227;
}



static int32_t  func_228(union U1  p_229, int32_t  p_230, int32_t  p_231, uint16_t  p_232)
{ 
    int32_t l_524 = (-5L);
    uint32_t l_582 = 0x2A7C73B2L;
    uint64_t l_596 = 0x68C6D517F5C9F013LL;
    for (g_79 = (-27); (g_79 >= 24); g_79++)
    { 
        int8_t l_241 = 0xEAL;
        g_236 &= 5L;
        for (g_236 = 0; (g_236 >= 6); g_236 = safe_add_func_int16_t_s_s(g_236, 6))
        { 
            uint32_t l_243 = 2UL;
            for (p_230 = 0; (p_230 > (-27)); p_230--)
            { 
                uint8_t l_252 = 0xF6L;
                union U0 l_518 = {1L};
                --l_243;
                g_571 |= (safe_add_func_int8_t_s_s((safe_sub_func_int32_t_s_s((safe_add_func_uint32_t_u_u((l_252++), ((18446744073709551615UL & (func_255(func_260(func_265(p_231), ((((l_243 != l_243) , p_229.f0) <= 0L) , g_507), g_156.f1, l_518), l_241, l_524, p_231) != l_243)) && g_405[3].f3))), p_232)), 1L));
            }
        }
    }
    g_509 &= (((safe_add_func_int8_t_s_s((safe_mod_func_int8_t_s_s(p_231, (safe_lshift_func_int16_t_s_u(((l_524 & (safe_add_func_uint64_t_u_u(g_464[0][3][3], ((safe_mod_func_int64_t_s_s(l_582, 0x0D1F23B27CE14CE5LL)) || (-1L))))) , g_405[3].f1), 6)))), g_482)) && 1UL) < 0x2BE1L);
    if (((safe_sub_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s((0x0E11L > (safe_mul_func_int8_t_s_s((((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(((0x4784L > (l_524 = ((~((l_596 &= 0x7DFAL) | g_82[1])) , (-1L)))) , p_229.f0), l_582)), g_70)) >= p_231) || 0x335461C3L), l_582))), g_408)), p_229.f0)) == g_485) , g_452), l_582)) ^ l_582))
    { 
        ++g_597;
    }
    else
    { 
        for (g_318 = 0; (g_318 <= 42); ++g_318)
        { 
            p_230 &= (safe_lshift_func_uint8_t_u_s(((1UL ^ 1L) && 1UL), 4));
        }
    }
    return l_582;
}



static int64_t  func_255(const union U1  p_256, int32_t  p_257, int32_t  p_258, uint32_t  p_259)
{ 
    uint16_t l_549[1][3];
    int32_t l_553 = 0x117A2113L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_549[i][j] = 0UL;
    }
    for (p_257 = 4; (p_257 <= (-9)); --p_257)
    { 
        uint32_t l_530[2];
        int32_t l_552 = 1L;
        int i;
        for (i = 0; i < 2; i++)
            l_530[i] = 1UL;
        for (g_452 = 0; (g_452 <= 24); g_452 = safe_add_func_int32_t_s_s(g_452, 3))
        { 
            g_509 = g_336;
            g_509 = g_290;
        }
        if (p_258)
            break;
        for (g_305 = 0; (g_305 <= 3); g_305 += 1)
        { 
            int32_t l_551 = 0xB47BBFC8L;
            union U1 l_559 = {0L};
            int i;
            if (((~((g_82[g_305] & (l_530[0]++)) | ((0x881E8CD3L | (safe_sub_func_int64_t_s_s((((g_82[g_305] || g_292) >= g_305) != p_257), 0xEA01EA184C443385LL))) || (-1L)))) , g_488[0][1]))
            { 
                l_553 |= (safe_mod_func_uint64_t_u_u((((safe_add_func_int64_t_s_s(g_336, (safe_mul_func_int8_t_s_s((l_552 |= (l_551 &= (safe_mod_func_int8_t_s_s((((safe_add_func_int16_t_s_s(0xE8C2L, ((safe_add_func_int8_t_s_s(((((l_549[0][1] = ((g_464[3][1][1] < (((safe_add_func_int16_t_s_s(g_82[g_305], 0x33C2L)) == 7UL) , g_305)) || g_82[g_305])) >= g_464[0][3][3]) ^ 0x79B4AD36L) && g_75), g_7)) | g_488[0][1]))) , g_290) > g_50[1][0][0].f0), g_550)))), p_256.f0)))) , g_82[g_305]) , g_507), g_336));
            }
            else
            { 
                int8_t l_554 = 0xA6L;
                int32_t l_562[4][4];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_562[i][j] = 0xB11A2948L;
                }
                l_554 = g_336;
                l_552 = ((l_549[0][1] <= 8L) >= (((((safe_sub_func_int16_t_s_s(g_353, ((g_464[0][3][3] == g_82[0]) | (-1L)))) & p_259) && p_258) || 247UL) , p_257));
                l_562[2][2] = (safe_sub_func_uint32_t_u_u(((l_559 = g_50[1][0][0]) , (g_405[3].f2--)), g_78));
            }
            l_552 |= (((((((safe_add_func_uint32_t_u_u(((l_530[0] , (((safe_rshift_func_int16_t_s_s((safe_div_func_int32_t_s_s(l_551, (safe_unary_minus_func_uint16_t_u(g_507)))), g_79)) < l_530[0]) == 0xA9F4L)) < 6UL), 0UL)) && l_549[0][1]) >= g_570) , 0x172D43E7L) | 4294967289UL) <= 1UL) , 5L);
            for (l_551 = 0; (l_551 <= 0); l_551 += 1)
            { 
                int i, j;
                return g_488[l_551][(l_551 + 2)];
            }
        }
    }
    g_509 = l_549[0][1];
    return g_486;
}



static const union U1  func_260(union U1  p_261, int8_t  p_262, uint8_t  p_263, union U0  p_264)
{ 
    uint16_t l_521[4];
    int32_t l_522 = (-2L);
    const union U1 l_523 = {0x488655CEL};
    int i;
    for (i = 0; i < 4; i++)
        l_521[i] = 0xC8E8L;
    l_522 = (l_521[2] |= (g_509 = (safe_add_func_uint64_t_u_u(g_82[2], p_262))));
    return l_523;
}



static union U1  func_265(const int64_t  p_266)
{ 
    int32_t l_284 = 7L;
    union U0 l_381 = {-7L};
    int32_t l_510 = 0xCD69401BL;
    union U1 l_517 = {0x5483BA15L};
    l_510 = (func_267(p_266, func_271(func_275(g_156.f3, func_280(l_284, g_75, l_284), p_266, l_284), l_381, g_50[1][0][0]), l_381.f1) <= g_507);
    for (g_353 = 0; (g_353 <= 0); g_353 += 1)
    { 
        for (g_292 = 0; (g_292 >= 0); g_292 -= 1)
        { 
            int i, j;
            g_509 = (safe_lshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s((g_488[g_353][g_292] != (g_488[g_353][(g_292 + 1)] || ((0xCFDCL < g_488[g_292][g_292]) , p_266))), 0UL)), 5));
        }
        for (l_284 = 0; (l_284 < 11); ++l_284)
        { 
            return g_50[0][0][0];
        }
    }
    return l_517;
}



static uint64_t  func_267(int8_t  p_268, union U0  p_269, uint32_t  p_270)
{ 
    int8_t l_411 = 0x04L;
    int32_t l_412 = 0L;
    g_408 |= (safe_rshift_func_uint8_t_u_u(g_242, 1));
    if (((((((g_405[3] , (l_412 = (5L || (safe_add_func_uint8_t_u_u(((g_336 >= l_411) != p_269.f3), p_269.f2))))) & 0x93EC06C2899AF815LL) == l_411) | p_269.f0) ^ l_411) != l_411))
    { 
        int64_t l_420 = (-1L);
        int32_t l_421[2];
        int i;
        for (i = 0; i < 2; i++)
            l_421[i] = (-8L);
        if (g_290)
        { 
            uint16_t l_429 = 0x422AL;
            int32_t l_432 = 0x677A516FL;
            int32_t l_444 = 0L;
            if (((safe_add_func_int64_t_s_s((safe_sub_func_uint16_t_u_u(((p_269.f1 >= (safe_add_func_int32_t_s_s((0x818E0E8FL && (g_353 = (l_420 |= (safe_unary_minus_func_uint64_t_u((0L <= p_268)))))), (-1L)))) ^ l_421[1]), l_411)), 0x54B7A8BAA42E91C9LL)) , g_42))
            { 
                int8_t l_428[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_428[i] = 0x16L;
                l_432 = ((safe_mod_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u(l_428[1], ((g_50[1][0][0] , (l_429 = l_411)) < ((safe_mod_func_int8_t_s_s((((p_269.f1 < g_236) && 18446744073709551606UL) | 0xE7F329C724748E89LL), g_156.f0)) != p_269.f1)))) <= p_270), g_50[1][0][0].f0)), p_269.f2)) > 0xB05BL);
            }
            else
            { 
                g_433 = g_79;
            }
            g_452 = (safe_lshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s((l_432 = (p_269.f1 = (safe_add_func_int8_t_s_s(((safe_div_func_uint32_t_u_u((g_295++), (g_405[3].f2 = l_444))) , (safe_lshift_func_int8_t_s_u(((p_268 | 0L) && (g_408 = ((~(((((safe_mod_func_uint32_t_u_u((p_270 ^ g_305), p_269.f1)) < 65535UL) , (-1L)) <= l_411) & 0x08B2L)) & g_70))), g_70))), p_268)))), l_411)), 7));
            g_464[0][3][3] = (g_463 &= ((safe_sub_func_int32_t_s_s((((safe_lshift_func_uint8_t_u_s((g_82[2]--), 5)) & g_156.f3) <= (safe_lshift_func_uint16_t_u_u((((safe_mod_func_uint64_t_u_u((((g_433 >= (p_268 , g_290)) | g_405[3].f1) >= p_269.f1), g_405[3].f3)) || 0x4A2A389E9D286BB9LL) , l_429), 5))), p_269.f1)) != g_7));
        }
        else
        { 
            for (p_269.f3 = (-18); (p_269.f3 != 49); p_269.f3++)
            { 
                uint8_t l_480 = 0UL;
                l_412 = (+g_354);
                l_421[0] |= (((safe_add_func_uint32_t_u_u((l_480 = (safe_add_func_int64_t_s_s((g_75 = ((safe_rshift_func_uint8_t_u_u(0UL, ((safe_div_func_int32_t_s_s(((((((safe_unary_minus_func_uint32_t_u(((0L >= (l_412 = (l_411 == (safe_rshift_func_uint16_t_u_u((~(((g_354 < g_78) != p_270) | 0L)), g_70))))) >= g_82[1]))) > 0x54F5FD85L) , 0x87D645D2L) != 0xD9E7DE08L) != p_270) && 3L), p_268)) , 0UL))) , 0L)), (-1L)))), l_411)) >= p_268) , l_412);
            }
        }
    }
    else
    { 
        int16_t l_483 = 1L;
        int32_t l_487 = (-10L);
        if ((+g_482))
        { 
            g_489--;
        }
        else
        { 
            uint32_t l_506 = 0x53A0D33AL;
            int32_t l_508 = 5L;
            l_508 = (~((safe_rshift_func_int16_t_s_u((((l_487 = ((safe_div_func_int32_t_s_s(((((safe_add_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_u((0x006EA017L > (((safe_mod_func_uint32_t_u_u(g_463, ((g_50[0][0][1] , (((g_505 |= (l_483 , (-1L))) == g_486) <= l_506)) & l_483))) | p_269.f2) <= p_269.f1)), l_506)) == p_269.f2) == g_292), 0xD2L)) , p_268) < 0x9AL) , 1L), g_507)) >= l_506)) < l_412) > l_506), 10)) >= l_411));
            g_509 |= ((p_269.f1 = l_412) != g_336);
            g_509 ^= 1L;
        }
    }
    return l_411;
}



static union U0  func_271(union U1  p_272, union U0  p_273, const union U1  p_274)
{ 
    uint32_t l_401 = 5UL;
    int32_t l_403 = (-7L);
    int32_t l_404[2];
    int i;
    for (i = 0; i < 2; i++)
        l_404[i] = 1L;
    for (g_290 = 0; (g_290 <= 3); g_290 += 1)
    { 
        int32_t l_386 = 0xEBC21351L;
        int32_t l_387 = 0x2DD5A0D5L;
        int64_t l_402 = 0L;
        int i;
        l_404[1] = ((((safe_div_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(((g_354--) ^ (+(safe_add_func_int64_t_s_s((((((((safe_lshift_func_int8_t_s_s(g_82[g_290], ((safe_rshift_func_uint8_t_u_s(((safe_lshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s(((((g_82[g_290] || 1L) >= ((g_82[g_290] < g_82[g_290]) > g_82[g_290])) , 0x0451L) ^ l_401), p_273.f3)), 0)) && g_79), g_305)) != 0L))) & g_236) , g_318) == p_272.f0) != g_336) <= l_402) | l_401), g_82[3])))), 5)) == l_401), l_401)) , l_386) && 0x0AB2C1C6L) ^ l_403);
    }
    l_404[1] = g_75;
    return g_405[3];
}



static union U1  func_275(int32_t  p_276, uint64_t  p_277, uint32_t  p_278, int16_t  p_279)
{ 
    int16_t l_321[1][2][3] = {{{0x8623L,(-9L),0x8623L},{0x8623L,(-9L),0x8623L}}};
    int32_t l_322 = (-1L);
    int32_t l_323[2][3] = {{(-7L),7L,(-7L)},{(-7L),7L,(-7L)}};
    uint32_t l_324[3][4] = {{4294967286UL,4294967286UL,4294967286UL,4294967286UL},{4294967286UL,4294967286UL,4294967286UL,4294967286UL},{4294967286UL,4294967286UL,4294967286UL,4294967286UL}};
    int32_t l_352 = (-5L);
    int64_t l_370[1];
    union U1 l_380 = {0x62B3BEA0L};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_370[i] = 0x55E7E663B1B9816CLL;
lbl_355:
    g_336 ^= ((safe_sub_func_uint16_t_u_u((--l_324[2][0]), ((l_323[1][2] ^= ((safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u((0x7CL && (!p_278)), (safe_mod_func_int32_t_s_s((p_276 = ((g_79 || l_321[0][0][1]) , p_279)), 0x496B4616L)))) | 0L), 11)), (-5L))) < 4294967293UL)) < l_321[0][0][1]))) || p_277);
    if (((1L <= (safe_lshift_func_uint8_t_u_u(((l_322 = (safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(((((((l_323[0][0] = 0x1308C9016659D938LL) <= (((safe_rshift_func_int16_t_s_u((safe_add_func_int64_t_s_s(l_321[0][1][2], ((~(safe_div_func_uint32_t_u_u((g_82[3] | g_82[2]), p_279))) , 0xECBF7E8150FF4D6FLL))), g_70)) ^ g_156.f3) , g_156.f1)) & 0xA7B672675DE231E1LL) != p_279) < g_156.f2) || 0x16L), 1)), l_352)), 0xADE7L))) > g_70), 7))) >= p_279))
    { 
        g_353 = (l_323[0][1] && 1L);
    }
    else
    { 
        g_354 = p_279;
        if (g_70)
            goto lbl_355;
    }
    for (l_352 = 0; (l_352 != (-9)); l_352--)
    { 
        uint8_t l_366 = 247UL;
        int32_t l_367[3][5] = {{0L,0x707A4C42L,0L,2L,0L},{0x75760097L,0x2A828AA0L,0L,0x2A828AA0L,0x75760097L},{0L,0x2A828AA0L,0x707A4C42L,0x75760097L,0x707A4C42L}};
        int32_t l_379[1];
        int i, j;
        for (i = 0; i < 1; i++)
            l_379[i] = 0xCA364EDAL;
        p_276 = ((g_353 = ((g_318 | (safe_mul_func_int16_t_s_s(((safe_div_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s(((l_367[0][2] = l_366) , p_277), (safe_rshift_func_uint16_t_u_s(l_370[0], g_242)))) == (-1L)) == l_366), l_366)) > p_277), 0x7FE0L))) && 0L)) || p_278);
        l_379[0] &= ((-1L) != ((safe_add_func_uint8_t_u_u((((p_278 != (g_336 ^ (safe_mod_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(l_367[1][4], 7)) || (-5L)), g_7)), g_156.f2)))) || (-2L)) , p_276), 248UL)) == 251UL));
    }
    return l_380;
}



static uint64_t  func_280(uint8_t  p_281, int32_t  p_282, uint32_t  p_283)
{ 
    int64_t l_289 = 1L;
    int32_t l_291 = (-3L);
    int32_t l_308 = 1L;
    for (g_42 = 0; (g_42 >= 43); g_42 = safe_add_func_int32_t_s_s(g_42, 5))
    { 
        uint64_t l_304 = 0x0BAC05BC8A624836LL;
        g_292 = (safe_div_func_uint8_t_u_u((g_75 <= l_289), ((g_50[1][0][4] , (l_291 = (g_290 = (7L <= p_281)))) , p_281)));
        g_305 = (safe_mod_func_int64_t_s_s((-4L), ((g_295 = g_82[2]) && (safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((((((safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((g_42 | (p_281 && 0xCFL)), l_289)), g_50[1][0][0].f0)) , 0x1D9937ACL) > p_281) , l_291) >= g_292), 7)), l_304)))));
    }
    p_282 = (p_282 > (((g_290++) != ((((((safe_lshift_func_int16_t_s_u((1UL >= ((((p_281 |= ((safe_lshift_func_uint16_t_u_u((0x43EC499DL <= ((((0x402C0942L > p_282) || g_7) ^ 0x8449CD76D8C3317FLL) == g_315)), 0)) >= l_289)) ^ 0x20L) < l_289) < g_242)), 10)) && g_156.f1) < l_308) , 0x2DL) | 0x74L) > 250UL)) & p_282));
    g_318 = (0xDEL <= (g_42 = (0x5111C09CC95D819CLL >= (safe_rshift_func_int16_t_s_s((l_291 >= 0x95D7L), 4)))));
    return g_315;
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
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_5[i][j][k], "g_5[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_50[i][j][k].f0, "g_50[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_82[i], "g_82[i]", print_hash_value);

    }
    transparent_crc(g_156.f0, "g_156.f0", print_hash_value);
    transparent_crc(g_156.f1, "g_156.f1", print_hash_value);
    transparent_crc(g_156.f2, "g_156.f2", print_hash_value);
    transparent_crc(g_156.f3, "g_156.f3", print_hash_value);
    transparent_crc(g_236, "g_236", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    transparent_crc(g_290, "g_290", print_hash_value);
    transparent_crc(g_292, "g_292", print_hash_value);
    transparent_crc(g_295, "g_295", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    transparent_crc(g_318, "g_318", print_hash_value);
    transparent_crc(g_336, "g_336", print_hash_value);
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_354, "g_354", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_405[i].f0, "g_405[i].f0", print_hash_value);
        transparent_crc(g_405[i].f1, "g_405[i].f1", print_hash_value);
        transparent_crc(g_405[i].f2, "g_405[i].f2", print_hash_value);
        transparent_crc(g_405[i].f3, "g_405[i].f3", print_hash_value);

    }
    transparent_crc(g_408, "g_408", print_hash_value);
    transparent_crc(g_433, "g_433", print_hash_value);
    transparent_crc(g_452, "g_452", print_hash_value);
    transparent_crc(g_463, "g_463", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_464[i][j][k], "g_464[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_482, "g_482", print_hash_value);
    transparent_crc(g_484, "g_484", print_hash_value);
    transparent_crc(g_485, "g_485", print_hash_value);
    transparent_crc(g_486, "g_486", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_488[i][j], "g_488[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_489, "g_489", print_hash_value);
    transparent_crc(g_505, "g_505", print_hash_value);
    transparent_crc(g_507, "g_507", print_hash_value);
    transparent_crc(g_509, "g_509", print_hash_value);
    transparent_crc(g_550, "g_550", print_hash_value);
    transparent_crc(g_570, "g_570", print_hash_value);
    transparent_crc(g_571, "g_571", print_hash_value);
    transparent_crc(g_597, "g_597", print_hash_value);
    transparent_crc(g_623, "g_623", print_hash_value);
    transparent_crc(g_627, "g_627", print_hash_value);
    transparent_crc(g_632, "g_632", print_hash_value);
    transparent_crc(g_633, "g_633", print_hash_value);
    transparent_crc(g_652, "g_652", print_hash_value);
    transparent_crc(g_653, "g_653", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_673[i], "g_673[i]", print_hash_value);

    }
    transparent_crc(g_674, "g_674", print_hash_value);
    transparent_crc(g_676, "g_676", print_hash_value);
    transparent_crc(g_677, "g_677", print_hash_value);
    transparent_crc(g_703, "g_703", print_hash_value);
    transparent_crc(g_727, "g_727", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_733[i], "g_733[i]", print_hash_value);

    }
    transparent_crc(g_740, "g_740", print_hash_value);
    transparent_crc(g_802, "g_802", print_hash_value);
    transparent_crc(g_858, "g_858", print_hash_value);
    transparent_crc(g_896, "g_896", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_900[i][j], "g_900[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_985, "g_985", print_hash_value);
    transparent_crc(g_1103, "g_1103", print_hash_value);
    transparent_crc(g_1129, "g_1129", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1264[i], "g_1264[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
