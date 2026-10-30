// SPDX-License-Identifier: MIT
// cctest_csmith_56e28062.c --- cctest case csmith_56e28062 (csmith seed 1457684578)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x19b7279b */
/* @exp_ticks 0x8c5d */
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

// Options:   -s 1457684578 --concise --no-bitfields --max-block-size 6 --max-block-depth 4 --max-expr-complexity 10 --max-array-dim 4 --max-array-len-per-dim 9 --max-struct-fields 10 --max-union-fields 8 --max-pointer-depth 3 --no-pre-decr-operator --no-pointers --no-volatiles --no-divs --max-funcs 12 -o /tmp/csmith_gen_7svj_asv/csmith.c

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   int32_t  f1;
   int8_t  f2;
   uint64_t  f3;
   int32_t  f4;
   int64_t  f5;
   int64_t  f6;
   int32_t  f7;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
};


static int8_t g_12 = 1L;
static int32_t g_29 = 0x2FC30845L;
static int64_t g_30[4][4][7] = {{{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L}},{{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L}},{{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L}},{{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L,0L}}};
static uint8_t g_31 = 0UL;
static int32_t g_77 = 0x2584F164L;
static uint32_t g_79 = 4294967295UL;
static int64_t g_102 = 1L;
static uint64_t g_109 = 1UL;
static uint64_t g_147 = 18446744073709551615UL;
static uint8_t g_150 = 0UL;
static int16_t g_186 = (-5L);
static struct S1 g_200 = {0xC1BBC4476C7899EELL};
static uint32_t g_219[2][1][8][8] = {{{{4294967292UL,0xE84316CFL,0xEDF72888L,0xE84316CFL,4294967292UL,0x76B4AF43L,0xEE2EE7ABL,4294967287UL},{0x7A83810AL,0x35D59E72L,4294967292UL,4294967292UL,0x57C4E0F4L,0x4EBF0AE5L,0x7921FCF2L,0xE84316CFL},{4294967295UL,0xC3CCF7C3L,4294967292UL,0xE1094D66L,0x6C214296L,0x6ECB2F27L,0xEE2EE7ABL,4294967295UL},{0x57C4E0F4L,4294967288UL,0xEDF72888L,4294967287UL,0x6ECB2F27L,9UL,0xFABF1FC1L,4294967295UL},{0x76B4AF43L,8UL,4294967288UL,0x7921FCF2L,0x6CEED222L,0xA86C6973L,4294967288UL,9UL},{0x522524D2L,2UL,4294967287UL,4294967295UL,0x7B402E17L,4294967288UL,0UL,4294967295UL},{0xE1094D66L,0x3CCC8CD9L,2UL,0UL,4294967295UL,0x606BAACAL,0xE699311DL,0x57C4E0F4L},{0x606BAACAL,0x57C4E0F4L,4294967291UL,0x76B4AF43L,0x76B4AF43L,4294967291UL,0x57C4E0F4L,0x606BAACAL}}},{{{0UL,0x8D74ED51L,4294967295UL,0x35D59E72L,0UL,0x10C2F2DAL,9UL,1UL},{4294967292UL,0xB319A55DL,0xE699311DL,0x6C214296L,0x35D59E72L,0x10C2F2DAL,4294967295UL,1UL},{0x6CEED222L,0x8D74ED51L,0x3CCC8CD9L,0x8402E813L,6UL,4294967291UL,0xC3CCF7C3L,4294967288UL},{1UL,0x57C4E0F4L,0x7921FCF2L,4294967295UL,4294967289UL,0x606BAACAL,0x3CCC8CD9L,4294967288UL},{0x68A634A9L,0x3CCC8CD9L,0x21F28254L,0x2B1666ACL,0xFABF1FC1L,4294967288UL,0x606BAACAL,0x522524D2L},{4294967295UL,2UL,0xB9D369F0L,0xE699311DL,0x10C2F2DAL,0xA86C6973L,0x01E57F89L,6UL},{0x35D59E72L,8UL,0x6C214296L,4294967295UL,0x68A634A9L,9UL,0x68A634A9L,4294967295UL},{0x8D74ED51L,4294967288UL,0x8D74ED51L,0x2780F630L,2UL,0xA86C6973L,0x10C2F2DAL,0xE699311DL}}}};
static int32_t g_220 = (-1L);
static uint64_t g_221 = 0x78FCAF225372B5BDLL;
static uint32_t g_266 = 7UL;
static int16_t g_287 = 0x9377L;
static int16_t g_315 = 0x57E4L;
static int8_t g_333 = 4L;
static int16_t g_342 = 4L;
static uint64_t g_356 = 0x5781F09E4EC8DBFBLL;
static uint32_t g_359 = 18446744073709551615UL;
static uint16_t g_362 = 1UL;
static struct S0 g_386 = {1L,-9L,0x9DL,0xA5D7A0D760309D21LL,0x90671228L,0x4CE853F9EE8935BALL,0x642959143FE3992ALL,-6L};
static uint32_t g_435 = 0xA5B64EEEL;
static uint32_t g_508 = 0xFFDD9E36L;
static int64_t g_512 = 0xDE5CFD58091EFF4CLL;
static uint64_t g_513 = 18446744073709551615UL;
static uint32_t g_523 = 4294967295UL;
static uint64_t g_538[5] = {0xDA1194D3E2F91B9FLL,0xDA1194D3E2F91B9FLL,0xDA1194D3E2F91B9FLL,0xDA1194D3E2F91B9FLL,0xDA1194D3E2F91B9FLL};
static const struct S1 g_548[9][5] = {{{0xFDEB9E8036F44380LL},{0xAAE9BADD51F31FDDLL},{0xAAE9BADD51F31FDDLL},{0xFDEB9E8036F44380LL},{-3L}},{{0x617D3566885BB0D3LL},{0xFDEB9E8036F44380LL},{0x04F824CFFB5EEB36LL},{1L},{0x4203405DADAD8783LL}},{{0x617D3566885BB0D3LL},{0x04F824CFFB5EEB36LL},{-3L},{0x04F824CFFB5EEB36LL},{0x617D3566885BB0D3LL}},{{0xFDEB9E8036F44380LL},{4L},{0L},{1L},{0xAAE9BADD51F31FDDLL}},{{0L},{4L},{0xFDEB9E8036F44380LL},{0xFDEB9E8036F44380LL},{4L}},{{-3L},{0x04F824CFFB5EEB36LL},{0x617D3566885BB0D3LL},{4L},{0xAAE9BADD51F31FDDLL}},{{0x04F824CFFB5EEB36LL},{0xFDEB9E8036F44380LL},{0x617D3566885BB0D3LL},{1L},{0x617D3566885BB0D3LL}},{{0xAAE9BADD51F31FDDLL},{0xAAE9BADD51F31FDDLL},{0xFDEB9E8036F44380LL},{-3L},{0x4203405DADAD8783LL}},{{0x04F824CFFB5EEB36LL},{0x4203405DADAD8783LL},{0L},{-3L},{-3L}}};
static uint32_t g_578 = 18446744073709551610UL;
static uint16_t g_705 = 0UL;
static int32_t g_710 = 0xD6AF8D97L;
static uint16_t g_744[3] = {65534UL,65534UL,65534UL};
static uint32_t g_843[3][5] = {{0UL,18446744073709551613UL,0UL,18446744073709551613UL,0UL},{1UL,1UL,1UL,1UL,1UL},{0UL,18446744073709551613UL,0UL,18446744073709551613UL,0UL}};
static struct S0 g_876 = {0L,1L,3L,2UL,-1L,0xAB7D21C2D1A6364ELL,0x9466CCED7917E833LL,0x364D492CL};
static int32_t g_978[5][9] = {{0x7106ECBFL,0x44E276E7L,0x44E276E7L,0x7106ECBFL,0x446E86F4L,0xA9E6A32AL,0xA9E6A32AL,0x446E86F4L,0x7106ECBFL},{0xE5760FADL,4L,0xE5760FADL,(-1L),0xE5760FADL,4L,0xE5760FADL,(-1L),0xE5760FADL},{0x7106ECBFL,0x7106ECBFL,0xA9E6A32AL,0x44E276E7L,0x446E86F4L,0x446E86F4L,0x44E276E7L,0xA9E6A32AL,0x7106ECBFL},{0x5E629C70L,(-1L),(-5L),(-1L),0x5E629C70L,(-1L),(-5L),(-1L),0x5E629C70L},{0x446E86F4L,0x44E276E7L,0xA9E6A32AL,0x7106ECBFL,0x7106ECBFL,0xA9E6A32AL,0x44E276E7L,0x446E86F4L,0x446E86F4L}};
static int32_t g_1041 = 1L;
static int32_t g_1042 = (-1L);
static int16_t g_1043 = 0x9B5AL;
static int32_t g_1045 = 0x768EEF3CL;
static int32_t g_1046 = (-1L);
static uint64_t g_1047[3] = {0xFB830E0B14EAC6EALL,0xFB830E0B14EAC6EALL,0xFB830E0B14EAC6EALL};
static int8_t g_1144[4][7] = {{0x03L,0L,(-1L),0x03L,(-1L),0L,0x03L},{0x5AL,0x03L,0L,(-1L),0x03L,(-1L),0L},{0x03L,0x03L,8L,(-1L),0L,8L,0L},{(-1L),0L,0L,(-1L),(-1L),0x5AL,(-1L)}};
static uint32_t g_1147 = 0x55D78821L;
static uint16_t g_1200 = 65528UL;
static struct S1 g_1231 = {0L};
static int32_t g_1349 = 1L;
static uint8_t g_1596 = 253UL;
static uint32_t g_1725[3][4][8] = {{{0x7AD7A0D2L,0x163DE8F3L,0xF5FEA059L,0x163DE8F3L,0x7AD7A0D2L,1UL,1UL,0x7AD7A0D2L},{0x163DE8F3L,0x52CD9637L,0x52CD9637L,0x163DE8F3L,2UL,0x7AD7A0D2L,2UL,0x163DE8F3L},{0x52CD9637L,2UL,0x52CD9637L,1UL,0xF5FEA059L,0xF5FEA059L,1UL,0x52CD9637L},{2UL,2UL,0xF5FEA059L,0x7AD7A0D2L,4294967287UL,0x7AD7A0D2L,0xF5FEA059L,2UL}},{{2UL,0x52CD9637L,1UL,0xF5FEA059L,0xF5FEA059L,1UL,0x52CD9637L,2UL},{0x52CD9637L,0x163DE8F3L,2UL,1UL,4294967287UL,0x52CD9637L,0x7AD7A0D2L,0x7AD7A0D2L},{0x52CD9637L,1UL,0xF5FEA059L,0xF5FEA059L,1UL,0x52CD9637L,2UL,0x52CD9637L},{1UL,0x52CD9637L,2UL,0x52CD9637L,1UL,0xF5FEA059L,0xF5FEA059L,1UL}},{{0x52CD9637L,0x7AD7A0D2L,0x7AD7A0D2L,0x52CD9637L,4294967287UL,1UL,4294967287UL,0x52CD9637L},{0x7AD7A0D2L,4294967287UL,0x7AD7A0D2L,0xF5FEA059L,2UL,2UL,0xF5FEA059L,0x7AD7A0D2L},{4294967287UL,4294967287UL,2UL,1UL,0x163DE8F3L,1UL,2UL,4294967287UL},{4294967287UL,0x7AD7A0D2L,0xF5FEA059L,2UL,2UL,0xF5FEA059L,0x7AD7A0D2L,4294967287UL}}};
static uint16_t g_1739 = 65535UL;
static uint32_t g_1822 = 0x22C3E49AL;
static int8_t g_1884 = 0x3AL;
static const uint64_t g_1948 = 0UL;
static uint32_t g_2071 = 0x69F6F041L;
static uint8_t g_2081[9][3][5][1] = {{{{248UL},{8UL},{255UL},{253UL},{0x36L}},{{0UL},{0UL},{0x36L},{253UL},{255UL}},{{8UL},{248UL},{255UL},{247UL},{247UL}}},{{{0x0DL},{0x0CL},{253UL},{0x03L},{255UL}},{{1UL},{0x59L},{255UL},{0x20L},{0x28L}},{{0x6EL},{0x7EL},{0x42L},{0x74L},{0UL}}},{{{0x74L},{0x42L},{0x7EL},{0x6EL},{0x28L}},{{0x20L},{255UL},{0x59L},{1UL},{255UL}},{{0x03L},{253UL},{0x0CL},{0x0DL},{247UL}}},{{{247UL},{255UL},{248UL},{8UL},{255UL}},{{253UL},{0x36L},{0UL},{0UL},{0x36L}},{{253UL},{255UL},{8UL},{248UL},{255UL}}},{{{247UL},{247UL},{0x0DL},{0x0CL},{253UL}},{{0x03L},{255UL},{1UL},{0x59L},{255UL}},{{0x20L},{0x28L},{0x6EL},{0x7EL},{0x42L}}},{{{0x74L},{0UL},{0x74L},{0x42L},{0x7EL}},{{0x6EL},{0x28L},{0x20L},{255UL},{0x59L}},{{1UL},{255UL},{0x03L},{253UL},{0x0CL}}},{{{0x0DL},{247UL},{247UL},{255UL},{248UL}},{{8UL},{255UL},{253UL},{0x36L},{0UL}},{{0UL},{0x36L},{253UL},{255UL},{8UL}}},{{{248UL},{255UL},{247UL},{247UL},{0x0DL}},{{0x0CL},{253UL},{0x03L},{255UL},{1UL}},{{0x59L},{255UL},{0x20L},{0x28L},{0x6EL}}},{{{0x7EL},{0x42L},{0x74L},{0UL},{0x74L}},{{0x42L},{0x7EL},{0x6EL},{0x28L},{0x20L}},{{255UL},{0x59L},{1UL},{255UL},{0x03L}}}};
static int16_t g_2190 = 0L;
static uint32_t g_2191 = 0UL;
static uint32_t g_2200 = 4294967295UL;
static const int8_t g_2341 = 0xDEL;
static int8_t g_2394 = 0x8DL;
static struct S1 g_2402 = {0xB0882A044C9656BBLL};
static uint16_t g_2552 = 8UL;
static const uint8_t g_2583 = 0x19L;
static uint16_t g_2626 = 0xD422L;
static int64_t g_2801 = (-1L);
static const uint64_t g_2803[9][2] = {{18446744073709551615UL,18446744073709551611UL},{0x919A26C709768D33LL,18446744073709551611UL},{18446744073709551615UL,18446744073709551611UL},{0x919A26C709768D33LL,18446744073709551611UL},{18446744073709551615UL,18446744073709551611UL},{0x919A26C709768D33LL,18446744073709551611UL},{18446744073709551615UL,18446744073709551611UL},{0x919A26C709768D33LL,18446744073709551611UL},{18446744073709551615UL,18446744073709551611UL}};
static uint32_t g_2839 = 0xE4D1A800L;
static uint64_t g_2911 = 18446744073709551615UL;
static uint32_t g_3043 = 5UL;
static const int8_t g_3355 = 0L;
static uint32_t g_3379[1][7][6] = {{{0UL,0xC842754CL,0UL,4294967291UL,0x8C25AC8AL,0xBBD24F9AL},{0x21B05960L,0xA326AFEBL,0x8C25AC8AL,9UL,0x8C25AC8AL,0xA326AFEBL},{0x8C25AC8AL,0xC842754CL,0x89A82484L,9UL,4294967288UL,4294967291UL},{0x21B05960L,4294967291UL,0x89A82484L,4294967291UL,0x21B05960L,0xA326AFEBL},{0UL,4294967291UL,0x8C25AC8AL,0xBBD24F9AL,4294967288UL,0xBBD24F9AL},{0UL,0xC842754CL,0UL,4294967291UL,0x8C25AC8AL,0xBBD24F9AL},{0x21B05960L,0xA326AFEBL,0x8C25AC8AL,9UL,0x8C25AC8AL,0xA326AFEBL}}};
static uint32_t g_3426 = 4294967288UL;
static uint8_t g_3430 = 0UL;
static uint16_t g_3449 = 65535UL;
static int64_t g_3508 = (-4L);
static int32_t g_3517 = 0L;
static uint32_t g_3578 = 4294967293UL;
static int32_t g_3747[6] = {(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)};
static int16_t g_3748[7][4] = {{0L,0L,(-1L),0x02E2L},{0x2029L,0x21FEL,0L,9L},{0xF6ECL,0x421BL,1L,0L},{0x911FL,0x421BL,0x911FL,9L},{0x421BL,0x21FEL,0xAE2DL,0x02E2L},{0x02E2L,0L,0xF6ECL,0x21FEL},{0xC752L,0xF6ECL,0xF6ECL,0xC752L}};
static int8_t g_3749 = (-1L);
static uint32_t g_3750[5][6][1][8] = {{{{0xDA10098FL,9UL,9UL,1UL,7UL,0UL,9UL,1UL}},{{9UL,5UL,0x08E36CB5L,18446744073709551615UL,18446744073709551607UL,18446744073709551615UL,0xDA10098FL,0UL}},{{0xF33F7ECCL,1UL,0x9B2DDC93L,5UL,0x00A23F75L,0x2A8C845EL,0xD8E0B375L,0x0A436E51L}},{{1UL,4UL,0x8351B43BL,0xE4596667L,18446744073709551606UL,0x881210F2L,18446744073709551615UL,0xF33F7ECCL}},{{0x8351B43BL,0x00A23F75L,0x7BC4E8C0L,18446744073709551612UL,18446744073709551607UL,0xF08631B5L,18446744073709551615UL,0UL}},{{0x52DFFCA2L,0x23A5F266L,18446744073709551615UL,0xF2F9AB0AL,0xF33F7ECCL,0x2A5697CEL,0UL,0xD8E0B375L}}},{{{1UL,18446744073709551615UL,0xE4596667L,3UL,0x8AD6CDBEL,18446744073709551611UL,7UL,18446744073709551611UL}},{{0UL,0x2192CDACL,0x7DCB3E63L,0x2192CDACL,0UL,18446744073709551607UL,0xCC3010DFL,0x8351B43BL}},{{4UL,18446744073709551607UL,18446744073709551615UL,0UL,18446744073709551607UL,18446744073709551615UL,18446744073709551614UL,0x2192CDACL}},{{1UL,7UL,18446744073709551615UL,0UL,0UL,0UL,0xCC3010DFL,1UL}},{{18446744073709551607UL,0xF08631B5L,0x7DCB3E63L,0x8351B43BL,18446744073709551615UL,1UL,7UL,0xDA10098FL}},{{0x2192CDACL,0x2A8C845EL,0xE4596667L,18446744073709551615UL,18446744073709551614UL,18446744073709551606UL,0UL,7UL}}},{{{0x068B18E0L,0x2A5697CEL,18446744073709551615UL,1UL,9UL,0xD8E0B375L,0xF08631B5L,1UL}},{{18446744073709551606UL,0x93BD2DDCL,18446744073709551615UL,0UL,18446744073709551607UL,18446744073709551607UL,0xD8E0B375L,3UL}},{{0x2192CDACL,3UL,1UL,18446744073709551606UL,0xF33F7ECCL,18446744073709551612UL,1UL,0UL}},{{0xA4B3F871L,18446744073709551607UL,0xF33F7ECCL,9UL,9UL,0xF33F7ECCL,18446744073709551607UL,0xA4B3F871L}},{{0xD8E0B375L,0UL,18446744073709551615UL,18446744073709551607UL,18446744073709551612UL,18446744073709551615UL,0UL,0x08E36CB5L}},{{0xF33F7ECCL,0xA4B3F871L,18446744073709551611UL,0UL,18446744073709551607UL,18446744073709551615UL,18446744073709551615UL,0x23A5F266L}}},{{{1UL,0UL,9UL,1UL,0x00A23F75L,0xF33F7ECCL,18446744073709551615UL,0xD1E3B587L}},{{0x23A5F266L,18446744073709551607UL,0x015364B8L,9UL,18446744073709551614UL,18446744073709551612UL,3UL,0x8351B43BL}},{{0UL,3UL,18446744073709551607UL,0xE4596667L,0xA4B3F871L,18446744073709551607UL,0x08E36CB5L,18446744073709551606UL}},{{5UL,0x93BD2DDCL,3UL,0x0A436E51L,1UL,0xD8E0B375L,0x8AD6CDBEL,18446744073709551615UL}},{{18446744073709551615UL,0x2A8C845EL,0xD1E3B587L,0x23A5F266L,4UL,0x8AD6CDBEL,1UL,0xF2F9AB0AL}},{{0x015364B8L,18446744073709551615UL,0x7BC4E8C0L,5UL,18446744073709551606UL,0UL,18446744073709551606UL,5UL}}},{{{18446744073709551614UL,0xE4596667L,18446744073709551614UL,0x00A23F75L,18446744073709551615UL,0x93BD2DDCL,9UL,0x2A8C845EL}},{{0x00A23F75L,0x881210F2L,1UL,0x8351B43BL,0x9F010363L,0x08E36CB5L,18446744073709551615UL,9UL}},{{0x00A23F75L,0x2A5697CEL,0x2A8C845EL,0x8AD6CDBEL,18446744073709551615UL,1UL,18446744073709551614UL,0xDA10098FL}},{{18446744073709551614UL,18446744073709551612UL,0x068B18E0L,18446744073709551615UL,18446744073709551606UL,18446744073709551607UL,9UL,0xD8E0B375L}},{{0x015364B8L,0UL,0x08E36CB5L,0x52DFFCA2L,4UL,0x2A8C845EL,0UL,18446744073709551615UL}},{{18446744073709551615UL,9UL,0UL,18446744073709551615UL,1UL,0xE4596667L,0x068B18E0L,18446744073709551615UL}}}};
static uint64_t g_3870 = 18446744073709551615UL;
static int8_t g_3933 = 1L;
static int32_t g_3934 = 0xCDF02534L;
static int64_t g_3935 = (-7L);
static int32_t g_3936 = 0xBBFA7A71L;
static uint32_t g_3937 = 4294967295UL;
static int8_t g_3987[9] = {(-1L),0xC1L,(-1L),0xC1L,(-1L),0xC1L,(-1L),0xC1L,(-1L)};
static uint16_t g_3988 = 0x262BL;
static uint64_t g_4075 = 0xEDE602480EC8E781LL;
static uint32_t g_4086 = 0xCA3C9E6BL;
static uint16_t g_4191[3] = {0x6060L,0x6060L,0x6060L};
static uint64_t g_4352 = 1UL;
static uint8_t g_4372 = 255UL;
static uint32_t g_4441 = 0UL;
static uint16_t g_4451 = 65533UL;
static uint16_t g_4636 = 0UL;
static int64_t g_4772 = 0L;
static int16_t g_4773 = 0x84D1L;
static int16_t g_4774 = 0x1656L;
static int32_t g_4775 = 7L;
static uint32_t g_4793 = 0xD64711F3L;
static int32_t g_4964[3] = {1L,1L,1L};
static int32_t g_4980[5] = {0x4AB68AB3L,0x4AB68AB3L,0x4AB68AB3L,0x4AB68AB3L,0x4AB68AB3L};
static int8_t g_5090 = 0xD2L;
static int8_t g_5098 = (-1L);
static int64_t g_5268 = 0xDF2AE959BA2187DALL;
static int32_t g_5303 = 0xE6CE6ECCL;
static uint64_t g_5358 = 1UL;
static int16_t g_5430 = 0x8E81L;
static struct S1 g_5435 = {-1L};
static const int8_t g_5518 = 0x20L;
static int64_t g_5751[3][3] = {{0x5149B856CDA9EC0ALL,(-6L),0x5149B856CDA9EC0ALL},{0x5149B856CDA9EC0ALL,(-6L),0x5149B856CDA9EC0ALL},{0x5149B856CDA9EC0ALL,(-6L),0x5149B856CDA9EC0ALL}};
static uint32_t g_5765 = 0xA42A3F20L;
static uint64_t g_5876 = 18446744073709551606UL;
static uint32_t g_5917[9] = {0x8528978EL,0x8528978EL,0x8528978EL,0x8528978EL,0x8528978EL,0x8528978EL,0x8528978EL,0x8528978EL,0x8528978EL};
static const uint8_t g_6063 = 252UL;
static int32_t g_6066 = 0x28B1B04EL;
static uint32_t g_6218 = 0xE6022D30L;
static uint64_t g_6244 = 0x5E5DF8B9125A19ABLL;
static int16_t g_6287 = 0x46C7L;
static int64_t g_6305 = 9L;
static int32_t g_6310 = 0x1982F1F7L;
static int32_t g_6405 = 1L;
static int32_t g_6636[4] = {1L,1L,1L,1L};
static int32_t g_6773 = 0x8E161FC3L;
static int16_t g_6774 = (-1L);
static int8_t g_6775 = 1L;
static uint16_t g_6776 = 0xA4ECL;
static uint8_t g_7130 = 0x29L;
static int16_t g_7139[9] = {1L,1L,0L,1L,1L,0L,1L,1L,0L};
static uint32_t g_7252 = 0x030E954EL;
static uint16_t g_7302 = 0xF134L;
static uint8_t g_7309 = 0xF4L;
static int32_t g_7353 = 0x2186D348L;
static int64_t g_7394 = 1L;
static int64_t g_7396 = 3L;
static int32_t g_7398 = 0xD40DC94FL;
static int32_t g_7399[1] = {0xC753D226L};
static uint32_t g_7400 = 0x890A8FBCL;
static int16_t g_7409 = (-1L);
static const struct S0 g_7412 = {0L,4L,0L,18446744073709551615UL,0x92C6B9A0L,0L,0xC6F71D1AC619F292LL,-8L};



static int8_t  func_1(void);
static uint16_t  func_4(int8_t  p_5, int32_t  p_6, const struct S0  p_7, int64_t  p_8, uint64_t  p_9);
static int8_t  func_10(int16_t  p_11);
static const struct S0  func_13(int16_t  p_14);
static struct S0  func_15(uint8_t  p_16, uint64_t  p_17, int8_t  p_18, int8_t  p_19);
static int8_t  func_23(int8_t  p_24, int16_t  p_25, uint64_t  p_26);
static uint16_t  func_49(int32_t  p_50, int64_t  p_51);
static uint8_t  func_53(int8_t  p_54);
static uint32_t  func_55(const int64_t  p_56, struct S0  p_57, int64_t  p_58);
static uint8_t  func_63(uint32_t  p_64, int16_t  p_65, struct S0  p_66, uint8_t  p_67);
static int64_t  func_83(int16_t  p_84, uint32_t  p_85, struct S0  p_86, uint16_t  p_87, struct S1  p_88);
static int16_t  func_89(struct S0  p_90, uint32_t  p_91);




static int8_t  func_1(void)
{ 
    int32_t l_7395 = 0L;
    int32_t l_7397[9][4] = {{1L,(-3L),(-7L),0x6902E72AL},{(-3L),1L,(-3L),0L},{0xD3B3CDF9L,(-7L),(-4L),3L},{(-3L),0xD3B3CDF9L,0L,(-7L)},{0x6902E72AL,0x5DD27C4CL,0L,(-9L)},{(-3L),(-4L),(-4L),(-3L)},{0xD3B3CDF9L,0x6902E72AL,(-3L),0L},{(-3L),0L,(-7L),0x5DD27C4CL},{1L,2L,0x094A76FBL,0x5DD27C4CL}};
    uint8_t l_7410[8][2][5][3] = {{{{247UL,5UL,251UL},{0x00L,0x00L,0UL},{255UL,247UL,248UL},{0xB3L,255UL,0x00L},{0x1AL,0UL,0x8AL}},{{2UL,0xB3L,0x00L},{255UL,248UL,248UL},{0xEDL,0x77L,0UL},{0xCCL,0x58L,251UL},{1UL,255UL,1UL}}},{{{251UL,0x1AL,0UL},{0UL,255UL,0UL},{248UL,0x58L,248UL},{255UL,0x77L,0xB3L},{247UL,248UL,247UL}},{{0UL,0xB3L,0UL},{251UL,0UL,0xDCL},{0UL,255UL,2UL},{247UL,247UL,0x58L},{255UL,0x00L,0x0FL}}},{{{248UL,5UL,247UL},{0UL,255UL,0x03L},{251UL,248UL,247UL},{1UL,0x0FL,0x0FL},{0xCCL,251UL,0x58L}},{{0xEDL,0UL,2UL},{255UL,255UL,0xDCL},{2UL,0UL,0UL},{0x1AL,255UL,247UL},{0xB3L,0UL,0xB3L}}},{{{255UL,251UL,248UL},{0x00L,0x0FL,0UL},{247UL,248UL,0UL},{0x77L,255UL,1UL},{247UL,5UL,251UL}},{{0x00L,0x00L,0UL},{255UL,247UL,248UL},{0xB3L,255UL,0x00L},{0x1AL,0UL,0x8AL},{2UL,0xB3L,0x00L}}},{{{255UL,248UL,248UL},{0xEDL,0x77L,0UL},{0xCCL,0x58L,251UL},{1UL,255UL,1UL},{251UL,0x1AL,0UL}},{{0UL,255UL,0UL},{248UL,0x58L,248UL},{255UL,0x77L,0xB3L},{247UL,248UL,247UL},{0UL,0xB3L,0UL}}},{{{251UL,0UL,0xDCL},{0xB3L,0x00L,0x77L},{251UL,251UL,0UL},{0x0FL,2UL,0UL},{0x37L,247UL,251UL}},{{255UL,0UL,0UL},{251UL,0x37L,251UL},{0xEDL,0UL,0UL},{0xDCL,255UL,0UL},{1UL,255UL,0x77L}}},{{{0xCCL,248UL,255UL},{0x77L,255UL,0x03L},{5UL,248UL,248UL},{0x46L,255UL,0x46L},{248UL,255UL,0x37L}},{{2UL,0UL,0xB3L},{248UL,0x37L,0x8AL},{1UL,0UL,255UL},{248UL,247UL,251UL},{2UL,2UL,255UL}}},{{{248UL,251UL,0UL},{0x46L,0x00L,2UL},{5UL,0x1AL,247UL},{0x77L,0x46L,2UL},{0xCCL,0UL,0UL}},{{1UL,1UL,255UL},{0xDCL,0UL,251UL},{0xEDL,0x0FL,255UL},{251UL,5UL,0x8AL},{255UL,0x0FL,0xB3L}}}};
    uint8_t l_7411[3];
    uint64_t l_7413 = 0UL;
    struct S0 l_7416 = {1L,0x3C12285AL,0xA9L,1UL,-7L,7L,-1L,-3L};
    struct S1 l_7417 = {0x62E4604767BAD71ELL};
    uint16_t l_7440[1][1];
    int32_t l_7459 = 0x85CB6C25L;
    int i, j, k, l;
    for (i = 0; i < 3; i++)
        l_7411[i] = 1UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_7440[i][j] = 8UL;
    }
    g_6636[0] = (safe_rshift_func_uint16_t_u_u((func_4(func_10(g_12), (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((((1L | g_3355) , ((safe_mul_func_int16_t_s_s(g_6775, ((g_7409 = ((g_7400++) <= ((g_7396 &= ((g_7399[0] &= g_6405) && g_29)) , (safe_add_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(l_7395, (((safe_lshift_func_int16_t_s_s(((4L || g_5518) , (-1L)), g_2341)) || l_7397[4][1]) | l_7397[3][3]))), g_4964[0]))))) & 0x3C71FF68955C139ALL))) & l_7410[6][0][4][1])) , l_7411[2]) != (-8L)), 5)), 0x120DL)), g_7412, l_7397[0][2], l_7410[2][1][3][1]) > 0x36C0L), 4));
    l_7413++;
    if (g_4441)
        goto lbl_7456;
    g_876 = l_7416;
    l_7417 = g_2402;
lbl_7456:
    for (g_1596 = 17; (g_1596 > 37); g_1596++)
    { 
        const int64_t l_7420 = 0x21B59DC86F1E9049LL;
        int32_t l_7454 = 4L;
        uint16_t l_7455 = 0UL;
        g_6636[2] = l_7420;
        g_710 |= ((safe_mod_func_uint32_t_u_u(l_7416.f0, (((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((~((safe_sub_func_int32_t_s_s(((((((safe_add_func_uint8_t_u_u((l_7455 ^= (safe_lshift_func_int16_t_s_s(((+(~((l_7420 != (((g_4191[0] |= (safe_add_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u((0x61L | 0x9DL), l_7397[0][2])) == l_7440[0][0]), (((safe_lshift_func_int8_t_s_s(l_7416.f4, 4)) <= (safe_mul_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((!(l_7454 &= (((safe_unary_minus_func_int8_t_s(((!(g_220 &= (safe_mul_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((l_7416.f1 = (-2L)) > l_7416.f5), l_7416.f6)), 6L)))) < g_29))) , 0UL) == l_7416.f7))), g_7139[8])), 0x028BL))) < 0xC2DBL)))) < 65535UL) < g_5090)) & l_7420))) <= 0x098EA972L), 13))), l_7420)) <= l_7413) < g_7252) < 0UL) , 250UL) > l_7420), l_7420)) == g_3747[5])), 5L)), 2UL)) , g_5435) , 1L))) ^ l_7420);
    }
    for (g_147 = (-29); (g_147 == 30); g_147 = safe_add_func_int16_t_s_s(g_147, 6))
    { 
        return l_7459;
    }
    return l_7416.f2;
}



static uint16_t  func_4(int8_t  p_5, int32_t  p_6, const struct S0  p_7, int64_t  p_8, uint64_t  p_9)
{ 
    return g_386.f2;
}



static int8_t  func_10(int16_t  p_11)
{ 
    int32_t l_20[7] = {1L,1L,1L,1L,1L,1L,1L};
    int32_t l_28[7][9][1][4] = {{{{0xAE2EFAADL,7L,0xACC0136EL,0x244F8A3DL}},{{(-1L),0xDE21E525L,7L,0L}},{{0xEDC29BFBL,0xD14CA72CL,0xAB8D2321L,0x6062CF9EL}},{{(-1L),(-1L),0x3CF54CEAL,0xFBA349A2L}},{{0xF0B56FE1L,0x5EF2B5D0L,0x5AD92EDCL,0xACC0136EL}},{{0L,0x0349B8AEL,0xFA90EF87L,0L}},{{0x5EF2B5D0L,0x36FFE617L,6L,0x1BB57CF3L}},{{0xAB8D2321L,0xEDC29BFBL,7L,0xB6C7E7C0L}},{{0L,0xDE21E525L,(-1L),0xB93DCEDBL}}},{{{0x3CF54CEAL,0L,0xAE2EFAADL,1L}},{{0x1DCEDE6AL,1L,0x1DCEDE6AL,0xE1289ED5L}},{{0xF0B56FE1L,(-1L),0xACC0136EL,0L}},{{0L,0xE84CBF77L,0xB6C7E7C0L,(-1L)}},{{3L,0xD14CA72CL,0xB6C7E7C0L,0x1BB57CF3L}},{{0L,0xC3DA550EL,0xACC0136EL,0x512ED403L}},{{0xF0B56FE1L,0x3CF54CEAL,0x1DCEDE6AL,0x88A21DECL}},{{0x1DCEDE6AL,0x88A21DECL,0xAE2EFAADL,0L}},{{0x3CF54CEAL,(-1L),(-1L),0x5AD92EDCL}}},{{{0L,3L,7L,1L}},{{0xAB8D2321L,0xE84CBF77L,6L,2L}},{{0x5EF2B5D0L,0L,0xFA90EF87L,0L}},{{0L,(-3L),0x5AD92EDCL,0x6B80555FL}},{{0xF0B56FE1L,7L,0x3CF54CEAL,0xB93DCEDBL}},{{(-1L),0x963965B8L,0xAB8D2321L,(-1L)}},{{0xEDC29BFBL,0L,3L,0x512ED403L}},{{0x1DCEDE6AL,1L,0L,0xB6C7E7C0L}},{{1L,6L,0xE84CBF77L,7L}}},{{{0xFBA349A2L,(-3L),0L,7L}},{{6L,(-1L),0xAE4674E6L,0xE84CBF77L}},{{0xEDC29BFBL,1L,1L,0xEDC29BFBL}},{{3L,7L,0xF8FB6F85L,0L}},{{0xC167DF2DL,0xA73B020BL,0L,0xD2DA0D3DL}},{{0xDE21E525L,0L,0x512ED403L,0xD2DA0D3DL}},{{1L,0xA73B020BL,1L,0L}},{{0x5AD92EDCL,7L,1L,0xEDC29BFBL}},{{0L,1L,0x97CBB402L,0xE84CBF77L}}},{{{0x1DCEDE6AL,(-1L),0xC167DF2DL,7L}},{{0L,(-3L),0x4357240EL,7L}},{{0L,6L,0L,0xB6C7E7C0L}},{{(-3L),1L,0xAE4674E6L,0x512ED403L}},{{0xA73B020BL,0L,(-5L),7L}},{{7L,7L,0L,0xC3DA550EL}},{{6L,3L,6L,0x0349B8AEL}},{{0xDE21E525L,2L,0L,0x3CF54CEAL}},{{0L,0xEDC29BFBL,6L,0L}}},{{{0x6062CF9EL,0L,3L,0x97CBB402L}},{{(-1L),0xE1289ED5L,0x97CBB402L,0x512ED403L}},{{0xF8FB6F85L,0xCE9D0615L,1L,1L}},{{0x4818A88AL,(-3L),0xE84CBF77L,(-3L)}},{{0x4357240EL,0xC167DF2DL,6L,0xAB8D2321L}},{{(-3L),(-1L),0x6062CF9EL,0xDE21E525L}},{{3L,(-1L),0L,7L}},{{3L,0L,0x6062CF9EL,0x2406C49AL}},{{(-3L),7L,6L,0xD2DA0D3DL}}},{{{0x4357240EL,0x0097E410L,0xE84CBF77L,0xACC0136EL}},{{0x4818A88AL,0xEDC29BFBL,1L,0xC3DA550EL}},{{0xF8FB6F85L,(-1L),0x97CBB402L,1L}},{{(-1L),1L,3L,0xDE21E525L}},{{0x6062CF9EL,(-10L),6L,1L}},{{0L,6L,0L,0L}},{{0xDE21E525L,7L,6L,0xB6C7E7C0L}},{{6L,0xCE9D0615L,0L,0xFBA349A2L}},{{7L,(-1L),(-5L),0xEDC29BFBL}}}};
    uint64_t l_7358 = 0x1A198A6A4C2753AALL;
    struct S0 l_7387[9] = {{0x3BCEL,0x0A298648L,0x86L,0xCA4A0327C11FEFE8LL,0L,0x40B797DC9C364417LL,-4L,0L},{0xFD1CL,-1L,0L,18446744073709551615UL,0x0691451EL,0x19404679E9F19851LL,0xADA8E4188E75A24ELL,-1L},{0x3BCEL,0x0A298648L,0x86L,0xCA4A0327C11FEFE8LL,0L,0x40B797DC9C364417LL,-4L,0L},{0x3BCEL,0x0A298648L,0x86L,0xCA4A0327C11FEFE8LL,0L,0x40B797DC9C364417LL,-4L,0L},{0xFD1CL,-1L,0L,18446744073709551615UL,0x0691451EL,0x19404679E9F19851LL,0xADA8E4188E75A24ELL,-1L},{0x3BCEL,0x0A298648L,0x86L,0xCA4A0327C11FEFE8LL,0L,0x40B797DC9C364417LL,-4L,0L},{0x3BCEL,0x0A298648L,0x86L,0xCA4A0327C11FEFE8LL,0L,0x40B797DC9C364417LL,-4L,0L},{0xFD1CL,-1L,0L,18446744073709551615UL,0x0691451EL,0x19404679E9F19851LL,0xADA8E4188E75A24ELL,-1L},{0x3BCEL,0x0A298648L,0x86L,0xCA4A0327C11FEFE8LL,0L,0x40B797DC9C364417LL,-4L,0L}};
    int i, j, k, l;
    l_7387[3] = func_13((func_15(p_11, ((l_20[1] = p_11) , (safe_add_func_uint64_t_u_u((func_23(l_20[5], g_12, (~(++g_31))) == 7L), ((0x098E9D49L ^ (safe_add_func_int32_t_s_s(((safe_mod_func_uint8_t_u_u((g_6776--), (safe_add_func_int64_t_s_s(((g_4964[0] | (~(safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((l_20[1] && 3L) || l_28[1][4][0][0]), g_3936)), 0L)))) && p_11), p_11)))) < l_28[1][4][0][0]), p_11))) , 0x668013AF8C3D4598LL)))), l_28[1][4][0][0], g_3355) , l_7358));
    g_6310 &= 1L;
    return l_7387[3].f2;
}



static const struct S0  func_13(int16_t  p_14)
{ 
    uint16_t l_7377 = 1UL;
    int16_t l_7380 = 0x2FB1L;
    int32_t l_7385 = (-1L);
    const struct S0 l_7386 = {0L,2L,0xA8L,0UL,0xCBE7C169L,9L,0L,0xDE5C0BFCL};
    for (g_4352 = 0; (g_4352 <= 2); g_4352 += 1)
    { 
        int i;
        g_4775 ^= (((safe_sub_func_uint16_t_u_u((l_7385 = (safe_lshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((g_1047[g_4352] >= (safe_lshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s((0xB37DL > ((+g_6405) & (++g_4636))), (g_102 = (~0x75E9L)))), (safe_add_func_int32_t_s_s(((p_14 < l_7377) < (((safe_rshift_func_uint8_t_u_u((g_4372 = l_7377), 4)) && l_7380) == ((safe_mod_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((g_5430 > 0L), g_710)), p_14)) | g_2839))), g_512))))), 0xDEL)), p_14)), 0))), p_14)) | 9UL) | 18446744073709551611UL);
        for (g_3988 = 0; (g_3988 <= 2); g_3988 += 1)
        { 
            return g_386;
        }
    }
    return l_7386;
}



static struct S0  func_15(uint8_t  p_16, uint64_t  p_17, int8_t  p_18, int8_t  p_19)
{ 
    int32_t l_6806 = (-2L);
    int8_t l_6879 = 0L;
    struct S1 l_6883 = {-3L};
    int32_t l_6941 = 1L;
    int32_t l_6976 = 0xBB1B2ABAL;
    int32_t l_6988 = 0x19A6122FL;
    int32_t l_6990[5] = {(-9L),(-9L),(-9L),(-9L),(-9L)};
    const uint32_t l_7037 = 4294967288UL;
    uint8_t l_7056 = 0x26L;
    int32_t l_7060 = 0L;
    uint8_t l_7146 = 248UL;
    struct S0 l_7151 = {0x593CL,0x3C2EEFD2L,8L,1UL,0x9358793EL,0x7B746C6D6BD3304CLL,0x19FCD50CE7771FE0LL,0x99503F9FL};
    uint64_t l_7226 = 0x1A223629B7BABCFFLL;
    uint32_t l_7328 = 0x9F829681L;
    int i;
lbl_7338:
    for (g_356 = (-2); (g_356 <= 5); g_356 = safe_add_func_uint32_t_u_u(g_356, 4))
    { 
        uint8_t l_6818 = 255UL;
        uint64_t l_6839 = 0x24192A0425D4C5A1LL;
        int32_t l_6861 = 0x4651EF9AL;
        int32_t l_6891 = 0x71779D04L;
        int32_t l_6892 = (-1L);
        uint8_t l_6893[7] = {252UL,0UL,0UL,252UL,0UL,0UL,252UL};
        int8_t l_6906 = (-9L);
        uint16_t l_6907 = 0x6B3EL;
        int32_t l_6979 = 0x4E0657CBL;
        int32_t l_6980 = 0x77989DEAL;
        int32_t l_6981 = 7L;
        int32_t l_6984 = 0x6A8E97D7L;
        int32_t l_6989[7][3] = {{0x64EF91D0L,4L,0x873F0BF6L},{0x23300CBFL,0x8068D65BL,0xE298F599L},{0x64EF91D0L,0x64EF91D0L,0xE298F599L},{0x8068D65BL,0x23300CBFL,0x873F0BF6L},{4L,0x64EF91D0L,4L},{0x23300CBFL,4L,7L},{4L,0x23300CBFL,0x23300CBFL}};
        int16_t l_6997[9][2] = {{0xA754L,0xA754L},{0xA754L,0xA754L},{0xA754L,0xA754L},{0xA754L,0xA754L},{0xA754L,0xA754L},{0xA754L,0xA754L},{0xA754L,0xA754L},{0xA754L,0xA754L},{0xA754L,0xA754L}};
        int32_t l_6998 = (-2L);
        int8_t l_6999 = 0L;
        struct S1 l_7071 = {-7L};
        int16_t l_7126[5][6][2] = {{{0x1053L,0xED6BL},{(-5L),0x181CL},{0xD7F5L,1L},{0L,0xD7F5L},{0xEF8EL,(-6L)},{1L,0xA014L}},{{0L,0L},{0xA014L,0x181CL},{0L,0L},{0x1053L,(-5L)},{0xED6BL,0x181CL},{0xFF9CL,0xEF8EL}},{{0L,0xFF9CL},{0L,(-6L)},{0L,0xFF9CL},{0L,0xEF8EL},{0xFF9CL,0x181CL},{0xED6BL,(-5L)}},{{0x1053L,0L},{0L,0x181CL},{0xA014L,0L},{0L,0xA014L},{1L,(-6L)},{0xEF8EL,0xD7F5L}},{{0L,1L},{0xD7F5L,0x181CL},{(-5L),0xED6BL},{0x1053L,0xED6BL},{(-5L),0x181CL},{0xD7F5L,1L}}};
        int64_t l_7140 = 0x194C70518513375ELL;
        uint16_t l_7225 = 0xD073L;
        int64_t l_7251 = 0x29FCB0B58E7F493FLL;
        struct S0 l_7278 = {-5L,0x5BE6E69AL,0x36L,18446744073709551615UL,0L,2L,0x7AEF6A204EFF57EBLL,5L};
        uint16_t l_7281 = 0xC880L;
        uint8_t l_7285 = 0xA7L;
        int i, j, k;
        for (g_5430 = 0; (g_5430 >= 0); g_5430 -= 1)
        { 
            int64_t l_6817 = 0xF6D9DB2411D34539LL;
            int32_t l_6819 = 0x32210ECEL;
            const uint64_t l_6862 = 1UL;
            for (g_1041 = 0; (g_1041 <= 0); g_1041 += 1)
            { 
                struct S0 l_6788[3] = {{0x80ECL,0x3CF8492EL,0x10L,0xEBEB8F4742996DA4LL,-1L,0xF292993A674C3C76LL,-1L,-9L},{0x80ECL,0x3CF8492EL,0x10L,0xEBEB8F4742996DA4LL,-1L,0xF292993A674C3C76LL,-1L,-9L},{0x80ECL,0x3CF8492EL,0x10L,0xEBEB8F4742996DA4LL,-1L,0xF292993A674C3C76LL,-1L,-9L}};
                int i;
                return l_6788[1];
            }
            for (g_1822 = 0; (g_1822 <= 0); g_1822 += 1)
            { 
                int32_t l_6789 = 0L;
                uint16_t l_6797 = 0xE460L;
                struct S1 l_6890[1][3][6] = {{{{-1L},{0xA8653C824C48D117LL},{6L},{0L},{0xA8653C824C48D117LL},{0L}},{{-1L},{0x4E05457533FAF176LL},{-1L},{0L},{0x4E05457533FAF176LL},{6L}},{{-1L},{0L},{0L},{0L},{0L},{-1L}}}};
                int i, j, k;
                l_6789 = g_5435.f0;
                g_1349 = 0xDB331338L;
                g_1041 &= ((((g_3750[1][0][0][2] , ((+(((safe_sub_func_int8_t_s_s((g_2626 != ((safe_add_func_uint64_t_u_u(0xA30FC5526A2364EFLL, (safe_mul_func_uint8_t_u_u(l_6797, ((safe_lshift_func_uint16_t_u_s((0x8B5C7DE0477EFA83LL < ((safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s((((((g_6218 != ((safe_mul_func_uint16_t_u_u(p_19, (l_6806 , ((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s(((((l_6817 = (((safe_add_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((0x60FDDB4347188CC8LL <= 1UL) > p_17), g_4964[0])), 7)), p_16)) ^ g_102) >= l_6806)) > g_4774) ^ l_6797) == 4294967295UL), l_6818)), g_1200)) > 0xDC5C70A8L)))) | g_3379[0][5][1])) && g_435) < l_6806) && p_18) > (-8L)), l_6819)), 0x71L)) < 0x44L)), 9)) , 0L))))) == p_17)), g_3933)) > 0x5BFF76E3L) | 0x0D12DB3FL)) & g_1144[3][1])) , p_17) , l_6817) > g_386.f2);
                if (p_18)
                    break;
                for (g_3578 = 0; (g_3578 <= 0); g_3578 += 1)
                { 
                    int i, j, k, l;
                    l_6789 = (g_2081[(g_3578 + 2)][(g_3578 + 1)][(g_3578 + 3)][g_3578] >= (safe_lshift_func_uint16_t_u_u(0x0D34L, g_2081[(g_3578 + 2)][(g_3578 + 1)][(g_3578 + 3)][g_3578])));
                    if (l_6819)
                        break;
                    l_6819 = (l_6806 = g_6305);
                    if (p_16)
                        break;
                }
                for (g_5435.f0 = 0; (g_5435.f0 <= 0); g_5435.f0 += 1)
                { 
                    int32_t l_6833[8] = {0L,1L,0L,0L,1L,0L,0L,1L};
                    int32_t l_6836 = (-10L);
                    uint32_t l_6843 = 7UL;
                    int i, j, k, l;
                    l_6836 = (((g_548[1][1] , (safe_mod_func_uint64_t_u_u((8L == g_2081[(g_1822 + 2)][(g_5430 + 2)][(g_5435.f0 + 3)][g_5430]), ((((safe_mul_func_uint8_t_u_u((l_6806 = (safe_lshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u(((p_16 , l_6818) & (((~((((g_386.f1 = (l_6833[3] = 0L)) != (((((((0x2F436CAFL != g_6773) > (safe_mod_func_uint8_t_u_u((((g_3426 , g_4372) >= 0UL) || l_6819), l_6797))) && 1UL) < l_6789) >= p_19) != g_6066) && 0xF3L)) , l_6797) || p_18)) >= l_6806) && p_19)), 0xD8F3L)) ^ p_16), 0xFC1644D53D29892DLL)), 0))), 255UL)) || (-1L)) != g_1231.f0) && 0xE8536625L)))) , 0x1B49AF03L) | p_18);
                    l_6806 &= ((safe_lshift_func_int16_t_s_u(p_17, l_6839)) || g_6066);
                    g_6310 = (((~9L) < (safe_lshift_func_int16_t_s_s(l_6843, (safe_mod_func_uint64_t_u_u((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(0x86L, ((safe_rshift_func_uint16_t_u_s((g_3870 >= p_18), 9)) < ((g_386.f2 ^ (safe_rshift_func_int16_t_s_u((l_6861 = (safe_unary_minus_func_uint64_t_u(((safe_add_func_int32_t_s_s(((safe_sub_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((p_19 <= l_6806), (l_6833[3] | (-1L)))), g_876.f6)) && g_538[4]), 0UL)) && p_18)))), l_6862))) > 0x9B9EL)))), p_17)) & 1UL) == g_5090), p_16))))) >= g_2081[3][0][2][0]);
                    l_6819 = (((safe_add_func_uint16_t_u_u(p_19, ((((p_17 = (safe_lshift_func_uint16_t_u_u((((((((l_6789 = (((safe_add_func_uint64_t_u_u(0xE898BF34B36AF0DBLL, ((((safe_sub_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((((safe_lshift_func_uint8_t_u_u((l_6879 != 0x92L), 0)) > (safe_sub_func_uint64_t_u_u(((((~(g_2081[(g_1822 + 2)][(g_5430 + 2)][(g_5435.f0 + 3)][g_5430] | ((p_19 , l_6883) , ((((((safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((safe_sub_func_uint64_t_u_u((l_6890[0][2][3] , 0x92212CAE82DFD27ALL), g_2839)) ^ l_6806), p_19)), g_2081[(g_1822 + 2)][(g_5430 + 2)][(g_5435.f0 + 3)][g_5430])) & 0x0BL) , g_2803[8][0]) ^ g_266) , g_1725[2][2][3]) , g_6636[2])))) && 1UL) == 255UL) <= 65530UL), l_6819))) , l_6861), g_186)) > (-1L)), l_6879)) | 0xC6L) && 1L), p_16)) > l_6818), p_19)) != l_6890[0][2][3].f0) , l_6883.f0) & l_6883.f0))) , 0L) <= l_6833[7])) || l_6861) ^ g_2081[(g_5435.f0 + 7)][(g_1822 + 1)][(g_5435.f0 + 4)][g_5435.f0]) && l_6861) != p_18) | g_219[1][0][4][6]) != g_1147), 9))) == 0x6383EFD7EEE8B58ALL) != p_18) | 1L))) & g_3748[0][1]) != 0x58L);
                }
            }
            l_6893[1]--;
        }
        l_6891 ^= g_1200;
        l_6806 |= (((((safe_rshift_func_uint8_t_u_u((8UL <= ((l_6892 == p_18) >= ((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((g_4772 = (~p_18)) , (!(safe_mul_func_int16_t_s_s(((0L == g_3870) >= l_6893[3]), g_5917[2])))) <= ((g_386 , p_19) , g_876.f2)), l_6906)), p_19)) != (-1L)))), g_2839)) >= l_6893[1]) >= l_6861) <= l_6907) & 0UL);
        for (g_4772 = 19; (g_4772 <= 23); g_4772 = safe_add_func_uint8_t_u_u(g_4772, 9))
        { 
            uint32_t l_6927 = 0x5353D733L;
            int32_t l_6937 = 0xC7EF0EF5L;
            int32_t l_6938 = (-1L);
            int64_t l_6939 = (-10L);
            int32_t l_6940 = 1L;
            int32_t l_6977[5][7][6] = {{{0x767C0C60L,0x45FAC7B0L,5L,3L,0x3145B028L,0xB050CE4FL},{3L,0xCE7B5EF7L,(-1L),0xC6FC079EL,0L,0L},{4L,0x15A3CF92L,0L,0xEE87D217L,1L,0xBBE7F89EL},{(-9L),3L,0x1E6F888AL,0xAB2DBD82L,0L,0x30059810L},{0x30059810L,0xC74680B3L,0L,0xBBE7F89EL,(-1L),0L},{0x2555869FL,0x481C3632L,0xAB5990CCL,9L,0x22DC5A7FL,0L},{8L,0x84886C8DL,0x6DAE5FEEL,(-1L),0xE84EDB4FL,(-1L)}},{{0L,0L,(-4L),0x7E623DEEL,(-4L),0L},{0xCE7B5EF7L,0x3145B028L,0x66B63B90L,0x77068527L,0L,0L},{0x5395C4E8L,0x74A51975L,(-9L),0x7252CD51L,8L,0x24AEB758L},{0xE027CBE1L,0x74A51975L,0xBBE7F89EL,0xB0AC14E8L,0L,0x4A7D0085L},{2L,0x3145B028L,0x6E18D2DDL,0L,(-4L),0xCE7B5EF7L},{0x736E4DD7L,0L,0x15A3CF92L,(-1L),0xE84EDB4FL,0x5158316FL},{0x84886C8DL,0L,0x2555869FL,0x82681777L,0x3AD976E7L,0L}},{{1L,0L,1L,0x736E4DD7L,0x08641E0EL,(-3L)},{0L,0x2555869FL,0L,0xC3F3876CL,8L,0xE027CBE1L},{0x549001B4L,0L,0x390F6DFFL,0x767C0C60L,4L,8L},{0xCB2A46EEL,0x481C3632L,0x08641E0EL,0x1D5EB868L,0x9166716EL,0x767C0C60L},{0L,0xD789FEF1L,0xB0AC14E8L,0x74A51975L,(-1L),0x66B63B90L},{0xB0AC14E8L,0L,0xEE87D217L,1L,0L,0x6FE54F78L},{(-1L),0xEE87D217L,(-9L),0x08641E0EL,0L,0L}},{{0x74A51975L,7L,1L,(-9L),9L,1L},{0x15A3CF92L,0x6E342977L,0L,(-4L),0L,(-1L)},{0xBBE7F89EL,(-9L),0L,0L,0L,0L},{0L,0L,0x22DC5A7FL,0L,0x23ED55F4L,0x24AEB758L},{3L,0x736E4DD7L,1L,0L,0L,0x22DC5A7FL},{0x5158316FL,3L,1L,0L,0L,0x24AEB758L},{4L,0L,0x22DC5A7FL,0x9166716EL,3L,0L}},{{0x9166716EL,3L,0L,8L,1L,(-1L)},{0L,0xC3F3876CL,0L,0x1E6F888AL,0x2555869FL,1L},{0x2555869FL,0xAB2DBD82L,1L,(-1L),0x24AEB758L,0L},{0L,0L,(-9L),(-1L),0x4B13A7D6L,0x6FE54F78L},{(-3L),0L,0xEE87D217L,0x6E342977L,0L,0x66B63B90L},{1L,4L,0xB0AC14E8L,0x5395C4E8L,0L,0x767C0C60L},{0L,1L,0x08641E0EL,(-1L),0x390F6DFFL,8L}}};
            int32_t l_6983[5] = {1L,1L,1L,1L,1L};
            int32_t l_6994 = 2L;
            int8_t l_7221 = 0xA9L;
            uint64_t l_7284 = 0x5380229C8F55811ALL;
            struct S1 l_7325 = {1L};
            int i, j, k;
            for (g_3430 = (-15); (g_3430 != 59); ++g_3430)
            { 
                uint8_t l_6924 = 0x10L;
                int32_t l_6942 = 0xBDC2ABA5L;
                int32_t l_6943 = 0x261006D5L;
                int16_t l_6975 = 0xB28DL;
                int32_t l_6978 = 0L;
                int32_t l_6982 = (-4L);
                int32_t l_6985 = 0L;
                int32_t l_6986 = 0x4D9F65D3L;
                int32_t l_6987 = 0x383122A9L;
                int32_t l_6991 = 0x6C32AED9L;
                int32_t l_6992 = 0x173EBF03L;
                int32_t l_6993 = 0xFE439B4CL;
                int32_t l_6995 = 0x6459EFE4L;
                int32_t l_6996[1][1];
                uint16_t l_7000 = 0x2F88L;
                uint16_t l_7006 = 65529UL;
                uint32_t l_7015 = 0UL;
                int32_t l_7058[8][4][1][5] = {{{{1L,0x6A9B6EF7L,0x3D0C41DAL,(-9L),3L}},{{8L,0x810A4177L,(-1L),0L,0x3F9D5A8EL}},{{1L,5L,(-8L),(-8L),5L}},{{8L,0x3F9D5A8EL,0L,(-1L),0x810A4177L}}},{{{1L,3L,(-9L),0x3D0C41DAL,0x6A9B6EF7L}},{{8L,(-1L),0x8A321357L,0x787DCD42L,(-8L)}},{{1L,8L,0x641DBF5EL,(-7L),0x198784BAL}},{{8L,0x920C5CF4L,0L,0L,0x920C5CF4L}}},{{{1L,0x198784BAL,(-7L),0x641DBF5EL,8L}},{{8L,(-8L),0x787DCD42L,0x8A321357L,(-1L)}},{{1L,0x6A9B6EF7L,0x3D0C41DAL,8L,(-10L)}},{{5L,6L,(-1L),(-8L),0x1CFD2DC3L}}},{{{0x054E60ABL,0x360C55AEL,5L,5L,0x360C55AEL}},{{5L,0x1CFD2DC3L,(-8L),(-1L),6L}},{{0x054E60ABL,(-10L),8L,0x198784BAL,(-8L)}},{{5L,0x5CDA8F58L,0x3F9D5A8EL,0x810A4177L,0xB999AD58L}}},{{{0x054E60ABL,5L,0x6A9B6EF7L,3L,0xB245DBB1L}},{{5L,0xDD6FF679L,0x920C5CF4L,0x920C5CF4L,0xDD6FF679L}},{{0x054E60ABL,0xB245DBB1L,3L,0x6A9B6EF7L,5L}},{{5L,0xB999AD58L,0x810A4177L,0x3F9D5A8EL,0x5CDA8F58L}}},{{{0x054E60ABL,(-8L),0x198784BAL,8L,(-10L)}},{{5L,6L,(-1L),(-8L),0x1CFD2DC3L}},{{0x054E60ABL,0x360C55AEL,5L,5L,0x360C55AEL}},{{5L,0x1CFD2DC3L,(-8L),(-1L),6L}}},{{{0x054E60ABL,(-10L),8L,0x198784BAL,(-8L)}},{{5L,0x5CDA8F58L,0x3F9D5A8EL,0x810A4177L,0xB999AD58L}},{{0x054E60ABL,5L,0x6A9B6EF7L,3L,0xB245DBB1L}},{{5L,0xDD6FF679L,0x920C5CF4L,0x920C5CF4L,0xDD6FF679L}}},{{{0x054E60ABL,0xB245DBB1L,3L,0x6A9B6EF7L,5L}},{{5L,0xB999AD58L,0x810A4177L,0x3F9D5A8EL,0x5CDA8F58L}},{{0x054E60ABL,(-8L),0x198784BAL,8L,(-10L)}},{{5L,6L,(-1L),(-8L),0x1CFD2DC3L}}}};
                int64_t l_7059[2][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L}};
                uint8_t l_7062 = 6UL;
                uint8_t l_7127 = 254UL;
                int i, j, k, l;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_6996[i][j] = 0x7B747B02L;
                }
                l_6943 ^= (l_6942 = ((((safe_add_func_uint16_t_u_u((l_6941 ^= (safe_mod_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((((p_16 && (p_17 = ((g_200.f0 = ((((l_6940 = (((safe_sub_func_uint16_t_u_u((safe_add_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((g_4451 | l_6924), (0x0547L || (((l_6927 = (safe_rshift_func_uint8_t_u_u(l_6924, 6))) == (+1UL)) < (safe_rshift_func_uint16_t_u_u(((l_6907 , (safe_lshift_func_int8_t_s_u((p_18 |= (safe_add_func_uint16_t_u_u(((((safe_add_func_uint16_t_u_u(l_6937, l_6924)) < p_16) & p_19) | g_508), l_6938))), p_17))) < 0L), g_2394)))))) || g_513) == l_6924), (-1L))), p_17)) >= l_6806) < l_6939)) && 0x892D9ED7L) , g_876) , p_18)) , p_17))) <= g_221) | 0x989CL), l_6879)), g_2803[7][0]))), 65535UL)) <= p_16) | p_19) <= g_386.f5));
                l_6943 = (safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((!l_6879), 12)), (safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(0xA2L, (safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((safe_sub_func_uint8_t_u_u(((++g_1725[2][2][3]) ^ g_1041), (((+((!g_220) == ((-9L) & (safe_add_func_uint32_t_u_u((++g_3043), g_2911))))) != (p_16 = (safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(p_16, ((0xFE02L >= (((((((((l_6942 |= (-1L)) > 8L) & l_6975) == g_4075) ^ g_435) , l_6906) | l_6976) || p_18) < 0x51367227L)) && p_17))), g_2200)))) , 0xFFL))) , p_19) & 0x9E04L) || (-1L)), g_4075)), p_18)), 6)), g_1822)))) < l_6943), p_19))));
                l_7000--;
                g_1042 = ((!((0L < (((safe_lshift_func_int8_t_s_s(0xB1L, (p_16 <= ((((g_3748[1][1] != ((l_7006 , (safe_sub_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_s(g_1041, 13)) > p_18) && ((safe_lshift_func_int8_t_s_s((((((g_523 = l_6990[1]) || (g_2081[3][0][3][0] <= g_386.f7)) <= p_18) , l_7015) != p_17), 4)) ^ g_266)) & (-9L)), 255UL)), p_17))) & 0xA3L)) , (-1L)) < p_18) >= g_4774)))) , p_17) , l_6991)) != 0UL)) == l_6990[1]);
                if ((safe_rshift_func_uint16_t_u_s((0xCC16D2B9274F1932LL & 0x53E52B972C0C8958LL), 14)))
                { 
                    int32_t l_7026 = 0xB79D6FEEL;
                    l_6983[2] |= g_538[0];
                    g_6310 &= (safe_rshift_func_int8_t_s_s(p_17, 3));
                    l_7026 = (((((0x72F4L <= ((g_876.f0 ^ (((0x2EL > (g_4964[0] ^ 1UL)) , (safe_sub_func_uint32_t_u_u(0UL, (((safe_mod_func_int64_t_s_s((g_3508 = (g_342 == p_19)), ((((safe_mul_func_int8_t_s_s((0xE9925483L ^ 0x22073032L), p_16)) == 0xC0D462B78BF1D862LL) | p_17) , g_4191[0]))) ^ p_17) != (-1L))))) <= g_508)) & g_4793)) || l_6997[1][0]) | p_19) < l_6982) & l_6976);
                }
                else
                { 
                    int8_t l_7055 = 1L;
                    int32_t l_7057[5][2][3];
                    int16_t l_7061 = 0L;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 3; k++)
                                l_7057[i][j][k] = 0x3F29F84EL;
                        }
                    }
                    l_6990[1] = (safe_add_func_uint8_t_u_u((g_333 < (safe_sub_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((((((++p_16) == (p_18 , (((safe_mul_func_int8_t_s_s((((l_7037 > ((0xDCACL || ((g_2081[3][0][2][0] = (((safe_mod_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((g_4191[0] < (((safe_lshift_func_int8_t_s_s(0x39L, (((((~((((l_7057[2][0][0] = (safe_mod_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(l_6989[6][2], ((((l_6996[0][0] = (g_6636[0] &= (safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(8L, (l_7055 < p_18))), g_4075)), 2)))) && g_6305) , l_6976) , 0x9AL))), l_7056))) == 6L) , 4294967292UL) | p_17)) ^ p_19) == l_6984) | g_3355) | g_386.f4))) , g_6310) & p_19)), g_3578)), p_17)) ^ 0L) || l_7057[2][0][0])) ^ p_18)) >= 0xB89A99B81656EBEBLL)) ^ g_386.f4) >= l_7058[3][0][0][3]), l_7037)) < 2L) == l_6938))) > l_6879) != l_7059[0][2]) , l_7057[2][0][0]), l_7060)), 0xF0L))), p_18));
                    l_7062++;
                    if (g_4980[2])
                        break;
                }
                for (g_1041 = 0; (g_1041 < 6); g_1041++)
                { 
                    struct S1 l_7072 = {-6L};
                    int32_t l_7125[9][7][4] = {{{(-2L),0xDFE29044L,0x770A539BL,0xDFE29044L},{0xDFE29044L,0xC6E5ACE2L,7L,0xDFE29044L},{7L,0xDFE29044L,(-1L),(-1L)},{(-9L),(-9L),0x770A539BL,(-2L)},{(-9L),0xC6E5ACE2L,(-1L),(-9L)},{7L,(-2L),7L,(-1L)},{0xDFE29044L,(-2L),0x770A539BL,(-9L)}},{{(-2L),0xC6E5ACE2L,0xC6E5ACE2L,(-2L)},{7L,(-9L),0xC6E5ACE2L,(-1L)},{(-2L),0xDFE29044L,0x770A539BL,0xDFE29044L},{0xDFE29044L,0xC6E5ACE2L,7L,0xDFE29044L},{7L,0xDFE29044L,(-1L),(-1L)},{(-9L),(-9L),0x770A539BL,(-2L)},{(-9L),0xC6E5ACE2L,(-1L),(-9L)}},{{7L,(-2L),7L,(-1L)},{0xDFE29044L,(-2L),0x770A539BL,(-9L)},{(-2L),0xC6E5ACE2L,0xC6E5ACE2L,(-2L)},{7L,(-9L),0xC6E5ACE2L,(-1L)},{(-2L),0xDFE29044L,0x770A539BL,0xDFE29044L},{(-1L),0x770A539BL,0x71D89B46L,(-1L)},{0x71D89B46L,(-1L),1L,1L}},{{7L,7L,(-9L),0xC6E5ACE2L},{7L,0x770A539BL,1L,7L},{0x71D89B46L,0xC6E5ACE2L,0x71D89B46L,1L},{(-1L),0xC6E5ACE2L,(-9L),7L},{0xC6E5ACE2L,0x770A539BL,0x770A539BL,0xC6E5ACE2L},{0x71D89B46L,7L,0x770A539BL,1L},{0xC6E5ACE2L,(-1L),(-9L),(-1L)}},{{(-1L),0x770A539BL,0x71D89B46L,(-1L)},{0x71D89B46L,(-1L),1L,1L},{7L,7L,(-9L),0xC6E5ACE2L},{7L,0x770A539BL,1L,7L},{0x71D89B46L,0xC6E5ACE2L,0x71D89B46L,1L},{(-1L),0xC6E5ACE2L,(-9L),7L},{0xC6E5ACE2L,0x770A539BL,0x770A539BL,0xC6E5ACE2L}},{{0x71D89B46L,7L,0x770A539BL,1L},{0xC6E5ACE2L,(-1L),(-9L),(-1L)},{(-1L),0x770A539BL,0x71D89B46L,(-1L)},{0x71D89B46L,(-1L),1L,1L},{7L,7L,(-9L),0xC6E5ACE2L},{7L,0x770A539BL,1L,7L},{0x71D89B46L,0xC6E5ACE2L,0x71D89B46L,1L}},{{(-1L),0xC6E5ACE2L,(-9L),7L},{0xC6E5ACE2L,0x770A539BL,0x770A539BL,0xC6E5ACE2L},{0x71D89B46L,7L,0x770A539BL,1L},{0xC6E5ACE2L,(-1L),(-9L),(-1L)},{(-1L),0x770A539BL,0x71D89B46L,(-1L)},{0x71D89B46L,(-1L),1L,1L},{7L,7L,(-9L),0xC6E5ACE2L}},{{7L,0x770A539BL,1L,7L},{0x71D89B46L,0xC6E5ACE2L,0x71D89B46L,1L},{(-1L),0xC6E5ACE2L,(-9L),7L},{0xC6E5ACE2L,0x770A539BL,0x770A539BL,0xC6E5ACE2L},{0x71D89B46L,7L,0x770A539BL,1L},{0xC6E5ACE2L,(-1L),(-9L),(-1L)},{(-1L),0x770A539BL,0x71D89B46L,(-1L)}},{{0x71D89B46L,(-1L),1L,1L},{7L,7L,(-9L),0xC6E5ACE2L},{7L,0x770A539BL,1L,7L},{0x71D89B46L,0xC6E5ACE2L,0x71D89B46L,1L},{(-1L),0xC6E5ACE2L,(-9L),7L},{0xC6E5ACE2L,0x770A539BL,0x770A539BL,0xC6E5ACE2L},{0x71D89B46L,7L,0x770A539BL,1L}}};
                    int i, j, k;
                    g_876.f1 = (safe_sub_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(0x282B01D6FCE20580LL, g_2081[4][1][0][0])), 0x8FL));
                    if (p_19)
                        break;
                    l_7072 = l_7071;
                    l_6990[1] ^= ((((p_17 ^= g_386.f6) , (safe_mod_func_int64_t_s_s(g_1822, (safe_rshift_func_uint16_t_u_u(0x2C32L, 7))))) | (safe_rshift_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u(p_19, (safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((g_1725[2][2][3] |= (0x894DL == ((safe_sub_func_int64_t_s_s(((g_705 |= ((safe_rshift_func_int8_t_s_u(((g_4636 = (((safe_rshift_func_uint8_t_u_s((safe_mod_func_int8_t_s_s(((p_16 < (safe_mod_func_int8_t_s_s(((safe_unary_minus_func_int64_t_s(0x3AB15839E5EDA14DLL)) >= 0x0CB4L), (safe_mod_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u(((safe_sub_func_uint8_t_u_u((g_5435.f0 & 2L), g_3517)) || g_342), l_6983[4])) != g_6776) != 1UL), 0xB492L))))) < 0xDB29B1CFL), p_19)), 0)) & g_186) > (-1L))) & g_512), 2)) == g_2839)) > l_6861), 0x7267031FD2EC264ALL)) || 0xF963L))) == l_7056), l_6997[3][0])), p_18)))) != l_6991) == p_16), p_16))) , g_3935);
                    l_6990[1] ^= (safe_mul_func_int16_t_s_s((g_876.f0 ^= (((l_6977[0][6][2] > (safe_rshift_func_int16_t_s_s(((safe_unary_minus_func_uint64_t_u((safe_mod_func_uint64_t_u_u((l_7125[2][5][1] = ((safe_sub_func_uint64_t_u_u((l_6906 , (safe_lshift_func_uint8_t_u_s((l_7072.f0 && ((safe_add_func_uint32_t_u_u(p_16, (safe_lshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(l_6999, (g_5435 , 0xDEC478946337C394LL))), (((safe_sub_func_int32_t_s_s((safe_sub_func_int64_t_s_s((safe_mod_func_uint8_t_u_u(p_18, (g_3747[5] && 0x8EC620A8L))), 18446744073709551615UL)), p_19)) != l_6927) <= 1L))))) <= l_6999)), 4))), p_19)) >= 9UL)), l_7072.f0)))) > l_7126[3][3][1]), l_6938))) >= g_6776) && p_19)), l_7127));
                }
            }
            l_6806 = (((0x0E49F206E35D2A0DLL && (safe_add_func_int32_t_s_s((0x33C782E63B2D1D49LL < (g_7130 || (((l_6892 &= (safe_rshift_func_uint8_t_u_s(g_3379[0][5][4], ((((safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(255UL, (safe_add_func_uint16_t_u_u(p_19, (g_705++))))), (safe_unary_minus_func_uint64_t_u((p_17 = ((g_5430 ^= 0x6103L) < (safe_rshift_func_uint8_t_u_s((p_16 != (l_6883.f0 & g_3933)), l_7140)))))))) , p_18) == p_16) , l_6976)))) == l_6861) | 1UL))), p_18))) && 0x87L) <= g_4191[0]);
            ++l_7146;
            for (g_386.f4 = 6; (g_386.f4 >= 8); g_386.f4++)
            { 
                uint32_t l_7170[1];
                int32_t l_7171 = (-6L);
                int i;
                for (i = 0; i < 1; i++)
                    l_7170[i] = 2UL;
                for (g_5303 = 3; (g_5303 >= 0); g_5303 -= 1)
                { 
                    return l_7151;
                }
                l_7171 = (((l_7170[0] = (l_6892 = (((safe_mod_func_uint32_t_u_u(4294967295UL, ((l_6989[5][1] = ((((l_6977[1][0][2] = (safe_lshift_func_int16_t_s_s((+(((((g_3508 = (((((((+p_17) > (((g_3748[4][2] < (0xBFL < (safe_add_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u((l_6806 > (safe_mod_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_u((((0x451E190C395C3FFCLL <= (l_6939 <= 1UL)) < ((((l_6990[1] | g_2190) | 0xEA72E8AFB543BC72LL) & 4L) , p_18)) ^ l_7151.f0), 13)), 4294967288UL)), 0UL)), g_2394))), 0x5E5FCA3BL)), 18446744073709551615UL)))) , 18446744073709551615UL) != l_6937)) | p_19) == p_17) != 0x008CL) != l_6941) , g_6287)) > g_3355) ^ p_18) >= 0x42L) || 0x50L)), 7))) || g_4980[4]) == g_30[0][3][1]) && g_1144[3][1])) || l_7151.f2))) , l_7126[3][3][1]) != p_18))) , l_7170[0]) , (-4L));
                if (l_7126[3][3][1])
                    break;
                for (g_2402.f0 = 0; (g_2402.f0 >= 0); g_2402.f0 -= 1)
                { 
                    uint32_t l_7172 = 0x039E2093L;
                    int i, j, k, l;
                    ++l_7172;
                    l_7171 |= g_219[g_2402.f0][g_2402.f0][(g_2402.f0 + 1)][(g_2402.f0 + 7)];
                }
                l_6977[1][1][1] |= (safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((((g_876.f7 != ((safe_mul_func_int8_t_s_s(((g_710 = p_19) , ((l_7151.f1 ^= (p_18 = (p_16 == (g_1144[3][1] < (safe_rshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(l_7170[0], 10)), (safe_lshift_func_int16_t_s_s((l_6983[2] = ((safe_lshift_func_int8_t_s_s((g_4980[1] < (safe_mod_func_int32_t_s_s((((safe_add_func_uint64_t_u_u(l_6990[1], (safe_mod_func_int32_t_s_s(l_6983[2], (p_16 , 0x3E68F590L))))) > l_6891) , g_5430), p_17))), 4)) && g_5917[2])), 15)))))))) , p_17)), 0x92L)) != p_17)) <= l_6937) >= g_6405), 0xC7L)), p_19));
            }
            for (g_876.f6 = 4; (g_876.f6 != (-22)); g_876.f6--)
            { 
                int32_t l_7207 = 0xBBDD170AL;
                int32_t l_7216[8] = {0x75276BC6L,0x75276BC6L,0x75276BC6L,0x75276BC6L,0x75276BC6L,0x75276BC6L,0x75276BC6L,0x75276BC6L};
                uint16_t l_7222[4];
                struct S0 l_7257 = {0x9611L,0x0A5EFFF0L,1L,0xB86198DA00412916LL,5L,-1L,0x0AFB31B26C622EF6LL,6L};
                int8_t l_7270 = (-6L);
                int32_t l_7303 = 0x81231479L;
                struct S1 l_7324 = {-4L};
                int i;
                for (i = 0; i < 4; i++)
                    l_7222[i] = 0x9074L;
                if ((safe_mul_func_uint16_t_u_u((+(((safe_rshift_func_uint16_t_u_u((p_19 > 0L), (~l_6907))) & (safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((g_342 ^= l_7207), (g_386.f3 & ((safe_rshift_func_uint16_t_u_u((g_1596 , g_744[2]), 2)) && ((safe_lshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((((safe_sub_func_uint8_t_u_u(l_7207, (-1L))) <= g_4964[0]) >= p_17), 0xADE2C5BF699A4D19LL)), p_19)) || 4294967291UL))))), l_6937))) & 0xDB69L)), 0x2BB4L)))
                { 
                    uint32_t l_7217 = 18446744073709551615UL;
                    int32_t l_7220[7][3] = {{0xB61043B1L,0x316E9F5AL,0x2E5B8B6CL},{0xB61043B1L,0x09154654L,0xB61043B1L},{0xA4520566L,0xB61043B1L,0xB4D45EE5L},{0xA4520566L,0x2E5B8B6CL,0xD7D9BC70L},{0xA4520566L,(-9L),0xA4520566L},{0xA4520566L,0xB61043B1L,0xB4D45EE5L},{0xA4520566L,0x2E5B8B6CL,0xD7D9BC70L}};
                    int i, j;
                    l_7217--;
                    ++l_7222[3];
                    g_386 = g_386;
                    l_6977[4][0][0] |= 0xE03EFD4AL;
                    l_7225 = p_17;
                    if (l_7226)
                        break;
                }
                else
                { 
                    uint16_t l_7250 = 1UL;
                    g_4980[1] = (l_6941 ^= (safe_rshift_func_uint8_t_u_s(((safe_lshift_func_uint16_t_u_s((l_7216[3] = ((safe_add_func_uint64_t_u_u(0x6C078C24F0480B1ALL, ((l_6977[1][1][1] | (safe_add_func_int16_t_s_s(l_6994, (safe_mod_func_uint16_t_u_u((l_7071.f0 | (g_705 = ((g_4372 = (safe_sub_func_uint16_t_u_u((0x803B1CE3554245C2LL > (safe_add_func_int64_t_s_s(0x987720DF863FE23BLL, ((safe_lshift_func_uint8_t_u_u(((((!g_7130) <= (p_18 | (safe_mod_func_int32_t_s_s((safe_sub_func_int16_t_s_s(((safe_mod_func_int32_t_s_s(0L, g_5090)) > 65535UL), 0x4976L)), p_19)))) || g_978[4][2]) < p_18), p_18)) > 0xF01FL)))), g_705))) >= l_7060))), l_6999))))) > l_7250))) < l_6989[6][2])), g_2402.f0)) < 18446744073709551615UL), l_6980)));
                }
                ++g_7252;
                if (g_1042)
                    break;
                for (g_386.f4 = (-10); (g_386.f4 <= (-9)); ++g_386.f4)
                { 
                    if (g_6218)
                        break;
                    return l_7257;
                }
                if ((safe_mul_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((((g_3933 , (0L <= (((p_19 ^ (safe_sub_func_int32_t_s_s(((safe_mul_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u(l_6977[1][1][1], (g_4775 = 0x00DD8A3BL))) , p_17) || ((g_6775 & l_7257.f2) && g_2552)), l_7270)) == 0x3C4707A838626526LL), l_7151.f5))) ^ l_7257.f6) | g_5430))) , 0x5E6B88DDL) , g_7252), l_7257.f7)), g_29)) != l_6883.f0) | 0x7A71L), (-1L))))
                { 
                    uint64_t l_7271 = 18446744073709551612UL;
                    if (g_5876)
                        break;
                    ++l_7271;
                    l_6990[1] &= ((safe_rshift_func_uint16_t_u_s((p_16 ^ g_6636[1]), (safe_lshift_func_uint8_t_u_u(g_200.f0, 1)))) ^ (p_17 |= p_19));
                    g_386 = l_7278;
                }
                else
                { 
                    uint16_t l_7304 = 0x8E2EL;
                    int32_t l_7322 = 1L;
                    int32_t l_7323 = 0xD26AF83FL;
                    l_6988 = (safe_add_func_uint32_t_u_u(l_6994, ((l_7281 , (l_6977[4][6][5] = (p_16 = (safe_mul_func_int8_t_s_s((p_18 >= ((((((l_7216[5] |= l_7284) == g_2839) < l_7285) <= (((l_7257.f1 = (g_2402.f0 &= 1L)) >= (l_6940 &= ((((((((0xAA59L || (safe_sub_func_uint64_t_u_u(((safe_mod_func_uint8_t_u_u(p_17, 0xCBL)) != 0xD1006D7FL), 18446744073709551609UL))) || p_19) == 0x8FL) , 0xA7L) & l_7056) || g_3355) , l_6806) > 0xBA98L))) & p_16)) > 9UL) || (-7L))), g_4191[0]))))) <= 0x2CL)));
                    l_7304 &= (((safe_lshift_func_int16_t_s_u((((-8L) & p_17) < ((safe_rshift_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u(g_3934, (-6L))) & (p_16 >= (g_186 == 4L))) ^ (safe_add_func_int64_t_s_s((l_6989[1][1] &= (((l_6983[2] = (((5L <= ((safe_sub_func_int8_t_s_s(((((((safe_lshift_func_uint16_t_u_u((l_6941 |= (g_6287 <= 0xF0BC75783B9B0586LL)), 0)) < p_17) , g_7302) , 0x29CE7B8C5518F7ACLL) == g_1884) && l_7303), 0L)) > 0x44BCB40A4B7F2306LL)) , g_386.f0) | g_342)) < 0xB474091FDF694C56LL) > p_19)), p_19))), 11)) > l_7126[3][3][1])), g_523)) && g_79) , g_4191[0]);
                    g_6636[2] ^= (l_7323 = (l_7322 ^= (safe_sub_func_int16_t_s_s(((p_17 <= (safe_sub_func_uint64_t_u_u(g_7309, ((safe_lshift_func_int8_t_s_s((safe_mul_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(0L, 9)), ((safe_mul_func_uint8_t_u_u((l_7303 = l_7304), (-8L))) < ((safe_mod_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s(p_18, 1)), (0xBADDL || p_17))) , ((p_18 == g_386.f0) && l_7251))))), 1)) , g_386.f0)))) & l_6806), l_7278.f5))));
                    l_7325 = l_7324;
                }
            }
            for (p_18 = 25; (p_18 >= (-26)); p_18--)
            { 
                l_6998 |= 1L;
                l_6988 = g_2801;
            }
        }
        l_7328--;
    }
    l_6990[2] = g_5303;
    for (g_876.f2 = 2; (g_876.f2 <= 26); g_876.f2++)
    { 
        for (g_5090 = 0; (g_5090 < 22); g_5090++)
        { 
            struct S0 l_7335 = {6L,0L,0xCDL,0xC62401F53D51B67FLL,0x96507A4FL,0x0255B6A18B51275FLL,-8L,0L};
            return l_7335;
        }
        if (p_18)
            continue;
        for (g_359 = (-18); (g_359 != 16); g_359++)
        { 
            if (l_7151.f2)
                goto lbl_7338;
        }
    }
    g_4980[0] = (safe_lshift_func_uint8_t_u_u((l_6988 = (0xAACAC1E6D6F89E01LL == (((safe_sub_func_int64_t_s_s((l_6990[1] &= (safe_sub_func_int32_t_s_s((l_6806 || (safe_sub_func_uint64_t_u_u((((safe_rshift_func_int8_t_s_s(((-6L) & (safe_sub_func_uint8_t_u_u(g_7353, 0L))), ((p_19 , (safe_rshift_func_uint16_t_u_s(l_7151.f6, (safe_lshift_func_uint8_t_u_u(0x8FL, p_17))))) > g_6063))) >= 0x85L) <= (-1L)), g_359))), 0x828C0918L))), g_2071)) < p_18) != l_7151.f6))), 5));
    return g_876;
}



static int8_t  func_23(int8_t  p_24, int16_t  p_25, uint64_t  p_26)
{ 
    int32_t l_34 = 0L;
    int32_t l_38[6];
    int32_t l_4251 = 0x69123263L;
    struct S0 l_4252[9] = {{-8L,4L,0xFFL,18446744073709551615UL,-6L,0L,8L,1L},{0xBFA6L,0x6F08F4C5L,0x1BL,0x8C6760CD7CA15867LL,-6L,1L,-1L,0xA1EE2450L},{-8L,4L,0xFFL,18446744073709551615UL,-6L,0L,8L,1L},{0xBFA6L,0x6F08F4C5L,0x1BL,0x8C6760CD7CA15867LL,-6L,1L,-1L,0xA1EE2450L},{-8L,4L,0xFFL,18446744073709551615UL,-6L,0L,8L,1L},{0xBFA6L,0x6F08F4C5L,0x1BL,0x8C6760CD7CA15867LL,-6L,1L,-1L,0xA1EE2450L},{-8L,4L,0xFFL,18446744073709551615UL,-6L,0L,8L,1L},{0xBFA6L,0x6F08F4C5L,0x1BL,0x8C6760CD7CA15867LL,-6L,1L,-1L,0xA1EE2450L},{-8L,4L,0xFFL,18446744073709551615UL,-6L,0L,8L,1L}};
    int32_t l_6670 = 0x63F1EBB9L;
    int16_t l_6671 = 8L;
    uint32_t l_6672 = 0x8FE677D1L;
    struct S1 l_6723 = {0xD90721CCC03B9A39LL};
    int i;
    for (i = 0; i < 6; i++)
        l_38[i] = 0L;
lbl_37:
    l_34 = p_25;
    for (l_34 = 0; (l_34 > (-16)); l_34 = safe_sub_func_uint32_t_u_u(l_34, 4))
    { 
        uint8_t l_52 = 0xA0L;
        struct S0 l_70 = {0xAC4CL,1L,0L,0UL,1L,8L,0x35E3094FC7A55566LL,0xC8B7CF17L};
        int32_t l_6657 = 0L;
        if (l_34)
            goto lbl_37;
        l_38[2] &= l_34;
        if (p_24)
            break;
        l_70.f1 = (safe_rshift_func_int8_t_s_u((safe_add_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(1UL, (((((18446744073709551615UL > ((l_6657 |= (safe_lshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(func_49((l_52 != (p_25 < (func_53((func_55((((safe_mul_func_uint16_t_u_u((l_52 >= (254UL & (((safe_mul_func_int8_t_s_s((l_4251 ^= (g_1144[3][1] = (p_24 = (0xE6A276D00DAEFF8ELL | (func_63(p_24, ((((safe_add_func_int64_t_s_s(((p_25 <= 1L) == l_38[2]), g_12)) <= g_30[0][3][1]) == p_24) , g_12), l_70, p_26) || l_38[2]))))), p_26)) && 0xCDEAL) , l_70.f3))), (-10L))) , p_25) , p_24), l_4252[4], l_70.f2) , 0x7EL)) | 0xC6L))), g_3747[5]), 5)) >= 3UL), g_6405))) != 0xA366L)) | l_70.f2) & 0xD6L) , 1UL) , 1UL))), p_26)), 6));
        if (g_5876)
            goto lbl_6658;
    }
lbl_6658:
    for (g_876.f3 = 0; g_876.f3 < 3; g_876.f3 += 1)
    {
        for (g_2394 = 0; g_2394 < 3; g_2394 += 1)
        {
            g_5751[g_876.f3][g_2394] = (-1L);
        }
    }
    l_4252[4].f1 ^= ((((safe_sub_func_uint32_t_u_u(l_4252[4].f5, (l_4251 | (((g_1041 , (~l_4252[4].f3)) > (safe_sub_func_int8_t_s_s(((0xD9ABA294A4ACC0F2LL || 0x12C8758A8787817FLL) < p_25), (((g_2394 != (safe_mod_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((l_4252[4].f0 != p_26), 1UL)), g_4191[0]))) , g_2801) && 3UL)))) >= 0L)))) >= 0xF2L) || g_435) < p_26);
    l_6672++;
    if ((safe_rshift_func_uint16_t_u_u(((g_4372 , ((-2L) != ((1L ^ (safe_lshift_func_uint8_t_u_s(l_4252[4].f3, 3))) <= ((safe_mul_func_uint16_t_u_u(((g_1042 = ((g_287 ^= (safe_add_func_uint8_t_u_u((((l_4251 ^= (safe_sub_func_uint32_t_u_u((((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s((((l_4252[4].f1 |= (l_4252[4].f7 , (~(safe_sub_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint64_t_u_u((((l_38[2] = (((9L >= (p_25 = (g_4774 = 0xD95DL))) || (g_3379[0][0][2] , 4L)) > p_26)) <= l_4252[4].f6) || l_38[2]), 18446744073709551612UL)) && g_3870), p_24)) > (-8L)) == 8L), 0x3831L))))) <= 0x3F8DF63FL) && l_4252[4].f0), 4)) , g_1822), p_26)), g_1200)) | 0xC7183157L) , g_386.f0), g_3355))) != 0xAFD3L) == g_538[4]), l_4252[4].f5))) >= g_1596)) , 0x13A4L), g_5518)) < p_24)))) == p_24), g_6066)))
    { 
        int8_t l_6698 = (-1L);
        l_6698 |= 0x1B8DD6F9L;
        g_4775 |= ((safe_sub_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((((l_4251 = (g_186 || (0xC6L != (((((safe_mod_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((g_1144[3][3] < (g_2191 = (+(((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((((p_26 == (((safe_add_func_uint32_t_u_u((~(g_1144[2][5] != ((((g_333 = g_744[0]) == g_2552) ^ (((safe_mul_func_int16_t_s_s((l_6723 , g_2081[4][1][4][0]), 0x32A9L)) , 6UL) != p_25)) >= p_24))), p_24)) ^ p_26) || 0UL)) > (-1L)) == g_386.f5), (-9L))), 5L)), p_25)), p_26)), l_34)) < p_24) < 0L)))), g_287)), 2L)) || 0x5A9CL) <= 0L) >= g_30[0][3][3]) || g_876.f3)))) & p_24) < g_3749), 2)), g_4980[2])) | 0xB6C650275A71C1CELL);
        return l_4252[4].f1;
    }
    else
    { 
        uint64_t l_6728[2];
        struct S0 l_6731 = {0L,-5L,0x43L,0xBE013E41D3C07C53LL,-2L,0xD22F81A75AF83B66LL,0xED29B744A44B7C9DLL,-1L};
        int32_t l_6740 = 5L;
        int32_t l_6741[5];
        uint16_t l_6768 = 5UL;
        int i;
        for (i = 0; i < 2; i++)
            l_6728[i] = 1UL;
        for (i = 0; i < 5; i++)
            l_6741[i] = 3L;
        g_710 &= (((l_6741[4] = (safe_mod_func_int8_t_s_s(p_26, (safe_mul_func_uint8_t_u_u((((g_2071 >= l_6728[0]) && ((safe_lshift_func_uint8_t_u_s((((((l_6731 = l_6731) , p_26) > (safe_sub_func_uint8_t_u_u(1UL, (safe_rshift_func_uint8_t_u_s(((safe_sub_func_int32_t_s_s((safe_mod_func_uint32_t_u_u((l_6740 = g_2081[0][2][2][0]), p_26)), (0x5BD7D5F8E6EB660ALL ^ g_2341))) & 0x0FL), g_3937))))) & l_6723.f0) <= g_359), g_4451)) | p_24)) , l_4252[4].f6), p_25))))) , p_25) , g_978[0][5]);
        g_1042 = (safe_rshift_func_int8_t_s_u(((safe_sub_func_int8_t_s_s(g_3517, (safe_mul_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_s(0xCCL, (((((safe_lshift_func_uint8_t_u_u(p_24, (safe_mul_func_int16_t_s_s(g_876.f2, (safe_lshift_func_int16_t_s_s((((safe_mod_func_uint8_t_u_u((l_38[4] = (l_6731.f1 = (safe_mul_func_int16_t_s_s((g_342 = ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(0xDE68L, ((g_200 , (safe_lshift_func_uint8_t_u_u(0x9EL, (((l_6741[4] = (-7L)) & 0L) & 1UL)))) <= p_26))), p_26)) == p_26)), l_6731.f1)))), g_4075)) , p_24) > 0x439CL), l_4252[4].f6)))))) , l_4252[4].f6) < p_26) > 5L) ^ l_6768))) != 0x04L) ^ g_3988) || p_25), 0x334EL)), 1UL)))) , g_1822), p_24));
    }
    return l_4252[4].f5;
}



static uint16_t  func_49(int32_t  p_50, int64_t  p_51)
{ 
    const int32_t l_5951 = 0xAA9C52FEL;
    int32_t l_5960 = 0x724D4EE1L;
    struct S0 l_5991 = {-1L,0xC4F8FA21L,0x0EL,0x24027DE5AB0049B5LL,-1L,0x74DFB179F14B44F5LL,-1L,0x4DD04065L};
    struct S1 l_5995 = {0xAA5D575C45D5FC6CLL};
    int8_t l_6206 = (-3L);
    int32_t l_6207[4] = {0xEB511C8BL,0xEB511C8BL,0xEB511C8BL,0xEB511C8BL};
    uint8_t l_6313 = 255UL;
    const struct S1 l_6339 = {0x2065C98406AAA69DLL};
    uint32_t l_6427 = 1UL;
    uint8_t l_6459[1][8];
    uint16_t l_6474 = 0xC7D4L;
    uint8_t l_6497 = 1UL;
    int32_t l_6610[1];
    uint16_t l_6651[4][1][8] = {{{3UL,0x0443L,0x0443L,3UL,0x2401L,3UL,0x0443L,0x0443L}},{{0x0443L,0x2401L,1UL,1UL,0x2401L,0x0443L,0x2401L,1UL}},{{3UL,0x2401L,3UL,0x0443L,0x0443L,3UL,0x2401L,3UL}},{{0x8F62L,0x0443L,1UL,0x0443L,0x8F62L,0x8F62L,0x0443L,1UL}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 8; j++)
            l_6459[i][j] = 0xB1L;
    }
    for (i = 0; i < 1; i++)
        l_6610[i] = 0x17E2BA73L;
lbl_5968:
    g_4980[2] = (safe_rshift_func_int8_t_s_s(l_5951, p_51));
    for (g_1041 = 8; (g_1041 >= 0); g_1041 -= 1)
    { 
        int32_t l_5961 = (-1L);
        const int16_t l_5987 = (-9L);
        int32_t l_5989 = 0L;
        struct S1 l_6125 = {0xFE02151FDD8C4E0CLL};
        struct S0 l_6198 = {-1L,-5L,3L,4UL,0x1C7FE25AL,-6L,0x2592626608710912LL,0x65973AD1L};
        int8_t l_6213 = 0xA0L;
        int32_t l_6292 = 0x7E9F712EL;
        int32_t l_6293 = (-1L);
        int32_t l_6294 = 0x70D50FA1L;
        int32_t l_6295 = 0xE8170509L;
        int32_t l_6300 = 0L;
        int32_t l_6302[1][6][1];
        int64_t l_6399[9][4][3][2] = {{{{0x84C155417CBF077FLL,0L},{0x24E55577CFAF6902LL,0x260AD3726A3C4534LL},{0x2117DCC66120E815LL,8L}},{{0xC28A42B56DCFF192LL,8L},{0x2117DCC66120E815LL,0x260AD3726A3C4534LL},{0x24E55577CFAF6902LL,0L}},{{0x84C155417CBF077FLL,0xC28A42B56DCFF192LL},{9L,0xD4136519B1217144LL},{0x260AD3726A3C4534LL,0xF29632AF859B4C8DLL}},{{0x2117DCC66120E815LL,9L},{0L,0x84C155417CBF077FLL},{0L,0x260AD3726A3C4534LL}}},{{{1L,0xD4136519B1217144LL},{9L,0L},{9L,(-1L)}},{{0x24E55577CFAF6902LL,0x24E55577CFAF6902LL},{0L,9L},{0x6930B61A4A636BE0LL,8L}},{{(-1L),0xF29632AF859B4C8DLL},{1L,(-1L)},{0x84C155417CBF077FLL,0L}},{{0x84C155417CBF077FLL,(-1L)},{1L,0xF29632AF859B4C8DLL},{(-1L),8L}}},{{{0x6930B61A4A636BE0LL,9L},{0L,0x24E55577CFAF6902LL},{0x24E55577CFAF6902LL,(-1L)}},{{9L,0L},{9L,0xD4136519B1217144LL},{1L,0x260AD3726A3C4534LL}},{{0L,0x84C155417CBF077FLL},{0L,9L},{0x2117DCC66120E815LL,0xF29632AF859B4C8DLL}},{{0x260AD3726A3C4534LL,0xD4136519B1217144LL},{9L,0xC28A42B56DCFF192LL},{0x84C155417CBF077FLL,0L}}},{{{0x24E55577CFAF6902LL,0x260AD3726A3C4534LL},{0x2117DCC66120E815LL,8L},{0xC28A42B56DCFF192LL,8L}},{{0x2117DCC66120E815LL,0x260AD3726A3C4534LL},{0x24E55577CFAF6902LL,0L},{0x84C155417CBF077FLL,0xC28A42B56DCFF192LL}},{{9L,0xD4136519B1217144LL},{0x260AD3726A3C4534LL,0xF29632AF859B4C8DLL},{0x2117DCC66120E815LL,9L}},{{0L,0x84C155417CBF077FLL},{0L,0x260AD3726A3C4534LL},{1L,0xD4136519B1217144LL}}},{{{9L,0L},{9L,(-1L)},{0x24E55577CFAF6902LL,0x24E55577CFAF6902LL}},{{0L,9L},{0x6930B61A4A636BE0LL,8L},{(-1L),0xF29632AF859B4C8DLL}},{{1L,(-1L)},{0x84C155417CBF077FLL,0L},{0x84C155417CBF077FLL,(-1L)}},{{1L,0xF29632AF859B4C8DLL},{(-1L),8L},{0x6930B61A4A636BE0LL,9L}}},{{{0L,0x24E55577CFAF6902LL},{0x24E55577CFAF6902LL,(-1L)},{9L,0L}},{{9L,0xD4136519B1217144LL},{1L,0x260AD3726A3C4534LL},{0L,(-1L)}},{{0xE4F060C750F58F77LL,0x2117DCC66120E815LL},{0L,1L},{0x1EBE57BB923B385FLL,0L}},{{7L,0xDCB1CE2D367A321DLL},{(-1L),0xC28A42B56DCFF192LL},{(-5L),0x1EBE57BB923B385FLL}}},{{{0L,0L},{0xDCB1CE2D367A321DLL,0L},{0L,0x1EBE57BB923B385FLL}},{{(-5L),0xC28A42B56DCFF192LL},{(-1L),0xDCB1CE2D367A321DLL},{7L,0L}},{{0x1EBE57BB923B385FLL,1L},{0L,0x2117DCC66120E815LL},{0xE4F060C750F58F77LL,(-1L)}},{{0xC28A42B56DCFF192LL,0x1EBE57BB923B385FLL},{0L,0L},{0x2117DCC66120E815LL,0x1BFBF63DC2E9FCF8LL}}},{{{7L,0x6930B61A4A636BE0LL},{(-5L),(-5L)},{0xC28A42B56DCFF192LL,0x2117DCC66120E815LL}},{{0xA3925369B5356757LL,0L},{0x6930B61A4A636BE0LL,1L},{0L,0x6930B61A4A636BE0LL}},{{(-1L),0xE4F060C750F58F77LL},{(-1L),0x6930B61A4A636BE0LL},{0L,1L}},{{0x6930B61A4A636BE0LL,0L},{0xA3925369B5356757LL,0x2117DCC66120E815LL},{0xC28A42B56DCFF192LL,(-5L)}}},{{{(-5L),0x6930B61A4A636BE0LL},{7L,0x1BFBF63DC2E9FCF8LL},{0x2117DCC66120E815LL,0L}},{{0L,0x1EBE57BB923B385FLL},{0xC28A42B56DCFF192LL,(-1L)},{0xE4F060C750F58F77LL,0x2117DCC66120E815LL}},{{0L,1L},{0x1EBE57BB923B385FLL,0L},{7L,0xDCB1CE2D367A321DLL}},{{(-1L),0xC28A42B56DCFF192LL},{(-5L),0x1EBE57BB923B385FLL},{0L,0L}}}};
        uint64_t l_6513 = 0x6A6A02B55EFF1BE8LL;
        int i, j, k, l;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 6; j++)
            {
                for (k = 0; k < 1; k++)
                    l_6302[i][j][k] = 0x4D1337A8L;
            }
        }
        g_4980[3] |= ((g_3987[g_1041] <= 0x3F08D369560BFD6BLL) == (safe_rshift_func_uint16_t_u_s(g_4352, ((((safe_lshift_func_int8_t_s_u((g_333 = (safe_mod_func_int8_t_s_s(((l_5961 = (safe_rshift_func_int16_t_s_u((l_5960 = p_51), 11))) || 0x65CBL), ((g_3987[g_1041] < (safe_sub_func_uint16_t_u_u(g_12, g_2190))) || (safe_lshift_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((g_3987[g_1041] || l_5951) != 1L), g_538[0])), p_51)))))), g_77)) <= p_50) , 0xEBL) > p_50))));
        for (g_359 = 0; (g_359 <= 3); g_359 += 1)
        { 
            int32_t l_5990 = (-1L);
            struct S0 l_5996 = {0x603EL,-1L,0x32L,0xEDE17B797CEF86F5LL,-8L,1L,0x849ADDB5340FEFAFLL,0x55EFF32AL};
            struct S1 l_5997 = {0x08127225B9827F73LL};
            uint32_t l_6050[1][8][9][3] = {{{{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L}},{{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L}},{{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L}},{{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,5UL,0xBD614B10L},{0xF0842C64L,0x8D02B2A6L,0xF0842C64L},{0xBD614B10L,0xBD614B10L,18446744073709551606UL}},{{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL}},{{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL}},{{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL}},{{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL},{18446744073709551612UL,0xF0842C64L,18446744073709551612UL},{18446744073709551606UL,0xBD614B10L,18446744073709551606UL}}}};
            int32_t l_6052 = 0L;
            int i, j, k, l;
            if (g_4352)
                goto lbl_5968;
            if ((!g_3748[(g_359 + 2)][g_359]))
            { 
                int32_t l_5978 = 0L;
                uint8_t l_5988 = 0UL;
                struct S0 l_5992[4][2] = {{{0x4352L,0L,7L,8UL,0x9011149AL,0x1970AC44C2FAC087LL,0L,6L},{0x4352L,0L,7L,8UL,0x9011149AL,0x1970AC44C2FAC087LL,0L,6L}},{{0x4352L,0L,7L,8UL,0x9011149AL,0x1970AC44C2FAC087LL,0L,6L},{0x4352L,0L,7L,8UL,0x9011149AL,0x1970AC44C2FAC087LL,0L,6L}},{{0x4352L,0L,7L,8UL,0x9011149AL,0x1970AC44C2FAC087LL,0L,6L},{0x4352L,0L,7L,8UL,0x9011149AL,0x1970AC44C2FAC087LL,0L,6L}},{{0x4352L,0L,7L,8UL,0x9011149AL,0x1970AC44C2FAC087LL,0L,6L},{0x4352L,0L,7L,8UL,0x9011149AL,0x1970AC44C2FAC087LL,0L,6L}}};
                int i, j;
                l_5990 |= ((safe_lshift_func_uint16_t_u_s(0xC610L, (safe_rshift_func_uint16_t_u_s(((((((((g_978[g_359][g_1041] || (((g_3748[(g_359 + 1)][g_359] = (safe_rshift_func_int8_t_s_u(0L, (((l_5989 ^= (safe_lshift_func_uint8_t_u_s((g_219[0][0][6][4] > ((l_5960 = (l_5978 = g_3987[8])) < (-3L))), (((safe_mul_func_int16_t_s_s((0xE7A58B27L ^ ((l_5988 = ((g_2200 > (safe_lshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((l_5961 = ((((safe_lshift_func_uint8_t_u_s(0x62L, p_51)) >= g_3748[(g_359 + 2)][g_359]) ^ g_1822) | 0x86L)), l_5987)), 2))) >= 0UL)) ^ p_51)), g_3748[(g_359 + 2)][g_359])) != p_51) & 0L)))) <= p_50) | 255UL)))) != 65530UL) || g_4352)) || g_3748[(g_359 + 2)][g_359]) & l_5987) < g_386.f2) , p_51) > p_51) || g_3987[g_1041]) | g_978[g_359][g_1041]), p_51)))) , p_51);
                l_5992[3][1] = l_5991;
                if ((((g_220 &= (!(+(l_5995 , (0xBEB499B8F0FC349FLL == l_5961))))) ^ g_3933) || g_1725[0][2][4]))
                { 
                    int16_t l_5998 = 0xAFDAL;
                    l_5992[3][1] = l_5996;
                    l_5960 ^= l_5996.f3;
                    g_200 = (g_1231 = l_5997);
                    g_4775 = l_5998;
                    g_710 = (252UL ^ (((p_51 <= l_5992[3][1].f2) <= p_51) == g_2803[1][0]));
                    if (g_109)
                        break;
                }
                else
                { 
                    uint16_t l_5999[8][6] = {{0UL,0x28C5L,0x28C5L,0UL,0xA3FDL,65526UL},{0x1F6CL,0x28C5L,0xA3FDL,0x1F6CL,0xA3FDL,0x28C5L},{0x5812L,0x28C5L,65526UL,0x5812L,0xA3FDL,0xA3FDL},{0UL,0x28C5L,0x28C5L,0UL,0xA3FDL,65526UL},{0x1F6CL,0x28C5L,0xA3FDL,0x1F6CL,0xA3FDL,0x28C5L},{0x5812L,0x28C5L,65526UL,0x5812L,0xA3FDL,0xA3FDL},{0UL,0x28C5L,0x28C5L,0UL,0xA3FDL,65526UL},{0x1F6CL,0x28C5L,0xA3FDL,0x1F6CL,0xA3FDL,0x28C5L}};
                    int i, j;
                    l_5995 = g_2402;
                    ++l_5999[5][2];
                    return p_51;
                }
                l_5978 |= 0x5756131DL;
                for (g_2190 = 2; (g_2190 >= 0); g_2190 -= 1)
                { 
                    l_5996 = g_876;
                }
                l_5989 = (safe_mul_func_uint8_t_u_u((~l_5995.f0), ((safe_add_func_int16_t_s_s(g_3449, p_51)) != 0xCE8C0B2CL)));
            }
            else
            { 
                uint16_t l_6021 = 0xFD5AL;
                struct S0 l_6024 = {-6L,6L,-1L,1UL,0xB08FDA36L,8L,0x577C61FD4453C1CDLL,1L};
                int32_t l_6027[9][9][3] = {{{0L,0xBE0D5DD4L,1L},{0x9ABE8F47L,6L,6L},{(-1L),(-1L),1L},{1L,0xE08AB99FL,0x1E9394A3L},{0x38C6FEF1L,0x1F4D4AD7L,0xBE0D5DD4L},{0xB98BA00EL,0x8072E4C4L,0xEA90A587L},{0xF1EA6B98L,0x1F4D4AD7L,6L},{0L,0xE08AB99FL,(-3L)},{0x5AC19FFFL,0xDAADFE0FL,0L}},{{(-6L),0xCF81199CL,(-1L)},{6L,0x31F1D993L,0xDAADFE0FL},{0x8072E4C4L,(-1L),1L},{4L,0x09194013L,0x09194013L},{0x440C5003L,0x14F0B67EL,1L},{(-1L),0x22E5CB3FL,0xDAADFE0FL},{0xEA90A587L,0x56FD1CD0L,(-1L)},{0x1F4D4AD7L,0xD7D5DBBDL,0L},{6L,0x56FD1CD0L,(-1L)}},{{1L,0x22E5CB3FL,0x600A2854L},{(-3L),0x14F0B67EL,0x21B1684AL},{1L,0x09194013L,0x31F1D993L},{(-3L),(-1L),0x14F0B67EL},{1L,0x31F1D993L,(-5L)},{6L,0xCF81199CL,0xCF81199CL},{0x1F4D4AD7L,0xDAADFE0FL,(-5L)},{0xEA90A587L,0L,0x14F0B67EL},{(-1L),0x783BA39AL,0x31F1D993L}},{{0x440C5003L,(-1L),0x21B1684AL},{4L,0x783BA39AL,0x600A2854L},{0x8072E4C4L,0L,(-1L)},{6L,0xDAADFE0FL,0L},{(-6L),0xCF81199CL,(-1L)},{6L,0x31F1D993L,0xDAADFE0FL},{0x8072E4C4L,(-1L),1L},{4L,0x09194013L,0x09194013L},{0x440C5003L,0x14F0B67EL,1L}},{{(-1L),0x22E5CB3FL,0xDAADFE0FL},{0xEA90A587L,0x56FD1CD0L,(-1L)},{0x1F4D4AD7L,0xD7D5DBBDL,0L},{6L,0x56FD1CD0L,(-1L)},{1L,0x22E5CB3FL,0x600A2854L},{(-3L),0x14F0B67EL,0x21B1684AL},{1L,0x09194013L,0x31F1D993L},{(-3L),(-1L),0x14F0B67EL},{1L,0x31F1D993L,(-5L)}},{{6L,0xCF81199CL,0xCF81199CL},{0x1F4D4AD7L,0xDAADFE0FL,(-5L)},{0xEA90A587L,0L,0x14F0B67EL},{(-1L),0x783BA39AL,0x31F1D993L},{0x440C5003L,(-1L),0x21B1684AL},{4L,0x783BA39AL,0x600A2854L},{0x8072E4C4L,0L,(-1L)},{6L,0xDAADFE0FL,0L},{(-6L),0xCF81199CL,(-1L)}},{{6L,0x31F1D993L,0xDAADFE0FL},{0x8072E4C4L,(-1L),1L},{4L,0x09194013L,0x09194013L},{0x440C5003L,0x14F0B67EL,1L},{(-1L),0x22E5CB3FL,0xDAADFE0FL},{0xEA90A587L,0x56FD1CD0L,(-1L)},{0x1F4D4AD7L,0xD7D5DBBDL,0L},{6L,0x56FD1CD0L,(-1L)},{1L,0x22E5CB3FL,0x600A2854L}},{{(-3L),0x14F0B67EL,0x21B1684AL},{1L,0x09194013L,0x31F1D993L},{(-3L),(-1L),0x14F0B67EL},{1L,0x31F1D993L,(-5L)},{6L,0xCF81199CL,0xCF81199CL},{0x1F4D4AD7L,0xDAADFE0FL,(-5L)},{0xEA90A587L,0L,0x14F0B67EL},{(-1L),0x783BA39AL,0x31F1D993L},{0x440C5003L,(-1L),0x9ABE8F47L}},{{0x09194013L,1L,0x567A3B7AL},{(-1L),1L,0x28A9BE19L},{0x600A2854L,(-1L),0xF1EA6B98L},{0x64A34CA2L,0L,0xA856433AL},{0x600A2854L,0xE5313E89L,(-1L)},{(-1L),0xA856433AL,0xB98BA00EL},{0x09194013L,0L,0L},{0x56FD1CD0L,0xDF25F7B7L,0xB98BA00EL},{0L,0x38C6FEF1L,(-1L)}}};
                uint32_t l_6028 = 1UL;
                struct S1 l_6039 = {3L};
                int32_t l_6051 = 0L;
                int i, j, k;
                g_710 |= (g_876.f1 = ((safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s((g_548[7][4] , l_5996.f6), (safe_mod_func_uint16_t_u_u((safe_add_func_int16_t_s_s((g_3748[(g_359 + 3)][g_359] = ((safe_sub_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u((l_5991.f7 , (l_5989 ^= (safe_rshift_func_int8_t_s_u(((l_6021 = (p_51 | (g_30[0][3][1] &= 0x19C488D58C6DCD87LL))) | (g_508 < (safe_rshift_func_int8_t_s_s(((l_6027[5][6][0] |= ((l_6024 , (safe_sub_func_int8_t_s_s((l_5991.f6 < ((p_50 , l_5996.f6) | g_3355)), g_876.f5))) <= 0x4F33CF84L)) <= p_51), l_5987)))), 3)))), 1)) && l_5996.f2), 0UL)) , l_6028)), l_6024.f3)), 0xD2D0L)))), g_4772)) <= g_109));
                l_5991.f1 |= (((l_5995.f0 || ((((safe_sub_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(0xA9E7L, 6)), (((((l_6024.f1 = (safe_sub_func_uint8_t_u_u(p_51, (safe_mod_func_int64_t_s_s(((l_5991.f7 != g_4980[0]) , (((((((((((l_5995 = l_6039) , (safe_mod_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_s((l_5989 , (safe_mul_func_uint8_t_u_u(l_5996.f3, ((((((safe_lshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s((p_51 | g_5358), g_4372)), p_50)) > l_5989) && 0L) , p_50) & l_6050[0][1][1][0]) & l_6027[5][0][1])))), l_6051)) > p_51), l_5987))) != g_3508) < l_5961) | g_4964[0]) > g_2583) == l_5987) ^ 0x62DAF723D15E66F2LL) && p_51) && l_6052) , g_3379[0][5][1])), p_50))))) ^ 0x5983F951B54B9495LL) <= l_5996.f6) == 2UL) <= l_5996.f3))) , l_5996.f3), p_51)) & p_50) != 7UL) , l_5990)) != 18446744073709551615UL) == 0L);
            }
            p_50 = (0x67L != g_4775);
        }
        if ((l_5989 ^= l_5987))
        { 
            p_50 &= 0x9C38CD11L;
            for (g_362 = 0; (g_362 >= 11); ++g_362)
            { 
                int32_t l_6074 = 5L;
                int32_t l_6075 = 0xE7E5E0D3L;
                int32_t l_6076 = (-3L);
                g_220 ^= (((g_386.f1 , (safe_add_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(0L, g_2081[3][0][2][0])), (safe_rshift_func_int16_t_s_u((l_5991.f3 != (((safe_mod_func_int16_t_s_s(g_1200, 0xBE42L)) > g_6063) , (l_5991.f7 != p_50))), p_51))))) & 0x657CL) > 8L);
                l_6076 ^= ((safe_mod_func_uint16_t_u_u(p_51, (g_6066 && (g_3508 | (((18446744073709551612UL || ((safe_mod_func_int32_t_s_s((p_50 == (safe_rshift_func_int16_t_s_u((l_6075 = (l_5960 = (safe_sub_func_uint16_t_u_u(((l_6074 &= (p_51 >= ((!18446744073709551615UL) | (((p_50 && p_51) != g_3430) > 0x0518E919837B6609LL)))) | 0x97399525F07D85F7LL), 65535UL)))), p_50))), 0xFCAA2EC9L)) ^ 2UL)) ^ l_5987) == g_4191[1]))))) > p_50);
            }
            g_876.f1 |= g_3987[8];
        }
        else
        { 
            int32_t l_6085 = 0x2868C7EBL;
            int32_t l_6095 = 5L;
            int32_t l_6096 = 0x32EE26E7L;
            struct S1 l_6123 = {-9L};
            struct S0 l_6176[9][2] = {{{-1L,1L,0xA9L,18446744073709551610UL,0L,0xD5CA9AE3AE5244E7LL,-7L,0x3C4CDEE3L},{0x4851L,1L,0x5BL,18446744073709551607UL,-1L,0L,7L,0xF9B0BD78L}},{{-1L,1L,0xA9L,18446744073709551610UL,0L,0xD5CA9AE3AE5244E7LL,-7L,0x3C4CDEE3L},{0x4851L,1L,0x5BL,18446744073709551607UL,-1L,0L,7L,0xF9B0BD78L}},{{-1L,1L,0xA9L,18446744073709551610UL,0L,0xD5CA9AE3AE5244E7LL,-7L,0x3C4CDEE3L},{0x4851L,1L,0x5BL,18446744073709551607UL,-1L,0L,7L,0xF9B0BD78L}},{{-1L,1L,0xA9L,18446744073709551610UL,0L,0xD5CA9AE3AE5244E7LL,-7L,0x3C4CDEE3L},{0x4851L,1L,0x5BL,18446744073709551607UL,-1L,0L,7L,0xF9B0BD78L}},{{-1L,1L,0xA9L,18446744073709551610UL,0L,0xD5CA9AE3AE5244E7LL,-7L,0x3C4CDEE3L},{0x4851L,1L,0x5BL,18446744073709551607UL,-1L,0L,7L,0xF9B0BD78L}},{{-1L,1L,0xA9L,18446744073709551610UL,0L,0xD5CA9AE3AE5244E7LL,-7L,0x3C4CDEE3L},{0x4851L,1L,0x5BL,18446744073709551607UL,-1L,0L,7L,0xF9B0BD78L}},{{-1L,1L,0xA9L,18446744073709551610UL,0L,0xD5CA9AE3AE5244E7LL,-7L,0x3C4CDEE3L},{0x4851L,1L,0x5BL,18446744073709551607UL,-1L,0L,7L,0xF9B0BD78L}},{{-1L,1L,0xA9L,18446744073709551610UL,0L,0xD5CA9AE3AE5244E7LL,-7L,0x3C4CDEE3L},{0x4851L,1L,0x5BL,18446744073709551607UL,-1L,0L,7L,0xF9B0BD78L}},{{-1L,1L,0xA9L,18446744073709551610UL,0L,0xD5CA9AE3AE5244E7LL,-7L,0x3C4CDEE3L},{0x4851L,1L,0x5BL,18446744073709551607UL,-1L,0L,7L,0xF9B0BD78L}}};
            int16_t l_6185 = 0xFF0BL;
            int32_t l_6217[3][3];
            uint32_t l_6225 = 18446744073709551615UL;
            struct S1 l_6250[4] = {{0L},{0L},{0L},{0L}};
            int64_t l_6284[2];
            int32_t l_6286 = 0xD22D7DB1L;
            int32_t l_6338 = 0xF80F4DEAL;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                    l_6217[i][j] = 0x2638091DL;
            }
            for (i = 0; i < 2; i++)
                l_6284[i] = 0xF367A2894FDF839ELL;
            if ((253UL & ((((0x0B5FBEC16E0B6700LL < (((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(g_5303, (((l_6085 = ((safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s((l_6085 | (l_6095 |= (safe_lshift_func_uint8_t_u_s((p_50 == (p_50 >= ((safe_unary_minus_func_int32_t_s(g_513)) >= ((l_5991.f7 || (((~(safe_mod_func_uint64_t_u_u((safe_add_func_int16_t_s_s((g_287 = ((safe_unary_minus_func_int8_t_s((g_2402 , 8L))) < p_50)), 65531UL)), g_3355))) >= g_705) , g_219[0][0][7][3])) <= p_51)))), l_6085)))), l_5991.f1)), 10)) == l_5991.f1)) || p_50) <= p_51))), 0x54L)) | 0x0147D52206870A57LL) == l_5951)) >= l_5961) == g_1043) | l_6096)))
            { 
                uint64_t l_6120 = 4UL;
                uint32_t l_6121[1];
                struct S1 l_6124 = {0L};
                int32_t l_6132 = 0xFAFA61FDL;
                struct S0 l_6175 = {0xD0C8L,0x9048DC3BL,-1L,0x33CD3118F4451E0ALL,0x7526DD6CL,0L,-1L,8L};
                int i;
                for (i = 0; i < 1; i++)
                    l_6121[i] = 0x195237E9L;
                for (g_2190 = 0; (g_2190 > 4); g_2190++)
                { 
                    const uint8_t l_6122 = 1UL;
                    l_6095 = (p_51 || ((l_5989 = g_4636) ^ ((+0xA157L) >= (p_51 > (18446744073709551612UL < (((safe_mul_func_int16_t_s_s(p_50, (((safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(((((safe_sub_func_int16_t_s_s((g_1043 &= (safe_mul_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u((g_2801 | ((safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((((safe_lshift_func_int16_t_s_u(((g_710 ^= (g_876 , 0L)) , (-2L)), 13)) & 9UL) , p_51), 15)), p_51)) || g_843[0][1])), g_1948)) | l_6120) != l_5961), p_50))), p_50)) <= g_150) | g_2803[4][1]) && 18446744073709551613UL), p_50)) , g_1200), l_6121[0])) & l_5987) & (-3L)))) ^ l_6122) == g_1822))))));
                    if (g_386.f0)
                        continue;
                    l_6125 = (l_6124 = l_6123);
                    if (l_6122)
                        continue;
                    g_4775 |= 0x69BA3B61L;
                }
                l_6132 ^= ((g_386 , (3UL == g_5090)) ^ (p_51 = ((+p_50) > (safe_rshift_func_int16_t_s_u((0UL & (safe_rshift_func_int8_t_s_u((((((p_51 , (!(l_5960 = 1L))) <= (p_50 > (l_5991.f1 = (p_51 & l_5991.f0)))) | g_4964[0]) && g_3987[2]) < 0xF6L), 3))), g_1231.f0)))));
                if (l_6132)
                { 
                    uint8_t l_6161 = 6UL;
                    int32_t l_6162 = 0x1D7D2A58L;
                    p_50 = ((((safe_mod_func_uint32_t_u_u(((((((l_5987 >= p_51) || (safe_mod_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((~g_876.f6), ((p_51 > (l_6132 = ((((safe_add_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u(((((safe_lshift_func_int8_t_s_s(((((safe_sub_func_int8_t_s_s((((l_6161 = ((((safe_add_func_int64_t_s_s((4294967292UL >= (((g_876 , (safe_rshift_func_int8_t_s_u(p_50, 3))) ^ (((safe_rshift_func_uint16_t_u_u((((g_3987[g_1041] || (safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s(((!(safe_lshift_func_uint16_t_u_u(g_79, 6))) ^ 0xB9L), 0x09L)), g_3933))) , g_2626) > g_5098), 3)) || p_51) | l_6096)) <= l_5987)), p_50)) <= g_2839) && l_5991.f6) & g_4191[0])) ^ g_5765) != p_51), l_6125.f0)) >= l_6162) || g_4441) == l_6121[0]), p_50)) < l_6096) <= 0xFDBB05EA1D03EC80LL) | 4294967286UL), g_3379[0][4][5])) == g_4773), p_51)) <= l_5991.f6) <= g_12) , 0xE93A0E20AE18A829LL))) & (-1L)))), p_51))) | p_50) & l_6162) <= l_6125.f0) & l_5991.f0), 0x229EDA4DL)) > p_50) && 18446744073709551615UL) ^ p_50);
                    g_876.f1 = (0xC36F9556D4A4A95CLL | ((!(l_5951 ^ (safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(0UL, 6)), (((safe_lshift_func_uint8_t_u_s(0x06L, 5)) | ((((((safe_unary_minus_func_uint64_t_u((5L && 0x7CB5L))) & (safe_sub_func_int64_t_s_s((l_6162 > 0UL), (l_5991.f5 , p_51)))) & p_51) == p_51) , p_50) , g_3933)) , g_2191))), l_5987)))) ^ 0xE3L));
                    l_6176[8][1] = l_6175;
                    if (l_5960)
                        continue;
                    l_5960 = g_109;
                }
                else
                { 
                    g_220 = 0x60F19086L;
                    l_6085 |= (p_50 == p_51);
                }
                if (l_6176[8][1].f4)
                    break;
                if (p_50)
                    break;
            }
            else
            { 
                uint16_t l_6178 = 2UL;
                for (g_342 = 0; (g_342 <= 2); g_342 += 1)
                { 
                    int i;
                    return g_4191[g_342];
                }
                for (g_4441 = 1; (g_4441 <= 4); g_4441 += 1)
                { 
                    struct S1 l_6177 = {0x98F7DF789C7675E3LL};
                    int i, j;
                    g_4775 &= (g_978[g_4441][(g_4441 + 3)] ^ 2L);
                    g_1231 = l_6177;
                    return g_1739;
                }
                l_6178--;
                return g_1822;
            }
            for (g_315 = 23; (g_315 >= (-28)); g_315 = safe_sub_func_uint64_t_u_u(g_315, 4))
            { 
                int32_t l_6186 = 1L;
                int32_t l_6209 = 0x30E5CF55L;
                uint8_t l_6210 = 0x8AL;
                int32_t l_6214 = 0x2A215727L;
                int32_t l_6215[4][3] = {{0xC7226140L,0xC37CC321L,0xC7226140L},{(-1L),(-1L),(-1L)},{0xC7226140L,0xC37CC321L,0xC7226140L},{(-1L),(-1L),(-1L)}};
                int8_t l_6303[7][9] = {{1L,0x26L,1L,0L,0x26L,0x9EL,0x9EL,0x26L,0L},{0x3DL,0xC8L,0x3DL,1L,0xC8L,0x77L,0x77L,0xC8L,1L},{1L,0x26L,1L,0L,0x26L,0x9EL,0x9EL,0x26L,0L},{0x3DL,0xC8L,0x3DL,1L,0xC8L,0x77L,0x77L,0xC8L,1L},{1L,0x26L,1L,0L,0x26L,0x9EL,0x9EL,0x26L,0L},{0x3DL,0xC8L,0x3DL,1L,0xC8L,0x77L,0x77L,0xC8L,1L},{1L,0x26L,1L,0L,0x26L,0x9EL,0x9EL,0x26L,0L}};
                int i, j;
                for (g_1884 = 24; (g_1884 != 12); g_1884 = safe_sub_func_int16_t_s_s(g_1884, 3))
                { 
                    uint32_t l_6197 = 18446744073709551615UL;
                    l_6176[8][1].f1 = (p_50 = l_6085);
                    g_710 = ((((((((g_333 , g_147) < (l_6185 = p_51)) , l_6186) || ((((safe_unary_minus_func_uint8_t_u((~(safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u(18446744073709551615UL, (((p_50 >= p_51) < (((l_5991.f1 = (((g_1043 = (g_186 ^= (safe_rshift_func_uint8_t_u_u((l_5989 = (safe_add_func_int8_t_s_s((l_6176[8][1].f1 = g_4980[2]), (((g_2190 = g_3043) , 0xB43FL) == p_50)))), g_3987[g_1041])))) >= l_6197) > l_6186)) && p_51) | g_3379[0][4][2])) && g_744[2]))), 6UL))))) < g_79) > g_2801) < g_29)) & 0x7457L) && 255UL) , 1L) , 1L);
                    return g_876.f6;
                }
                if (g_5876)
                { 
                    uint64_t l_6201 = 18446744073709551611UL;
                    int32_t l_6208 = 1L;
                    int32_t l_6216[7] = {0xB6C00096L,0xB6C00096L,0xB6C00096L,0xB6C00096L,0xB6C00096L,0xB6C00096L,0xB6C00096L};
                    int i;
                    l_6206 ^= (g_4980[2] = ((l_6198 , ((safe_lshift_func_int16_t_s_u(p_51, l_6201)) >= p_51)) ^ (safe_add_func_uint64_t_u_u(((0x830FE46159BD7D79LL >= (safe_add_func_uint64_t_u_u(l_6185, ((l_5991 , (l_5989 = (65533UL && ((0xD7FBL == l_5961) ^ l_6176[8][1].f3)))) < 1UL)))) <= g_2200), 1L))));
                    if (l_6201)
                        break;
                    l_6210--;
                    g_6218--;
                    p_50 = (l_6217[0][1] |= (p_50 && ((safe_unary_minus_func_int16_t_s(((+(p_50 <= (g_3750[4][2][0][4] != ((safe_rshift_func_uint8_t_u_u((l_6225 < (safe_mod_func_uint32_t_u_u(l_6096, (safe_add_func_uint32_t_u_u((((safe_unary_minus_func_int8_t_s((g_548[1][1] , ((((p_51 , (l_6176[8][1].f1 |= p_50)) || (safe_lshift_func_uint8_t_u_u((safe_unary_minus_func_int64_t_s((safe_rshift_func_int16_t_s_s((3L && g_513), g_3379[0][5][1])))), g_1349))) >= p_51) && 65535UL)))) , 0xD90BL) == (-10L)), l_6209))))), 7)) < g_2801)))) && 65531UL))) == l_5995.f0)));
                }
                else
                { 
                    const int16_t l_6247[9] = {7L,7L,7L,7L,7L,7L,7L,7L,7L};
                    int32_t l_6259 = 0L;
                    struct S1 l_6277 = {0x40C855A9105EDE54LL};
                    uint16_t l_6285[7] = {0UL,0UL,0xA0C6L,0UL,0UL,0xA0C6L,0UL};
                    int32_t l_6288 = 0L;
                    int32_t l_6289 = 1L;
                    int32_t l_6290 = 0xDFE2D3D7L;
                    int32_t l_6291 = 0xB8FCE228L;
                    int32_t l_6296 = 0x435D05B1L;
                    int32_t l_6297 = 4L;
                    int32_t l_6298 = 3L;
                    int32_t l_6299 = 8L;
                    int32_t l_6301 = 1L;
                    int32_t l_6304 = 0xE7D16168L;
                    int32_t l_6306 = 0x6C8AFF58L;
                    int32_t l_6307 = (-8L);
                    int32_t l_6308 = 0x615932C1L;
                    int32_t l_6309 = 0xEE9C8D89L;
                    int32_t l_6311 = (-1L);
                    int32_t l_6312 = (-1L);
                    int i;
                    l_6259 ^= ((((g_4775 & (((safe_lshift_func_uint16_t_u_s(p_50, 4)) != p_51) , (safe_sub_func_uint16_t_u_u((((((g_508 = (safe_rshift_func_int8_t_s_u((g_6244 = p_50), (safe_mul_func_int16_t_s_s((((l_6247[4] , ((((safe_sub_func_uint32_t_u_u(p_51, ((l_6250[0] , ((l_6215[3][0] = (((g_1046 & ((safe_sub_func_uint64_t_u_u(((!(safe_lshift_func_int16_t_s_u((!(safe_lshift_func_int8_t_s_s(g_876.f4, g_4773))), 3))) , g_4191[0]), g_3426)) , p_50)) == l_6207[1]) == 0x78E1L)) < g_508)) | l_6214))) , 0x8990BCE7L) != 0x4068EFEBL) , l_6209)) ^ l_5960) != g_3988), 0x2250L))))) , g_876.f1) || 0L) | 0UL) > 1UL), (-4L))))) < p_50) <= 3L) != g_2081[3][0][2][0]);
                    l_5961 = (safe_rshift_func_uint8_t_u_s(((p_50 > ((safe_rshift_func_int16_t_s_s((l_6213 && (l_6096 = ((((safe_lshift_func_int8_t_s_s(((safe_unary_minus_func_uint32_t_u(((safe_mod_func_int16_t_s_s((l_6198.f1 &= p_51), (l_6259 &= (0x5BF7L ^ (safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((l_6277 , p_50), 5)), l_6215[1][2])), (safe_add_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((l_6198.f4 || (((g_4980[3] = p_51) == l_6284[1]) == 1L)), l_6247[1])), p_50)))), p_51)))))) | p_50))) && g_1041), g_5358)) == p_50) ^ (-5L)) >= p_51))), 8)) && l_6198.f7)) > l_6285[0]), 4));
                    l_6313++;
                    l_6198 = (g_386 = g_876);
                    l_6215[1][1] = (safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((g_4191[0] ^= (safe_rshift_func_uint16_t_u_u(((((((l_6309 |= (l_6198 , p_51)) && (safe_mul_func_int8_t_s_s(g_2626, ((((safe_sub_func_int8_t_s_s((g_1144[3][0] |= (((l_6301 = ((safe_sub_func_int64_t_s_s(0x5ABAFE92010508D9LL, (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_u(g_5518, l_6302[0][4][0])), 5)) == (safe_mul_func_uint8_t_u_u(g_219[0][0][0][5], (((((safe_sub_func_int8_t_s_s(((l_6176[8][1].f1 |= ((p_50 , ((l_6198.f0 && p_51) < p_50)) && l_6247[2])) == p_50), 0x5BL)) , p_50) != p_51) == 0xA4ECL) & 18446744073709551607UL)))), p_51)))) && p_51)) , p_50) >= g_4451)), 1L)) || 18446744073709551614UL) & g_5876) ^ g_3749)))) , g_3426) & l_6338) == p_50) , 65535UL), 6))) | 0x30AAL), g_5435.f0)), p_50));
                }
                if (g_3379[0][4][0])
                    break;
            }
        }
        p_50 |= g_3508;
        g_2402 = l_6339;
        if (p_51)
        { 
            struct S0 l_6340 = {0xBFEEL,-1L,0x00L,0xCFE3D6B579C635C9LL,-5L,0x94EBC6BA721F6692LL,0x642E1DE63BC18390LL,-1L};
            l_6340 = l_5991;
            if (g_744[2])
                break;
            p_50 = (p_50 , p_50);
            g_1042 ^= (l_6302[0][4][0] |= ((l_5991.f1 ^= p_51) != (((safe_lshift_func_uint16_t_u_s((g_744[2] = l_6340.f4), (safe_mod_func_int8_t_s_s((g_1144[0][5] = (safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s((g_386.f2 = (6UL | g_186)), (safe_lshift_func_int8_t_s_u(p_51, 5)))), ((safe_mod_func_int16_t_s_s((safe_mod_func_int32_t_s_s((safe_add_func_uint32_t_u_u(l_6340.f5, (+(safe_mul_func_uint8_t_u_u(p_51, ((g_3747[4] & ((g_5435 , (-1L)) > p_50)) >= (-3L))))))), (-1L))), 1UL)) == 0x2DC0040B474E6238LL)))), g_4075)))) == 0L) < 7L)));
        }
        else
        { 
            int8_t l_6364 = (-6L);
            int64_t l_6375 = (-1L);
            uint8_t l_6388 = 0xBBL;
            int32_t l_6392 = 1L;
            int32_t l_6393[3][4] = {{(-1L),0xD1CBE73EL,(-1L),0xD1CBE73EL},{(-1L),0xD1CBE73EL,(-1L),0xD1CBE73EL},{(-1L),0xD1CBE73EL,(-1L),0xD1CBE73EL}};
            int32_t l_6403 = 0x470EE5C8L;
            uint32_t l_6472[3];
            int32_t l_6514 = 0x7F94486BL;
            uint64_t l_6530 = 0xFEB2A0BCE54FDBF5LL;
            int8_t l_6545 = 0xA1L;
            struct S1 l_6555 = {3L};
            int16_t l_6579 = 0L;
            uint64_t l_6605 = 18446744073709551610UL;
            int64_t l_6608 = 0xF47C333A8EC1B147LL;
            int32_t l_6609[1][5][2][2] = {{{{1L,1L},{7L,0x8517BCEFL}},{{1L,0x8517BCEFL},{7L,1L}},{{1L,7L},{0x8517BCEFL,1L}},{{0x8517BCEFL,7L},{1L,1L}},{{7L,0x8517BCEFL},{1L,0x8517BCEFL}}}};
            int i, j, k, l;
            for (i = 0; i < 3; i++)
                l_6472[i] = 0x3EAB9B13L;
            l_6198 = ((p_51 > (safe_lshift_func_uint8_t_u_s(254UL, (((((p_51 > (g_3987[g_1041] == (safe_mod_func_uint8_t_u_u((g_710 != p_50), p_50)))) <= p_50) <= (g_3379[0][5][1] || 0UL)) && 0UL) , p_50)))) , l_6198);
            g_6310 = g_1047[1];
            g_5435 = l_6339;
            if ((((((g_356 = l_6364) != ((safe_add_func_uint32_t_u_u((((safe_rshift_func_int8_t_s_u(((p_51 > (safe_unary_minus_func_uint32_t_u(((g_2803[7][0] < 0x5816BBF4E55A0A82LL) ^ ((((l_6198.f2 , (-3L)) ^ (l_5991.f1 &= ((safe_unary_minus_func_uint8_t_u(246UL)) == (l_6302[0][3][0] < (safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(255UL, 2)), l_6364)))))) >= l_6364) , l_6364))))) != l_6375), l_6364)) & p_51) == g_978[4][6]), g_548[1][1].f0)) | p_50)) ^ p_50) >= p_51) & 9UL))
            { 
                int32_t l_6380 = 0x818804CFL;
                int32_t l_6395 = (-4L);
                int32_t l_6396 = 0L;
                int32_t l_6397 = 0x2AF3E167L;
                int32_t l_6398 = 1L;
                int32_t l_6400[8][9] = {{0x2F9594FBL,(-1L),(-8L),(-2L),0xA5277414L,1L,(-2L),0x2F9594FBL,0x72EC06A6L},{(-1L),0x2F9594FBL,0xA5277414L,3L,3L,0xA5277414L,0x5EBF7B97L,0xEE8C2AD1L,0x12AF5B54L},{0x43C91F94L,0x07A3742EL,0xA5277414L,4L,0x07A3742EL,0x2F9594FBL,3L,0x43C91F94L,(-2L)},{0x43C91F94L,0x5EBF7B97L,0x12AF5B54L,0x43C91F94L,0xEE8C2AD1L,(-2L),0xEE8C2AD1L,0x43C91F94L,0x12AF5B54L},{0xEE8C2AD1L,0xEE8C2AD1L,(-1L),0x07A3742EL,1L,(-2L),3L,0xEE8C2AD1L,0x705F4862L},{0x5EBF7B97L,0x43C91F94L,0x705F4862L,0x07A3742EL,0xEE8C2AD1L,0x2F9594FBL,0x5EBF7B97L,0x5EBF7B97L,0x2F9594FBL},{0x07A3742EL,0x43C91F94L,(-1L),0x43C91F94L,0x07A3742EL,0xA5277414L,4L,0x07A3742EL,0x2F9594FBL},{0x5EBF7B97L,0xEE8C2AD1L,0x12AF5B54L,4L,3L,(-1L),4L,0x5EBF7B97L,0x705F4862L}};
                int8_t l_6402 = (-1L);
                int16_t l_6404 = 0x286AL;
                int8_t l_6419 = 1L;
                int i, j;
                for (g_3043 = 0; (g_3043 <= 32); g_3043 = safe_add_func_int32_t_s_s(g_3043, 8))
                { 
                    return g_513;
                }
                if (p_50)
                    continue;
                if ((((safe_lshift_func_int8_t_s_u((g_4441 , (((l_6380 != ((((safe_rshift_func_int8_t_s_s(l_6198.f3, 5)) , 0xDAL) == (~0x96L)) , ((safe_rshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s(l_6388, ((65534UL != ((g_2081[3][0][2][0] & p_51) >= g_333)) && (-5L)))), l_6300)) <= 0xC012L))) == p_51) || g_386.f4)), p_50)) & p_50) , p_51))
                { 
                    uint16_t l_6389 = 0x3C83L;
                    int32_t l_6394 = 2L;
                    int32_t l_6401[2];
                    uint16_t l_6406[9] = {0xB265L,0xB265L,0xB265L,0xB265L,0xB265L,0xB265L,0xB265L,0xB265L,0xB265L};
                    int32_t l_6429 = 0x1BF005B0L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_6401[i] = 0xE427C0F0L;
                    l_6389++;
                    l_6406[2]--;
                    l_6429 = (!((0L >= ((((!(safe_add_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((safe_unary_minus_func_int32_t_s(p_51)), (safe_mul_func_uint16_t_u_u(((~l_6419) , p_51), (l_6394 = ((((((safe_unary_minus_func_int64_t_s((((safe_add_func_int16_t_s_s(l_6207[1], (safe_lshift_func_uint16_t_u_u((p_50 & g_1725[2][2][3]), ((l_6401[0] |= (((g_2081[4][1][0][0] = ((safe_sub_func_uint8_t_u_u((l_6403 = (((l_6393[2][0] = l_6427) && (((((~p_50) <= l_6364) && g_2583) ^ p_51) > 4UL)) <= g_102)), g_12)) , g_978[3][1])) & g_2803[2][1]) , 0xE27298CFE6C8C858LL)) <= g_333))))) < p_51) & g_2552))) > p_50) & g_1144[2][1]) , 0x6F489986L) < g_3870) | p_51)))))), 6L))) ^ 1L) ^ 0xC2B9FEA0B065CA7ELL) && 0x9C203CCE34AC6604LL)) >= 0x52L));
                }
                else
                { 
                    uint8_t l_6448[1][7];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 7; j++)
                            l_6448[i][j] = 255UL;
                    }
                    g_4980[2] ^= (safe_mod_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(0x8B1CL, (l_6364 | (safe_rshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u(g_109, (safe_add_func_uint32_t_u_u((g_523 = (p_50 | 1L)), ((((safe_rshift_func_int8_t_s_u(p_51, g_2583)) > (safe_mod_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u((l_6448[0][6]--), 2)) == (p_51 , 0xF5L)), g_266))) < p_51) && g_3430))))), 14))))), 0xF14D172FL)), l_6404));
                    if (p_51)
                        break;
                    g_876.f1 = (-9L);
                }
            }
            else
            { 
                int32_t l_6473 = 0L;
                int32_t l_6498 = 5L;
                uint16_t l_6499 = 65527UL;
                struct S1 l_6564 = {0x7BE66587055AEC1FLL};
                const int8_t l_6568 = (-1L);
                int32_t l_6600 = 1L;
                int32_t l_6602[8][5] = {{(-1L),(-1L),0xC3678948L,(-1L),(-1L)},{(-9L),0xE1776998L,(-9L),(-9L),0xE1776998L},{(-1L),0x9F457017L,0x9F457017L,(-1L),0x9F457017L},{0xE1776998L,0xE1776998L,0xB0B1042AL,0xE1776998L,0xE1776998L},{0x9F457017L,(-1L),0x9F457017L,0x9F457017L,(-1L)},{0xE1776998L,(-9L),(-9L),0xE1776998L,(-9L)},{(-1L),(-1L),0xC3678948L,(-1L),(-1L)},{(-9L),0xE1776998L,(-9L),(-9L),0xE1776998L}};
                int i, j;
                l_6474 = (((safe_mod_func_uint32_t_u_u((g_4774 ^ (safe_lshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_u(p_51, 1)) != ((((safe_lshift_func_uint8_t_u_u(l_6459[0][1], (0xFD735CF76DDD5CD5LL ^ (safe_add_func_uint16_t_u_u(l_6302[0][0][0], ((((safe_mod_func_int8_t_s_s((((l_6393[0][0] = (safe_rshift_func_uint8_t_u_u((g_2081[2][2][1][0] = (safe_mul_func_int16_t_s_s(((l_6403 ^= (safe_rshift_func_int16_t_s_u((((g_2839 != (safe_rshift_func_int8_t_s_u(((l_6392 = 0xBDL) <= (g_1144[2][6] = (-3L))), 4))) , (((g_386 = l_6198) , l_6472[2]) ^ l_6473)) >= 0xB214B8C0L), 6))) && 0UL), p_50))), 7))) & g_2839) >= p_51), g_5435.f0)) <= p_50) != p_50) , p_50)))))) > (-2L)) > l_6300) , p_50)), 13))), g_3935)) <= 0x6BL) >= p_50);
                if ((safe_mod_func_int32_t_s_s((safe_sub_func_int16_t_s_s((((((((safe_mul_func_int16_t_s_s((g_3748[4][2] = (((safe_lshift_func_uint8_t_u_s(p_51, 3)) < (g_538[3] = (safe_sub_func_uint32_t_u_u(l_6473, (g_150 >= l_5991.f5))))) | (safe_add_func_uint16_t_u_u((g_2402.f0 != (g_4773 == (safe_sub_func_uint16_t_u_u((((l_6498 = ((safe_rshift_func_uint8_t_u_u((((((safe_sub_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u((safe_add_func_int64_t_s_s(g_4964[2], (((l_6497 != (l_6473 == p_50)) <= 0x9556A011L) , l_6393[2][1]))), g_508)) | g_508), p_50)) == g_4372) | g_3748[0][0]) || 0x554EC558L) >= 0x46L), 3)) == 0x22B2L)) ^ p_51) != g_3934), 65526UL)))), l_6473)))), l_6499)) <= l_6295) || 9L) , 0x2B3870BCL) <= g_978[1][5]) != g_523) != l_6295), p_50)), 0xD8259B4CL)))
                { 
                    uint32_t l_6515 = 0xAE472D77L;
                    int32_t l_6544 = (-9L);
                    struct S1 l_6556 = {-9L};
                    struct S1 l_6557[9] = {{0x647DC52F0A37E18BLL},{0x647DC52F0A37E18BLL},{0x647DC52F0A37E18BLL},{0x647DC52F0A37E18BLL},{0x647DC52F0A37E18BLL},{0x647DC52F0A37E18BLL},{0x647DC52F0A37E18BLL},{0x647DC52F0A37E18BLL},{0x647DC52F0A37E18BLL}};
                    int i;
                    l_6207[1] |= (((safe_sub_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(p_50, (g_3987[0] = (g_3749 = ((((-1L) == ((safe_lshift_func_int8_t_s_u((((l_6515 = (safe_sub_func_uint8_t_u_u(g_5268, (~((safe_rshift_func_uint8_t_u_s(((0x51L >= (safe_add_func_int64_t_s_s(p_50, ((g_221 , (g_386.f7 , ((p_51 ^ (g_359 ^ l_6513)) >= p_50))) > 4L)))) || p_50), l_6198.f1)) , l_6514))))) , (-7L)) >= p_51), p_51)) , 0x3D833BA2L)) > p_51) == (-3L)))))), 0UL)) | p_50) <= 0xAF5D699575DEE1E6LL);
                    g_386.f1 = (safe_lshift_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((p_50 < ((((safe_lshift_func_uint8_t_u_s(g_3750[3][1][0][7], (safe_sub_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_u((g_4636 ^ (l_6198.f7 & l_6530)), 7)) <= g_5268) != (safe_mul_func_int8_t_s_s(p_51, (safe_add_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((p_50 ^ (g_79 != 0x424E005DFB6C73D3LL)), g_508)), g_186))))), g_342)))) >= g_2402.f0) > 0L) == 0xF95DF2A5L)), p_50)) != l_6499), g_359)) >= g_3578), 12));
                    l_5991.f1 &= 8L;
                    l_6557[8] = (l_6556 = ((safe_lshift_func_int8_t_s_u((-8L), (p_50 , ((~(safe_lshift_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_u((((l_5991.f1 ^= 65535UL) | (l_6544 = l_6427)) ^ l_6545), (safe_add_func_int16_t_s_s((g_876 , (safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s(g_356, (+l_6459[0][1]))), g_843[1][2])), 0xD146F01C679A1937LL))), 0x3BA7L)))) ^ g_1045) & 0L), l_6515))) || g_386.f0)))) , l_6555));
                    g_1349 = (safe_add_func_int64_t_s_s(p_50, (g_1047[0] = ((g_1231 , (((safe_rshift_func_int16_t_s_u(g_77, (0x9634L || (((safe_mod_func_int8_t_s_s(0xD7L, (l_5991.f1 = ((((((l_6564 , (safe_sub_func_int8_t_s_s((-6L), l_6198.f1))) || (safe_unary_minus_func_int32_t_s(g_220))) ^ (-10L)) > l_6568) < g_29) || g_978[0][3])))) >= l_6300) || l_6556.f0)))) && g_2081[2][0][2][0]) > 5L)) < g_3987[8]))));
                    l_6302[0][3][0] = ((((safe_mul_func_int16_t_s_s((g_342 = (safe_rshift_func_uint16_t_u_s((l_6392 ^= (safe_lshift_func_uint8_t_u_u((((p_51 || ((((p_51 , (safe_add_func_uint16_t_u_u(p_50, (7L <= (((safe_add_func_int8_t_s_s(((l_6579 = (-3L)) == (-1L)), ((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(((l_5960 = (safe_lshift_func_uint16_t_u_s(65535UL, 10))) , (safe_mod_func_uint8_t_u_u(l_5991.f0, ((safe_mod_func_int32_t_s_s((safe_sub_func_int64_t_s_s((-2L), g_6405)), l_5951)) | 0xB6BFL)))), p_50)), l_5995.f0)) , l_6207[3]))) , l_5991.f5) || g_287))))) >= 0UL) < 0x904BL) && p_51)) != 249UL) , l_6375), 7))), 1))), l_6459[0][1])) ^ l_6498) ^ g_1047[0]) < g_3748[0][1]);
                }
                else
                { 
                    int16_t l_6594 = 0x863BL;
                    struct S0 l_6595 = {0xDBCBL,0x80CBA738L,0xACL,0xD372ED7DA74707E4LL,4L,0L,1L,0x555A12BFL};
                    int32_t l_6601 = 1L;
                    int32_t l_6603 = 1L;
                    int32_t l_6604 = 0xEE3DA1C2L;
                    uint8_t l_6611[2][9][2][1] = {{{{0x89L},{0x95L}},{{253UL},{0x95L}},{{0x89L},{0x95L}},{{253UL},{0x95L}},{{0x89L},{0x95L}},{{253UL},{0x95L}},{{0x89L},{0x95L}},{{253UL},{0x95L}},{{0x89L},{0x95L}}},{{{253UL},{0x95L}},{{0x89L},{0x95L}},{{253UL},{0x95L}},{{0x89L},{0x95L}},{{253UL},{0x95L}},{{0x89L},{0x95L}},{{253UL},{0x95L}},{{0x89L},{0x95L}},{{253UL},{0x95L}}}};
                    int i, j, k, l;
                    g_710 ^= (p_50 = (((l_6198.f1 = (((-5L) || ((l_6555.f0 != (l_5995.f0 , (g_1042 == (safe_lshift_func_int8_t_s_s((l_6594 |= p_51), (l_6595 , (safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(0xEF94L, (g_386.f0 = ((g_386.f7 , p_51) && 0x60L)))), p_50)))))))) != 0xA48F75981EC999F9LL)) || g_1047[0])) , p_51) >= 1L));
                    l_6605++;
                    if (g_30[0][2][5])
                        break;
                    ++l_6611[1][3][0][0];
                    l_5991.f1 ^= g_876.f3;
                    if (l_6399[2][3][2][0])
                        continue;
                }
                if (g_513)
                    break;
                if (g_1042)
                    break;
            }
            if (p_51)
                break;
            if (((safe_sub_func_int8_t_s_s(((l_6610[0] = g_3933) & (((l_5995.f0 > g_4774) , (p_51 <= ((-2L) > ((safe_add_func_uint32_t_u_u(0x37DB4466L, (safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((l_5960 = (((safe_lshift_func_uint16_t_u_u((l_5995.f0 >= (g_6405 | ((l_6207[2] = ((((g_79 |= g_31) != 0x927CDAC6L) | 1UL) ^ (-1L))) ^ g_1200))), 13)) , g_1147) , l_6339.f0)), p_51)), 0x275404B6L)), 1)), p_51)))) >= 1L)))) > g_109)), 0L)) & g_359))
            { 
                return l_6545;
            }
            else
            { 
                uint32_t l_6630 = 0x52BE26B7L;
                p_50 = (safe_mul_func_int8_t_s_s((0UL & l_6630), ((g_508 >= g_3933) & (safe_sub_func_uint16_t_u_u((+0x6EL), ((safe_rshift_func_int16_t_s_u(g_6636[2], 4)) == ((safe_rshift_func_int8_t_s_s((safe_add_func_int16_t_s_s((p_50 >= g_79), l_5991.f4)), g_978[1][5])) & g_1144[3][1])))))));
            }
        }
    }
    p_50 = ((safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((l_6207[1] = ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_u((l_5991.f7 ^ ((safe_sub_func_int16_t_s_s((0xD4902167C6C5D581LL ^ (l_6651[3][0][4]++)), ((4294967287UL && (0x2EL && (safe_mod_func_int16_t_s_s((g_186 &= (-5L)), ((p_50 || (l_5960 = ((0xD85335E1L & p_51) & (((+0xE37FL) ^ 0xC4B4D919A099E4B9LL) <= l_6313)))) , p_50))))) || g_1147))) >= g_513)), p_50)), 7)) , p_51)) & p_51), g_3449)), 0UL)) | p_50);
    return p_50;
}



static uint8_t  func_53(int8_t  p_54)
{ 
    struct S0 l_5947 = {0L,1L,0x5CL,0x760FD40EFD24CAC9LL,-2L,0x7C67DE4F1D7D8942LL,0x7AB62892FCAEB537LL,0xAD9F3A6DL};
    struct S0 l_5948[7][3][6][2] = {{{{{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L},{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L}}},{{{0L,0L,0x7EL,0UL,-3L,0x00BB81508FB88045LL,1L,-4L},{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL}}},{{{0L,0L,0x7EL,0UL,-3L,0x00BB81508FB88045LL,1L,-4L},{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L}},{{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}}}},{{{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}}},{{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}}},{{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}}}},{{{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}}},{{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}}},{{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}}}},{{{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}}},{{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}}},{{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}}}},{{{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}}},{{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}}},{{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}}}},{{{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}}},{{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}}},{{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}}}},{{{{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L},{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L}},{{0x076FL,7L,0xEBL,18446744073709551615UL,6L,0x484F9C39CCBF1A61LL,0x4C18DFA8DDEAE6F4LL,9L},{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0x0795L,0L,-4L,4UL,4L,0L,0xBBE97600A122AE4CLL,0xAEFF0229L},{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L}}},{{{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{3L,4L,0xA6L,0UL,1L,0xFEE1E8548088FC1DLL,-1L,0xAEBE21A2L}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL}},{{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L},{4L,0x5DF478B7L,0xE5L,18446744073709551608UL,0xB7E9667EL,0xBD9BB5A62FCCCAB6LL,0x63A356D2BA625DD4LL,1L}}},{{{-1L,0x7D2E32D3L,-1L,0x026DF647E54DB80FLL,-8L,1L,0x90E3004D31ABF37FLL,6L},{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL}},{{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L},{3L,4L,0xA6L,0UL,1L,0xFEE1E8548088FC1DLL,-1L,0xAEBE21A2L}},{{1L,5L,1L,18446744073709551609UL,0L,0x09503CAF8B694E82LL,-1L,0x3C39B39DL},{0x23FEL,0L,0xFBL,18446744073709551614UL,0x2C442588L,-1L,0xBE2F741D52377BA8LL,7L}},{{0xC178L,0xCCB97464L,-1L,7UL,0xB0A2A4DAL,-7L,0x61EF798A2CE5AECFLL,0x155F7450L},{0x9A6CL,0xCD7F1A0CL,0x17L,18446744073709551611UL,-3L,0x0A87B7348889BF8CLL,0xC5480A15F8A04FE5LL,0x5CA86E97L}},{{0xABBDL,-1L,1L,0UL,0xF5F17E16L,0x472859EC389FFE2DLL,0x4FABDD31056537D5LL,0x65EF0DF4L},{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L}},{{-1L,0xC448A4B0L,0x2FL,4UL,5L,-1L,0L,4L},{0x6AF6L,-1L,0x5EL,18446744073709551615UL,9L,0x9EAD53796374849ELL,9L,0x39719A06L}}}}};
    int i, j, k, l;
    l_5948[6][0][2][1] = l_5947;
    return g_2081[3][0][2][0];
}



static uint32_t  func_55(const int64_t  p_56, struct S0  p_57, int64_t  p_58)
{ 
    int64_t l_4269 = 0x8DCB902738C18F90LL;
    int32_t l_4289 = 0x5639E652L;
    int32_t l_4290[5][1][8] = {{{(-1L),0xA10C9556L,8L,(-1L),8L,0xA10C9556L,(-1L),0xA10C9556L}},{{(-1L),(-1L),0x4B4775F7L,(-1L),(-1L),0xA10B8A87L,(-1L),(-1L)}},{{8L,(-1L),8L,0xA10C9556L,(-1L),0xA10C9556L,8L,(-1L)}},{{(-1L),0xA10C9556L,8L,(-1L),8L,0xA10C9556L,(-1L),0xA10C9556L}},{{(-1L),(-1L),0x4B4775F7L,(-1L),(-1L),0xA10B8A87L,(-1L),(-1L)}}};
    uint32_t l_4291 = 1UL;
    uint32_t l_4292 = 0xB2CFA908L;
    uint8_t l_4293 = 249UL;
    uint64_t l_4310 = 0UL;
    uint32_t l_4311 = 0xA2815C95L;
    int64_t l_4421 = (-1L);
    struct S1 l_4423 = {0x1D7997A9118C3CF7LL};
    struct S0 l_4426 = {0x8D8AL,1L,0x8BL,18446744073709551606UL,0x03C48BA0L,0xF1E943453D35D89ELL,-6L,0x384D721AL};
    const int32_t l_4476 = 3L;
    const int32_t l_4496[7][2][2] = {{{1L,(-1L)},{(-1L),1L}},{{(-1L),(-1L)},{1L,(-1L)}},{{(-1L),1L},{(-1L),(-1L)}},{{1L,(-1L)},{(-1L),1L}},{{(-1L),(-1L)},{1L,(-1L)}},{{(-1L),1L},{(-1L),(-1L)}},{{1L,(-1L)},{(-1L),1L}}};
    uint32_t l_4537 = 4294967295UL;
    int64_t l_4623 = (-4L);
    uint8_t l_4631 = 4UL;
    int8_t l_4659[3][7][4][3] = {{{{7L,0x50L,0xE3L},{(-1L),(-10L),0x6FL},{(-1L),0x35L,0xC4L},{0xDCL,0xADL,0L}},{{(-1L),0L,0x00L},{0xF0L,1L,0x0EL},{0x0EL,3L,2L},{0xBAL,(-1L),0xE1L}},{{0x97L,(-10L),0x74L},{0xEEL,0x51L,0xA8L},{4L,0x65L,8L},{(-1L),0xE3L,1L}},{{1L,0xB5L,1L},{(-1L),(-1L),5L},{0xC4L,(-10L),(-9L)},{0x97L,(-7L),0x66L}},{{(-5L),0x97L,3L},{3L,0x97L,0x66L},{5L,0xDCL,(-9L)},{0xA8L,(-1L),5L}},{{0x86L,0L,1L},{0xEBL,0x57L,1L},{0L,1L,8L},{1L,(-2L),0xA8L}},{{6L,0x88L,0x74L},{(-9L),0x0EL,0xE1L},{0xC3L,0xEDL,2L},{1L,0xC4L,0x0EL}}},{{{(-10L),0xACL,0x00L},{0x23L,6L,0L},{1L,0L,0xC4L},{6L,7L,0x6FL}},{{(-8L),0x79L,0xEEL},{(-7L),6L,(-10L)},{0L,0xB4L,1L},{0x16L,0xB4L,0xFAL}},{{(-1L),6L,0xB5L},{0xA8L,0x79L,1L},{0xD6L,(-1L),1L},{0L,(-10L),0x0EL}},{{(-1L),0L,0xB4L},{0x97L,0xB5L,0x15L},{0L,(-1L),0xA9L},{0x98L,0x50L,0xEDL}},{{0x65L,6L,0xA8L},{(-6L),0L,0x35L},{0L,(-1L),0xDAL},{(-8L),0x35L,0x16L}},{{8L,0L,(-1L)},{0x51L,0L,0x51L},{(-6L),0xE1L,0xA8L},{(-10L),(-9L),(-2L)}},{{0x0EL,0xE3L,1L},{1L,0x8DL,0L},{0x0EL,(-1L),0xBDL},{(-10L),7L,0L}}},{{{(-6L),0xDCL,0xB0L},{0x51L,(-6L),0x8DL},{8L,0xEEL,9L},{(-8L),1L,(-1L)}},{{0L,0xBDL,0x98L},{(-6L),0xF0L,0x86L},{0x65L,0x09L,0xACL},{0x98L,0x15L,(-1L)}},{{0L,(-1L),7L},{0x97L,0x16L,6L},{(-1L),(-7L),0x64L},{0L,1L,0L}},{{0xD6L,0x86L,0x6FL},{0xA8L,0xA9L,(-1L)},{(-1L),1L,0x66L},{0x16L,0x7EL,0x66L}},{{0L,9L,(-1L)},{(-7L),(-10L),0x6FL},{1L,0xCDL,0L},{0xB4L,0x74L,0x64L}},{{0x57L,(-1L),6L},{0xADL,0x0EL,7L},{0x86L,0L,(-1L)},{1L,(-1L),0xACL}},{{0x65L,0xC3L,0x86L},{0x88L,0xCEL,0x98L},{0L,0xEBL,(-1L)},{(-6L),0L,9L}}}};
    uint8_t l_4660 = 255UL;
    const int64_t l_4711 = (-1L);
    int32_t l_4858 = 2L;
    uint64_t l_4872 = 0x6781A10CB68A7EF9LL;
    int16_t l_5016 = 0xD92BL;
    int16_t l_5017 = 0L;
    int16_t l_5019 = 0xDBD0L;
    uint32_t l_5026 = 4UL;
    int32_t l_5056[8];
    int64_t l_5092[2][4][8][2] = {{{{0L,1L},{0L,1L},{0L,0xF65E88A36D37FF1ELL},{(-1L),0L},{1L,0x01F4E580A6BDC604LL},{1L,0x5B88583B4271EBF5LL},{(-1L),(-1L)},{0x5B88583B4271EBF5LL,1L}},{{0x01F4E580A6BDC604LL,1L},{0L,(-1L)},{0xF65E88A36D37FF1ELL,0L},{1L,0L},{1L,0L},{0xF65E88A36D37FF1ELL,(-1L)},{0L,1L},{0x01F4E580A6BDC604LL,1L}},{{0x5B88583B4271EBF5LL,(-1L)},{(-1L),0x5B88583B4271EBF5LL},{0x5B88583B4271EBF5LL,0x9788A200A3C566A0LL},{1L,0L},{0L,0L},{0L,0x5B88583B4271EBF5LL},{(-3L),0x5B88583B4271EBF5LL},{0L,0L}},{{0L,0L},{1L,0x9788A200A3C566A0LL},{0x5B88583B4271EBF5LL,0x897524ED1943F45CLL},{0L,0L},{0x897524ED1943F45CLL,0x5B88583B4271EBF5LL},{0x9788A200A3C566A0LL,1L},{0L,0L},{0L,0L}}},{{{0x5B88583B4271EBF5LL,(-3L)},{0x5B88583B4271EBF5LL,0L},{0L,0L},{0L,1L},{0x9788A200A3C566A0LL,0x5B88583B4271EBF5LL},{0x897524ED1943F45CLL,0L},{0L,0x897524ED1943F45CLL},{0x5B88583B4271EBF5LL,0x9788A200A3C566A0LL}},{{1L,0L},{0L,0L},{0L,0x5B88583B4271EBF5LL},{(-3L),0x5B88583B4271EBF5LL},{0L,0L},{0L,0L},{1L,0x9788A200A3C566A0LL},{0x5B88583B4271EBF5LL,0x897524ED1943F45CLL}},{{0L,0L},{0x897524ED1943F45CLL,0x5B88583B4271EBF5LL},{0x9788A200A3C566A0LL,1L},{0L,0L},{0L,0L},{0x5B88583B4271EBF5LL,(-3L)},{0x5B88583B4271EBF5LL,0L},{0L,0L}},{{0L,1L},{0x9788A200A3C566A0LL,0x5B88583B4271EBF5LL},{0x897524ED1943F45CLL,0L},{0L,0x897524ED1943F45CLL},{0x5B88583B4271EBF5LL,0x9788A200A3C566A0LL},{1L,0L},{0L,0L},{0L,0x5B88583B4271EBF5LL}}}};
    uint16_t l_5093 = 65530UL;
    uint8_t l_5171 = 0x3EL;
    uint64_t l_5179 = 18446744073709551615UL;
    uint16_t l_5272 = 0x7F8BL;
    uint64_t l_5277 = 0x9A3F30ACE435F12FLL;
    uint16_t l_5369 = 1UL;
    int16_t l_5499[5][2] = {{0x0AC7L,0L},{0L,0x0AC7L},{0L,0L},{0x0AC7L,0L},{0L,0x0AC7L}};
    int16_t l_5579 = 8L;
    uint32_t l_5712 = 0x0975FDC4L;
    uint64_t l_5787 = 18446744073709551615UL;
    uint64_t l_5800 = 3UL;
    uint8_t l_5852 = 255UL;
    int32_t l_5924 = (-1L);
    int64_t l_5925 = 0L;
    int32_t l_5926 = 0x1C30060BL;
    int8_t l_5927 = 0L;
    uint16_t l_5928 = 1UL;
    int i, j, k, l;
    for (i = 0; i < 8; i++)
        l_5056[i] = 0x999D951FL;
lbl_5771:
    if ((!((0x394C86B9L <= (safe_add_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u((g_1045 || (((safe_add_func_int64_t_s_s(0x14CF5F153487FB55LL, ((l_4290[4][0][7] = ((safe_sub_func_int64_t_s_s((safe_sub_func_int16_t_s_s(((l_4269 = p_57.f5) & p_57.f4), ((safe_mul_func_uint8_t_u_u(g_3750[0][2][0][3], (((safe_mod_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((((((!(safe_mod_func_int8_t_s_s(((p_57.f2 , (((safe_mul_func_uint8_t_u_u(((((safe_mul_func_int16_t_s_s(((((safe_add_func_int8_t_s_s((-4L), ((l_4289 = g_3747[4]) , l_4289))) != l_4290[4][0][7]) == g_186) > l_4290[2][0][4]), 0x3EE5L)) & l_4290[4][0][7]) != p_57.f3) | g_266), l_4290[4][0][4])) < g_3747[5]) , g_386)) , (-8L)), p_57.f0))) > l_4290[4][0][4]) != g_342) == 0x7EFCL) && l_4290[4][0][7]), l_4290[3][0][5])), (-1L))) > l_4290[4][0][7]), l_4291)), l_4290[0][0][3])) == 0xE651L) <= l_4292))) & 0x39L))), p_56)) == g_4086)) <= g_1596))) , l_4293) == p_57.f3)), l_4291)), 2)))), l_4291))) > l_4292)))
    { 
        uint8_t l_4294 = 0UL;
        int32_t l_4302[2][3][7] = {{{0xC3F7C130L,7L,0xC3F7C130L,0x371AAD8FL,0x371AAD8FL,0xC3F7C130L,7L},{0x371AAD8FL,7L,1L,1L,7L,0x371AAD8FL,7L},{0xC3F7C130L,0x371AAD8FL,0x371AAD8FL,0xC3F7C130L,7L,0xC3F7C130L,0x371AAD8FL}},{{(-5L),(-5L),0x371AAD8FL,1L,0x371AAD8FL,(-5L),(-5L)},{(-5L),0x371AAD8FL,1L,0x371AAD8FL,(-5L),(-5L),0x371AAD8FL},{0xC3F7C130L,7L,0xC3F7C130L,0x371AAD8FL,0x371AAD8FL,0xC3F7C130L,7L}}};
        uint8_t l_4307 = 0x58L;
        int32_t l_4374 = 1L;
        struct S0 l_4379 = {0xB1D5L,0x702B352BL,0xC4L,0xEA693AED027C7164LL,1L,0xE9B9CB641B5B5F5BLL,-1L,0L};
        uint64_t l_4418 = 0x1D60A754199BC513LL;
        struct S1 l_4424 = {1L};
        uint8_t l_4444 = 250UL;
        int8_t l_4571 = 0x0BL;
        int8_t l_4603[6][9] = {{1L,1L,(-7L),0x8BL,0xC9L,(-7L),0xC9L,0x8BL,(-7L)},{1L,1L,(-7L),0x8BL,0xC9L,(-7L),0xC9L,0x8BL,(-7L)},{1L,1L,(-7L),0x8BL,0xC9L,(-7L),0xC9L,0x8BL,(-7L)},{1L,1L,(-7L),0x8BL,0xC9L,(-7L),0xC9L,0x8BL,(-7L)},{1L,1L,(-7L),0x8BL,0xC9L,(-7L),0xC9L,0x8BL,(-7L)},{1L,0L,1L,0x4CL,0x0EL,1L,0x0EL,0x4CL,1L}};
        int64_t l_4769 = 0xEB873E0A0D0240CBLL;
        int i, j, k;
lbl_4600:
        if (l_4294)
        { 
            int16_t l_4301 = 0xFFA9L;
            int64_t l_4321[1][4] = {{0xD3F00B0AF6771C90LL,0xD3F00B0AF6771C90LL,0xD3F00B0AF6771C90LL,0xD3F00B0AF6771C90LL}};
            int32_t l_4322 = 0L;
            struct S0 l_4344 = {0L,9L,1L,18446744073709551614UL,0x561E0193L,0xCAEA85F3C476E27ELL,0x63C1E6FB4FF6F97FLL,0x9D080F7CL};
            int i, j;
            if ((safe_sub_func_int32_t_s_s(((((((l_4290[4][0][7] ^= (safe_lshift_func_int8_t_s_u((g_1884 = ((safe_lshift_func_int16_t_s_s((l_4302[1][1][4] &= ((l_4301 |= g_3508) || 1UL)), 12)) && (safe_mul_func_uint16_t_u_u(((l_4307 = ((-10L) || (safe_rshift_func_int8_t_s_u(((g_102 & g_1739) >= (-3L)), 0)))) , (safe_mul_func_int16_t_s_s((l_4302[1][1][4] = l_4269), (l_4311 ^= (l_4310 = g_342))))), ((((g_435 , g_359) , l_4293) , 5L) || 0x86L))))), 1))) ^ l_4294) || 0xEB2474EFC3144EB2LL) <= g_513) || p_56) > 0xEDL), 4294967295UL)))
            { 
                uint8_t l_4332 = 0x8CL;
                int32_t l_4350 = 1L;
                struct S0 l_4351 = {0xC524L,0L,0L,0UL,-1L,1L,0L,-1L};
                for (g_1200 = 4; (g_1200 == 49); g_1200 = safe_add_func_uint64_t_u_u(g_1200, 2))
                { 
                    int8_t l_4331 = 0L;
                    int32_t l_4339 = 0x43066173L;
                    int16_t l_4349 = (-1L);
                    p_57.f1 = ((g_221 |= (safe_add_func_uint16_t_u_u((!(safe_mod_func_uint16_t_u_u((((((((l_4292 != (safe_sub_func_int32_t_s_s((l_4322 = ((g_2552 |= (l_4321[0][0] > l_4289)) & 0xF87EL)), g_843[1][3]))) , (++p_57.f3)) && (((safe_add_func_int8_t_s_s((l_4291 & (g_1725[1][0][3] = ((safe_mod_func_uint8_t_u_u((g_386 , (((safe_add_func_int8_t_s_s((l_4331 <= p_57.f7), g_705)) != g_3936) || 0UL)), 0xF6L)) <= g_538[4]))), p_57.f1)) , l_4332) , 1UL)) >= 6UL) && p_58) & l_4307) & 9UL), l_4332))), g_342))) , p_57.f6);
                    p_57.f1 |= (l_4350 = (g_843[1][3] , ((safe_lshift_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_mod_func_int16_t_s_s(l_4321[0][0], (((g_744[0]--) > ((safe_mod_func_uint32_t_u_u((g_538[4] , ((g_386 , l_4344) , (l_4302[1][1][4] ^= p_57.f3))), (safe_sub_func_uint16_t_u_u(((g_876.f0 = ((((p_57.f5 , (safe_mod_func_uint8_t_u_u(l_4349, p_57.f6))) , l_4332) != p_57.f3) ^ p_57.f3)) | l_4339), g_1144[3][1])))) , 0x1921L)) | l_4307))), 0xFBB64622L)), p_57.f6)) < 0x09L)));
                    p_57 = (g_386 = l_4351);
                }
                return l_4322;
            }
            else
            { 
                return g_435;
            }
        }
        else
        { 
            int32_t l_4373 = (-1L);
            int32_t l_4375 = 0xF9000645L;
            uint32_t l_4376 = 1UL;
            int8_t l_4420[1][4][9][2] = {{{{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)},{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)},{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)}},{{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)},{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)},{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)}},{{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)},{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)},{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)}},{{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)},{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)},{(-5L),0x23L},{(-5L),(-5L)},{0x23L,(-5L)}}}};
            int32_t l_4438[3][9] = {{0x5BB2C1B7L,0x4B5BDF1CL,0x4B5BDF1CL,0x5BB2C1B7L,0x4B5BDF1CL,0x4B5BDF1CL,0x5BB2C1B7L,0x4B5BDF1CL,0x4B5BDF1CL},{(-5L),0x5882409DL,0x5882409DL,(-5L),0x5882409DL,0x5882409DL,(-5L),0x5882409DL,0x5882409DL},{0x5BB2C1B7L,0x4B5BDF1CL,0x4B5BDF1CL,0x5BB2C1B7L,0x4B5BDF1CL,0x4B5BDF1CL,0x5BB2C1B7L,0x4B5BDF1CL,0x4B5BDF1CL}};
            int i, j, k, l;
            l_4375 = (18446744073709551615UL && ((g_4352 = 0x20E5C92FL) , (g_356 = ((((((safe_mod_func_uint32_t_u_u(((l_4302[0][1][3] <= ((p_57.f7 > (l_4374 = ((safe_mul_func_int8_t_s_s((g_1596 <= (((safe_mod_func_int32_t_s_s(((g_1042 = ((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_s((~p_57.f5), l_4289)), 4)) <= ((((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(((l_4290[4][0][7] = 0xEEECL) == 0x607AL), p_57.f2)), 0)), p_57.f4)), 0)) ^ p_57.f5) && g_79) , g_4372))) >= g_2394), l_4373)) ^ g_4191[0]) | g_2394)), p_57.f6)) | p_57.f0))) < l_4373)) ^ l_4373), p_57.f7)) < p_56) == l_4289) > 1UL) >= 18446744073709551608UL) || g_3449))));
            p_57.f1 ^= (g_1041 >= (l_4376 , (p_57.f3 = g_843[1][3])));
            for (g_386.f3 = 0; (g_386.f3 > 32); g_386.f3 = safe_add_func_int64_t_s_s(g_386.f3, 2))
            { 
                int8_t l_4393[7];
                int32_t l_4394 = 0xE56037C0L;
                struct S0 l_4425 = {-1L,0xBE6023BDL,0x1AL,0x9BF69CA52175819FLL,0x95A58A73L,1L,-1L,0x1BCA3D14L};
                int i;
                for (i = 0; i < 7; i++)
                    l_4393[i] = 0x35L;
                p_57 = l_4379;
                if (((p_57 , (safe_rshift_func_uint16_t_u_u((l_4379.f1 = p_56), 10))) , (g_1349 = (0x8ABBL >= (safe_mod_func_int32_t_s_s(((2UL || g_1725[2][2][3]) , ((~(0UL > (g_2071 && (safe_add_func_uint32_t_u_u((safe_add_func_int64_t_s_s((p_58 ^= ((safe_mod_func_uint64_t_u_u((l_4289 |= (safe_mul_func_uint16_t_u_u((4UL & 1UL), 1L))), 0x6A7F9A84D0D88C85LL)) != g_77)), 0xB009FB2139C5B1A0LL)), 0x95EB27F4L))))) == 9L)), l_4393[1]))))))
                { 
                    int32_t l_4419[9] = {1L,1L,1L,1L,1L,1L,1L,1L,1L};
                    int32_t l_4422[3][1][9][1] = {{{{0x8D905468L},{0x83AF153CL},{0x8D905468L},{0x145BFBC2L},{1L},{0x145BFBC2L},{0x8D905468L},{0x83AF153CL},{0x8D905468L}}},{{{0x145BFBC2L},{1L},{0x145BFBC2L},{0x8D905468L},{0x83AF153CL},{0x8D905468L},{0x145BFBC2L},{1L},{0x145BFBC2L}}},{{{0x8D905468L},{0x83AF153CL},{0x8D905468L},{0x145BFBC2L},{1L},{0x145BFBC2L},{0x8D905468L},{0x83AF153CL},{0x8D905468L}}}};
                    int i, j, k, l;
                    l_4379 = g_386;
                    l_4422[1][0][8][0] ^= (((((((g_1147 && (g_876.f1 = p_57.f2)) | (((l_4394 = (p_57.f0 = l_4379.f2)) == g_342) , (safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(g_3379[0][5][1], (l_4420[0][3][0][1] = ((((safe_lshift_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((safe_mod_func_int32_t_s_s(g_287, (g_1041 ^= (((safe_add_func_uint8_t_u_u((((((safe_unary_minus_func_int8_t_s(((0L || (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(g_2911, ((safe_mod_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((l_4394 = (l_4418 | g_2071)), 2)), (-1L))) && l_4394))), 0x15L))) != 255UL))) == p_57.f0) & 0UL) > p_57.f5) <= g_3988), 0x36L)) && 1UL) && l_4419[4])))) < 0xE876L), l_4379.f2)), 4)) <= (-1L)) >= g_843[2][0]) && 1L)))), l_4419[4])))) & g_508) || l_4393[4]) <= p_57.f3) , p_57.f2) >= l_4421);
                    l_4424 = l_4423;
                }
                else
                { 
                    const uint32_t l_4437 = 0UL;
                    int32_t l_4439 = 0x3520F3ABL;
                    int32_t l_4440[4][7] = {{0x483A03A9L,0x142A4654L,0x5CCF058CL,0x0E0ED56DL,0x0E0ED56DL,0x5CCF058CL,0x142A4654L},{0x0E0ED56DL,0x483A03A9L,1L,2L,0x06595591L,0x0C815CBFL,0x0C815CBFL},{1L,0x483A03A9L,0x0E0ED56DL,0x483A03A9L,1L,2L,0x06595591L},{0x5CCF058CL,0x142A4654L,0x483A03A9L,2L,(-1L),2L,0x483A03A9L}};
                    int i, j;
                    g_220 = p_57.f1;
                    l_4426 = l_4425;
                    p_57.f1 = (((safe_mod_func_int8_t_s_s(((safe_add_func_int64_t_s_s(g_1596, ((p_57.f1 != (g_538[2] = (g_356 & (g_3750[4][0][0][1] , ((l_4425.f0 != g_744[2]) || g_2071))))) != 0x9E0EL))) | ((((safe_add_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(((safe_sub_func_uint8_t_u_u(p_56, 0L)) < p_57.f6), p_57.f4)), 0x47CD509AL)) == g_386.f7) && g_1822) || 3UL)), 0x3DL)) || g_1045) < l_4437);
                    g_1042 ^= (p_57 , ((l_4394 = ((p_57.f4 &= 0x99E72AB3L) , g_538[4])) > p_57.f6));
                    if (p_57.f4)
                        break;
                    g_4441++;
                }
            }
            if (p_57.f4)
            { 
                ++l_4444;
                return g_1231.f0;
            }
            else
            { 
                struct S0 l_4447 = {-8L,-2L,0x0FL,0x91A667939162E25CLL,0x6E5F28D3L,0x1305A10FF8EF5910LL,0xC60315BA16330C92LL,-1L};
                struct S0 l_4448 = {-1L,0xA86EC5EEL,0xFAL,18446744073709551614UL,0L,0x0AB304E73306375ELL,-8L,0xA28A8EE4L};
                l_4448 = (l_4426 = l_4447);
                for (g_386.f7 = 0; (g_386.f7 <= 14); g_386.f7 = safe_add_func_int32_t_s_s(g_386.f7, 7))
                { 
                    return p_56;
                }
                ++g_4451;
            }
        }
        for (g_1041 = 0; (g_1041 != 26); ++g_1041)
        { 
            int8_t l_4474[1][6][1][3];
            int32_t l_4475[5] = {0x879CA408L,0x879CA408L,0x879CA408L,0x879CA408L,0x879CA408L};
            int32_t l_4477 = 9L;
            uint32_t l_4497 = 0x32C62BE2L;
            uint16_t l_4573 = 0x99AFL;
            struct S0 l_4584 = {0xA16BL,-7L,0xB6L,18446744073709551610UL,0x49DF5F2AL,0x24932ADB76C3D284LL,0L,0xF1B9F5F4L};
            uint64_t l_4728 = 0x0AC5350B82D0AD71LL;
            int i, j, k, l;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 6; j++)
                {
                    for (k = 0; k < 1; k++)
                    {
                        for (l = 0; l < 3; l++)
                            l_4474[i][j][k][l] = 0x63L;
                    }
                }
            }
            if ((g_2394 != ((safe_rshift_func_int16_t_s_u((0xBEADL || (safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_u(((safe_lshift_func_uint8_t_u_u((p_56 || ((((l_4302[0][2][1] = ((g_200.f0 &= ((p_57.f3--) < ((safe_add_func_uint8_t_u_u(((l_4291 , ((g_3430++) > (((0xC4L > (p_57.f2 = ((safe_rshift_func_int16_t_s_u((l_4475[2] = (safe_rshift_func_uint8_t_u_u(g_2341, (l_4474[0][0][0][1] = g_1948)))), 12)) >= ((l_4289 = ((g_3747[5] & ((l_4476 >= (-1L)) & p_57.f6)) , l_4477)) < g_876.f5)))) < 0x9A476183L) != g_1231.f0))) < p_56), l_4477)) , 0x91D5638A1D66D24CLL))) > g_386.f1)) && 0x7886E2C8L) < p_57.f0) , g_508)), g_1231.f0)) , 1L), p_57.f4)), 0xD5E322A7L))), l_4423.f0)) == 18446744073709551615UL)))
            { 
                int16_t l_4500 = 0xC0E2L;
                int32_t l_4502 = 0L;
                for (g_876.f4 = 0; (g_876.f4 <= 3); g_876.f4 += 1)
                { 
                    int32_t l_4493 = 0xFB38A7CFL;
                    int i, j;
                    g_1042 |= ((g_1144[g_876.f4][(g_876.f4 + 1)] ^ ((g_1047[0] && (~(g_79 ^= 4294967287UL))) | p_57.f4)) || (((safe_sub_func_uint16_t_u_u(g_3988, p_56)) , g_548[1][1]) , (+0x1AA1702FL)));
                    g_876.f1 = ((safe_mod_func_int64_t_s_s(((safe_sub_func_int8_t_s_s(1L, (l_4475[2] = l_4379.f6))) , (0x0BL >= (safe_mul_func_int16_t_s_s((((safe_add_func_uint32_t_u_u(g_1041, 0x27B59D56L)) || g_333) | (g_362 &= (((safe_unary_minus_func_uint16_t_u((((g_1144[g_876.f4][(g_876.f4 + 2)] = l_4290[1][0][2]) ^ ((l_4289 = ((safe_rshift_func_uint8_t_u_u((l_4493 >= (safe_rshift_func_uint8_t_u_s((((l_4310 >= g_3750[0][2][0][3]) & 1UL) == l_4302[1][1][4]), 4))), 7)) , p_57.f0)) , 0x02L)) & 0xEB8FFF8289ABE1FBLL))) < p_57.f4) == g_147))), g_1596)))), l_4496[3][1][0])) | 0x5B5D992EL);
                    if (p_57.f5)
                        continue;
                }
                ++l_4497;
                if (g_2803[8][0])
                { 
                    l_4500 |= (-5L);
                    if (p_57.f5)
                        continue;
                    p_57.f1 &= l_4474[0][0][0][1];
                    return g_876.f7;
                }
                else
                { 
                    struct S1 l_4501 = {0x596ECABD8CC2D536LL};
                    l_4501 = l_4501;
                    p_57.f1 &= (l_4502 &= (65527UL != (l_4302[1][1][3] = g_1349)));
                }
                p_57.f1 = g_435;
            }
            else
            { 
                int64_t l_4507 = (-3L);
                struct S1 l_4550 = {0xB4F7951833D62EEFLL};
                struct S0 l_4551 = {0x589AL,0L,0x35L,0xFEDE589F2171E6BELL,-2L,0xA1C8E0F9E08F4A4FLL,0xC454191FFF05A36BLL,0x36AA04FFL};
                int64_t l_4592[4][4] = {{(-7L),0xB2D82A409E1D9491LL,0xB2D82A409E1D9491LL,(-7L)},{0xB2D82A409E1D9491LL,(-7L),0xB2D82A409E1D9491LL,0xB2D82A409E1D9491LL},{(-7L),(-7L),0xF8BE799D448F2B6ELL,0xB2D82A409E1D9491LL},{0xB2D82A409E1D9491LL,0xF8BE799D448F2B6ELL,0xF8BE799D448F2B6ELL,0xB2D82A409E1D9491LL}};
                int32_t l_4635[7] = {(-10L),(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)};
                int i, j;
                if ((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u(l_4379.f4, (((((g_744[2] |= 0x320DL) & (g_1739++)) | ((((safe_add_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u(((((p_57.f6 > ((l_4477 = l_4426.f7) == ((safe_rshift_func_uint16_t_u_s((!(safe_mul_func_uint16_t_u_u((p_57.f2 == g_4086), 0xED6EL))), ((g_3749 > (safe_lshift_func_int16_t_s_s(p_57.f0, p_57.f3))) != 1UL))) <= l_4507))) & p_56) | g_3748[1][3]) == 0xC137L), l_4418)) >= p_57.f0) || 0L), g_30[0][3][1])) <= g_3430) , g_356) == g_3936)) >= 0xAFC03A6231D66F79LL) ^ 0x4D1AA6B8L))), 9)))
                { 
                    p_57.f1 |= (safe_add_func_uint8_t_u_u(g_315, ((safe_rshift_func_uint8_t_u_u(((g_1144[1][0] = g_1948) || (~(p_57.f0 = (g_342 |= (+0xE2EDF9D5L))))), (safe_rshift_func_int16_t_s_u((safe_sub_func_uint8_t_u_u((((safe_sub_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((l_4537 , ((g_109 || (((g_3749 ^= ((safe_mod_func_int16_t_s_s((safe_mod_func_int64_t_s_s((p_58 ^= (l_4475[2] <= (+(safe_mul_func_int8_t_s_s(g_3988, (((safe_sub_func_uint64_t_u_u(((!((safe_lshift_func_int8_t_s_u(g_3933, 2)) >= 0x4DCFE182BA124971LL)) && g_386.f1), 1UL)) > (-1L)) & l_4507)))))), p_57.f3)), l_4497)) & p_57.f7)) == g_266) | 0xD712DF92L)) && g_386.f6)), g_3988)) ^ 1L) > 0UL), l_4497)), p_57.f4)) ^ g_4191[1]) < p_57.f5), l_4497)), 2)))) > g_150)));
                    l_4424 = l_4550;
                }
                else
                { 
                    const struct S0 l_4560 = {0x15E0L,0xDDAB1040L,0x0FL,0xD1CB6FE275C77D65LL,0xFFB98983L,0xF628B0088070190ALL,0xE3A3ED91D0DB0465LL,0xB83B2094L};
                    int32_t l_4572 = 0x262777A6L;
                    uint32_t l_4587 = 1UL;
                    struct S1 l_4595 = {0x52E776EA643388A1LL};
                    l_4551 = g_876;
                    l_4302[1][1][4] |= ((safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_u(((p_57.f3 ^ (g_3748[0][2] = (safe_add_func_int8_t_s_s(((l_4572 = (safe_mod_func_uint16_t_u_u((l_4560 , (safe_unary_minus_func_uint64_t_u(((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(g_876.f2)), (((0UL < g_4075) , l_4474[0][0][0][1]) & (safe_rshift_func_uint16_t_u_s((((safe_lshift_func_int8_t_s_u((((safe_sub_func_int64_t_s_s(g_523, 0UL)) >= p_57.f0) < 0xE7D9L), p_57.f4)) , l_4571) >= 1UL), 13))))) | 7L)))), g_4372))) , 0x97L), l_4573)))) , 0L), 1)) < 0xA1A9L) >= l_4551.f6), 65526UL)) || l_4474[0][4][0][2]);
                    p_57.f1 = (safe_sub_func_uint32_t_u_u(((((l_4497 == ((safe_lshift_func_uint16_t_u_s(1UL, ((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((p_57.f0 |= g_186), ((l_4584 , 0xB4434F5A27C09F7FLL) == l_4560.f3))), (p_57.f1 , ((g_2803[8][0] && (safe_rshift_func_int16_t_s_u((((g_102 , p_57.f5) && g_79) < 0L), l_4560.f2))) & l_4587)))), p_57.f4)) < l_4426.f3))) , 0x5CBD3CE1L)) != g_386.f0) <= p_57.f1) <= g_3517), 4294967291UL));
                    if (g_1045)
                        break;
                    l_4477 = (g_386.f4 == (safe_add_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s((((((g_2583 , l_4592[0][0]) > 0x3FL) , 6L) > (((++g_1739) >= (l_4595 , (safe_lshift_func_uint8_t_u_s(l_4587, (safe_lshift_func_uint16_t_u_s(p_58, 13)))))) , l_4571)) >= g_1822), 0)) || 1L), l_4292)));
                    if (g_356)
                        goto lbl_4600;
                }
                if (l_4551.f6)
                    break;
                for (l_4426.f1 = 8; (l_4426.f1 == 27); l_4426.f1++)
                { 
                    g_386.f1 &= ((g_386.f6 , 0x7EA67775CCCE0F87LL) & g_3517);
                    g_1042 ^= p_57.f4;
                }
                if (l_4603[0][5])
                { 
                    int32_t l_4621 = 0x5A8558EEL;
                    int32_t l_4622 = 0x5EAB8018L;
                    int32_t l_4624 = (-1L);
                    int64_t l_4634 = 0xBC8C9CE020E167F8LL;
                    p_57.f1 &= ((((l_4624 ^= ((((l_4426 , (safe_lshift_func_uint16_t_u_s(g_3043, (((g_3379[0][4][3] & (l_4423.f0 ^ ((((safe_sub_func_uint32_t_u_u(((((safe_sub_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((l_4551.f1 = ((safe_sub_func_uint16_t_u_u(((0x78A7C0D0L >= 0x6D817685L) || ((safe_unary_minus_func_uint16_t_u((g_30[3][2][3] | (l_4622 |= (l_4291 , (safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((safe_add_func_int32_t_s_s(0xCF71008BL, 0x91B7486CL)) < l_4584.f4), l_4621)), p_57.f4))))))) == l_4444)), l_4621)) <= 0xF3CEL)), 0x23EE0DC1L)), 65530UL)) , p_57.f2) == g_386.f5) | (-1L)), g_221)) & 0x5DL) , g_523) < l_4307))) & (-9L)) <= l_4623)))) >= p_57.f6) , p_58) , p_57.f6)) > p_57.f6) < p_58) & g_1200);
                    l_4551.f1 &= (l_4426.f3 & l_4622);
                    g_876.f1 = ((+(1UL <= ((g_102 = (((((p_57.f0 = (((safe_add_func_uint8_t_u_u((g_1725[0][2][3] || 0x4DE4L), 1UL)) , (p_57.f5 = 9L)) & ((((~0UL) | (65535UL ^ ((l_4290[4][0][7] |= (((safe_add_func_uint32_t_u_u(0x38ED21C1L, (g_3379[0][1][0] ^= (l_4631++)))) , 0UL) >= 1L)) >= 4294967290UL))) , l_4621) || l_4311))) != g_1231.f0) & 253UL) & l_4289) || l_4621)) , p_57.f6))) , p_57.f0);
                    ++g_4636;
                }
                else
                { 
                    int8_t l_4658 = 1L;
                    struct S0 l_4663 = {0xBC0DL,0x1F90E7C5L,-4L,0UL,0xE1ED704BL,-1L,0x0945079A193C5A9FLL,0xC97FE8FAL};
                    p_57.f1 = (((g_2626 = (((safe_lshift_func_int8_t_s_u(g_4191[0], (((p_57.f6 ^= ((safe_sub_func_int8_t_s_s((safe_add_func_uint64_t_u_u((((((((1L && (l_4290[2][0][4] = (((((((safe_add_func_uint16_t_u_u(g_79, (!(p_58 , g_386.f3)))) > g_1047[0]) > ((safe_add_func_uint16_t_u_u((((((((safe_sub_func_uint64_t_u_u(p_57.f4, (safe_rshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_s((((safe_add_func_uint64_t_u_u(0xFDF30F0462A5CE8FLL, 18446744073709551608UL)) != p_57.f5) < g_1349), 14)), 4)))) , l_4658) < g_1725[2][2][3]) , l_4658) , 0UL) > g_2583) ^ l_4307), l_4659[1][5][3][2])) <= g_1047[0])) <= l_4551.f4) , l_4584.f1) & (-1L)) , g_3870))) || g_1042) | 1UL) <= l_4302[0][2][3]) == 0L) & l_4426.f6) , g_3578), g_29)), 246UL)) , 1L)) != g_548[1][1].f0) != l_4603[0][5]))) , 0xE8L) != p_57.f1)) , p_58) ^ p_58);
                    ++l_4660;
                    l_4663 = g_876;
                    if (l_4663.f1)
                        continue;
                    return l_4476;
                }
                g_200 = g_1231;
            }
            if (p_57.f7)
            { 
                int8_t l_4681[3][6][5][1] = {{{{(-3L)},{0L},{0L},{0L},{(-3L)}},{{1L},{(-3L)},{0L},{0L},{0L}},{{(-3L)},{1L},{(-3L)},{0L},{0L}},{{0L},{(-3L)},{1L},{(-3L)},{0L}},{{0L},{0L},{(-3L)},{1L},{(-3L)}},{{0L},{0L},{0L},{(-3L)},{1L}}},{{{(-3L)},{0L},{0L},{0L},{(-3L)}},{{1L},{(-3L)},{0L},{0L},{0L}},{{(-3L)},{1L},{(-3L)},{0L},{0L}},{{0L},{(-3L)},{1L},{(-3L)},{0L}},{{0L},{0L},{(-3L)},{1L},{(-3L)}},{{0L},{0L},{0L},{(-3L)},{1L}}},{{{(-3L)},{0L},{0L},{0L},{(-3L)}},{{1L},{(-3L)},{0L},{0L},{0L}},{{(-3L)},{1L},{(-3L)},{0L},{0L}},{{0L},{(-3L)},{1L},{(-3L)},{0L}},{{0L},{0L},{(-3L)},{1L},{(-3L)}},{{0L},{0L},{0L},{(-3L)},{1L}}}};
                int32_t l_4682[6] = {(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)};
                struct S0 l_4685 = {0L,1L,0x43L,18446744073709551611UL,0x9B3AAA7AL,0x0AC32F4ED8F7BDC7LL,0L,2L};
                int64_t l_4786 = 0x09F37B4D6A863F3ALL;
                int i, j, k, l;
                l_4682[3] = (safe_mod_func_uint16_t_u_u((l_4379.f3 , (((safe_add_func_uint16_t_u_u((((l_4584.f1 = 0x9E9027A8L) , g_359) ^ (safe_mul_func_uint8_t_u_u((g_150 < (g_102 && (((safe_lshift_func_uint16_t_u_s(g_386.f3, (0x90B5L == (safe_mod_func_uint32_t_u_u((g_1822 | (((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((~((safe_rshift_func_uint8_t_u_s(g_386.f1, 3)) ^ g_221)) != g_4451), l_4603[0][5])), l_4379.f7)) & p_57.f2) ^ 255UL)), l_4681[1][5][1][0]))))) != l_4603[0][4]) < 0x1D22BD69666B528ELL))), g_435))), 0x0371L)) >= p_57.f1) || 0xE358281FL)), g_4352));
                if ((safe_mod_func_int32_t_s_s(0xB339310BL, (((l_4685 , (safe_add_func_uint32_t_u_u((((safe_sub_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u(0x61L, 5)) || (safe_mul_func_uint8_t_u_u(((g_3748[2][3] = (((l_4290[4][0][7] = (l_4681[1][2][4][0] | (safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_uint16_t_u(g_3508)), 7)))) & (safe_sub_func_uint8_t_u_u((g_4372 = (g_2081[1][2][0][0]--)), 0xB5L))) < ((safe_rshift_func_uint16_t_u_s((((safe_mod_func_uint32_t_u_u((g_1725[2][2][3] = (safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((l_4685.f3 ^ p_57.f2), (safe_mul_func_int8_t_s_s((p_57.f1 != g_29), 0x2CL)))), p_57.f3))), g_538[0])) , 0L) || p_57.f6), 5)) ^ 2L))) , p_57.f3), g_3935))), 0x347005A0L)) >= p_57.f5) || l_4711), p_57.f1))) , 0L) ^ 1L))))
                { 
                    uint32_t l_4729[5] = {3UL,3UL,3UL,3UL,3UL};
                    int i;
                    l_4302[0][0][1] &= (p_57.f1 = ((p_58 > ((((g_102 |= (safe_add_func_uint8_t_u_u((((-10L) != (safe_rshift_func_int16_t_s_s(((-4L) | (~(0xBEF3L != 0UL))), 5))) && (safe_sub_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_s((((safe_mod_func_int64_t_s_s((safe_add_func_int16_t_s_s(g_4191[2], (safe_add_func_uint32_t_u_u((((~(l_4728 , ((p_57 , 1UL) == p_57.f1))) < p_57.f0) >= l_4685.f0), g_3748[0][1])))), l_4681[0][3][3][0])) < p_57.f3) && 1UL), g_386.f0)) >= g_2583), l_4474[0][5][0][2]))), 0xFDL))) && l_4729[2]) ^ l_4729[2]) && l_4659[2][5][0][1])) && l_4497));
                    g_386.f1 = (p_57.f6 | (~(g_2394 = l_4729[2])));
                    g_710 = (l_4685.f1 = (p_57.f3 <= 0x44C6BF042BDD953BLL));
                    if (g_359)
                        goto lbl_4600;
                }
                else
                { 
                    uint64_t l_4739 = 1UL;
                    int32_t l_4744 = 0x4977E75EL;
                    int32_t l_4752 = (-1L);
                    if (g_2190)
                        break;
                    l_4752 ^= ((((safe_mul_func_uint8_t_u_u((l_4584.f1 ^= ((safe_add_func_uint16_t_u_u(((safe_add_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(0UL, p_57.f2)), (l_4739--))) || (g_2081[3][0][2][0] & ((l_4744 = (safe_sub_func_int32_t_s_s(p_57.f1, g_3937))) < (((safe_rshift_func_int8_t_s_s((g_1144[0][1] = g_1045), 1)) , (safe_sub_func_int8_t_s_s(l_4603[3][0], (p_57.f3 != (safe_unary_minus_func_int32_t_s((safe_mod_func_int8_t_s_s(p_57.f3, g_386.f1)))))))) & g_876.f0)))), 2L)) , 252UL)), p_57.f3)) && g_386.f3) <= 0x17L) || g_386.f2);
                    l_4374 = (((safe_lshift_func_uint16_t_u_s((g_102 | (p_57.f0 |= (((g_3379[0][1][0] || ((safe_rshift_func_uint8_t_u_s(((safe_sub_func_int64_t_s_s((safe_add_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_s((((2L | (p_57.f2 &= g_4191[2])) == (safe_mul_func_uint8_t_u_u(l_4682[3], 0x34L))) | (safe_lshift_func_int8_t_s_u(p_57.f4, l_4685.f4))), 7)) > ((safe_lshift_func_uint8_t_u_s(((((((p_56 <= 0UL) , g_4451) , 0x1AFC80DD34D62354LL) <= l_4769) | 0xEF6AC160366B238ELL) | p_56), l_4603[5][5])) != l_4584.f1)) || g_4441), g_315)), p_57.f7)) | 18446744073709551615UL), 4)) ^ l_4584.f6)) >= p_57.f7) < l_4769))), l_4311)) >= 0x4BL) > g_523);
                    if (l_4685.f6)
                        continue;
                    if (l_4685.f1)
                        break;
                }
                if (l_4584.f4)
                    continue;
                for (g_1042 = (-28); (g_1042 <= 12); g_1042 = safe_add_func_int16_t_s_s(g_1042, 5))
                { 
                    uint64_t l_4776 = 18446744073709551615UL;
                    int32_t l_4783[8] = {0xD45CE0B3L,0x015D2FE6L,0xD45CE0B3L,0xD45CE0B3L,0x015D2FE6L,0xD45CE0B3L,0xD45CE0B3L,0x015D2FE6L};
                    int i;
                    ++l_4776;
                    g_1231 = g_548[1][1];
                    g_1349 = (g_386 , (safe_lshift_func_int16_t_s_s((safe_add_func_int64_t_s_s(l_4379.f2, (-1L))), (((l_4783[0] = g_2626) != 1UL) & (l_4685.f5 > p_56)))));
                    l_4584.f1 = ((((l_4786 , (safe_sub_func_int32_t_s_s(g_3449, (((safe_mul_func_int8_t_s_s(g_876.f6, (safe_rshift_func_uint16_t_u_u(((l_4374 = (((g_1596 ^= (((p_57.f4 != (0xD41068E5E9833CB4LL <= (l_4423 , 18446744073709551615UL))) != (g_4441 , (l_4783[4] = (g_1349 = g_2911)))) && 0xA355C4E00D5AEF5ALL)) ^ 9L) > g_2394)) && 0x89AFL), 0)))) == 1L) , l_4623)))) || g_266) >= 1UL) ^ 0L);
                }
                if (l_4421)
                    continue;
                g_4793++;
            }
            else
            { 
                struct S1 l_4807 = {0xC09AC864F1A981A4LL};
                int32_t l_4814 = (-1L);
                int32_t l_4817 = 3L;
                int32_t l_4818[3];
                int16_t l_4857 = 5L;
                int i;
                for (i = 0; i < 3; i++)
                    l_4818[i] = 0L;
                l_4289 |= ((safe_mod_func_uint16_t_u_u((safe_unary_minus_func_int8_t_s(((safe_mul_func_int16_t_s_s(((~(g_30[2][2][0] = ((safe_mod_func_uint8_t_u_u((!((-9L) && (p_57.f6 = 0xB118B6FD2E86612ELL))), ((((g_876 , l_4426) , (g_3935 > (safe_mul_func_uint16_t_u_u(((l_4814 = (g_386.f6 ^= (l_4807 , (safe_mod_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((l_4426.f1 = ((((0x7FL > (safe_sub_func_int32_t_s_s((l_4290[4][0][7] > (l_4302[1][1][4] |= (0xF978L || g_4772))), g_843[1][3]))) <= p_57.f1) | p_56) | l_4711)), 1)), g_1147))))) <= (-1L)), 0xC83EL)))) , p_57.f3) , l_4584.f5))) != l_4418))) & 0L), g_3508)) , 0x2EL))), l_4584.f7)) | l_4603[0][5]);
                if (p_58)
                    continue;
                if (p_57.f7)
                    continue;
                for (g_1147 = 14; (g_1147 < 48); g_1147 = safe_add_func_int16_t_s_s(g_1147, 9))
                { 
                    uint32_t l_4819 = 0xF6FFF252L;
                    int32_t l_4839 = 0xDD2B7D34L;
                    uint64_t l_4856 = 7UL;
                    int32_t l_4859 = 8L;
                    l_4814 = (l_4302[1][1][4] = 8L);
                    ++l_4819;
                    if (g_1046)
                        continue;
                    l_4374 = (safe_sub_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((~0x63L) && (0x99BEL < (safe_mod_func_int64_t_s_s(p_58, (safe_rshift_func_uint8_t_u_s(p_57.f2, (safe_rshift_func_int8_t_s_s(g_219[1][0][7][6], 2)))))))), 0x753BEEE299F8FD5FLL)), (((((safe_mod_func_int64_t_s_s((((g_4772 &= (((l_4302[1][1][4] |= (safe_add_func_uint64_t_u_u((p_57.f6 , (g_1047[0] = (safe_mul_func_uint8_t_u_u((p_58 && (l_4839 = (p_57.f1 | 0xFBFBL))), l_4819)))), l_4584.f1))) > p_57.f1) <= g_538[4])) <= (-1L)) || l_4379.f4), g_2071)) > p_57.f6) & (-1L)) > l_4603[5][7]) , g_77)));
                    g_220 ^= ((0x4ACA6186L <= ((safe_add_func_int16_t_s_s(((safe_sub_func_int64_t_s_s((((l_4859 |= ((((safe_rshift_func_int8_t_s_u((p_56 && (((safe_sub_func_uint32_t_u_u(p_56, (safe_sub_func_uint16_t_u_u((g_31 ^ ((safe_mul_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u(((l_4857 = ((safe_add_func_int8_t_s_s((l_4818[0] > p_57.f7), 2UL)) != ((p_57 , (l_4856 |= (-1L))) != 1L))) , 0x99L), 0UL)) , l_4631) | 0x4768DCD4L), p_57.f7)) & l_4290[3][0][3])), 0x8BE4L)))) < p_57.f6) < 0L)), 0)) , 0x7753L) > l_4839) == l_4858)) | l_4444) >= 0x3D14L), p_57.f4)) == l_4293), p_57.f2)) || p_57.f1)) ^ 2UL);
                }
                if ((g_220 = (g_876.f1 = 0xCCF5C993L)))
                { 
                    p_57.f1 = (safe_rshift_func_uint16_t_u_s(g_508, 1));
                    return p_57.f4;
                }
                else
                { 
                    struct S0 l_4862 = {0xCF31L,2L,0x6FL,2UL,1L,-9L,0L,0x2D031BB1L};
                    l_4290[4][0][7] &= p_56;
                    l_4862 = (l_4379 = g_876);
                }
            }
        }
        g_1231 = (l_4424 = g_200);
        for (l_4426.f7 = 0; (l_4426.f7 == (-23)); l_4426.f7 = safe_sub_func_uint64_t_u_u(l_4426.f7, 9))
        { 
            const int32_t l_4867 = 0x36550EFCL;
            int32_t l_4873 = 8L;
            l_4873 ^= (safe_sub_func_int16_t_s_s((0UL >= (l_4872 = (l_4867 & (((g_147 ^ (l_4424.f0 & ((!(safe_unary_minus_func_int64_t_s(((4294967287UL != (l_4302[1][1][4] = (l_4476 > 0x94L))) , l_4867)))) < (((safe_lshift_func_int16_t_s_u(((((0x763A29EBL < l_4444) >= 0x7AE7L) <= 0xA7L) & 1UL), 5)) || p_57.f7) > (-1L))))) && l_4867) > 0x4CL)))), p_57.f1));
        }
    }
    else
    { 
        uint8_t l_4889 = 0x04L;
        int8_t l_4890 = 0xF3L;
        int32_t l_4929 = 4L;
        int32_t l_4930 = 0x8CE1B61FL;
        int32_t l_5024 = 0x71F43B7EL;
        int32_t l_5025 = 0x28459F5DL;
        uint32_t l_5029[6] = {0x79E0B304L,0xCF2E164FL,0xCF2E164FL,0x79E0B304L,0xCF2E164FL,0xCF2E164FL};
        int32_t l_5089[6];
        struct S0 l_5186 = {0L,4L,0x83L,18446744073709551615UL,-1L,0xF9B4A372DB5EE9BBLL,0xF0E77E0CB309013FLL,0L};
        int32_t l_5370[4][5] = {{0xAB13FD1FL,0xAB13FD1FL,0xAB13FD1FL,0xAB13FD1FL,0xAB13FD1FL},{(-5L),(-5L),(-5L),(-5L),(-5L)},{0xAB13FD1FL,0xAB13FD1FL,0xAB13FD1FL,0xAB13FD1FL,0xAB13FD1FL},{(-5L),(-5L),(-5L),(-5L),(-5L)}};
        int8_t l_5371 = (-9L);
        uint64_t l_5434 = 3UL;
        uint16_t l_5451 = 0UL;
        int8_t l_5691 = 1L;
        const struct S1 l_5692[4][6][2][5] = {{{{{-2L},{0x74854B9D9CDE3F80LL},{-1L},{0xA5E24A886E9191ECLL},{-10L}},{{-1L},{0xA5E24A886E9191ECLL},{-4L},{-1L},{-8L}}},{{{0L},{0xE155A039450F0E9FLL},{0L},{0x1AF96DA557E145B0LL},{0xE155A039450F0E9FLL}},{{-10L},{0x2F1986F1EB17DAABLL},{0x317A58830908DB7DLL},{0x1AF96DA557E145B0LL},{0xBFBE90F856E4878BLL}}},{{{0L},{0xBFBE90F856E4878BLL},{-1L},{-1L},{0xA5E24A886E9191ECLL}},{{-1L},{1L},{-3L},{0xA5E24A886E9191ECLL},{3L}}},{{{0x8D6B1C4B5150B2A8LL},{-1L},{-4L},{-1L},{0x8D6B1C4B5150B2A8LL}},{{0x8EE34ADD1B52101BLL},{5L},{3L},{-3L},{0x2F1986F1EB17DAABLL}}},{{{0L},{0L},{-3L},{0x21422B87024391C7LL},{0xC5A6D43579D28539LL}},{{1L},{-1L},{5L},{1L},{-1L}}},{{{0x533493CBFDBCE61ALL},{-4L},{3L},{0x533493CBFDBCE61ALL},{-1L}},{{-1L},{3L},{-4L},{0xF26A2760B0B6822FLL},{0x533493CBFDBCE61ALL}}}},{{{{1L},{-1L},{1L},{0L},{-1L}},{{-4L},{0x8EE34ADD1B52101BLL},{0x9CBFC61A893BCF06LL},{0xEC6FF27BE7A95DDFLL},{0xF26A2760B0B6822FLL}}},{{{0x8EE34ADD1B52101BLL},{-1L},{0xE07173F49FC1807CLL},{0L},{1L}},{{0x8EE34ADD1B52101BLL},{0x6D4160C490DDEF2FLL},{0x8D6B1C4B5150B2A8LL},{1L},{0L}}},{{{-4L},{-1L},{1L},{3L},{0xA7F623BDBF143CC1LL}},{{1L},{0xEC6FF27BE7A95DDFLL},{9L},{0L},{9L}}},{{{-1L},{-1L},{-10L},{0x6D4160C490DDEF2FLL},{0L}},{{0x533493CBFDBCE61ALL},{0x839CFADB96242BDFLL},{0x9CBFC61A893BCF06LL},{2L},{0xA7F623BDBF143CC1LL}}},{{{1L},{2L},{1L},{-3L},{0x66CA220BD3261207LL}},{{-3L},{0x839CFADB96242BDFLL},{-2L},{3L},{0x839CFADB96242BDFLL}}},{{{9L},{-1L},{3L},{-4L},{0xF26A2760B0B6822FLL}},{{-1L},{0xEC6FF27BE7A95DDFLL},{0L},{-3L},{2L}}}},{{{{0x6D4160C490DDEF2FLL},{-1L},{0x1AF96DA557E145B0LL},{-1L},{0L}},{{1L},{0x6D4160C490DDEF2FLL},{0x533493CBFDBCE61ALL},{0x317A58830908DB7DLL},{-1L}}},{{{0xA7F623BDBF143CC1LL},{-1L},{0x533493CBFDBCE61ALL},{0L},{1L}},{{-3L},{0x8EE34ADD1B52101BLL},{0x1AF96DA557E145B0LL},{-4L},{1L}}},{{{0xC5A6D43579D28539LL},{-1L},{0L},{-1L},{-1L}},{{0L},{3L},{3L},{0L},{1L}}},{{{-1L},{-4L},{-2L},{0xF26A2760B0B6822FLL},{0L}},{{-1L},{-1L},{1L},{9L},{-1L}}},{{{3L},{0xE07173F49FC1807CLL},{0x9CBFC61A893BCF06LL},{0xF26A2760B0B6822FLL},{0xEC6FF27BE7A95DDFLL}},{{0x8EE34ADD1B52101BLL},{1L},{-10L},{0L},{0x839CFADB96242BDFLL}}},{{{0xE07173F49FC1807CLL},{0x6D4160C490DDEF2FLL},{9L},{-1L},{0L}},{{3L},{0x9CBFC61A893BCF06LL},{1L},{-4L},{9L}}}},{{{{1L},{0xF26A2760B0B6822FLL},{0x8D6B1C4B5150B2A8LL},{0L},{0L}},{{1L},{-1L},{0xE07173F49FC1807CLL},{0x317A58830908DB7DLL},{0L}}},{{{0L},{1L},{0x9CBFC61A893BCF06LL},{-1L},{9L}},{{1L},{-1L},{1L},{-3L},{0L}}},{{{0x6D828BD182D7C8C6LL},{0x839CFADB96242BDFLL},{-4L},{-4L},{0x839CFADB96242BDFLL}},{{0xA7F623BDBF143CC1LL},{1L},{3L},{3L},{0xEC6FF27BE7A95DDFLL}}},{{{-1L},{0xF26A2760B0B6822FLL},{5L},{-3L},{-1L}},{{0x317A58830908DB7DLL},{-1L},{0x66CA220BD3261207LL},{2L},{0L}}},{{{-1L},{0x317A58830908DB7DLL},{0x533493CBFDBCE61ALL},{0x6D4160C490DDEF2FLL},{1L}},{{0xA7F623BDBF143CC1LL},{1L},{0xA62B9273867A1ABELL},{0L},{-1L}}},{{{0x6D828BD182D7C8C6LL},{0x8EE34ADD1B52101BLL},{0x66CA220BD3261207LL},{3L},{-2L}},{{-2L},{0x21422B87024391C7LL},{-6L},{0x9CBFC61A893BCF06LL},{-5L}}}}};
        struct S1 l_5693 = {-1L};
        int32_t l_5726[3];
        int32_t l_5760 = 8L;
        int i, j, k, l;
        for (i = 0; i < 6; i++)
            l_5089[i] = 0x729EDAFCL;
        for (i = 0; i < 3; i++)
            l_5726[i] = 0x1A63A098L;
        if ((safe_rshift_func_uint8_t_u_s(((safe_sub_func_int16_t_s_s((((((safe_add_func_uint64_t_u_u(l_4623, p_57.f3)) && l_4421) , (g_386.f0 = (l_4858 = ((g_548[7][0] , (1L && (g_1349 = (safe_mul_func_uint16_t_u_u((l_4496[6][0][1] & (l_4290[4][0][7] = (safe_sub_func_int16_t_s_s((l_4289 &= (safe_add_func_int8_t_s_s((g_3749 = ((p_57.f3 &= (~((p_57.f2 >= ((safe_sub_func_int16_t_s_s((p_57.f0 = (p_57.f5 == (g_2191 , p_57.f1))), g_3937)) >= 0L)) , l_4889))) , p_57.f1)), p_58))), 0x8A62L)))), l_4890))))) <= g_356)))) >= 65535UL) >= p_56), (-1L))) | p_57.f5), p_58)))
        { 
            int32_t l_4893 = 0x69E1F1FFL;
            int32_t l_4902 = 5L;
            int32_t l_4903 = 0x61A58A5EL;
            int64_t l_4953[3];
            uint32_t l_4965[5] = {0x0A62C115L,0x0A62C115L,0x0A62C115L,0x0A62C115L,0x0A62C115L};
            int32_t l_4982 = (-8L);
            int i;
            for (i = 0; i < 3; i++)
                l_4953[i] = (-10L);
            g_1041 = ((g_150 ^= ((safe_sub_func_int64_t_s_s((l_4893 & ((~p_57.f1) && (l_4903 = (safe_mod_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((safe_unary_minus_func_uint64_t_u((safe_sub_func_int64_t_s_s(((l_4289 = g_1822) != g_356), (-5L))))) || ((p_56 == (((p_56 , (l_4890 | (((l_4902 = ((0x85L >= g_705) || 1L)) | p_57.f0) | 4294967295UL))) >= g_3426) >= 0xE2EAD609L)) & g_3747[5])), g_1043)), 0x63L))))), (-6L))) > 1L)) ^ 0x75L);
            if (p_57.f6)
            { 
                p_57 = g_386;
            }
            else
            { 
                int8_t l_4918 = 0xC1L;
                int32_t l_4935 = (-1L);
                struct S1 l_4942 = {0x1F97FD5C20AEC498LL};
                int32_t l_4952[7][4][4][2] = {{{{(-5L),(-3L)},{0x60D884DAL,5L},{0x53E1D186L,(-8L)},{0x53E1D186L,5L}},{{0x60D884DAL,(-3L)},{(-5L),0x53E1D186L},{0x013C06E5L,(-1L)},{5L,(-1L)}},{{0x60D884DAL,8L},{0x3506F646L,0x013C06E5L},{0x53E1D186L,8L},{(-1L),(-1L)}},{{(-5L),(-1L)},{0xD2754D1DL,0x53E1D186L},{5L,(-3L)},{(-1L),5L}}},{{{0x3506F646L,(-8L)},{0x3506F646L,5L},{(-1L),(-3L)},{5L,0x53E1D186L}},{{0xD2754D1DL,(-1L)},{(-5L),(-1L)},{(-1L),8L},{0x53E1D186L,0x013C06E5L}},{{0x3506F646L,8L},{0x60D884DAL,(-1L)},{5L,(-1L)},{0x013C06E5L,0x53E1D186L}},{{(-5L),(-3L)},{0x60D884DAL,5L},{0x53E1D186L,(-8L)},{0x53E1D186L,5L}}},{{{0x60D884DAL,(-3L)},{(-5L),0x53E1D186L},{0x013C06E5L,(-1L)},{5L,(-1L)}},{{0x60D884DAL,8L},{0x3506F646L,0x013C06E5L},{0x53E1D186L,8L},{(-1L),(-1L)}},{{(-5L),(-1L)},{0xD2754D1DL,0x53E1D186L},{5L,(-3L)},{(-1L),5L}},{{0x3506F646L,(-8L)},{0x3506F646L,5L},{(-1L),(-3L)},{5L,0x53E1D186L}}},{{{0xD2754D1DL,(-1L)},{(-5L),(-1L)},{(-1L),8L},{0x53E1D186L,0x013C06E5L}},{{0x3506F646L,8L},{0x60D884DAL,(-1L)},{5L,(-1L)},{0x013C06E5L,0x53E1D186L}},{{(-5L),(-3L)},{0x60D884DAL,5L},{0x53E1D186L,(-8L)},{0x53E1D186L,5L}},{{0x60D884DAL,(-3L)},{(-5L),0x53E1D186L},{0x013C06E5L,(-1L)},{5L,(-1L)}}},{{{0x60D884DAL,8L},{0x3506F646L,0x013C06E5L},{0x53E1D186L,8L},{(-1L),(-1L)}},{{(-5L),(-1L)},{0xD2754D1DL,0x53E1D186L},{5L,(-3L)},{(-1L),5L}},{{0x3506F646L,(-8L)},{0x3506F646L,5L},{(-1L),(-3L)},{5L,0x53E1D186L}},{{0xD2754D1DL,(-1L)},{(-5L),(-1L)},{(-1L),8L},{0x53E1D186L,0x013C06E5L}}},{{{0x3506F646L,8L},{0x60D884DAL,(-1L)},{5L,(-1L)},{0x013C06E5L,0x53E1D186L}},{{(-5L),(-3L)},{0x60D884DAL,5L},{0x53E1D186L,(-8L)},{0x53E1D186L,5L}},{{0x60D884DAL,(-3L)},{(-5L),0x53E1D186L},{0xCFC18BE9L,8L},{0x013C06E5L,0x9FD9A03FL}},{{(-4L),(-8L)},{(-5L),0xCFC18BE9L},{5L,(-8L)},{0x9FD9A03FL,0x9FD9A03FL}}},{{{0xD2754D1DL,8L},{0x5E5EBF1BL,5L},{0x013C06E5L,0L},{0x9FD9A03FL,0x013C06E5L}},{{(-5L),(-6L)},{(-5L),0x013C06E5L},{0x9FD9A03FL,0L},{0x013C06E5L,5L}},{{0x5E5EBF1BL,8L},{0xD2754D1DL,0x9FD9A03FL},{0x9FD9A03FL,(-8L)},{5L,0xCFC18BE9L}},{{(-5L),(-8L)},{(-4L),0x9FD9A03FL},{0x013C06E5L,8L},{0xCFC18BE9L,5L}}}};
                uint32_t l_4981 = 0x2772C35AL;
                int i, j, k, l;
                p_57.f1 = ((safe_add_func_int16_t_s_s(0x60FEL, ((((((((p_58 ^ (g_102 & (l_4930 = (safe_sub_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((g_1349 == (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((p_57.f2 &= (l_4918 <= (safe_sub_func_uint8_t_u_u(255UL, p_57.f1)))), (safe_mul_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u(((safe_mod_func_int64_t_s_s((safe_mod_func_int32_t_s_s(((l_4929 ^= (p_57.f5 != p_56)) && p_57.f4), l_4918)), 0x7C0024E84571E87ELL)) , l_4918), p_57.f0)) >= p_58), g_876.f3)))), 0)) , p_56), p_57.f0)), (-4L)))), (-1L))), p_57.f5))))) & g_4451) & 0xC8021039609B6C10LL) , p_58) , g_2394) > (-2L)) <= l_4889) && 5L))) , 0x2FC75943L);
                p_57.f1 = p_57.f0;
                for (g_4441 = 0; (g_4441 <= 37); g_4441++)
                { 
                    return g_3749;
                }
                l_4289 ^= (((safe_add_func_int8_t_s_s(8L, l_4935)) <= (safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((((((((((safe_add_func_int32_t_s_s((p_57.f1 = ((g_29 || (l_4942 , 4294967295UL)) < ((((safe_add_func_uint32_t_u_u((l_4902 = ((safe_mul_func_int8_t_s_s((+65535UL), (safe_sub_func_int8_t_s_s(0x6BL, ((p_56 < (l_4952[6][1][2][1] |= ((safe_lshift_func_uint16_t_u_u(((((((g_744[2] != g_3747[1]) == 0xB44319CE0C46286FLL) <= 0x955D014AL) || 0xDFD909FCL) | l_4942.f0) <= g_1884), g_876.f1)) <= g_4451))) != l_4893))))) >= 0xAE9024586E8C03A7LL)), p_57.f0)) || g_3355) > l_4953[2]) == l_4421))), g_219[0][0][4][5])) ^ 0x52A6A298294D0F56LL) && g_1047[0]) != p_57.f4) ^ l_4537) || p_57.f1) && p_57.f0) | 0xC5L) ^ g_3517), l_4935)), l_4935))) != g_1041);
                g_710 |= (-8L);
                if ((safe_mul_func_uint8_t_u_u(((g_876.f4 > 0xBFL) >= (1UL || (safe_lshift_func_int8_t_s_s(l_4290[4][0][1], l_4889)))), l_4918)))
                { 
                    int64_t l_4958 = 0x95514763E04D1C81LL;
                    uint64_t l_4963 = 0UL;
                    g_1349 ^= ((((g_1725[2][1][0] || ((l_4958 , (((safe_rshift_func_int16_t_s_s(0xED14L, 10)) , l_4952[0][2][2][0]) && 0x001410E4EBC669C1LL)) & ((safe_mod_func_uint16_t_u_u((l_4963 &= 65529UL), (((((((g_3935 = (p_57.f2 , (-1L))) & (p_57.f5 <= p_57.f4)) < g_3379[0][5][1]) || (-3L)) | 0x19B438DC9CE0EF30LL) || 0xCCL) && g_2081[2][1][3][0]))) | p_57.f1))) , 0xA94BBC34CC94711CLL) & l_4958) | 0x08L);
                    l_4965[0]++;
                    p_57.f1 = l_4952[6][1][2][1];
                }
                else
                { 
                    uint32_t l_4983 = 1UL;
                    l_4426 = g_876;
                    if (l_4269)
                        goto lbl_4986;
                    p_57.f1 |= (((safe_sub_func_int8_t_s_s(g_876.f2, 0UL)) || (safe_add_func_uint32_t_u_u(((safe_sub_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_u((g_744[2] = (p_57.f7 < 0UL)), (safe_rshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u((((((((g_4774 && (g_4980[2] = 0x1E1EF4B423B60A99LL)) ^ (p_57.f7 | (((l_4981 = p_57.f5) , (g_3578 = p_57.f7)) , 4294967290UL))) != 6L) >= 0x24D7C553L) && 0x2BECA27F39171E73LL) > p_57.f0) | 1UL), 0x27L)), 3)))) ^ l_4982) && g_221), g_1231.f0)) != g_359), g_3937))) , g_4075);
lbl_4986:
                    l_4983++;
                    return g_1144[3][1];
                }
            }
        }
        else
        { 
            uint64_t l_4993 = 18446744073709551608UL;
            int32_t l_5013 = (-7L);
            int32_t l_5022 = 0xF47C2D88L;
            int32_t l_5023[9];
            int32_t l_5088 = 0x758DCF52L;
            int32_t l_5091 = 2L;
            uint64_t l_5197[6];
            struct S1 l_5209[7][3] = {{{9L},{0x9C92A891320340D6LL},{9L}},{{9L},{1L},{0x9C92A891320340D6LL}},{{1L},{9L},{9L}},{{0x9C92A891320340D6LL},{9L},{0x2C2FC1F762403A21LL}},{{0xAD8928FD8FEC8DDALL},{1L},{0x46EF51EEBF057915LL}},{{0x9C92A891320340D6LL},{0x9C92A891320340D6LL},{0x46EF51EEBF057915LL}},{{1L},{0xAD8928FD8FEC8DDALL},{0x2C2FC1F762403A21LL}}};
            uint16_t l_5220 = 0x7B9EL;
            uint8_t l_5223 = 0x1BL;
            const uint32_t l_5231 = 0x9D2C7EA6L;
            uint16_t l_5232 = 0x1353L;
            uint8_t l_5240 = 0UL;
            uint64_t l_5249 = 0x8A4E29216F90539BLL;
            int32_t l_5269[1][8][4] = {{{0x34BA2291L,0x34BA2291L,0x34BA2291L,0x34BA2291L},{0x34BA2291L,0x34BA2291L,0x34BA2291L,0x34BA2291L},{0x34BA2291L,0x34BA2291L,0x34BA2291L,0x34BA2291L},{0x34BA2291L,0x34BA2291L,0x34BA2291L,0x34BA2291L},{0x34BA2291L,0x34BA2291L,0x34BA2291L,0x34BA2291L},{0x34BA2291L,0x34BA2291L,0x34BA2291L,0x34BA2291L},{0x34BA2291L,0x34BA2291L,0x34BA2291L,0x34BA2291L},{0x34BA2291L,0x34BA2291L,0x34BA2291L,0x34BA2291L}}};
            int8_t l_5270 = 0x49L;
            int16_t l_5271 = 1L;
            int8_t l_5275 = 0xFCL;
            int64_t l_5276 = 0L;
            uint32_t l_5302 = 0x0783259DL;
            struct S1 l_5323[2][9][7][1] = {{{{{0x8EA37076A735C83CLL}},{{0x0402B454C702812ALL}},{{0xA0425FB8732D4A70LL}},{{0xC729857CCD6502D8LL}},{{-1L}},{{-3L}},{{-1L}}},{{{0xC729857CCD6502D8LL}},{{0xA0425FB8732D4A70LL}},{{0x0402B454C702812ALL}},{{0x8EA37076A735C83CLL}},{{-3L}},{{0x72A257FB78B29DFALL}},{{0x177840DD73591193LL}}},{{{0xA0425FB8732D4A70LL}},{{0x177840DD73591193LL}},{{0x72A257FB78B29DFALL}},{{-3L}},{{0x8EA37076A735C83CLL}},{{0x0402B454C702812ALL}},{{0xA0425FB8732D4A70LL}}},{{{0xC729857CCD6502D8LL}},{{-1L}},{{-3L}},{{-1L}},{{0xC729857CCD6502D8LL}},{{0xA0425FB8732D4A70LL}},{{0x0402B454C702812ALL}}},{{{0x8EA37076A735C83CLL}},{{-3L}},{{0x72A257FB78B29DFALL}},{{0x177840DD73591193LL}},{{0xA0425FB8732D4A70LL}},{{0x177840DD73591193LL}},{{0x72A257FB78B29DFALL}}},{{{-3L}},{{0x8EA37076A735C83CLL}},{{0x0402B454C702812ALL}},{{0xA0425FB8732D4A70LL}},{{0xC729857CCD6502D8LL}},{{-1L}},{{-3L}}},{{{-1L}},{{0xC729857CCD6502D8LL}},{{0xA0425FB8732D4A70LL}},{{0x0402B454C702812ALL}},{{0x8EA37076A735C83CLL}},{{-3L}},{{0x72A257FB78B29DFALL}}},{{{0x177840DD73591193LL}},{{0xA0425FB8732D4A70LL}},{{0x177840DD73591193LL}},{{0x72A257FB78B29DFALL}},{{-3L}},{{0x8EA37076A735C83CLL}},{{0x0402B454C702812ALL}}},{{{0xA0425FB8732D4A70LL}},{{0xC729857CCD6502D8LL}},{{-1L}},{{-3L}},{{-1L}},{{0xC729857CCD6502D8LL}},{{0xA0425FB8732D4A70LL}}}},{{{{0x0402B454C702812ALL}},{{0x8EA37076A735C83CLL}},{{-3L}},{{0x72A257FB78B29DFALL}},{{0x177840DD73591193LL}},{{0xA0425FB8732D4A70LL}},{{0x177840DD73591193LL}}},{{{0x72A257FB78B29DFALL}},{{-3L}},{{0x8EA37076A735C83CLL}},{{0x0402B454C702812ALL}},{{0xA0425FB8732D4A70LL}},{{0xC729857CCD6502D8LL}},{{-1L}}},{{{-3L}},{{-1L}},{{0xC729857CCD6502D8LL}},{{0xA0425FB8732D4A70LL}},{{0x0402B454C702812ALL}},{{0x8EA37076A735C83CLL}},{{-3L}}},{{{0x72A257FB78B29DFALL}},{{0x177840DD73591193LL}},{{0xA0425FB8732D4A70LL}},{{0x177840DD73591193LL}},{{0x72A257FB78B29DFALL}},{{-3L}},{{0x8EA37076A735C83CLL}}},{{{0x0402B454C702812ALL}},{{0xA0425FB8732D4A70LL}},{{-3L}},{{-1L}},{{-1L}},{{-1L}},{{-3L}}},{{{0xA8CF3BAC98556F42LL}},{{0x33EAFE17342AF7D2LL}},{{0L}},{{-1L}},{{0xA0425FB8732D4A70LL}},{{-7L}},{{0xA8CF3BAC98556F42LL}}},{{{-7L}},{{0xA0425FB8732D4A70LL}},{{-1L}},{{0L}},{{0x33EAFE17342AF7D2LL}},{{0xA8CF3BAC98556F42LL}},{{-3L}}},{{{-1L}},{{-1L}},{{-1L}},{{-3L}},{{0xA8CF3BAC98556F42LL}},{{0x33EAFE17342AF7D2LL}},{{0L}}},{{{-1L}},{{0xA0425FB8732D4A70LL}},{{-7L}},{{0xA8CF3BAC98556F42LL}},{{-7L}},{{0xA0425FB8732D4A70LL}},{{-1L}}}}};
            int64_t l_5334 = 0L;
            uint64_t l_5347 = 18446744073709551615UL;
            uint32_t l_5350[9];
            uint16_t l_5351 = 0x55ADL;
            int i, j, k, l;
            for (i = 0; i < 9; i++)
                l_5023[i] = 0xCEBEE949L;
            for (i = 0; i < 6; i++)
                l_5197[i] = 0xB1FB7DB64180B766LL;
            for (i = 0; i < 9; i++)
                l_5350[i] = 1UL;
            for (g_79 = 0; (g_79 < 13); g_79 = safe_add_func_int32_t_s_s(g_79, 7))
            { 
                int8_t l_4998[5][6][3] = {{{0L,0x37L,0x71L},{0L,0L,(-3L)},{0L,(-8L),(-1L)},{(-7L),(-3L),(-7L)},{0xCAL,0x0AL,0L},{0x36L,(-7L),(-7L)}},{{(-2L),1L,(-1L)},{0xBEL,0xC6L,(-3L)},{0x71L,0L,0x71L},{(-3L),0xC6L,0xBEL},{(-1L),1L,(-2L)},{(-7L),(-7L),0x36L}},{{0L,0x0AL,0xCAL},{(-7L),(-3L),(-7L)},{(-1L),(-8L),0L},{(-3L),0L,0L},{0x71L,0x37L,0L},{0xBEL,0x95L,(-7L)}},{{(-2L),1L,0xCAL},{0x36L,1L,0x36L},{0xCAL,1L,(-2L)},{(-7L),0x95L,0xBEL},{0L,0x37L,0x71L},{0L,0L,(-3L)}},{{0L,(-8L),(-1L)},{(-7L),(-3L),(-7L)},{0xCAL,0x0AL,0L},{0x36L,(-7L),(-7L)},{(-2L),1L,(-1L)},{0xBEL,0xC6L,(-3L)}}};
                int32_t l_4999[2][9] = {{(-1L),(-1L),0xD88662E1L,(-1L),(-1L),0xD88662E1L,(-1L),(-1L),0xD88662E1L},{0L,0L,0xC3176346L,0L,0L,0xC3176346L,0L,0L,0xC3176346L}};
                uint32_t l_5004 = 0xA935CA9EL;
                int32_t l_5021 = 2L;
                int i, j, k;
                for (g_186 = (-3); (g_186 <= (-3)); g_186++)
                { 
                    return p_56;
                }
                for (g_31 = 0; (g_31 < 24); g_31 = safe_add_func_int8_t_s_s(g_31, 9))
                { 
                    int64_t l_4996 = (-1L);
                    struct S1 l_4997 = {0xF145C3D882D44ABDLL};
                    g_220 = ((0xBDDFL < l_4993) ^ (((safe_sub_func_int8_t_s_s(((g_386 , p_57.f3) < l_4996), p_57.f7)) >= (0xBB27L & 0xF2DBL)) < ((((l_4997 , 0xC334285CL) >= l_4998[1][3][0]) ^ 0x000E491CL) | 0x5009CEBDL)));
                    p_57.f1 = g_512;
                    l_4999[1][0] = p_57.f3;
                }
                g_4775 &= (safe_sub_func_uint8_t_u_u((g_31 = (l_5013 = (safe_add_func_int64_t_s_s(5L, ((l_4999[0][6] &= ((((((g_3430 == l_5004) < (safe_sub_func_uint16_t_u_u((g_4964[0] < 0xE428EEDAC56A0B1ELL), (safe_rshift_func_uint16_t_u_s(((safe_mod_func_int8_t_s_s((g_1725[2][2][3] ^ (((((l_4537 , (1UL == (g_2583 != l_4292))) , p_57.f5) && g_1147) | l_4998[1][3][0]) == g_1144[1][2])), p_57.f6)) || g_2190), 4))))) ^ g_978[1][5]) != g_538[4]) ^ g_3748[0][1]) <= g_3987[8])) == 0UL))))), 0x0AL));
                if ((safe_sub_func_uint8_t_u_u(((l_5013 = 0xD6F304C6L) , (g_4372 = l_4999[1][0])), p_57.f3)))
                { 
                    g_386 = g_386;
                }
                else
                { 
                    int8_t l_5018 = 9L;
                    int32_t l_5020[5] = {0x1F1D3EF0L,0x1F1D3EF0L,0x1F1D3EF0L,0x1F1D3EF0L,0x1F1D3EF0L};
                    struct S0 l_5030 = {0xB204L,0x3244BD1CL,0x27L,2UL,0x4646D4B6L,1L,-1L,0L};
                    int i;
                    l_5026++;
                    if (l_5029[3])
                        break;
                    g_386 = l_5030;
                }
            }
            p_57.f1 = (safe_sub_func_int64_t_s_s((safe_mod_func_int8_t_s_s((((g_77 , (safe_sub_func_uint8_t_u_u((l_5025 = g_2071), (l_4476 && ((l_5024 = (safe_sub_func_uint32_t_u_u((g_3355 , ((((safe_add_func_int32_t_s_s(1L, ((p_57.f0 & (((p_58 <= ((((safe_unary_minus_func_uint8_t_u(g_1147)) , (l_5023[1] = p_57.f5)) < 65535UL) <= l_4929)) , g_3988) | l_4421)) , 0x1AFA26B7L))) | l_4623) || 4294967295UL) == (-6L))), g_705))) > g_77))))) ^ g_3355) ^ 8UL), 0x38L)), g_386.f3));
            p_57.f1 = ((safe_lshift_func_uint8_t_u_u((((g_30[0][3][1] ^= (g_3508 = ((safe_lshift_func_int16_t_s_u((((((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s((l_4890 , (safe_add_func_uint16_t_u_u((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(((g_1725[2][2][3] & (5UL ^ l_5056[3])) == (safe_mod_func_int64_t_s_s(((safe_lshift_func_int16_t_s_s(5L, 6)) == l_5023[3]), (g_843[1][3] , g_219[1][0][7][6])))), (0xE5L >= p_57.f4))), g_876.f0)) <= p_56) < l_5019), l_5023[5]))), 2)), p_57.f4)) < p_57.f0) && 0x1E332773L) == g_4793) ^ g_876.f5), 1)) | p_57.f6))) , p_57.f0) > p_57.f0), 2)) | g_220);
            if (p_57.f0)
                goto lbl_5155;
            l_5088 |= (safe_sub_func_uint32_t_u_u((l_5022 ^= (safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(p_57.f1, (((0x91FEAE62L != (((g_2081[3][0][2][0] = (g_150--)) <= ((safe_add_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((p_57.f6 != ((l_4290[4][0][7] = l_4993) || ((safe_mul_func_uint16_t_u_u(((g_4372 &= ((safe_rshift_func_int8_t_s_s(((safe_add_func_int16_t_s_s((~(safe_mul_func_uint8_t_u_u((p_58 || (((p_57.f5 = ((p_57.f3 ^ p_57.f2) == (l_4889 >= 0x766FF69EL))) || p_58) , g_4964[0])), p_57.f2))), p_57.f2)) == g_3870), 5)) | 0x5679L)) || (-1L)), p_57.f0)) || 4UL))), l_5023[5])), g_523)), 0xEF4CB27B2D45DEF4LL)), 65530UL)) < p_57.f4)) && 1L)) > l_5013) ^ p_57.f1))), g_513))), g_287));
lbl_5233:
            ++l_5093;
            if ((safe_sub_func_uint32_t_u_u((g_5098 , (safe_mod_func_int64_t_s_s((p_57.f5 <= (g_2190 &= 0x3CA5L)), ((((l_5023[4] > ((((safe_add_func_uint8_t_u_u(1UL, ((g_1596 = ((p_57.f5 || (g_1047[0] &= ((safe_rshift_func_int16_t_s_s(p_57.f2, ((((((g_31 > (safe_sub_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((l_5088 ^= (+(g_2801 ^ g_30[1][0][2]))), 0)), l_4993)), l_5023[5]))) <= l_5089[4]) ^ 0xAE7D2E4AL) > 0L) == g_4441) && p_57.f3))) != g_513))) != 1UL)) != l_4993))) | g_3934) ^ p_57.f7) || 0L)) , g_342) | p_58) & 0xE77843C5L)))), 0x02604844L)))
            { 
                uint16_t l_5114 = 0x8822L;
                uint8_t l_5123 = 0UL;
                int64_t l_5132 = 1L;
                l_5114++;
                l_5132 = ((g_4793 = p_57.f0) == (((safe_sub_func_uint8_t_u_u(p_57.f5, g_102)) , ((safe_mod_func_uint8_t_u_u(g_2402.f0, (safe_rshift_func_int16_t_s_s(((l_5123++) && (safe_mul_func_uint16_t_u_u(((p_58 != 0L) || (((((safe_sub_func_uint8_t_u_u(g_2552, l_5089[4])) , ((safe_sub_func_int64_t_s_s(p_57.f4, 0x834D7D6BF3CDA476LL)) || 0xB868B112L)) ^ g_333) | 0xA087L) != p_57.f6)), g_1739))), g_147)))) != p_57.f7)) || 0xA7L));
            }
            else
            { 
                if ((((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u(l_5088, 12)), 2)), (((0x5535138AD8367BB8LL && (safe_lshift_func_int16_t_s_u(g_386.f2, 13))) < 0x2FE2B44A7B9468A2LL) & (safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((((p_57.f1 == (((safe_mul_func_uint8_t_u_u(p_57.f0, (((safe_sub_func_int64_t_s_s((g_512 &= (safe_rshift_func_int16_t_s_s(p_58, ((safe_mul_func_uint16_t_u_u((((g_978[3][3] != g_876.f7) || g_266) , l_5019), 0xA3CCL)) ^ 18446744073709551611UL)))), g_4980[2])) || 9UL) , p_57.f2))) <= p_58) > p_57.f4)) <= g_2394) & 1UL) , 0UL), g_2341)), 0x71261871C23CD118LL))))) || 0L) < g_1200))
                { 
lbl_5155:
                    g_1042 |= p_57.f4;
                    return p_57.f6;
                }
                else
                { 
                    int32_t l_5172 = 0xE6A93BABL;
                    uint32_t l_5198 = 0UL;
                    g_710 ^= ((((8L == ((safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((l_4929 ^= (safe_add_func_uint16_t_u_u(0UL, (safe_rshift_func_int16_t_s_s((safe_unary_minus_func_uint32_t_u(p_57.f4)), (safe_sub_func_int8_t_s_s(l_5089[1], (g_3517 && ((((l_5013 = ((safe_mod_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(0x4D2168234D366EDBLL, l_4659[2][2][1][0])), (p_57 , (g_200 , p_57.f6)))) & 9L)) > l_5171) <= l_4889) == g_386.f3))))))))) || (-1L)), 5L)), l_5022)) & 0x588B2CC2L)) , 0x07B6EA73036D4B00LL) , l_5172) , 0L);
                    g_386 = p_57;
                    p_57.f1 ^= (l_5198 = ((safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((safe_sub_func_int8_t_s_s(((l_5179 , (((safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_s(p_57.f3, (((l_5186 , 4294967288UL) | ((p_57.f7 == (l_4290[2][0][7] != (safe_add_func_int32_t_s_s((safe_mod_func_uint16_t_u_u(((((g_4793 < (safe_rshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s((g_386.f6 || ((((safe_add_func_int8_t_s_s(g_1231.f0, p_57.f2)) == 5L) && 0x7E4DA3A05E4758D3LL) && l_5197[2])), g_186)), 9))) == 0xAAB5A160L) > l_5172) != 0x70D9C6BCL), g_4775)), p_57.f2)))) != 0xF174F40676D0005FLL)) && 0L))) != g_333), 2)), g_386.f4)) || g_219[1][0][0][0]) || g_513)) > 0xA60BL), g_2081[3][0][2][0])) == 251UL), 10)), 255UL)) || p_57.f3));
                    g_1041 = (safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s((safe_mod_func_int64_t_s_s(0x026765E9288A5854LL, (((p_57.f5 | l_5091) && (g_4086 != (((l_5209[0][2] , ((safe_sub_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u(g_3749, (safe_mul_func_int16_t_s_s((g_342 = (((((((g_978[1][5] >= ((g_386.f5 < (((p_57 = g_386) , g_200.f0) <= p_58)) && (-7L))) >= 65535UL) < g_508) & 0x0DE9L) & g_3749) && 1UL) <= 0L)), g_710)))), 4)), p_56)), l_5197[2])) >= p_56)) | p_56) && 0L))) & p_56))), p_56)), g_3748[0][1])), 0));
                    l_5220--;
                    g_1231 = l_4423;
                }
                l_5223--;
                if ((((p_57.f4 |= (-1L)) , (g_1047[2] == ((safe_sub_func_uint16_t_u_u(65530UL, (!g_3987[8]))) && (((((g_4773 = 0L) >= (0xC88B4120L && 0x919609A9L)) && (safe_add_func_int16_t_s_s(((((((l_5231 > (l_4858 ^= (g_4372 = 252UL))) <= g_3508) || 0xCD87364BL) < l_4711) , g_5098) < 8L), p_57.f0))) > l_4426.f3) == l_5029[3])))) ^ l_5232))
                { 
                    l_4423 = g_548[4][0];
lbl_5282:
                    l_5089[5] ^= 1L;
                    if (g_876.f3)
                        goto lbl_5233;
                    l_5024 = (safe_mod_func_int8_t_s_s((((safe_mul_func_int16_t_s_s((-8L), (safe_mul_func_int16_t_s_s(((p_57.f6 ^= (l_5240 != (safe_add_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((safe_add_func_uint64_t_u_u((0xCCA6D4B025213F2CLL | (safe_mod_func_uint8_t_u_u(l_4310, g_513))), ((0x563CBE97L < ((((p_57.f1 = 8L) > g_2839) <= (((1L != 0L) < 0xDD9FL) | p_57.f3)) != g_3379[0][5][1])) > p_57.f0))), l_5249)), p_57.f3)))) >= 1L), g_3933)))) || (-1L)) , g_4451), l_5240));
                    l_4423 = g_200;
                }
                else
                { 
                    uint32_t l_5253 = 0x6A7076A9L;
                    l_5024 = ((+(safe_lshift_func_uint16_t_u_s((5UL <= ((((l_5253 == (g_876.f3 & p_57.f0)) , ((l_4290[3][0][4] = (safe_lshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s((safe_sub_func_int8_t_s_s((g_3987[8] |= p_57.f1), (((l_4993 & (safe_mod_func_int32_t_s_s((g_386.f1 |= ((safe_add_func_uint8_t_u_u(l_4476, ((safe_mod_func_int16_t_s_s((safe_add_func_uint64_t_u_u((g_1822 || l_5197[3]), 0x0BF1F50E20777C8DLL)), g_200.f0)) || p_57.f2))) <= l_4292)), g_2626))) | 0UL) != g_77))), g_1948)), g_876.f1))) < l_5253)) || g_2081[3][0][2][0]) && 0L)), 0))) , g_1725[0][0][3]);
                    g_386 = p_57;
                    l_5272--;
                }
                ++l_5277;
                for (l_5171 = 0; (l_5171 > 49); l_5171++)
                { 
                    uint32_t l_5304 = 0x74F2C5B0L;
                    if (g_3508)
                        goto lbl_5282;
                    p_57.f1 = ((safe_mul_func_int16_t_s_s(((0x36094E44B7747222LL > l_4290[4][0][7]) <= l_5013), 0x92BEL)) == g_578);
                    l_5089[5] = (1UL | (0x002ED8C356C6544FLL ^ (((safe_rshift_func_uint8_t_u_s((p_57.f7 , (safe_rshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_int8_t_s(((0L & (safe_sub_func_uint16_t_u_u((((safe_mod_func_int8_t_s_s((g_333 |= 5L), (g_1144[3][1] = ((safe_mul_func_int16_t_s_s((g_4980[2] < p_56), (safe_rshift_func_uint8_t_u_s((g_3935 > (safe_rshift_func_uint16_t_u_u(l_5302, l_4537))), g_5303)))) , 0xA0L)))) > p_57.f3) , 9UL), g_2200))) == l_5304))), l_4496[3][0][1])), p_57.f6))), 6)) >= 0xB12CE0FCL) >= p_57.f4)));
                    p_57.f1 = (safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(4L, (safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((p_57.f1 , ((safe_add_func_int16_t_s_s(((((safe_mul_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((l_5186.f2 < (l_5323[1][7][3][0] , 0L)), p_57.f4)), (safe_mod_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((l_5186 , (((safe_mod_func_uint64_t_u_u(((safe_add_func_int64_t_s_s(p_56, g_2081[3][0][2][0])) != l_4289), (-1L))) , g_5268) && g_3750[2][2][0][4])), l_5334)) & g_3933), p_56)), p_57.f1)))) , g_876.f7), 0x97L)) >= 0xB8L) | l_4269) , 0xDCBAL), g_3935)) && g_876.f5)), 65527UL)), 0L)), 4)))), p_57.f1));
                    l_4858 ^= (-1L);
                    g_1041 |= (0x0980DB95L | ((safe_sub_func_uint16_t_u_u((g_2626 |= (((safe_lshift_func_uint8_t_u_u((((l_5025 ^= ((safe_mod_func_uint32_t_u_u(((safe_mod_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s((((++g_705) > (p_57.f0 &= l_5269[0][7][1])) != ((-1L) == (l_5347 && ((p_57.f7 < l_5347) ^ (safe_rshift_func_uint16_t_u_s(l_5304, (g_978[0][7] ^ (0UL <= p_57.f3)))))))), 15)) == 0xD8720725L), g_4774)) && l_5350[6]), p_57.f5)) <= g_2583)) ^ 4UL) , l_5351), 5)) < g_1147) , p_57.f6)), g_5090)) <= g_3987[8]));
                }
            }
        }
        if ((safe_sub_func_uint32_t_u_u((((l_5371 = (safe_add_func_int16_t_s_s(g_1948, ((l_5186.f1 &= (0x8BL > p_57.f7)) & ((safe_lshift_func_uint16_t_u_u(g_578, (((((g_5358 ^= p_57.f5) || (((g_362 |= ((safe_add_func_int64_t_s_s((p_57.f0 < (safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((((safe_add_func_uint32_t_u_u((((safe_sub_func_uint32_t_u_u(p_57.f7, (((g_843[2][1] < (0xE0AD50A0C2010065LL <= p_57.f6)) >= 0x07L) <= 0x97L))) == 0x5CL) | 0xDA8781562E43232ALL), 0x61EB6136L)) > g_3747[5]) || p_57.f1) || p_57.f5), l_4929)), g_359))), 1L)) == l_4426.f3)) ^ g_2341) != 0x7BE4440DB5B4C0DDLL)) & g_2200) > 0xF6E6L) <= l_5369))) && l_5370[2][2]))))) , 0xD9F1L) , 4294967295UL), (-2L))))
        { 
            int32_t l_5373 = 0xF217EDEBL;
            uint8_t l_5397 = 0xDFL;
            int32_t l_5431 = 0x66CB4C16L;
            struct S0 l_5436 = {-1L,0x465DC084L,0x5DL,0xD8B9F6B8F8F025C2LL,0x45B90580L,0x98758D7FFC97D5E0LL,0xC8AB594DF62E77A0LL,0xE80311F2L};
            struct S1 l_5494 = {5L};
            uint32_t l_5522 = 0xC64F5160L;
            uint32_t l_5562 = 0x4EC5D3D3L;
            uint8_t l_5564 = 255UL;
            int32_t l_5577 = 1L;
            int32_t l_5578 = 0L;
            int32_t l_5651 = 0xD1F5E806L;
            uint64_t l_5674 = 18446744073709551608UL;
lbl_5673:
            if (((+(((g_4775 &= (p_57.f6 < (l_5373 & (safe_mul_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u((safe_mul_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((((safe_mod_func_uint64_t_u_u((((safe_add_func_uint16_t_u_u(((0L >= ((g_1042 ^ g_2911) & (safe_sub_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((l_5373 & (((g_30[0][3][1] < (l_5397 &= (safe_mul_func_uint8_t_u_u(((g_876.f2 |= l_5272) != 0xD6L), g_386.f7)))) < g_4980[2]) <= 65535UL)), l_5373)), g_266)) | l_5186.f2), p_57.f4)))) <= 4L), g_3747[5])) < l_4426.f6) == p_57.f5), 18446744073709551614UL)) , 0xEA18L) != 0UL), g_220)), 0xABL)), 2)) < l_5277) ^ l_5373), g_435)))), 0xE4L))))) & 0UL) ^ l_5056[3])) , g_1147))
            { 
                int8_t l_5413 = 0x15L;
                uint32_t l_5432 = 6UL;
                int32_t l_5433 = 6L;
                int32_t l_5456 = 0xA50C6050L;
                l_5089[1] = (safe_sub_func_int64_t_s_s((safe_mod_func_int8_t_s_s(((((safe_unary_minus_func_uint64_t_u((l_5024 |= (safe_rshift_func_uint16_t_u_u((((p_57.f2 | ((safe_lshift_func_uint16_t_u_s((l_5433 = (safe_lshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(p_58, 6)), ((((((g_386 , ((g_1047[0] = p_58) , (((g_1047[0] = (p_57.f3++)) , (g_3426 = (((l_5413 == g_538[4]) || ((safe_rshift_func_int16_t_s_u((((safe_lshift_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((((((l_4290[1][0][3] &= (l_5431 = (p_57.f0 = ((safe_mod_func_uint32_t_u_u(0xE06325DDL, (l_5373 = ((safe_sub_func_uint32_t_u_u((p_57.f3 <= (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_add_func_uint32_t_u_u(p_56, 0x2037B1C4L)) < (-8L)), 3)), p_57.f1))), g_5430)) & 0xF1940C85L)))) || (-1L))))) || g_523) ^ p_57.f5) , (-1L)) , l_5432), l_5397)), g_386.f5)) , p_56) >= p_58), p_57.f6)) <= 0x4AL)) >= p_58))) != 0x10BBF0A6L))) & l_5089[3]) | g_266) == l_5397) | p_57.f4) > g_31)))), l_5093)) , g_3379[0][3][2])) != p_57.f4) || l_5370[2][4]), p_57.f5))))) || l_5373) && l_5432) || 0x79L), g_2803[2][1])), 0x1008EF7495786F59LL));
                if (p_57.f6)
                { 
                    return l_5434;
                }
                else
                { 
                    uint32_t l_5457 = 0x77962233L;
                    int32_t l_5472[8][9][3][1] = {{{{0L},{1L},{0x201F268CL}},{{(-1L)},{0x201F268CL},{1L}},{{0L},{0x5B1A0453L},{1L}},{{0L},{5L},{(-1L)}},{{0x698A3390L},{0x02C5E52BL},{0x7F97FD67L}},{{8L},{0x79C0B200L},{8L}},{{0x08E42A34L},{6L},{(-3L)}},{{0x2D848D3DL},{0x970B7025L},{0xB0E50715L}},{{(-3L)},{0x91F7FDD4L},{0x0CC138C4L}}},{{{0x489111B8L},{0x9E5F1C33L},{0x6E6F63E1L}},{{0L},{1L},{9L}},{{0xF028F5B5L},{8L},{0x91DEDA0BL}},{{0x72A2E443L},{0x6BFEFFA2L},{0xD341E3A3L}},{{0xD341E3A3L},{0x6BFEFFA2L},{0x72A2E443L}},{{0x91DEDA0BL},{8L},{0xF028F5B5L}},{{0L},{0x9456BCADL},{0x698A3390L}},{{0xB70B0F04L},{0xF028F5B5L},{0xEC714A41L}},{{0x48AF1FBAL},{5L},{0x970B7025L}}},{{{0L},{0L},{(-7L)}},{{(-4L)},{(-1L)},{1L}},{{0xB0E50715L},{0xD341E3A3L},{(-1L)}},{{0L},{0x6BFEFFA2L},{0x201F268CL}},{{0x122A3D40L},{0x2D848D3DL},{0x79C0B200L}},{{0x5B1A0453L},{0x0698F759L},{(-1L)}},{{(-6L)},{0L},{5L}},{{0L},{(-6L)},{(-1L)}},{{0x0698F759L},{0x5B1A0453L},{0x79C0B200L}}},{{{0x2D848D3DL},{0x122A3D40L},{0x201F268CL}},{{0x6BFEFFA2L},{0L},{(-1L)}},{{0xD341E3A3L},{0xB0E50715L},{1L}},{{(-1L)},{(-4L)},{(-7L)}},{{0L},{0L},{0x970B7025L}},{{5L},{0x48AF1FBAL},{0xEC714A41L}},{{0xF028F5B5L},{0xB70B0F04L},{0x698A3390L}},{{0x9456BCADL},{0L},{0x3498CC23L}},{{0x02C5E52BL},{0x78C417BCL},{(-3L)}}},{{{0xADB20BFAL},{0L},{0L}},{{0xADB20BFAL},{(-3L)},{0x78C417BCL}},{{0x02C5E52BL},{0x3498CC23L},{0L}},{{0x9456BCADL},{0x698A3390L},{0xB70B0F04L}},{{0xF028F5B5L},{0xEC714A41L},{0x48AF1FBAL}},{{5L},{0x970B7025L},{0L}},{{0L},{(-7L)},{(-4L)}},{{(-1L)},{1L},{0xB0E50715L}},{{0xD341E3A3L},{(-1L)},{0L}}},{{{0x6BFEFFA2L},{0x201F268CL},{0x122A3D40L}},{{0x2D848D3DL},{0x79C0B200L},{0x5B1A0453L}},{{0x0698F759L},{(-1L)},{(-6L)}},{{0L},{5L},{0L}},{{(-6L)},{(-1L)},{0x0698F759L}},{{0x5B1A0453L},{0x79C0B200L},{0x2D848D3DL}},{{0x122A3D40L},{0x201F268CL},{0x6BFEFFA2L}},{{0L},{(-1L)},{0xD341E3A3L}},{{0xB0E50715L},{1L},{(-1L)}}},{{{(-4L)},{(-7L)},{0L}},{{0L},{0x970B7025L},{5L}},{{0x48AF1FBAL},{0xEC714A41L},{0xF028F5B5L}},{{0xB70B0F04L},{0x698A3390L},{0x9456BCADL}},{{0L},{0x3498CC23L},{0x02C5E52BL}},{{0x78C417BCL},{(-3L)},{0xADB20BFAL}},{{0L},{0L},{0xADB20BFAL}},{{(-3L)},{0x78C417BCL},{0x02C5E52BL}},{{0x3498CC23L},{0L},{0x9456BCADL}}},{{{0x698A3390L},{0xB70B0F04L},{0xF028F5B5L}},{{0xEC714A41L},{0x48AF1FBAL},{5L}},{{0x970B7025L},{0L},{0L}},{{(-7L)},{(-4L)},{(-1L)}},{{1L},{0xB0E50715L},{0xD341E3A3L}},{{(-1L)},{0L},{0x6BFEFFA2L}},{{0x201F268CL},{0x122A3D40L},{0x2D848D3DL}},{{0x79C0B200L},{0x5B1A0453L},{0x0698F759L}},{{(-1L)},{(-6L)},{0L}}}};
                    int i, j, k, l;
                    g_5435 = g_5435;
                    l_4426 = l_5436;
                    l_4858 = (safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(g_386.f6, ((l_5431 = (g_2081[3][0][2][0] &= ((safe_lshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(((p_57.f6 = p_56) != p_58), (safe_add_func_int8_t_s_s(l_5451, ((safe_lshift_func_uint8_t_u_s(((l_4872 > ((l_5433 = (safe_lshift_func_uint8_t_u_u(1UL, 5))) , p_57.f4)) && ((g_4191[1] = g_362) ^ l_5413)), 6)) && 0xADE66CDFB547BDC2LL))))), (-5L))), 11)) & p_57.f2))) == g_219[0][0][7][6]))), 4)), g_5430));
                    ++l_5457;
                    l_5431 |= (l_4289 = ((safe_mod_func_uint32_t_u_u(0xAEBFD9C8L, (g_4980[1] = (p_57.f1 ^= (safe_lshift_func_int16_t_s_s((p_57.f0 = (safe_mod_func_uint32_t_u_u(0xFAB1CF0AL, (~p_57.f4)))), 11)))))) <= (0x1001L <= (g_287 ^= ((p_57.f2 ^ ((g_1739 = 0xBD44L) <= ((((l_5436.f2 == (safe_rshift_func_int16_t_s_u(0x4D6CL, 14))) | (((l_5472[6][5][0][0] = ((g_2801 = (+(((l_4426.f1 = 255UL) <= g_538[4]) > p_57.f7))) != g_1144[2][0])) ^ p_57.f7) || l_5432)) != 18446744073709551614UL) <= g_200.f0))) != 65535UL)))));
                }
            }
            else
            { 
                uint32_t l_5473[8] = {0x6710E112L,0x6710E112L,0x6710E112L,0x6710E112L,0x6710E112L,0x6710E112L,0x6710E112L,0x6710E112L};
                int i;
                l_5473[2]++;
                for (g_1200 = 0; (g_1200 <= 5); g_1200 += 1)
                { 
                    int i;
                    p_57 = p_57;
                    g_4775 = (l_5029[g_1200] & ((safe_sub_func_uint64_t_u_u((((safe_add_func_int64_t_s_s((safe_add_func_uint32_t_u_u(((safe_mod_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((l_5029[g_1200] < l_5029[g_1200]), (g_4352 = (+((safe_rshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u(((0x5DBC7C01L == p_57.f1) ^ 0x13CDL), (safe_lshift_func_uint16_t_u_u((+(l_5473[3] != (18446744073709551611UL > 0xF87E49781EE394F3LL))), 2)))), l_5093)) , l_5371))))), p_57.f1)) , 1UL), 0x9B9D56F0L)), g_5430)) < g_2190) , 0xA8C73E3192B74649LL), p_57.f7)) && g_1822));
                    p_57.f1 = l_5272;
                    return g_705;
                }
                p_57.f1 = 1L;
            }
            g_1231 = l_5494;
lbl_5665:
            if ((safe_add_func_int32_t_s_s(((((safe_lshift_func_int8_t_s_s(g_3935, 5)) | ((g_386.f4 , (l_5499[4][1] = p_56)) == g_3747[2])) == (safe_add_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u(((g_3870 = ((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((+((((l_5029[2] == (((((0x44L < (~g_3043)) ^ g_2402.f0) && (safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s(((p_57.f6 >= 0x40L) <= g_1725[2][2][3]), g_4191[1])) ^ 65533UL) != 0L), l_4421)), 2))) == 0UL) , l_4537)) >= g_5518) | g_1725[2][2][3]) < 0xFAL)) < 1L), 7)), (-1L))) ^ p_57.f5)) >= l_4426.f0), 2)) == g_147), l_5186.f3))) , l_5373), l_5451)))
            { 
                int64_t l_5519 = 1L;
                int32_t l_5520 = 0xD4E03F3BL;
                int32_t l_5521[7];
                uint32_t l_5563 = 5UL;
                int i;
                for (i = 0; i < 7; i++)
                    l_5521[i] = (-10L);
                l_5522++;
                g_4980[2] |= (p_57.f4 && (l_4426.f1 = (safe_add_func_uint8_t_u_u((((((p_57.f1 |= 9L) || (((g_4774 |= (safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u((g_4352 ^= (safe_add_func_int64_t_s_s((safe_sub_func_uint32_t_u_u(((((safe_lshift_func_uint16_t_u_s((++g_4451), (g_342 |= ((l_5521[5] = (safe_mod_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(((l_4289 = (((safe_rshift_func_int16_t_s_s(((((safe_mul_func_int8_t_s_s(g_876.f4, (l_4426.f7 <= (p_57.f2 != 7UL)))) , (safe_rshift_func_int16_t_s_u((((((((((g_147 && (((safe_sub_func_int64_t_s_s(((g_220 = (((p_57.f6 <= (l_5521[4] != g_876.f6)) == g_3748[0][1]) & g_31)) != g_386.f4), p_56)) , 1L) , 1L)) , l_5519) && 0x79L) , 0UL) && l_5521[4]) ^ 4294967295UL) >= g_435) | 5L) && p_57.f0), g_1046))) >= l_4292) , p_57.f4), 15)) >= p_57.f5) , l_5186.f5)) >= p_57.f5), l_4290[4][0][1])) >= p_57.f5), l_5056[3]))) != (-4L))))) , 0xCA4DL) ^ l_5520) >= 0L), p_57.f2)), p_57.f6))), 0xAA7A5E963C0F9FCFLL)) != l_5370[2][2]), 0)), 8))) && g_386.f5) > p_57.f2)) , (-1L)) , g_4772) < g_2081[3][0][2][0]), 0x1EL))));
                if (g_3870)
                { 
                    l_5564 |= ((0x6270L >= (safe_mod_func_uint16_t_u_u(((!(((((g_4086 & 0x4A49A00B00CF652CLL) == ((safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_u((((safe_sub_func_int64_t_s_s(0x667867E569593039LL, ((p_58 == (((g_3749 , p_57.f6) || ((((p_57.f1 = g_102) , 1UL) , 7L) > 0x4FA118B2DAAAC5D9LL)) & g_3933)) == 0L))) , 0x8AD5E783D5683CA5LL) <= 0x9C43DC7393B26D63LL), p_57.f6)), l_5562)) | l_5521[4])) > g_386.f1) >= 250UL) <= l_5563)) && l_5186.f7), g_876.f2))) & 7UL);
                    p_57.f1 ^= ((safe_mul_func_uint8_t_u_u(((g_1042 = ((-1L) & (g_1725[2][2][3] , 0xD8D9L))) && (safe_sub_func_int8_t_s_s((safe_sub_func_int32_t_s_s(l_5562, (safe_rshift_func_int8_t_s_u(g_221, p_57.f0)))), (safe_sub_func_uint64_t_u_u((p_57.f3 &= ((g_876 , l_5397) < (+((p_57.f4 & p_57.f7) == g_1884)))), l_5520))))), p_57.f4)) | 2UL);
                    p_57.f1 = (p_58 | g_3870);
                }
                else
                { 
                    int16_t l_5576[7][3][1][8] = {{{{(-5L),0xC0DBL,0L,4L,0xB798L,0x05B0L,0xE91BL,0x3C6CL}},{{(-6L),1L,0x12CCL,4L,0xADF9L,0x0578L,4L,0x3FB7L}},{{(-7L),0xADF9L,(-2L),0x9836L,8L,0x05B0L,0x3C6CL,0xB798L}}},{{{0x3883L,0xBD33L,0L,0x05B0L,(-5L),(-2L),(-5L),0x05B0L}},{{1L,0x3FB7L,1L,0L,0xBD33L,0xE811L,(-7L),0x7D07L}},{{0xE91BL,0x3883L,0x3C6CL,1L,0xF8B9L,0x7C91L,0xBD33L,0x0578L}}},{{{0xE91BL,0xBAA9L,8L,(-7L),0xBD33L,0xDD13L,0x3697L,0x731BL}},{{1L,0x17A6L,4L,0L,(-5L),(-7L),0x0924L,1L}},{{0x3883L,4L,0xADF9L,8L,8L,0xADF9L,4L,0x3883L}}},{{{(-7L),0x3C6CL,(-5L),0x3FB7L,0xADF9L,0x3883L,(-2L),(-6L)}},{{0xB798L,0xDD13L,(-6L),0x0924L,0x3FB7L,0x3883L,1L,0L}},{{0xBD33L,0x3C6CL,0x731BL,0xDD13L,1L,0xADF9L,0x7D07L,0x7C91L}}},{{{0L,4L,(-1L),0x12CCL,0x0578L,(-7L),0x17A6L,(-7L)}},{{0x3C6CL,0x17A6L,0L,0x17A6L,0x3C6CL,0xDD13L,0L,0xE91BL}},{{0x0924L,0xBAA9L,0x12CCL,0x58B7L,0xE811L,0x7C91L,(-6L),0x17A6L}}},{{{0x58B7L,0x3883L,0x12CCL,4L,0xDD13L,0xE811L,0L,0x3C6CL}},{{0xE811L,0x3FB7L,0L,0xE91BL,1L,(-2L),0x17A6L,0x3697L}},{{0x9836L,0xBD33L,(-1L),0x7D07L,0x05B0L,0x05B0L,0x7D07L,(-1L)}}},{{{0xADF9L,0xADF9L,0x731BL,0xF8B9L,0x3697L,0x0578L,1L,4L}},{{0xBAA9L,0x05B0L,(-6L),1L,0x12CCL,4L,(-2L),4L}},{{0x05B0L,4L,(-5L),0xF8B9L,0x7D07L,0L,4L,(-1L)}}}};
                    int32_t l_5580[2][2][4][5] = {{{{5L,0x2CD39922L,0x2CD39922L,5L,1L},{0x7DE6D6B8L,0xD8A9AB7FL,0x5E86104DL,(-1L),(-4L)},{0x14CA189BL,5L,0x14CA189BL,1L,5L},{(-4L),0xADB3B8D3L,0xB9B96571L,(-1L),0xB9B96571L}},{{(-2L),(-2L),0x644B6C62L,5L,(-1L)},{0x94D1ED40L,0x13883B9DL,0xB9B96571L,0xF7D3FE88L,0x7DE6D6B8L},{(-1L),0x2CD39922L,0x14CA189BL,(-1L),8L},{1L,0xF7D3FE88L,(-4L),0xF7D3FE88L,1L}}},{{{1L,0x14CA189BL,0x644B6C62L,8L,0x14CA189BL},{1L,9L,0x5E86104DL,0xADB3B8D3L,0xF7F315CCL},{1L,0x2CD39922L,(-2L),0x14CA189BL,0x14CA189BL},{0x1680D130L,0xADB3B8D3L,0x1680D130L,0x632F5110L,1L}},{{0x14CA189BL,0x644B6C62L,8L,0x14CA189BL,8L},{0x94D1ED40L,5L,(-4L),0xADB3B8D3L,0xB9B96571L},{1L,1L,8L,8L,1L},{0xB9B96571L,9L,0x1680D130L,0xF7D3FE88L,0xF7F315CCL}}}};
                    uint64_t l_5581 = 1UL;
                    uint64_t l_5604 = 18446744073709551609UL;
                    uint64_t l_5605 = 1UL;
                    int i, j, k, l;
                    ++l_5581;
                    p_57.f1 ^= l_5521[4];
                    l_5520 ^= (safe_mod_func_int16_t_s_s(((0UL && (0x02L >= (((p_57.f0 < (safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u((g_3043 , ((0x9556L & (safe_mod_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u((((safe_sub_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(g_5090, (safe_mod_func_int64_t_s_s(l_5580[0][1][3][1], ((((((((safe_lshift_func_uint8_t_u_u((p_57 , (safe_lshift_func_int16_t_s_u(l_5436.f1, l_5604))), 1)) && g_3750[0][2][0][3]) < 8L) != l_5605) , 0x8E6F8E1793FD4F5BLL) , p_56) , g_4086) , l_4290[0][0][1]))))), 255UL)) < g_2839) == (-3L)), p_57.f2)) < 0L), p_57.f1))) && p_57.f0)), p_57.f6)), 2))) , g_386) , 0L))) , p_57.f6), 1UL));
                }
                if (l_5186.f2)
                    goto lbl_5665;
            }
            else
            { 
                uint8_t l_5608 = 1UL;
                int32_t l_5611 = 0L;
                int32_t l_5650[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
                int i;
                l_5611 = ((((g_221 < (g_3749 || ((((safe_mul_func_uint16_t_u_u(g_2801, g_1725[2][1][3])) <= ((l_4496[5][1][1] < (g_2190 & 0x1B5FL)) <= (l_5608 , ((safe_mul_func_uint8_t_u_u((g_1349 || l_5562), 0L)) ^ p_57.f5)))) ^ 6UL) | g_508))) || 0x26479988L) & p_57.f7) == 0x23CE44F5L);
                for (g_147 = 0; (g_147 <= 3); g_147 += 1)
                { 
                    int8_t l_5624 = 0xF2L;
                    l_5373 = (safe_add_func_uint16_t_u_u(((((safe_rshift_func_int16_t_s_u((l_5186.f1 = (l_5186.f4 , (l_4289 = (g_342 = l_4929)))), 0)) > (g_5435 , 0xB4F8L)) & ((((-1L) <= (-1L)) != (((safe_lshift_func_uint8_t_u_s((((p_57.f5 = 9L) ^ (((safe_add_func_uint32_t_u_u((l_5611 = (safe_mul_func_uint16_t_u_u(0xA66BL, ((safe_add_func_int64_t_s_s(((5UL | 4UL) || p_57.f7), (-4L))) || l_5436.f4)))), 0x57DC6D35L)) >= 0L) , 0UL)) >= l_5056[3]), l_5624)) ^ l_5624) >= l_5608)) <= l_5608)) ^ p_58), (-7L)));
                }
                for (g_3578 = 2; (g_3578 <= 56); g_3578 = safe_add_func_uint16_t_u_u(g_3578, 5))
                { 
                    uint16_t l_5639 = 65534UL;
                    g_876.f1 = (g_5090 < ((g_876.f5 |= l_5370[1][4]) < (safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((((((safe_add_func_uint32_t_u_u(g_386.f2, (((safe_mod_func_uint8_t_u_u(((((!(~(-1L))) ^ g_4636) && p_58) < ((l_4858 ^= (safe_mod_func_uint32_t_u_u(((g_1144[0][3] , 4294967295UL) , (p_57.f6 || 1L)), 0xB5DE8801L))) && p_57.f7)), l_5639)) ^ p_57.f2) < l_5611))) , 0xE2C253FFL) < 0xDAB57541L) ^ 0UL) , 1L) != g_315), l_5522)), 3L))));
                    g_1349 = ((safe_mul_func_uint16_t_u_u((+((safe_rshift_func_int16_t_s_s(l_5522, (l_4290[4][0][7] ^= (0x4EDFAD66BD37AEF0LL ^ ((safe_unary_minus_func_int32_t_s((g_705 | (g_386.f5 = ((((((l_5611 >= ((p_57.f3 = g_710) && 4L)) < (safe_lshift_func_int8_t_s_u(g_5435.f0, (g_2081[3][0][2][0]--)))) | ((((((l_5650[1] |= 0L) >= g_386.f1) >= g_5358) <= 1UL) , l_5092[0][0][3][1]) || p_57.f2)) & l_5436.f6) == 0x0FL) > p_57.f0))))) , l_4890))))) == 0xABL)), l_5651)) || g_876.f3);
                    l_4423 = g_2402;
                    if (l_5650[1])
                        break;
                }
                g_4980[4] = ((((safe_mul_func_uint16_t_u_u((((safe_unary_minus_func_int16_t_s(((safe_lshift_func_uint16_t_u_s(g_2190, 8)) > (safe_mul_func_int16_t_s_s(0x78F1L, ((-5L) > ((p_57.f4 & (g_523 = (safe_unary_minus_func_int16_t_s((safe_mod_func_uint32_t_u_u(((safe_mod_func_uint8_t_u_u(p_57.f3, (l_5650[3] || (((g_1200 && (((safe_unary_minus_func_int64_t_s((g_386.f5 ^= 5L))) >= (p_57.f2 = g_978[1][5])) != p_57.f4)) != g_3870) , 1UL)))) | 0x762A7FB3L), p_57.f7)))))) , g_1147))))))) > g_1047[0]) <= l_5434), p_57.f1)) , 0x925A8B76930E477ELL) < p_57.f4) && (-1L));
            }
            for (g_508 = 0; (g_508 <= 49); g_508++)
            { 
                struct S1 l_5670 = {0x14BB4250DDC31635LL};
                for (l_5431 = 0; (l_5431 < 18); l_5431 = safe_add_func_int32_t_s_s(l_5431, 9))
                { 
                    l_5670 = g_1231;
                }
                for (l_4426.f7 = 0; (l_4426.f7 >= 18); ++l_4426.f7)
                { 
                    if (g_4636)
                        goto lbl_5673;
                    l_5670 = g_1231;
                }
                p_57.f1 = ((l_5674 >= (l_5186.f1 = (safe_mul_func_int8_t_s_s((safe_add_func_uint32_t_u_u(0x56D0E316L, (safe_rshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_u(0x8A8FL, ((safe_mul_func_int8_t_s_s(((safe_mod_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u(((l_5691 = ((g_3987[8] != (((g_2341 == (((g_2081[3][0][2][0] > l_5089[5]) != (((((safe_mul_func_int16_t_s_s(g_30[2][3][4], p_56)) >= l_4426.f6) || p_57.f2) || g_3508) > l_5670.f0)) & g_4772)) == g_5435.f0) != 0x98L)) == l_5670.f0)) >= g_3430), (-1L))) < l_5186.f4), 65535UL)) , 0xE3L), 0UL)) != 3L))) | g_3750[0][2][0][3]), 5)))), l_5371)))) == p_57.f1);
                l_5693 = l_5692[3][3][0][1];
            }
            g_2402 = l_5692[3][3][0][1];
        }
        else
        { 
            uint16_t l_5703 = 0xDAF1L;
            int32_t l_5724[5] = {0xE52DBB7DL,0xE52DBB7DL,0xE52DBB7DL,0xE52DBB7DL,0xE52DBB7DL};
            int32_t l_5725 = 0x60B48651L;
            int8_t l_5761 = (-5L);
            int i;
            for (g_3935 = 0; (g_3935 <= 1); g_3935 += 1)
            { 
                int i;
                g_1041 ^= (-1L);
                return g_3987[(g_3935 + 7)];
            }
            if (((safe_add_func_uint8_t_u_u(((~(safe_lshift_func_int8_t_s_u(0x74L, l_4426.f6))) || (l_4858 &= (((safe_mod_func_uint16_t_u_u(((l_5703 &= (safe_lshift_func_int16_t_s_s(p_57.f1, 8))) & (safe_add_func_int32_t_s_s(p_57.f2, ((0xA2F5L <= (safe_lshift_func_uint8_t_u_u(g_3987[3], 2))) < (g_2626 |= (safe_sub_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s((l_5712 >= ((((l_4930 = (((((safe_mul_func_int16_t_s_s((g_1144[3][1] < 0x7F171D4E75E4C8BFLL), g_221)) ^ 0x25L) & l_5712) && g_147) , p_58)) != 0xBDL) & g_538[4]) > 6L)), 4)) , g_12), l_4889))))))), 0x0C1EL)) > l_4537) & 0x9D44L))), (-4L))) , p_57.f7))
            { 
                uint32_t l_5717 = 4294967294UL;
                int32_t l_5732 = 0x81A60374L;
                if ((p_57.f1 = (l_5370[2][2] |= 0xD51BEF54L)))
                { 
                    uint8_t l_5729 = 0xE5L;
                    g_1042 = (g_4636 == ((0x40L ^ (((safe_sub_func_int16_t_s_s(((l_5717++) == g_2803[8][0]), (safe_sub_func_uint64_t_u_u((g_513 = (((0xC5L < ((((l_5724[2] = (safe_add_func_uint32_t_u_u((g_2191 = 5UL), (g_3508 || l_5451)))) ^ (p_57.f0 = (l_5725 = (((g_876.f5 > l_5369) & g_3355) >= 0xEC54B4503A5F20EDLL)))) >= g_359) , 1L)) <= l_5726[2]) & 4294967295UL)), g_386.f1)))) < l_5703) != p_57.f4)) ^ 4294967295UL));
                    p_57.f1 = (((safe_rshift_func_uint8_t_u_u((((((p_57.f4 && (p_56 <= (l_5729 > (safe_rshift_func_uint16_t_u_s((18446744073709551607UL != (0x39L ^ ((g_3449++) >= (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((l_4289 &= (6UL <= 0L)) , ((g_710 , ((((safe_mul_func_uint8_t_u_u(p_57.f4, 0xBFL)) >= 0x6DE9C2F8L) || p_57.f2) > p_58)) , l_5729)), g_386.f7)), 4UL))))), 12))))) & g_5518) >= g_5430) & l_5729) | 0x62L), 4)) , g_744[2]) <= 1L);
                    p_57.f1 = (l_5732 = (g_876.f3 <= (safe_mod_func_uint32_t_u_u((g_1147 ^= ((((!l_4426.f0) & (safe_add_func_uint64_t_u_u((((7UL != (+(((g_2801 , (((l_5724[2] | (safe_mul_func_uint16_t_u_u(l_5499[4][1], (safe_mul_func_uint16_t_u_u(0x4C3DL, ((((7L | ((l_5725 = g_3988) ^ 0L)) && g_1349) == l_5277) , 0x0C34L)))))) <= l_5186.f6) | 0x05293A67368AE5DELL)) | p_56) & p_57.f0))) && g_5751[1][2]) & l_4889), 6UL))) | l_5732) ^ p_57.f7)), 0x2FCE2443L))));
                    return g_3750[0][2][0][3];
                }
                else
                { 
                    return p_57.f4;
                }
            }
            else
            { 
                int64_t l_5752[6][4] = {{0x8A1AF5AA0F5035BCLL,0x2EFA0EF6109D3251LL,(-1L),(-1L)},{(-8L),(-8L),9L,0x2EFA0EF6109D3251LL},{0x2EFA0EF6109D3251LL,0x8A1AF5AA0F5035BCLL,9L,0x8A1AF5AA0F5035BCLL},{(-8L),0x51F52D0FF5244D84LL,(-1L),9L},{0x8A1AF5AA0F5035BCLL,0x51F52D0FF5244D84LL,0x51F52D0FF5244D84LL,0x8A1AF5AA0F5035BCLL},{0x51F52D0FF5244D84LL,0x8A1AF5AA0F5035BCLL,(-8L),0x2EFA0EF6109D3251LL}};
                int32_t l_5756 = 0xB85F9C43L;
                int32_t l_5757[5] = {0x87A9B5F1L,0x87A9B5F1L,0x87A9B5F1L,0x87A9B5F1L,0x87A9B5F1L};
                int i, j;
                for (l_4293 = 0; (l_4293 <= 5); l_4293 += 1)
                { 
                    int16_t l_5753 = (-2L);
                    int32_t l_5754 = 0x562BA7E0L;
                    int16_t l_5755 = 3L;
                    int32_t l_5758[8] = {0x4C46B2AFL,0x4C46B2AFL,0x4C46B2AFL,0x4C46B2AFL,0x4C46B2AFL,0x4C46B2AFL,0x4C46B2AFL,0x4C46B2AFL};
                    int32_t l_5759 = 0L;
                    uint32_t l_5762 = 4294967288UL;
                    int i;
                    l_5762++;
                }
                ++g_5765;
                return l_5752[5][0];
            }
        }
    }
    for (g_2626 = 0; (g_2626 < 38); g_2626 = safe_add_func_uint32_t_u_u(g_2626, 3))
    { 
        uint8_t l_5770[7];
        struct S0 l_5780 = {-8L,-1L,0xF3L,1UL,0xD29A65FEL,3L,0L,0x9A5BB908L};
        int64_t l_5847 = 0x5AB4AA508C98602ELL;
        int32_t l_5848 = 1L;
        int32_t l_5849 = 2L;
        uint16_t l_5877 = 0xF96CL;
        int i;
        for (i = 0; i < 7; i++)
            l_5770[i] = 250UL;
        if ((l_5770[6] <= (((p_58 >= g_705) || 0x57CE6A74B907FBFALL) && g_3379[0][5][1])))
        { 
            return l_5770[6];
        }
        else
        { 
            uint32_t l_5822[6] = {0x456C20D2L,0x7FE1EE96L,0x456C20D2L,0x456C20D2L,0x7FE1EE96L,0x456C20D2L};
            int32_t l_5823 = 0x4B4B19AFL;
            int64_t l_5900 = 0L;
            int i;
            if (p_57.f3)
                goto lbl_5771;
            if (p_57.f1)
                break;
            p_57.f1 = ((safe_add_func_int16_t_s_s((p_57.f6 || ((7L && (g_1231 , ((g_30[3][2][6] = (safe_sub_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((safe_mod_func_int64_t_s_s(((p_57.f2 = (l_5780 , l_4426.f4)) < (((p_57.f3 && ((safe_mul_func_int16_t_s_s((safe_mod_func_int16_t_s_s((g_4773 = (safe_sub_func_int32_t_s_s(((-9L) || (l_5787 <= g_4980[2])), l_5092[1][1][3][1]))), 0x43D0L)), g_386.f0)) || l_4496[3][1][0])) , p_57.f6) , 5L)), 18446744073709551606UL)), g_2341)), l_4290[0][0][4]))) & 0x98838AC9B8465AB4LL))) < p_57.f3)), g_3987[0])) >= 65535UL);
            if ((safe_mul_func_int8_t_s_s((0xC3L < (p_57.f5 != (((0x57L == (g_1822 && 65535UL)) <= (g_744[2] <= ((l_5780.f1 = (safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_u((l_5171 <= ((((safe_lshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u((safe_sub_func_int8_t_s_s(((l_5800 <= (safe_add_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((p_57.f0 = (safe_add_func_uint32_t_u_u((!(safe_mul_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u(((l_5822[0] ^= ((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s(((safe_add_func_int8_t_s_s(((l_5780.f0 <= 6L) == l_5056[6]), 0x35L)) , l_5017), g_4774)), p_57.f1)) != 0x6BE4FE29L)) <= 0xA4C4L), g_1231.f0)), p_57.f5)) <= (-10L)), l_5780.f2)) || g_1144[2][0]) & g_2394), l_5770[3]))), l_5780.f2))), p_57.f6)), 249UL))) != 0xA1L), l_5780.f3)), l_4426.f0)), 4)) & p_57.f3) <= p_58) ^ g_1046)), p_57.f4)) < p_57.f2) < 0xD6062DCCL), g_2839))) , 0x5FL))) || g_3355))), l_5823)))
            { 
                uint32_t l_5844 = 0xAFB48759L;
                int32_t l_5850 = 0L;
                int32_t l_5851 = 0x8C8228A0L;
                struct S0 l_5878 = {1L,1L,0x63L,18446744073709551610UL,0xB9CA8962L,-1L,0x21D53AC1D9B3FC41LL,9L};
                if (l_5780.f3)
                    break;
                g_1041 = (+(((safe_add_func_uint64_t_u_u(((safe_sub_func_int16_t_s_s((l_5851 = ((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(65531UL, ((((safe_mod_func_uint8_t_u_u(((((g_200 = l_4423) , ((+(p_57.f6 > (safe_rshift_func_int8_t_s_s((l_4290[4][0][5] = g_5358), 0)))) < (((safe_mod_func_int16_t_s_s(((l_5849 = ((safe_mul_func_uint16_t_u_u((l_5848 = (l_5844 || (((((safe_rshift_func_uint16_t_u_s(g_4773, 1)) < 0L) < l_5847) & (l_5780.f1 &= l_5272)) == 0x5F16L))), 0L)) , l_5780.f2)) || g_102), l_5850)) | 0x502B04E7L) , 0xC69CL))) , l_4310) ^ l_4269), 0xF3L)) , 0x58L) == 0xC0L) & l_5822[0]))), 2)), 0L)) && g_435)), l_5770[6])) , l_5852), 2UL)) <= g_2803[8][0]) ^ (-1L)));
                l_5849 ^= ((l_5844 < (safe_sub_func_int32_t_s_s(l_5822[0], ((((((safe_add_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u((safe_unary_minus_func_uint64_t_u((safe_lshift_func_uint16_t_u_s(((((safe_add_func_uint8_t_u_u(g_3379[0][4][1], (safe_add_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((l_5823 = ((+0UL) | (safe_add_func_int32_t_s_s(0x75D52A01L, p_58)))), (((((p_57.f1 = p_57.f4) , (p_57.f4 , (!(safe_lshift_func_int16_t_s_s(((p_57.f7 , p_57.f3) && 0x95D4FAB60BF64990LL), 15))))) < p_57.f7) != l_4290[4][0][4]) <= (-1L)))), 0xF5E9E7A4L)), 0x0AB89A5BL)))) != p_57.f7) | l_4711) | p_57.f4), p_58)))), 8UL)) < g_5876), p_57.f7)) , p_57.f5) < l_5877) == (-2L)) || 0x11E79426L) , l_5844)))) ^ 1UL);
                l_5878 = g_876;
                if (g_4441)
                    break;
                l_4290[3][0][0] = (safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((p_57.f3 || 0x104E705A99448F27LL), 0)), (4294967292UL || ((safe_rshift_func_int8_t_s_u((-1L), (p_57.f4 | (l_5850 >= (p_57.f1 = (safe_unary_minus_func_int64_t_s((l_4659[0][6][1][2] & ((0UL ^ (l_5878.f1 = g_5765)) < p_56))))))))) != p_57.f7)))), l_4426.f6));
            }
            else
            { 
                uint32_t l_5918 = 4294967295UL;
                if (((((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_s(1L, 3)), 6)) , (safe_lshift_func_uint16_t_u_s((((safe_mul_func_uint16_t_u_u((g_4191[1]--), (p_57.f5 | ((((g_2081[3][0][2][0] == (safe_rshift_func_int8_t_s_u((!((((safe_mod_func_uint8_t_u_u(0x5BL, ((((safe_sub_func_int16_t_s_s((safe_unary_minus_func_int8_t_s(((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_u(65533UL, g_5751[0][2])), (g_5430 |= (l_5780.f6 < (~l_5780.f0))))) < ((((((+((g_5917[2] == g_5751[0][0]) <= p_57.f7)) ^ 2L) > l_4290[4][0][7]) != 0xA76D9F6BL) & l_5822[4]) & l_5823)))), g_2402.f0)) >= g_1147) || p_57.f7) , l_5822[3]))) | 0x6B5B5D9EL) <= 249UL) & g_876.f0)), l_5918))) >= (-3L)) == 2UL) >= g_3747[5])))) > g_2190) ^ 6L), g_1144[3][2]))), 5)), l_5918)) > p_56) || l_5780.f4) < g_2839))
                { 
                    uint64_t l_5919[6][2] = {{0UL,5UL},{5UL,0UL},{5UL,5UL},{0UL,5UL},{5UL,0UL},{5UL,5UL}};
                    int i, j;
                    if (p_57.f0)
                        break;
                    g_4775 ^= l_5919[5][0];
                    l_5823 = (safe_mod_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(9L, 6)) && p_57.f2), g_147));
                    if (p_57.f7)
                        break;
                    return l_5918;
                }
                else
                { 
                    return g_2583;
                }
            }
            p_57.f1 &= 4L;
            if (g_5876)
                goto lbl_5771;
        }
    }
    ++l_5928;
    g_4980[2] = (safe_mod_func_uint16_t_u_u(g_386.f2, (safe_add_func_uint16_t_u_u(((((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_int16_t_s_s(l_5092[1][1][3][1], ((g_386.f3 = ((safe_add_func_int32_t_s_s((((g_1596 <= (l_5019 == ((safe_rshift_func_uint8_t_u_u(p_57.f1, g_386.f5)) >= l_5092[1][1][3][1]))) || ((0x8D4914CBL == ((p_56 ^ p_57.f5) || (-4L))) | g_4075)) != p_57.f1), g_876.f4)) ^ g_876.f1)) && l_5171))), p_57.f1)), g_2803[8][0])) , g_5098) == g_2552) < g_3935), 0xF7B1L))));
    return p_56;
}



static uint8_t  func_63(uint32_t  p_64, int16_t  p_65, struct S0  p_66, uint8_t  p_67)
{ 
    int64_t l_73 = (-8L);
    int32_t l_2002 = 0L;
    int32_t l_2018 = 6L;
    int32_t l_2061 = 0x48CA4888L;
    int32_t l_2067[7] = {0xA049D8E7L,0x6D5A5D9BL,0xA049D8E7L,0xA049D8E7L,0x6D5A5D9BL,0xA049D8E7L,0xA049D8E7L};
    uint8_t l_2084 = 0x05L;
    struct S1 l_2195 = {1L};
    uint64_t l_2241 = 0x655D8C26EE40E696LL;
    int32_t l_2261 = 0x465B86ECL;
    uint8_t l_2263 = 0x0BL;
    struct S1 l_2267 = {0L};
    int32_t l_2342 = 0x1AB04FA9L;
    int64_t l_2343 = 0L;
    uint32_t l_2355 = 18446744073709551609UL;
    uint32_t l_2363 = 18446744073709551615UL;
    int32_t l_2607 = 0xFF7CA8A0L;
    struct S1 l_2755 = {0xF49A90D96C9C7033LL};
    uint8_t l_2756[7][4][1][4] = {{{{9UL,4UL,0xDAL,0x22L}},{{0x22L,251UL,0UL,4UL}},{{255UL,0UL,0UL,255UL}},{{0x22L,255UL,0xDAL,0x90L}}},{{{9UL,0xEAL,0x90L,0xCBL}},{{0x90L,0xCBL,0xA7L,0xCBL}},{{0UL,0xEAL,251UL,0x90L}},{{0x61L,255UL,0xCBL,255UL}}},{{{251UL,0UL,4UL,4UL}},{{251UL,251UL,0xCBL,0x22L}},{{0x61L,4UL,251UL,255UL}},{{0UL,9UL,0xA7L,251UL}}},{{{0x90L,9UL,0x90L,255UL}},{{9UL,4UL,0xDAL,0x22L}},{{0x22L,251UL,0UL,4UL}},{{255UL,0UL,0UL,255UL}}},{{{0x22L,255UL,0xDAL,0x90L}},{{9UL,0xEAL,0x90L,0xCBL}},{{0x90L,9UL,0x61L,9UL}},{{255UL,0xDAL,0xCBL,4UL}}},{{{0x90L,0xEAL,9UL,251UL}},{{0xCBL,255UL,0UL,0UL}},{{0xCBL,0xCBL,9UL,255UL}},{{0x90L,0UL,0xCBL,0xEAL}}},{{{255UL,0x22L,0x61L,0xCBL}},{{4UL,0x22L,4UL,0xEAL}},{{0x22L,0UL,0xA7L,255UL}},{{255UL,0xCBL,255UL,0UL}}}};
    uint8_t l_2816 = 1UL;
    uint16_t l_2882 = 1UL;
    int32_t l_2978 = 0xB2D2D59DL;
    int8_t l_3008 = (-7L);
    int8_t l_3039 = 3L;
    struct S0 l_3046 = {0xCD98L,0L,-9L,0xFAFC29F71C087156LL,0x102FD573L,0xEE3A8047A8FE5455LL,0L,0xAF3D9022L};
    int16_t l_3072 = 1L;
    int32_t l_3080 = 0xE450C33DL;
    const int64_t l_3112 = (-2L);
    int16_t l_3245 = 6L;
    uint16_t l_3250[2];
    uint32_t l_3290 = 0x753C7936L;
    int16_t l_3431 = 0xE69DL;
    uint32_t l_3565 = 0x5960F66FL;
    uint8_t l_3566 = 0xF5L;
    int8_t l_3567[3][8][6] = {{{(-6L),0x1AL,1L,0xD0L,0x1AL,0x96L},{0xD0L,0x1AL,0x96L,0x60L,(-8L),0x4CL},{0xC6L,0x7DL,0xB6L,1L,0x4CL,0x1AL},{0xC6L,1L,0x7DL,0x60L,0x70L,0x70L},{0xD0L,(-8L),(-8L),0xD0L,0xB6L,0x70L},{(-6L),0x70L,0x7DL,(-1L),0L,0x1AL},{0xFAL,0xA6L,0xB6L,0xBBL,0L,0x4CL},{1L,0x70L,0x96L,0xFAL,0xB6L,0x96L}},{{0x2FL,(-8L),1L,0xFAL,0x70L,(-7L)},{1L,1L,0x4CL,0xBBL,0x4CL,1L},{0xFAL,0x7DL,0x4CL,(-1L),(-8L),(-7L)},{(-6L),0x1AL,1L,0xD0L,0x1AL,0x96L},{0xD0L,0x1AL,0x96L,0x60L,(-8L),0x4CL},{0xC6L,0x7DL,0xB6L,1L,0x4CL,0x1AL},{0xC6L,1L,0x7DL,0x60L,0x70L,0x70L},{0xD0L,(-8L),(-8L),0xD0L,0xB6L,0x70L}},{{(-6L),0x70L,0x7DL,(-1L),0L,0x1AL},{0xFAL,0xA6L,0xB6L,0xBBL,0L,0x4CL},{1L,0x70L,0x96L,0xFAL,0xB6L,0x96L},{0x2FL,(-8L),1L,0xFAL,0x70L,(-7L)},{1L,1L,0x4CL,0xBBL,0x4CL,1L},{0xFAL,0x7DL,0x4CL,(-1L),(-8L),(-7L)},{(-6L),0x1AL,1L,0xD0L,0x1AL,0x96L},{0xD0L,0x1AL,0x96L,0x60L,(-8L),0x4CL}}};
    int8_t l_3610[1];
    int8_t l_3648 = 0xAAL;
    struct S0 l_3694 = {-1L,-5L,-9L,18446744073709551613UL,-1L,0x797F97F273A6C5B0LL,0x7BC8CDAAA0695E15LL,3L};
    uint8_t l_3757[1];
    uint8_t l_3781 = 0xC9L;
    int64_t l_3914[9] = {(-10L),(-10L),(-10L),(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)};
    uint32_t l_3984 = 0x629FCE44L;
    int16_t l_3986 = 8L;
    uint64_t l_4027[5][3][2][1] = {{{{0x593422B943CF16F9LL},{0x5B3D466AA9761FB6LL}},{{0xFC3E72B603C0D756LL},{0x14103E20BC9C5B23LL}},{{0xFC3E72B603C0D756LL},{0x5B3D466AA9761FB6LL}}},{{{0x593422B943CF16F9LL},{18446744073709551615UL}},{{0x95941F5F97C900A1LL},{0UL}},{{0UL},{0x95941F5F97C900A1LL}}},{{{18446744073709551615UL},{0x593422B943CF16F9LL}},{{0x5B3D466AA9761FB6LL},{0xFC3E72B603C0D756LL}},{{0x14103E20BC9C5B23LL},{0xFC3E72B603C0D756LL}}},{{{0x5B3D466AA9761FB6LL},{0x593422B943CF16F9LL}},{{18446744073709551615UL},{0x95941F5F97C900A1LL}},{{0UL},{0UL}}},{{{0x95941F5F97C900A1LL},{18446744073709551615UL}},{{0x593422B943CF16F9LL},{0x5B3D466AA9761FB6LL}},{{0xFC3E72B603C0D756LL},{0x14103E20BC9C5B23LL}}}};
    uint16_t l_4076 = 7UL;
    uint32_t l_4190 = 0x1960BF97L;
    uint64_t l_4230 = 18446744073709551612UL;
    int i, j, k, l;
    for (i = 0; i < 2; i++)
        l_3250[i] = 0UL;
    for (i = 0; i < 1; i++)
        l_3610[i] = 0L;
    for (i = 0; i < 1; i++)
        l_3757[i] = 254UL;
lbl_3499:
    if ((p_66.f6 <= (safe_mod_func_int16_t_s_s(g_30[3][2][3], l_73))))
    { 
        uint32_t l_80 = 0xCC85B7F5L;
        uint32_t l_2029[9] = {0xEC28C8F6L,0x368ADDB1L,0xEC28C8F6L,0x368ADDB1L,0xEC28C8F6L,0x368ADDB1L,0xEC28C8F6L,0x368ADDB1L,0xEC28C8F6L};
        struct S0 l_2033 = {1L,6L,0x43L,18446744073709551615UL,4L,0x602686F2131F2E46LL,0x21B529CDA17E0B98LL,-6L};
        int32_t l_2049[7];
        struct S1 l_2116 = {0xD79DFF27BFD6BEEELL};
        const uint16_t l_2150[2][2] = {{0xC4B9L,0xC4B9L},{0xC4B9L,0xC4B9L}};
        int16_t l_2184 = 0x3E21L;
        uint32_t l_2262 = 1UL;
        uint8_t l_2277 = 1UL;
        uint64_t l_2418 = 0UL;
        int32_t l_2430 = 0x9EF4BFE7L;
        uint8_t l_2431[7][4] = {{0x37L,0x37L,0x37L,0x37L},{0x37L,0x37L,0x37L,0x37L},{0x37L,0x37L,0x37L,0x37L},{0x37L,0x37L,0x37L,0x37L},{0x37L,0x37L,0x37L,0x37L},{0x37L,0x37L,0x37L,0x37L},{0x37L,0x37L,0x37L,0x37L}};
        uint64_t l_2460 = 1UL;
        uint32_t l_2485 = 0x935B724FL;
        uint16_t l_2490[1];
        uint16_t l_2493 = 0UL;
        uint64_t l_2519 = 18446744073709551609UL;
        int16_t l_2551 = 0xE73AL;
        int32_t l_2575 = 0L;
        int8_t l_2578 = 0xD2L;
        int i, j;
        for (i = 0; i < 7; i++)
            l_2049[i] = 1L;
        for (i = 0; i < 1; i++)
            l_2490[i] = 6UL;
lbl_2401:
        for (l_73 = (-30); (l_73 != (-20)); l_73 = safe_add_func_uint64_t_u_u(l_73, 5))
        { 
            uint8_t l_76 = 251UL;
            int32_t l_78 = 0xCD63D7C5L;
            struct S1 l_2015 = {1L};
            uint64_t l_2069 = 18446744073709551615UL;
            int32_t l_2080 = 0x154C9392L;
            const int8_t l_2168[1][9][4] = {{{0xEEL,0x63L,0xD5L,0xD5L},{0xD3L,0xD3L,0xEEL,0xD5L},{(-7L),0x63L,(-7L),0xEEL},{(-7L),0xEEL,0xEEL,(-7L)},{0xD3L,0xEEL,0xD5L,0xEEL},{0xEEL,0x63L,0xD5L,0xD5L},{0xD3L,0xD3L,0xEEL,0xD5L},{(-7L),0x63L,(-7L),0xEEL},{(-7L),0xEEL,0xEEL,(-7L)}}};
            int32_t l_2185 = 0x9418ED28L;
            int32_t l_2187 = 0xFC56F8E2L;
            int32_t l_2188[4];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_2188[i] = 0x7EB63031L;
            g_77 = l_76;
            if (l_76)
                break;
            if (g_77)
            { 
                struct S0 l_92 = {0xBE71L,0x68C1B86BL,-6L,0x0326E311AEEC80A0LL,0x86BC1F71L,-2L,-1L,-6L};
                struct S1 l_877 = {-9L};
                const uint8_t l_2005 = 0xB1L;
                int32_t l_2023[3];
                int64_t l_2044 = 0x4FB52B06EE4FBA21LL;
                uint32_t l_2050[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_2023[i] = (-4L);
                for (i = 0; i < 3; i++)
                    l_2050[i] = 1UL;
                for (g_31 = 0; (g_31 <= 3); g_31 += 1)
                { 
                    int32_t l_874 = 7L;
                    int32_t l_875 = 0x4FE19A4FL;
                    g_79 |= (l_78 &= 0x1A3A0DB0L);
                    l_80--;
                    p_66.f1 = (g_29 || ((g_1884 = ((((func_83((l_875 &= ((0L | func_89(l_92, (p_66.f1 != ((((0x16C39CF3L > ((safe_mul_func_int16_t_s_s(l_92.f6, (~(p_67 , (((safe_sub_func_int64_t_s_s((p_66.f6 = (safe_lshift_func_uint8_t_u_u((++p_67), (safe_mod_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u(p_66.f5, 3)) != 0L), 0xF682D672L))))), g_30[0][3][1])) & 0xC7073B47AC3CA6ABLL) ^ 0x84L))))) != 255UL)) == 0UL) > p_66.f0) < g_30[0][0][5])))) >= l_874)), p_66.f4, g_876, g_512, l_877) , g_578) ^ p_66.f1) == 1UL) , l_2002)) && l_78));
                    l_78 &= ((0xE189L >= g_29) , (safe_mod_func_uint16_t_u_u((g_744[1] , l_2005), (safe_unary_minus_func_int64_t_s((l_2018 = (safe_sub_func_int8_t_s_s(l_92.f6, (0xC3B1L >= ((g_29 <= (((((((safe_rshift_func_uint16_t_u_s(((((safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((l_2015 , (safe_add_func_uint64_t_u_u((0x5B3FL >= p_66.f1), 1L))) <= g_30[0][3][1]), g_523)), p_67)) , g_1047[2]) && 18446744073709551609UL) || 65533UL), 0)) <= 65529UL) < p_66.f1) == l_73) != 1L) <= p_67) == g_876.f5)) , g_513))))))))));
                }
                for (g_1200 = 12; (g_1200 != 25); ++g_1200)
                { 
                    const uint16_t l_2032 = 1UL;
                    l_2023[1] = (0x7D6C035BL < ((g_147 = ((safe_add_func_int8_t_s_s(l_2023[1], ((0x86L || (g_386.f2 || 0xEF107EC9EBB470E5LL)) > (((g_1046 ^ p_66.f6) && (((g_1043 = (safe_mod_func_uint16_t_u_u((p_66.f4 , (safe_unary_minus_func_int64_t_s((safe_mod_func_int8_t_s_s(l_73, 0x1BL))))), g_1884))) || g_876.f5) > 0xEDL)) >= p_66.f1)))) , 0UL)) < p_66.f5));
                    if (g_1948)
                        break;
                    ++l_2029[2];
                    g_220 = l_2032;
                    p_66.f1 = (g_1349 &= 0x438EF7C3L);
                    g_1041 = 0x304F535DL;
                }
                for (p_66.f2 = 0; (p_66.f2 <= 2); p_66.f2 += 1)
                { 
                    g_876 = l_2033;
                }
                if ((((safe_mod_func_uint32_t_u_u(((safe_add_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((l_2033.f2 >= (((safe_mul_func_int16_t_s_s((((0x35C2L | 9L) != 0x30L) >= (p_64 |= g_386.f2)), (safe_mul_func_uint8_t_u_u(250UL, g_386.f7)))) , (l_2033.f3 & g_287)) & l_73)), 1L)), g_876.f5)) != l_2044), p_66.f5)) <= g_1231.f0) && 0x5AL))
                { 
                    l_2015 = g_1231;
                    return l_2033.f0;
                }
                else
                { 
                    int32_t l_2045 = 0xA5D75599L;
                    int32_t l_2046 = 6L;
                    int32_t l_2047 = (-1L);
                    int32_t l_2048[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_2048[i] = 0L;
                    l_2050[2]--;
                }
                if (l_92.f1)
                    continue;
            }
            else
            { 
                uint8_t l_2068 = 1UL;
                int32_t l_2077 = 0xFE94EEB7L;
                int32_t l_2078 = 0x87D7A0FAL;
                int32_t l_2079 = (-9L);
                struct S1 l_2095 = {7L};
                uint32_t l_2100 = 0xF16F34DAL;
                const struct S0 l_2151 = {3L,0L,0L,0UL,5L,1L,0xDA0A57A589D39F13LL,-8L};
                int32_t l_2186 = 0L;
                int32_t l_2189 = (-10L);
                for (l_2033.f2 = 0; (l_2033.f2 < (-7)); l_2033.f2 = safe_sub_func_uint32_t_u_u(l_2033.f2, 1))
                { 
                    int32_t l_2066 = 0xEF222A0FL;
                    int32_t l_2070[4] = {0L,0L,0L,0L};
                    int32_t l_2076 = 0xC0DD04FCL;
                    int i;
                    l_2049[4] = (l_2070[3] &= (safe_mul_func_uint8_t_u_u((g_1045 > (safe_lshift_func_uint8_t_u_s((g_359 | ((0x44D0L || (l_2018 = p_66.f6)) ^ (((l_78 &= 0x06E7L) , (((((((safe_sub_func_uint64_t_u_u(g_30[0][3][1], ((l_2066 = ((((p_66.f1 = (l_2061 = l_78)) , (g_1047[1] != ((safe_mul_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((g_1725[2][2][3] <= 4294967289UL), 0x64L)), 1UL)) , p_67))) && p_65) , g_342)) && g_435))) , g_386.f5) > l_2067[0]) == l_2068) & l_2069) | p_66.f2) <= g_77)) != p_64))), g_1047[2]))), g_876.f3)));
                    if (l_2018)
                        continue;
                    g_2071 = p_66.f4;
                    l_78 = (l_2076 = (g_386.f1 |= (((+(safe_add_func_uint64_t_u_u(g_876.f1, 1UL))) , (+0xE2F2C02FL)) , 1L)));
                    ++g_2081[3][0][2][0];
                }
                if (((l_2084 = l_2079) != ((p_64++) != ((((safe_lshift_func_uint8_t_u_u(((p_66.f6 , 18446744073709551609UL) < (p_66.f2 ^ (g_219[1][0][7][6] = l_2033.f3))), l_2078)) || (((g_1043 = (p_65 = (safe_add_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(g_876.f4, (l_2080 = (safe_add_func_int8_t_s_s((l_2049[5] = (p_66.f2 = (l_2095 , l_2033.f1))), p_66.f0))))) ^ 1UL) == 9UL), p_66.f1)))) && 0xAA06L) < g_978[1][5])) != 0x394B1E67L) , l_2079))))
                { 
                    if (g_31)
                        break;
                    p_66.f1 = (-1L);
                    l_2080 = (p_66.f1 = (safe_rshift_func_int8_t_s_s(g_1047[2], 1)));
                }
                else
                { 
                    int64_t l_2122 = 0x65AEFC1D08F58B83LL;
                    int32_t l_2135 = 1L;
                    uint16_t l_2136[7][6][1][1] = {{{{65535UL}},{{1UL}},{{0x0974L}},{{0x3AA8L}},{{0xF895L}},{{0x3AA8L}}},{{{0x0974L}},{{1UL}},{{65535UL}},{{65535UL}},{{65535UL}},{{65535UL}}},{{{1UL}},{{0x0974L}},{{0x3AA8L}},{{0xF895L}},{{0x3AA8L}},{{0x0974L}}},{{{1UL}},{{65535UL}},{{65535UL}},{{65535UL}},{{65535UL}},{{1UL}}},{{{0x0974L}},{{0x3AA8L}},{{0xF895L}},{{0x3AA8L}},{{0x0974L}},{{1UL}}},{{{65535UL}},{{65535UL}},{{65535UL}},{{65535UL}},{{1UL}},{{0x0974L}}},{{{0x3AA8L}},{{0xF895L}},{{0x3AA8L}},{{0x0974L}},{{1UL}},{{65535UL}}}};
                    int i, j, k, l;
                    p_66.f1 = (g_1041 = l_76);
                    l_2061 |= ((safe_mul_func_uint8_t_u_u((l_2100 ^ (-3L)), (safe_lshift_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((((safe_sub_func_uint16_t_u_u((l_2135 ^= ((((!((safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((safe_mul_func_int8_t_s_s((l_2116 , (safe_sub_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((((g_31 ^= (safe_lshift_func_int8_t_s_u(((p_66.f5 = g_744[1]) == (p_66.f6 = l_2122)), (safe_sub_func_int32_t_s_s((l_78 |= (0x8191A766L < (safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((((((l_2067[0] = ((1UL >= (safe_mod_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u(l_2067[6], ((g_744[2] ^ g_538[4]) == 0L))), 10)) <= 0xE4D8L), p_66.f4))) > g_1041)) ^ l_2084) == p_64) != p_66.f4) > p_66.f0), p_66.f7)), 5)))), 0x5D6FE606L))))) < l_2095.f0) >= 6UL))), l_2015.f0))), g_220)), g_2071)), 0)) | p_66.f3)) & 6L) | 1L) , 0x66ADL)), l_2136[1][3][0][0])) || l_2078) != g_1046), l_2018)) || 0xF5BBL), g_2071)) | p_64), l_2002)))) | 3UL);
                    p_66.f1 = (safe_mul_func_uint16_t_u_u(((l_2029[2] > (safe_mul_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s((~(safe_lshift_func_int8_t_s_u(((safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((((g_1043 , g_876) , (l_2150[0][1] < (l_2151 , ((safe_lshift_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((((safe_sub_func_uint32_t_u_u(((safe_sub_func_uint32_t_u_u((((((~(!(safe_lshift_func_int8_t_s_s(g_2081[3][0][2][0], g_435)))) , (safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(0xAE9CL, l_2084)), l_2151.f3))) & p_66.f2) > g_79) >= g_435), l_2015.f0)) , 4294967294UL), g_221)) , 0xCBBCL) > l_2168[0][3][0]), g_876.f7)) && g_150), 6)) | g_578)))) && 0xD3D0L), 8)), 0x83L)) || 0L), l_73))), g_876.f2)) ^ 0x19329985L), 0x6E6CL))) < 0xC9EB1B30F5BF24E2LL), l_2150[0][1]));
                    if (p_66.f3)
                        break;
                    l_2135 = (0xFAF296F81824A76BLL ^ (p_66.f3++));
                    l_2049[4] = ((((g_386.f3 & (safe_rshift_func_uint8_t_u_s((p_66.f6 > 0x6132E39CL), ((safe_rshift_func_int16_t_s_u(0xD6F8L, g_147)) && (safe_lshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int8_t_s(0x41L)), (safe_lshift_func_uint16_t_u_s((g_1948 ^ (p_66.f7 || l_2015.f0)), l_2151.f3)))), g_315)), 4)))))) < 0xCBB748B3D407CCDELL) || p_67) <= 0x16C54E40344F5CDFLL);
                }
                ++g_2191;
                p_66.f1 = 0x4893B684L;
                l_2015 = g_548[1][1];
            }
            if (p_66.f5)
            { 
                struct S1 l_2194 = {-4L};
                int32_t l_2198 = 7L;
                l_2195 = (l_2194 = g_1231);
                l_2116 = g_1231;
                if (g_356)
                    break;
                if (p_66.f7)
                    continue;
                g_1041 = (safe_rshift_func_uint8_t_u_u(l_2187, 3));
                for (g_386.f3 = 2; (g_386.f3 <= 6); g_386.f3 += 1)
                { 
                    int32_t l_2199 = 0xFA196F34L;
                    int i;
                    l_2067[g_386.f3] = 7L;
                    g_2200++;
                }
            }
            else
            { 
                int64_t l_2238[7][2][1] = {{{0L},{0L}},{{(-3L)},{0x66D14BE63C15F09FLL}},{{(-3L)},{0L}},{{0L},{(-3L)}},{{0x66D14BE63C15F09FLL},{(-3L)}},{{0L},{0L}},{{(-3L)},{0x66D14BE63C15F09FLL}}};
                int32_t l_2240 = 0xFB41A747L;
                int i, j, k;
                if ((((((g_386 , p_65) < p_66.f2) && (safe_mod_func_int32_t_s_s(p_66.f1, 0x3D81E63CL))) != (g_200.f0 = (safe_add_func_uint16_t_u_u(0x12B5L, (p_67 >= (((safe_add_func_uint16_t_u_u(((g_1884 = l_73) == (~(safe_rshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u(((l_2187 |= (safe_rshift_func_int16_t_s_s(0xD040L, p_66.f5))) , l_2168[0][2][0]), 0xB91A156BL)), g_1596)))), 0x67C9L)) , p_66.f3) ^ 0L)))))) != l_2033.f3))
                { 
                    uint8_t l_2235 = 0xC0L;
                    int32_t l_2239 = (-10L);
                    g_1041 = (p_64 == (((safe_lshift_func_uint16_t_u_s((safe_mod_func_int8_t_s_s(g_150, (((safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((p_66.f4 == (((p_66.f1 = (-2L)) || (l_2002 , (p_66.f1 = (safe_mul_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u(((!(g_710 = g_359)) < (safe_mul_func_int16_t_s_s((((safe_mul_func_int8_t_s_s(p_66.f7, g_843[0][2])) == (l_2235++)) ^ 0xFBL), l_2238[4][0][0]))), g_523)) ^ 0x47L), 3L))))) <= 8L)), 5)) == p_66.f3), l_2239)) && l_2150[0][1]) | p_66.f5))), g_1047[2])) || g_876.f2) , g_1231.f0));
                }
                else
                { 
                    g_876 = g_386;
                    ++l_2241;
                }
            }
        }
        for (g_876.f4 = 0; (g_876.f4 >= 3); g_876.f4 = safe_add_func_int32_t_s_s(g_876.f4, 5))
        { 
            uint32_t l_2264[5][9][1][5] = {{{{1UL,0x61D7FCF2L,4294967295UL,0x61D7FCF2L,1UL}},{{0x9637C970L,4294967292UL,0xECD8E982L,4294967295UL,4294967292UL}},{{1UL,0xECD8E982L,0xECD8E982L,1UL,4294967295UL}},{{0x61D7FCF2L,1UL,4294967295UL,4294967292UL,4294967292UL}},{{0x9637C970L,1UL,4294967294UL,0x6E9FC799L,0xECD8E982L}},{{0x9637C970L,4294967295UL,0x6E9FC799L,0x9637C970L,0x6E9FC799L}},{{0x9637C970L,0x9637C970L,4294967292UL,0xECD8E982L,4294967295UL}},{{4294967294UL,4294967295UL,0x6E9FC799L,0x6E9FC799L,4294967295UL}},{{4294967295UL,4294967295UL,4294967294UL,4294967295UL,0x6E9FC799L}}},{{{0xECD8E982L,4294967295UL,4294967292UL,4294967295UL,0xECD8E982L}},{{4294967294UL,0x9637C970L,4294967295UL,0x6E9FC799L,0x9637C970L}},{{0xECD8E982L,4294967295UL,4294967295UL,0xECD8E982L,0x6E9FC799L}},{{4294967295UL,0xECD8E982L,4294967292UL,0x9637C970L,0x9637C970L}},{{4294967294UL,0xECD8E982L,4294967294UL,0x6E9FC799L,0xECD8E982L}},{{0x9637C970L,4294967295UL,0x6E9FC799L,0x9637C970L,0x6E9FC799L}},{{0x9637C970L,0x9637C970L,4294967292UL,0xECD8E982L,4294967295UL}},{{4294967294UL,4294967295UL,0x6E9FC799L,0x6E9FC799L,4294967295UL}},{{4294967295UL,4294967295UL,4294967294UL,4294967295UL,0x6E9FC799L}}},{{{0xECD8E982L,4294967295UL,4294967292UL,4294967295UL,0xECD8E982L}},{{4294967294UL,0x9637C970L,4294967295UL,0x6E9FC799L,0x9637C970L}},{{0xECD8E982L,4294967295UL,4294967295UL,0xECD8E982L,0x6E9FC799L}},{{4294967295UL,0xECD8E982L,4294967292UL,0x9637C970L,0x9637C970L}},{{4294967294UL,0xECD8E982L,4294967294UL,0x6E9FC799L,0xECD8E982L}},{{0x9637C970L,4294967295UL,0x6E9FC799L,0x9637C970L,0x6E9FC799L}},{{0x9637C970L,0x9637C970L,4294967292UL,0xECD8E982L,4294967295UL}},{{4294967294UL,4294967295UL,0x6E9FC799L,0x6E9FC799L,4294967295UL}},{{4294967295UL,4294967295UL,4294967294UL,4294967295UL,0x6E9FC799L}}},{{{0xECD8E982L,4294967295UL,4294967292UL,4294967295UL,0xECD8E982L}},{{4294967294UL,0x9637C970L,4294967295UL,0x6E9FC799L,0x9637C970L}},{{0xECD8E982L,4294967295UL,4294967295UL,0xECD8E982L,0x6E9FC799L}},{{4294967295UL,0xECD8E982L,4294967292UL,0x9637C970L,0x9637C970L}},{{4294967294UL,0xECD8E982L,4294967294UL,0x6E9FC799L,0xECD8E982L}},{{0x9637C970L,4294967295UL,0x6E9FC799L,0x9637C970L,0x6E9FC799L}},{{0x9637C970L,0x9637C970L,4294967292UL,0xECD8E982L,4294967295UL}},{{4294967294UL,4294967295UL,0x6E9FC799L,0x6E9FC799L,4294967295UL}},{{4294967295UL,4294967295UL,4294967294UL,4294967295UL,0x6E9FC799L}}},{{{0xECD8E982L,4294967295UL,4294967292UL,4294967295UL,0xECD8E982L}},{{4294967294UL,0x9637C970L,4294967295UL,0x6E9FC799L,0x9637C970L}},{{0xECD8E982L,4294967295UL,4294967295UL,0xECD8E982L,0x6E9FC799L}},{{4294967295UL,0xECD8E982L,4294967292UL,0x9637C970L,0x9637C970L}},{{4294967294UL,0xECD8E982L,4294967294UL,0x6E9FC799L,0xECD8E982L}},{{0x9637C970L,4294967295UL,0x6E9FC799L,0x9637C970L,0x6E9FC799L}},{{0x9637C970L,0x9637C970L,4294967292UL,4294967295UL,0x6E9FC799L}},{{0x61D7FCF2L,0x6E9FC799L,1UL,1UL,0x6E9FC799L}},{{0x6E9FC799L,4294967292UL,0x61D7FCF2L,0x6E9FC799L,1UL}}}};
            int16_t l_2290 = 0xD6B9L;
            int8_t l_2297 = 0xAEL;
            struct S1 l_2300 = {0x02CFEEC6425EA41BLL};
            uint16_t l_2304 = 0xB99BL;
            int32_t l_2344 = 1L;
            uint64_t l_2345 = 0x74D3CCDF17B99184LL;
            uint8_t l_2356 = 0UL;
            int32_t l_2358 = 0x115E8FF2L;
            uint32_t l_2359[8] = {0x561587DCL,0UL,0x561587DCL,0UL,0x561587DCL,0UL,0x561587DCL,0UL};
            uint32_t l_2416 = 4294967289UL;
            int8_t l_2428 = 0x18L;
            int32_t l_2459[9] = {0xD3ADD5DBL,(-1L),0xD3ADD5DBL,(-1L),0xD3ADD5DBL,(-1L),0xD3ADD5DBL,(-1L),0xD3ADD5DBL};
            uint8_t l_2469 = 0x4CL;
            int i, j, k, l;
            g_386.f1 = (safe_rshift_func_uint8_t_u_s((~(safe_lshift_func_uint8_t_u_u((((((((l_2067[0] = l_2033.f3) >= 1L) == ((((+(1L || (0x74L > (g_77 >= (safe_sub_func_int32_t_s_s((g_220 = (((((l_2261 ^= (safe_add_func_uint8_t_u_u(((-1L) < ((l_2018 = ((0x764FCB37L | (((((~(l_2061 = (0x06L && ((safe_lshift_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((0L | 0x59L), p_65)) < p_66.f3), 3)) != l_2061)))) & g_744[2]) , l_2018) == 0xD0981091L) > l_2002)) > g_386.f2)) == l_73)), 0xE3L))) <= 4294967295UL) <= p_66.f5) & l_2262) > l_2263)), p_67)))))) && l_2264[0][4][0][1]) , l_2264[0][4][0][1]) != g_29)) < p_66.f0) >= g_1043) != p_66.f5) < 6L), l_2262))), 7));
            p_66.f1 = (g_220 ^ (-1L));
            for (l_2195.f0 = 0; (l_2195.f0 == 13); l_2195.f0 = safe_add_func_int16_t_s_s(l_2195.f0, 1))
            { 
                uint32_t l_2270[6][2] = {{4294967286UL,1UL},{1UL,4294967286UL},{1UL,1UL},{4294967286UL,1UL},{1UL,4294967286UL},{1UL,1UL}};
                int i, j;
                l_2267 = l_2195;
                g_876.f1 |= 0x7095365DL;
                p_66 = p_66;
                l_2261 &= (l_2277 = (safe_lshift_func_int8_t_s_s(((0UL == l_2264[2][7][0][2]) > l_2270[3][0]), ((((0x55L || ((p_64 &= 0UL) < g_1822)) && (safe_sub_func_uint8_t_u_u(p_66.f6, ((safe_mul_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(((((l_2195.f0 >= (0xB1L >= l_2264[0][4][0][1])) > 65535UL) , 0xBE39B562L) != g_2200), g_512)), 0xC656L)) ^ 0x135794C4DC9915D3LL)))) | g_386.f7) & 0x01E54886L))));
                p_66 = g_876;
            }
            if ((safe_mod_func_int8_t_s_s(((((18446744073709551615UL >= ((safe_sub_func_int32_t_s_s((((((l_2290 = (((safe_mul_func_uint8_t_u_u(253UL, g_1231.f0)) < (g_2190 <= (+(safe_lshift_func_int16_t_s_s((p_66.f1 || (safe_rshift_func_int16_t_s_s(l_2262, 12))), (+g_876.f0)))))) , l_2033.f5)) | ((safe_mod_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((g_1200 = ((safe_add_func_int16_t_s_s(0xC98EL, p_66.f5)) & p_66.f5)), l_2297)), 0xF0582165L)) <= 0xE2L)) || 8L) || 0xB921L) >= l_2277), 0x0BF50F64L)) == l_73)) & l_73) && (-6L)) <= p_65), g_2071)))
            { 
                uint8_t l_2303 = 0xE6L;
                struct S0 l_2357[8][2][3][2] = {{{{{0x3DFCL,9L,0xC3L,0xD689EF5CBAE6725ELL,0x5833F701L,0x381E2EA2034FFCF6LL,1L,1L},{6L,0x7FDD550BL,1L,0xC1A427CA47B5DAC4LL,4L,0x75ED2ADA34B553DCLL,0x2C4E0606FED29392LL,0xEE4D6EB6L}},{{0x3601L,0xD4ED4E93L,-1L,0xC6369A8B58607AFBLL,7L,0x693018532C51CA6ALL,0xFBF82A5E9B675F40LL,0xEABF913FL},{0x3601L,0xD4ED4E93L,-1L,0xC6369A8B58607AFBLL,7L,0x693018532C51CA6ALL,0xFBF82A5E9B675F40LL,0xEABF913FL}},{{0xE55BL,0x0BCBFFACL,6L,0UL,0x05E2B4FEL,-4L,0x42D32B5FE79C4D83LL,-1L},{0x4997L,0L,-1L,0xC31677B3E839D9ADLL,-1L,-1L,0xF53336DD3EE9EEEBLL,0xAC63437EL}}},{{{0xE6A0L,-1L,0xE3L,0xF7C5EA1537E2A1CDLL,1L,-10L,0xD089C50F48A5B52ELL,1L},{0x9789L,4L,0x62L,0xC9815A22E2F86EB6LL,-1L,-1L,0x3148A1C007D653E9LL,0x7F87A22EL}},{{1L,1L,1L,0xB462AB977D8DFC31LL,1L,-4L,0x9C700AEF1230CE4CLL,1L},{1L,0xDF8BB57CL,0xA9L,1UL,-1L,0x89C39E1F6825A6A7LL,0x4B3D0EC0A85778C6LL,0xC0D031AEL}},{{0x09B2L,0xD2724447L,-5L,8UL,0x0A61998FL,0x623B1AAB18719639LL,3L,0x310AF892L},{1L,1L,1L,0xB462AB977D8DFC31LL,1L,-4L,0x9C700AEF1230CE4CLL,1L}}}},{{{{0xCE48L,-1L,0L,18446744073709551606UL,-1L,-8L,0x427C9DC9CCA2DAF1LL,-1L},{0xE67AL,1L,-1L,0xEB6A2F51F1FD5276LL,0xD1A44856L,-6L,1L,0x2AD741FAL}},{{0xCE48L,-1L,0L,18446744073709551606UL,-1L,-8L,0x427C9DC9CCA2DAF1LL,-1L},{1L,1L,1L,0xB462AB977D8DFC31LL,1L,-4L,0x9C700AEF1230CE4CLL,1L}},{{0x09B2L,0xD2724447L,-5L,8UL,0x0A61998FL,0x623B1AAB18719639LL,3L,0x310AF892L},{1L,0xDF8BB57CL,0xA9L,1UL,-1L,0x89C39E1F6825A6A7LL,0x4B3D0EC0A85778C6LL,0xC0D031AEL}}},{{{1L,1L,1L,0xB462AB977D8DFC31LL,1L,-4L,0x9C700AEF1230CE4CLL,1L},{0x9789L,4L,0x62L,0xC9815A22E2F86EB6LL,-1L,-1L,0x3148A1C007D653E9LL,0x7F87A22EL}},{{0xE6A0L,-1L,0xE3L,0xF7C5EA1537E2A1CDLL,1L,-10L,0xD089C50F48A5B52ELL,1L},{0x4997L,0L,-1L,0xC31677B3E839D9ADLL,-1L,-1L,0xF53336DD3EE9EEEBLL,0xAC63437EL}},{{0xE55BL,0x0BCBFFACL,6L,0UL,0x05E2B4FEL,-4L,0x42D32B5FE79C4D83LL,-1L},{0x3601L,0xD4ED4E93L,-1L,0xC6369A8B58607AFBLL,7L,0x693018532C51CA6ALL,0xFBF82A5E9B675F40LL,0xEABF913FL}}}},{{{{0x3601L,0xD4ED4E93L,-1L,0xC6369A8B58607AFBLL,7L,0x693018532C51CA6ALL,0xFBF82A5E9B675F40LL,0xEABF913FL},{6L,0x7FDD550BL,1L,0xC1A427CA47B5DAC4LL,4L,0x75ED2ADA34B553DCLL,0x2C4E0606FED29392LL,0xEE4D6EB6L}},{{0x3DFCL,9L,0xC3L,0xD689EF5CBAE6725ELL,0x5833F701L,0x381E2EA2034FFCF6LL,1L,1L},{-1L,-3L,0x91L,0UL,0xDB052CADL,0x3B15CE1FFD3DFC79LL,-6L,0x94D38009L}},{{0L,0xBB9DFA35L,0xE9L,0xAC844274284E92DCLL,-3L,5L,0x0F522148453126DCLL,9L},{2L,0xA8797DDBL,1L,0xD30C3C5DE8B3022ELL,-1L,0x85D33D2F09D3F7BDLL,-5L,0x324488C5L}}},{{{6L,0x7FDD550BL,1L,0xC1A427CA47B5DAC4LL,4L,0x75ED2ADA34B553DCLL,0x2C4E0606FED29392LL,0xEE4D6EB6L},{0x52E1L,0x813C33C1L,0xB8L,0x03832F12273E037BLL,4L,-2L,7L,0x84E7C9CDL}},{{1L,-1L,0xD7L,0xB0B62DB3BE23BBAELL,0L,0L,0xF4B7246FC0B8FAF8LL,0xD95CED21L},{0xE6A0L,-1L,0xE3L,0xF7C5EA1537E2A1CDLL,1L,-10L,0xD089C50F48A5B52ELL,1L}},{{0L,0xD516E902L,0xA6L,0x20D7B6D124E2EAC0LL,-7L,0xE3A74ECF7519DFB7LL,0x2C1D55DA297471D4LL,0x8A576D77L},{0x09B2L,0xD2724447L,-5L,8UL,0x0A61998FL,0x623B1AAB18719639LL,3L,0x310AF892L}}}},{{{{0L,-5L,0x47L,0x4E604A592029FF02LL,1L,-8L,-4L,-1L},{0L,0xBB9DFA35L,0xE9L,0xAC844274284E92DCLL,-3L,5L,0x0F522148453126DCLL,9L}},{{0xC117L,0x5EFAFDD1L,0x47L,2UL,0L,0L,1L,0xB367B800L},{0x2A46L,0xFB33B21BL,0x85L,1UL,1L,0x8BE49E0C8965F82BLL,0xC41D71BF7683D6F9LL,0xF465B79BL}},{{0xC358L,0x1B03C0CCL,0x89L,0xC617A3619FA4D111LL,0L,0xA1A24B48BB22705ALL,0x2B7FCD39494A8AA4LL,-10L},{0xD7EFL,0L,0L,0x174342C74961198CLL,0x11DD0F2AL,0xD66C83A334B91658LL,-9L,0x4A6706B1L}}},{{{0x52E1L,0x813C33C1L,0xB8L,0x03832F12273E037BLL,4L,-2L,7L,0x84E7C9CDL},{-1L,-3L,1L,0xCEDA49FA118701A6LL,0x89F8DE6EL,0L,0x35BC2C57293746ABLL,0xA4FA3E2DL}},{{-1L,-3L,0x91L,0UL,0xDB052CADL,0x3B15CE1FFD3DFC79LL,-6L,0x94D38009L},{-1L,-3L,1L,0xCEDA49FA118701A6LL,0x89F8DE6EL,0L,0x35BC2C57293746ABLL,0xA4FA3E2DL}},{{0x52E1L,0x813C33C1L,0xB8L,0x03832F12273E037BLL,4L,-2L,7L,0x84E7C9CDL},{0xD7EFL,0L,0L,0x174342C74961198CLL,0x11DD0F2AL,0xD66C83A334B91658LL,-9L,0x4A6706B1L}}}},{{{{0xC358L,0x1B03C0CCL,0x89L,0xC617A3619FA4D111LL,0L,0xA1A24B48BB22705ALL,0x2B7FCD39494A8AA4LL,-10L},{0x2A46L,0xFB33B21BL,0x85L,1UL,1L,0x8BE49E0C8965F82BLL,0xC41D71BF7683D6F9LL,0xF465B79BL}},{{0xC117L,0x5EFAFDD1L,0x47L,2UL,0L,0L,1L,0xB367B800L},{0L,0xBB9DFA35L,0xE9L,0xAC844274284E92DCLL,-3L,5L,0x0F522148453126DCLL,9L}},{{0L,-5L,0x47L,0x4E604A592029FF02LL,1L,-8L,-4L,-1L},{0x09B2L,0xD2724447L,-5L,8UL,0x0A61998FL,0x623B1AAB18719639LL,3L,0x310AF892L}}},{{{0L,0xD516E902L,0xA6L,0x20D7B6D124E2EAC0LL,-7L,0xE3A74ECF7519DFB7LL,0x2C1D55DA297471D4LL,0x8A576D77L},{0xE6A0L,-1L,0xE3L,0xF7C5EA1537E2A1CDLL,1L,-10L,0xD089C50F48A5B52ELL,1L}},{{1L,-1L,0xD7L,0xB0B62DB3BE23BBAELL,0L,0L,0xF4B7246FC0B8FAF8LL,0xD95CED21L},{0x52E1L,0x813C33C1L,0xB8L,0x03832F12273E037BLL,4L,-2L,7L,0x84E7C9CDL}},{{6L,0x7FDD550BL,1L,0xC1A427CA47B5DAC4LL,4L,0x75ED2ADA34B553DCLL,0x2C4E0606FED29392LL,0xEE4D6EB6L},{2L,0xA8797DDBL,1L,0xD30C3C5DE8B3022ELL,-1L,0x85D33D2F09D3F7BDLL,-5L,0x324488C5L}}}},{{{{0L,0xBB9DFA35L,0xE9L,0xAC844274284E92DCLL,-3L,5L,0x0F522148453126DCLL,9L},{-1L,-3L,0x91L,0UL,0xDB052CADL,0x3B15CE1FFD3DFC79LL,-6L,0x94D38009L}},{{0x3DFCL,9L,0xC3L,0xD689EF5CBAE6725ELL,0x5833F701L,0x381E2EA2034FFCF6LL,1L,1L},{6L,0x7FDD550BL,1L,0xC1A427CA47B5DAC4LL,4L,0x75ED2ADA34B553DCLL,0x2C4E0606FED29392LL,0xEE4D6EB6L}},{{0x3601L,0xD4ED4E93L,-1L,0xC6369A8B58607AFBLL,7L,0x693018532C51CA6ALL,0xFBF82A5E9B675F40LL,0xEABF913FL},{0x3601L,0xD4ED4E93L,-1L,0xC6369A8B58607AFBLL,7L,0x693018532C51CA6ALL,0xFBF82A5E9B675F40LL,0xEABF913FL}}},{{{0xE55BL,0x0BCBFFACL,6L,0UL,0x05E2B4FEL,-4L,0x42D32B5FE79C4D83LL,-1L},{0x4997L,0L,-1L,0xC31677B3E839D9ADLL,-1L,-1L,0xF53336DD3EE9EEEBLL,0xAC63437EL}},{{0xE6A0L,-1L,0xE3L,0xF7C5EA1537E2A1CDLL,1L,-10L,0xD089C50F48A5B52ELL,1L},{0x9789L,4L,0x62L,0xC9815A22E2F86EB6LL,-1L,-1L,0x3148A1C007D653E9LL,0x7F87A22EL}},{{1L,1L,1L,0xB462AB977D8DFC31LL,1L,-4L,0x9C700AEF1230CE4CLL,1L},{1L,0xDF8BB57CL,0xA9L,1UL,-1L,0x89C39E1F6825A6A7LL,0x4B3D0EC0A85778C6LL,0xC0D031AEL}}}},{{{{0x09B2L,0xD2724447L,-5L,8UL,0x0A61998FL,0x623B1AAB18719639LL,3L,0x310AF892L},{1L,1L,1L,0xB462AB977D8DFC31LL,1L,-4L,0x9C700AEF1230CE4CLL,1L}},{{0xCE48L,-1L,0L,18446744073709551606UL,-1L,-8L,0x427C9DC9CCA2DAF1LL,-1L},{0xE67AL,1L,-1L,0xEB6A2F51F1FD5276LL,0xD1A44856L,-6L,1L,0x2AD741FAL}},{{0xCE48L,-1L,0L,18446744073709551606UL,-1L,-8L,0x427C9DC9CCA2DAF1LL,-1L},{1L,1L,1L,0xB462AB977D8DFC31LL,1L,-4L,0x9C700AEF1230CE4CLL,1L}}},{{{0x09B2L,0xD2724447L,-5L,8UL,0x0A61998FL,0x623B1AAB18719639LL,3L,0x310AF892L},{1L,0xDF8BB57CL,0xA9L,1UL,-1L,0x89C39E1F6825A6A7LL,0x4B3D0EC0A85778C6LL,0xC0D031AEL}},{{1L,1L,1L,0xB462AB977D8DFC31LL,1L,-4L,0x9C700AEF1230CE4CLL,1L},{0x9789L,4L,0x62L,0xC9815A22E2F86EB6LL,-1L,-1L,0x3148A1C007D653E9LL,0x7F87A22EL}},{{0xE6A0L,-1L,0xE3L,0xF7C5EA1537E2A1CDLL,1L,-10L,0xD089C50F48A5B52ELL,1L},{0x4997L,0L,-1L,0xC31677B3E839D9ADLL,-1L,-1L,0xF53336DD3EE9EEEBLL,0xAC63437EL}}}},{{{{0xE55BL,0x0BCBFFACL,6L,0UL,0x05E2B4FEL,-4L,0x42D32B5FE79C4D83LL,-1L},{0x3601L,0xD4ED4E93L,-1L,0xC6369A8B58607AFBLL,7L,0x693018532C51CA6ALL,0xFBF82A5E9B675F40LL,0xEABF913FL}},{{0x3601L,0xD4ED4E93L,-1L,0xC6369A8B58607AFBLL,7L,0x693018532C51CA6ALL,0xFBF82A5E9B675F40LL,0xEABF913FL},{6L,0x7FDD550BL,1L,0xC1A427CA47B5DAC4LL,4L,0x75ED2ADA34B553DCLL,0x2C4E0606FED29392LL,0xEE4D6EB6L}},{{0x3DFCL,9L,0xC3L,0xD689EF5CBAE6725ELL,0x5833F701L,0x381E2EA2034FFCF6LL,1L,1L},{-1L,-3L,0x91L,0UL,0xDB052CADL,0x3B15CE1FFD3DFC79LL,-6L,0x94D38009L}}},{{{0L,0xBB9DFA35L,0xE9L,0xAC844274284E92DCLL,-3L,5L,0x0F522148453126DCLL,9L},{2L,0xA8797DDBL,1L,0xD30C3C5DE8B3022ELL,-1L,0x85D33D2F09D3F7BDLL,-5L,0x324488C5L}},{{6L,0x7FDD550BL,1L,0xC1A427CA47B5DAC4LL,4L,0x75ED2ADA34B553DCLL,0x2C4E0606FED29392LL,0xEE4D6EB6L},{0x52E1L,0x813C33C1L,0xB8L,0x03832F12273E037BLL,4L,-2L,7L,0x84E7C9CDL}},{{1L,-1L,0xD7L,0xB0B62DB3BE23BBAELL,0L,0L,0xF4B7246FC0B8FAF8LL,0xD95CED21L},{0xE6A0L,-1L,0xE3L,0xF7C5EA1537E2A1CDLL,1L,-10L,0xD089C50F48A5B52ELL,1L}}}}};
                int i, j, k, l;
                g_386.f1 = (safe_rshift_func_uint16_t_u_u((((l_2300 , ((((((p_66.f2 | (g_1144[0][0] |= (safe_mul_func_uint8_t_u_u(((l_2195.f0 | 0x0B4070B10E71BE58LL) | (g_2071 && 0xBEBCB49CC8EF57D5LL)), ((((p_64 = (g_2191 &= ((l_2303 , 0xB1L) > (((p_66.f6 >= g_186) && l_2303) && g_386.f3)))) > g_2190) & l_2084) , p_65))))) , p_66.f7) || g_978[3][1]) > l_2304) & l_2304) >= 4294967295UL)) , 0L) < 0xC1L), 0));
                for (g_1200 = 0; (g_1200 != 0); g_1200 = safe_add_func_uint8_t_u_u(g_1200, 8))
                { 
                    uint16_t l_2312 = 65533UL;
                    struct S1 l_2346 = {0x39DBEE95EA3F111ELL};
                    struct S0 l_2347 = {-1L,0xBFF80F42L,-7L,18446744073709551608UL,0xEC366869L,0x2B65E0F5E6D04913LL,1L,2L};
                    l_2033.f1 = (l_2033.f6 > (safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u(((~((l_2312 >= (safe_mod_func_uint64_t_u_u(l_73, (safe_mod_func_int32_t_s_s(((+((safe_lshift_func_uint16_t_u_s((((((l_2344 = (safe_mod_func_int16_t_s_s((l_2342 ^= (safe_unary_minus_func_int64_t_s(((l_2267 , ((safe_mod_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((((!((+p_65) , l_2267.f0)) == 0x51L) ^ (safe_mul_func_uint8_t_u_u((65535UL <= ((safe_mod_func_int32_t_s_s((((safe_add_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((((safe_add_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s((g_705 & l_2303), g_386.f4)) , p_66.f7), (-1L))) < g_1041) < 4294967290UL) != g_876.f3), l_2067[5])), l_2312)) , p_66.f5) || g_315), g_2341)) && g_1725[2][1][6])), g_1046))), g_2200)) <= 0x44EBL), p_66.f1)) , 0x3A8C0633143D21A0LL)) , p_66.f7)))), l_2343))) , 0x9DL) ^ p_66.f4) == g_513) | 0x75L), p_66.f4)) & p_66.f0)) ^ 4294967295UL), l_2345))))) & g_1231.f0)) >= l_2184), g_1596)), p_67)));
                    l_2346 = g_548[2][4];
                    if (g_548[1][1].f0)
                        break;
                    l_2347 = l_2033;
                    p_66.f1 &= (((((((0x8FL <= (0x94L && (0x64462B6FA9E278DFLL || (g_538[4]++)))) || ((p_65 ^ 0x36L) || (((l_2303 & ((((safe_rshift_func_uint16_t_u_s((((((safe_unary_minus_func_uint32_t_u((l_2347.f1 = (p_64 |= l_2067[0])))) == (g_1739 &= (g_79 > (((l_2355 , g_744[1]) ^ l_2346.f0) <= l_2356)))) < 0xFC5C17E3L) | l_2049[5]) < l_2347.f0), g_843[1][3])) != g_219[0][0][3][2]) == g_386.f6) ^ g_876.f7)) >= g_1822) , 4UL))) , l_2357[6][1][0][1]) , 6UL) ^ 0xB0B692D7L) || 2L) && g_1231.f0);
                    l_2359[2]--;
                }
            }
            else
            { 
                int64_t l_2362 = (-1L);
                uint32_t l_2403 = 0xF6794639L;
                int32_t l_2429[8][6] = {{(-1L),0x64B49F6BL,0x53CF8752L,0x53CF8752L,0x64B49F6BL,(-1L)},{(-1L),0x4EFFF285L,1L,0x53CF8752L,0x4EFFF285L,0x53CF8752L},{(-1L),0x06F26D24L,(-1L),0x53CF8752L,0x06F26D24L,1L},{(-1L),0x64B49F6BL,0x53CF8752L,0x53CF8752L,0x64B49F6BL,(-1L)},{(-1L),0x4EFFF285L,1L,0x53CF8752L,0x4EFFF285L,0x53CF8752L},{(-1L),0x06F26D24L,(-1L),0x53CF8752L,0x06F26D24L,1L},{(-1L),0x64B49F6BL,0x53CF8752L,0x53CF8752L,0x64B49F6BL,(-1L)},{(-1L),0x4EFFF285L,1L,0x53CF8752L,0x4EFFF285L,0x53CF8752L}};
                uint16_t l_2434 = 0x01B4L;
                int i, j;
                l_2363++;
                if ((((safe_mod_func_int32_t_s_s(p_66.f1, (g_1725[1][2][5] = (safe_mul_func_uint16_t_u_u(((((l_2033 = g_386) , p_66.f1) , (p_65 ^= ((safe_lshift_func_uint16_t_u_s(((((+(safe_mul_func_int8_t_s_s((g_2341 > (0x1EA2L || ((~(safe_sub_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((p_66.f5 || g_266) ^ (safe_add_func_uint32_t_u_u((1UL != (safe_add_func_int64_t_s_s((p_66.f6 = (g_1231.f0 = (safe_lshift_func_int8_t_s_s(((safe_mod_func_int64_t_s_s((safe_mod_func_int16_t_s_s((0x4548L >= 0xADE9L), l_2363)), l_2067[0])) ^ l_2277), g_1042)))), l_2033.f4))), 0x1F152F30L))), 9L)), 0x7C50025BL))) && 9L))), (-2L)))) ^ l_2362) && g_508) > g_386.f4), l_2033.f7)) || p_66.f2))) || 4UL), l_2029[1]))))) && 0xEEB8L) >= 65530UL))
                { 
                    uint32_t l_2400 = 0x3326611BL;
                    p_66.f1 = (safe_sub_func_int64_t_s_s(((((safe_mul_func_int8_t_s_s(l_2359[2], 2UL)) & g_2394) < g_2341) >= ((l_2049[1] = (((!(-1L)) , ((g_1231 , (safe_sub_func_int32_t_s_s(g_2191, p_66.f0))) >= ((((p_65 >= l_2345) != l_2400) || p_66.f1) > p_66.f4))) || p_66.f4)) <= 0x437A2B1CED2F8031LL)), g_2394));
                    g_876.f1 = g_876.f7;
                    if (p_66.f3)
                        goto lbl_2401;
                    l_2300 = g_2402;
                }
                else
                { 
                    l_2403--;
                    return g_1147;
                }
                for (l_2033.f1 = (-20); (l_2033.f1 >= 16); l_2033.f1++)
                { 
                    uint32_t l_2415 = 0xF6EDAA8CL;
                    int32_t l_2417[7] = {1L,0x23DFC5E0L,1L,1L,0x23DFC5E0L,0xE1D7A7F8L,0xE1D7A7F8L};
                    int i;
                    l_2417[2] = (g_1349 ^= (safe_sub_func_uint32_t_u_u((l_2049[4] = ((g_523 = ((l_2297 , (18446744073709551614UL >= 0x3EA31595BF878F7DLL)) || (g_2071++))) <= 1UL)), (((l_2344 = 0xA2L) > g_102) , ((((safe_mod_func_int16_t_s_s((-1L), 0xE470L)) != (p_66.f5 = ((!((((0xB96A3809L <= g_1046) ^ 0x37A7C9ACL) , l_2415) & p_66.f5)) , (-1L)))) == l_2416) , g_386.f5)))));
                    l_2344 = ((p_66.f2 , (p_66.f6 ^= ((p_66.f5 & ((((l_2049[4] &= ((((l_2418 <= ((l_2263 < 0x9B7CL) < (safe_rshift_func_int8_t_s_u(((safe_add_func_int32_t_s_s((!(safe_sub_func_int64_t_s_s(((g_1041 < ((safe_lshift_func_uint8_t_u_s(((l_2184 || (0xDC36L || g_1047[0])) ^ p_66.f3), 6)) & l_2241)) < 0x54L), (-1L)))), g_2071)) > p_66.f5), 6)))) ^ 4294967295UL) & l_2033.f7) <= l_2428)) | p_66.f5) <= (-10L)) == p_64)) || l_2359[2]))) != 0xADDCB13AF8049494LL);
                    ++l_2431[1][0];
                    if (l_2434)
                        break;
                }
                return g_2402.f0;
            }
            p_66.f1 ^= (safe_lshift_func_int16_t_s_s((g_2190 = (1L < (l_2049[6] = ((safe_add_func_uint16_t_u_u((p_66.f3 <= (safe_rshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u((l_2344 = 18446744073709551615UL), (safe_lshift_func_uint8_t_u_s((g_31++), (safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_u((p_65 < (((safe_lshift_func_int8_t_s_u((((safe_add_func_int32_t_s_s(l_2418, l_2430)) | ((safe_add_func_uint16_t_u_u((g_744[0] = (l_2459[4] = (((safe_sub_func_int32_t_s_s((l_2358 = 3L), (g_315 ^ 0x61C1L))) >= 8UL) , l_2067[0]))), g_77)) < 0x659F8605L)) | g_876.f7), 7)) & p_66.f0) >= p_67)), g_1043)), 7)))))), 5))), l_2061)) , g_150)))), l_2460));
            for (g_876.f1 = 0; (g_876.f1 <= 7); g_876.f1 += 1)
            { 
                uint8_t l_2473 = 0xFBL;
                int32_t l_2474 = 1L;
                int32_t l_2492 = 0x5DAFEAD0L;
                int i;
                if ((((((l_2459[4] = l_2359[g_876.f1]) >= (safe_lshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(l_2359[g_876.f1], (g_12 = l_2359[g_876.f1]))), (l_2345 == (safe_sub_func_int8_t_s_s(0x9EL, (safe_mul_func_uint16_t_u_u(l_2469, p_66.f5)))))))) <= (l_2474 = ((safe_unary_minus_func_uint32_t_u(((((safe_mod_func_int16_t_s_s((l_2473 && g_876.f2), 65533UL)) && p_66.f3) & p_64) > l_2359[g_876.f1]))) && g_876.f0))) && p_66.f7) > g_221))
                { 
                    uint32_t l_2475[1][6][5] = {{{0x261B039CL,0x118AD1CEL,0x8E70B76EL,4294967294UL,0x8E70B76EL},{0UL,0UL,0x118AD1CEL,4294967295UL,8UL},{0x261B039CL,8UL,0xD2A4FB0AL,4294967295UL,4294967295UL},{4294967295UL,0x2CEE2BC5L,4294967295UL,4294967294UL,0xD514CC93L},{0xD2A4FB0AL,8UL,0x261B039CL,0x81376A93L,0xD514CC93L},{0x118AD1CEL,0UL,0UL,0x118AD1CEL,4294967295UL}}};
                    int32_t l_2482 = (-1L);
                    int i, j, k;
                    l_2475[0][1][2] |= l_2018;
                    g_220 ^= (safe_rshift_func_uint8_t_u_s((g_31 > g_744[2]), (safe_add_func_uint32_t_u_u((((safe_rshift_func_uint8_t_u_u(((l_2482 = g_77) && (g_356 & 0x02A38D62BB3EE512LL)), 2)) | p_65) || ((g_876.f0 = l_2473) , ((p_66.f7 < ((safe_rshift_func_uint8_t_u_s(((((0xC0L == l_2029[2]) == 249UL) && p_66.f3) && l_2459[4]), p_64)) < 1UL)) && l_2359[g_876.f1]))), 0L))));
                }
                else
                { 
                    uint16_t l_2491 = 6UL;
                    int8_t l_2518 = 0x4BL;
                    l_2485++;
                    if (g_2341)
                        break;
                    g_386.f1 = ((g_876.f1 , (p_66.f7 < (safe_mod_func_uint32_t_u_u(4294967287UL, (g_710 = p_66.f6))))) != (1UL < l_2490[0]));
                    l_2491 = l_2033.f4;
                    ++l_2493;
                    l_2430 = (p_66.f6 <= (((l_2033.f5 <= ((((safe_mod_func_uint32_t_u_u(((g_548[5][2] , (safe_add_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u(((g_386.f6 || (safe_add_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((safe_mul_func_int8_t_s_s((((((((((l_2491 | ((g_2200 &= g_219[0][0][4][3]) && g_2200)) || (((p_66.f2 = (safe_mod_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u(p_65, 7)) , (((p_66.f5 = 0x0B4388C37CDB3E70LL) & p_64) , l_2518)), 5)), (-1L))), 65535UL))) == l_2195.f0) , p_66.f5)) > g_219[1][0][7][6]) == 1UL) != 7UL) ^ l_2342) != l_2474) ^ g_109) ^ g_266), 1UL)), l_2343)), p_66.f6))) , g_2081[3][0][2][0]), p_66.f4)) < g_1147), l_2416)), g_79))) != g_220), p_65)) | g_186) != l_2518) >= g_386.f7)) <= (-1L)) > 0x828202E8L));
                }
                p_66.f1 ^= (-1L);
                for (g_1822 = 0; (g_1822 <= 7); g_1822 += 1)
                { 
                    l_2519--;
                }
                l_2474 ^= (safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(0xE1L, g_2071)), ((((((safe_rshift_func_uint8_t_u_u(((((g_31 = (l_2267 , (g_2081[3][0][2][0]++))) , ((p_66 , (1UL != (safe_lshift_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u(((l_2029[2] == (l_2344 , ((((l_2061 = ((p_64 || (safe_rshift_func_uint8_t_u_u(l_2359[g_876.f1], 0))) <= 0x0640L)) ^ l_2363) >= p_66.f3) && (-8L)))) > l_2241), 0xA5L)) == 0x109D4F8B76D8E77FLL) != g_220), 13)))) | l_2460)) , 5UL) & 0x0FB9L), p_66.f1)) < p_65) , 0x0CL) < 0L) & p_66.f6) != p_67)));
                p_66 = p_66;
                p_66.f1 = (safe_sub_func_int64_t_s_s(l_2473, (safe_add_func_uint8_t_u_u((safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((g_386 , (~(p_66.f2 > (((l_2359[g_876.f1] & (((l_2344 = (safe_mod_func_int8_t_s_s(((g_109 = (((((((p_66.f0 |= ((0x2DB10C2EL | (safe_lshift_func_uint8_t_u_u(l_2473, 3))) != 1UL)) | ((g_843[1][3] | (((safe_mul_func_uint8_t_u_u(p_67, g_876.f7)) != l_2263) != 0x4D9CL)) >= p_66.f1)) | l_2359[g_876.f1]) == 5L) , p_65) <= l_2263) != 0x2B47A1EADFE4F35FLL)) != g_2191), g_1045))) <= l_2359[g_876.f1]) != l_2033.f3)) >= l_2356) <= l_2418)))) || g_29), p_66.f6)), g_12)), 0xC8L))));
            }
        }
        ++g_2552;
        l_2018 = ((g_31 &= ((((safe_sub_func_uint16_t_u_u((g_705 = ((((safe_lshift_func_uint8_t_u_s((((safe_unary_minus_func_int64_t_s(0x7599E16587D6D843LL)) , (safe_sub_func_int32_t_s_s((((l_2033 , g_512) <= (safe_unary_minus_func_uint16_t_u(g_1047[2]))) || l_2343), (p_64 = 0UL)))) & (safe_lshift_func_int16_t_s_u((l_2049[4] = ((!(safe_mul_func_uint8_t_u_u(p_67, (g_2081[3][0][2][0] = p_66.f1)))) <= (((safe_rshift_func_uint16_t_u_u(((((((safe_add_func_int32_t_s_s((((safe_add_func_uint32_t_u_u((safe_unary_minus_func_int8_t_s(0x8FL)), 0x5D18A7DCL)) != l_2067[0]) > g_342), g_978[4][6])) ^ p_67) && p_66.f0) & 1UL) != l_2002) == l_2033.f4), 0)) , 0x89F0L) <= 0x503FL))), g_1041))), 5)) && p_66.f5) != g_876.f3) ^ 0x7EDCL)), (-7L))) == 1UL) > l_2575) || (-1L))) > 0x32L);
        for (l_2355 = 0; (l_2355 > 50); l_2355 = safe_add_func_int16_t_s_s(l_2355, 8))
        { 
            const struct S1 l_2584 = {1L};
            uint8_t l_2610 = 0x31L;
            uint8_t l_2642[9][4][3] = {{{0x2CL,6UL,0x6EL},{0x31L,253UL,0x8CL},{0x6EL,0x96L,6UL},{0xD4L,0x8AL,254UL}},{{0UL,0x96L,9UL},{6UL,253UL,0xD4L},{0xF6L,6UL,1UL},{1UL,0UL,1UL}},{{0xD9L,0x6EL,0xD4L},{0x41L,0x8CL,9UL},{254UL,6UL,254UL},{0x8CL,254UL,6UL}},{{254UL,9UL,0x8CL},{0x41L,0xD4L,0x6EL},{0xD9L,1UL,0UL},{1UL,1UL,6UL}},{{0xF6L,0xD4L,253UL},{6UL,9UL,0x96L},{0UL,254UL,0x8AL},{0xD4L,6UL,0x96L}},{{0x6EL,0x8CL,253UL},{0x31L,0x6EL,6UL},{0x2CL,0UL,0UL},{0x2CL,6UL,0x6EL}},{{0x31L,253UL,0x8CL},{0x6EL,0x96L,6UL},{0xD4L,0x8AL,254UL},{0UL,0x96L,9UL}},{{6UL,253UL,0xD4L},{0xF6L,6UL,1UL},{1UL,0UL,1UL},{0xD9L,0x6EL,0xD4L}},{{0x41L,0x8CL,9UL},{254UL,6UL,254UL},{0x8CL,254UL,6UL},{254UL,9UL,0x8CL}}};
            int i, j, k;
            g_1349 = (l_2578 , (p_66.f3 | g_744[2]));
            for (l_2460 = 0; (l_2460 <= 0); l_2460 += 1)
            { 
                int16_t l_2593 = 0x31E0L;
                const int32_t l_2596 = 0x9387E08EL;
                int i, j;
                g_220 &= 0xD563D562L;
                if ((((((g_12 = (safe_sub_func_uint32_t_u_u((4294967289UL ^ g_978[(l_2460 + 1)][(l_2460 + 6)]), (g_2583 > (l_2584 , (p_66.f2 > 4294967295UL)))))) | ((l_2049[2] = (((safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((((safe_lshift_func_int16_t_s_s((p_65 = g_1144[3][0]), ((0x6AB85E17629E4C69LL & l_2033.f1) | p_64))) , 246UL) == p_66.f3) >= p_66.f5), p_66.f5)), 1)), l_2460)) > p_66.f4) != g_744[2])) >= l_2593)) != 0x40L) != g_221) && g_1045))
                { 
                    struct S0 l_2606 = {0x32DDL,0x0025619BL,0L,0x098ADB1EB1028708LL,0xABFF4193L,-10L,0x404218BB5B5A8638LL,0x3401F448L};
                    l_2607 = ((((safe_sub_func_int16_t_s_s(l_2596, ((((safe_rshift_func_uint16_t_u_s((l_2049[3] |= (safe_unary_minus_func_int32_t_s((safe_sub_func_uint16_t_u_u((safe_add_func_int8_t_s_s(l_2263, (-4L))), ((safe_add_func_int16_t_s_s(1L, (g_2583 & (l_2606 , ((((0x69L != l_2606.f1) , g_876.f7) && g_31) , p_66.f0))))) & g_538[4])))))), g_147)) || l_2584.f0) & (-6L)) <= g_386.f5))) , p_66.f6) != 0L) != g_200.f0);
                    g_2626 = (g_362 && (safe_lshift_func_uint8_t_u_u(((-6L) || (((g_508 == l_2610) && (l_2610 | (g_362 = (((((safe_sub_func_uint32_t_u_u(0UL, ((safe_mod_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s((safe_mod_func_int16_t_s_s(0xC938L, (safe_unary_minus_func_int8_t_s((g_12 = (safe_lshift_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u(l_2343, p_66.f3)) <= 0x6AL), 0L)) != l_2606.f1) ^ 0xDB5BB527C9F71275LL), g_523))))))), 1UL)) >= 0L), g_1725[2][2][3])) , 0x34338F3DL))) >= p_66.f3) == 0xB1260FE1L) > l_2431[1][0]) < g_1884)))) | 0xDCC9D25EL)), 6)));
                }
                else
                { 
                    uint32_t l_2627[8];
                    int32_t l_2635 = 9L;
                    int i;
                    for (i = 0; i < 8; i++)
                        l_2627[i] = 0x7ED64957L;
                    g_876.f1 = (g_200.f0 && ((l_2627[2] <= (l_2033.f4 >= (safe_sub_func_int16_t_s_s(((((((+(((g_705 |= ((l_2635 |= (((safe_mod_func_uint8_t_u_u((l_2195 , (g_876 , (((p_66.f4 < p_66.f4) , (safe_mul_func_int8_t_s_s(l_2116.f0, g_2200))) & 0xA221E89EL))), 252UL)) , l_2002) || p_67)) & 0x75L)) < g_876.f4) || p_65)) , g_978[(l_2460 + 1)][(l_2460 + 6)]) | l_2627[2]) > p_66.f7) || g_386.f1) , 0x7A87L), 0x6BACL)))) < p_66.f7));
                    p_66 = g_876;
                }
                for (g_356 = 0; (g_356 <= 4); g_356 += 1)
                { 
                    if (g_287)
                        break;
                    return g_978[(l_2460 + 1)][(l_2460 + 6)];
                }
            }
            l_2049[0] &= ((safe_rshift_func_uint8_t_u_u((0x67L || g_29), 4)) && (l_2642[4][0][0] = (p_66.f5 || (((p_64 |= (((l_2116 , ((g_876.f1 >= ((((g_102 && 0xCEL) || ((0xE0L > ((((((safe_mod_func_int16_t_s_s((p_65 = (safe_add_func_int8_t_s_s(((g_30[0][3][1] |= 0xF215A60915BB0028LL) <= g_12), 1UL))), g_513)) == l_2033.f4) , 1L) >= g_12) | 0xD8L) < g_1596)) | p_66.f6)) == p_67) , p_66.f5)) , (-1L))) >= p_66.f3) , p_66.f2)) ^ g_2071) < p_67))));
        }
    }
    else
    { 
        int32_t l_2659[8][1][4] = {{{0xC7B12393L,4L,(-9L),4L}},{{1L,0L,1L,(-9L)}},{{4L,0L,0L,4L}},{{0L,4L,1L,0xC7B12393L}},{{0L,1L,0L,1L}},{{4L,0xC7B12393L,1L,1L}},{{1L,1L,(-9L),0xC7B12393L}},{{0xC7B12393L,4L,(-9L),4L}}};
        struct S1 l_2700 = {0xF84107A49E812ED6LL};
        const uint64_t l_2720 = 7UL;
        int32_t l_2819 = (-1L);
        struct S1 l_2963 = {0x70B47D4AAA910330LL};
        int32_t l_3042 = 1L;
        struct S0 l_3047 = {0xF1BDL,1L,0x91L,1UL,-8L,3L,0xE493B321B2074361LL,0x8EF56E10L};
        uint64_t l_3100[9] = {18446744073709551610UL,0x0FF988416C87B990LL,18446744073709551610UL,18446744073709551610UL,0x0FF988416C87B990LL,18446744073709551610UL,18446744073709551610UL,0x0FF988416C87B990LL,18446744073709551610UL};
        uint64_t l_3207 = 0UL;
        int64_t l_3289[7][3] = {{0x3BEB8E9A693C9AFCLL,0x3BEB8E9A693C9AFCLL,0x3BEB8E9A693C9AFCLL},{2L,2L,2L},{0x3BEB8E9A693C9AFCLL,0x3BEB8E9A693C9AFCLL,0x3BEB8E9A693C9AFCLL},{2L,2L,2L},{0x3BEB8E9A693C9AFCLL,0x3BEB8E9A693C9AFCLL,0x3BEB8E9A693C9AFCLL},{2L,2L,2L},{0x3BEB8E9A693C9AFCLL,0x3BEB8E9A693C9AFCLL,0x3BEB8E9A693C9AFCLL}};
        uint64_t l_3332 = 0x5E18AB31EE8BB836LL;
        int32_t l_3447 = 0x89E2D49AL;
        int32_t l_3467 = 0x2E0F66A0L;
        int i, j, k;
lbl_2723:
        for (p_66.f5 = 0; (p_66.f5 == 25); p_66.f5++)
        { 
            int8_t l_2647 = (-3L);
            int32_t l_2673 = 0x20713981L;
            l_2067[0] = (((safe_lshift_func_int16_t_s_s((l_2647 = 0xA8D6L), 9)) , g_30[0][3][1]) >= (((+(((((safe_rshift_func_int16_t_s_s((((safe_sub_func_int64_t_s_s(((safe_add_func_int64_t_s_s((safe_add_func_int16_t_s_s((safe_sub_func_int64_t_s_s(l_2659[4][0][2], (safe_sub_func_int8_t_s_s(((g_1043 = (((safe_lshift_func_uint8_t_u_u(g_1046, ((++g_523) < ((safe_mod_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((1L < (safe_mul_func_int8_t_s_s((l_2067[4] != (g_109 == (((+l_2659[1][0][1]) > g_1041) , p_66.f5))), l_2607))), 0xD067L)), 253UL)) == 0x7FA8275BAED416A7LL)))) == g_1596) | g_30[0][3][1])) & g_1349), p_67)))), l_2067[0])), 0x743AFF46A2FF8130LL)) && l_2673), 0L)) | g_386.f3) | p_67), l_2659[4][0][2])) < 0xB8CD6C332E49D2A5LL) >= p_64) < g_359) < 1L)) ^ l_2673) >= g_220));
            if (p_66.f4)
                goto lbl_2684;
        }
lbl_2684:
        g_1041 &= ((safe_add_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((((((safe_rshift_func_uint16_t_u_s(g_356, 3)) | 7UL) , g_843[0][2]) < p_66.f3) >= (g_29 > (p_66.f6 ^ (safe_rshift_func_uint8_t_u_u(g_538[2], (((p_66.f3 & (!((!0x05AFB09233419813LL) && p_66.f3))) , g_30[3][2][5]) && p_64)))))), p_65)), l_2267.f0)) , 1L);
lbl_3176:
        for (g_220 = 3; (g_220 >= 1); g_220 -= 1)
        { 
            int8_t l_2701[5];
            uint16_t l_2721[6][1][7][5] = {{{{0x5A27L,0x4BBBL,65529UL,0x262EL,0xCAD7L},{0x3484L,6UL,0xB73FL,0UL,4UL},{65530UL,0xFA5CL,0UL,0UL,0UL},{0x732DL,4UL,0x87FBL,0x262EL,0x2575L},{0xF5D1L,65535UL,0x4AD8L,0x4BBBL,1UL},{0x732DL,0x92D5L,0x7155L,0x92D5L,0x732DL},{65530UL,0x4D21L,0x7155L,0x8142L,0xC6D7L}}},{{{0x3484L,1UL,0x4AD8L,0xB6BBL,0x5A27L},{0x5A27L,1UL,0x87FBL,0x4D21L,0xC6D7L},{1UL,0xB6BBL,0UL,0x0D6DL,0x732DL},{0xC6D7L,0xB6BBL,0xB73FL,4UL,1UL},{0xFA24L,1UL,65529UL,0x6DE2L,0x2575L},{0xC732L,1UL,65535UL,4UL,0UL},{65535UL,0x4D21L,0UL,0x0D6DL,4UL}}},{{{65535UL,0x92D5L,65526UL,0x4D21L,0xCAD7L},{0xC732L,65535UL,0UL,0xB6BBL,65530UL},{0xFA24L,4UL,65526UL,0x8142L,65535UL},{0xC6D7L,0xFA5CL,0UL,0x92D5L,65535UL},{1UL,6UL,65535UL,0x4BBBL,65530UL},{0x5A27L,0x4BBBL,65529UL,0x262EL,0xCAD7L},{0x3484L,6UL,0xB73FL,0UL,4UL}}},{{{65530UL,0xFA5CL,0UL,0UL,0UL},{0x732DL,4UL,0x87FBL,0x262EL,0x2575L},{0xF5D1L,65535UL,0x4AD8L,0x4BBBL,1UL},{0x732DL,0x92D5L,0x7155L,0x92D5L,0x732DL},{65530UL,0x4D21L,0x7155L,0x8142L,0xC6D7L},{0x3484L,1UL,0x4AD8L,0xB6BBL,0x5A27L},{0x5A27L,1UL,0x87FBL,0x4D21L,0xC6D7L}}},{{{1UL,0xB6BBL,0UL,0x0D6DL,0x732DL},{0xC6D7L,0xB6BBL,0xB73FL,4UL,1UL},{0xFA24L,1UL,65529UL,0x6DE2L,0x2575L},{0xC732L,1UL,65535UL,4UL,0UL},{65535UL,0x4D21L,0UL,0x0D6DL,4UL},{65535UL,0x92D5L,65526UL,0x4D21L,0xCAD7L},{0xC732L,65535UL,0UL,0xB6BBL,65530UL}}},{{{0xFA24L,4UL,65526UL,0x8142L,65535UL},{0x9170L,0UL,65527UL,65529UL,1UL},{1UL,65535UL,0x2398L,65526UL,4UL},{0x1BCFL,65526UL,0xE766L,65533UL,0UL},{0x8142L,65535UL,1UL,0x73D2L,0x4BBBL},{4UL,0UL,0xFE53L,0x73D2L,0x6DE2L},{0x92D5L,0UL,0x20D5L,65533UL,0x1F76L}}}};
            int32_t l_2722 = 0x0554FBD3L;
            struct S1 l_2751 = {0xD9E6926EBD8262CBLL};
            int8_t l_2896 = 1L;
            int32_t l_2933 = (-1L);
            int64_t l_2979[8] = {0L,0xFE656A2D0B874680LL,0L,0xFE656A2D0B874680LL,0L,0xFE656A2D0B874680LL,0L,0xFE656A2D0B874680LL};
            int32_t l_3036 = 4L;
            int32_t l_3041[5] = {(-9L),(-9L),(-9L),(-9L),(-9L)};
            struct S0 l_3048 = {0xA7C9L,0x9CB84A7BL,0x63L,0xEB2B34BF298BF1E5LL,0xB3B48175L,0x5E944323C9F62576LL,-8L,7L};
            int i, j, k, l;
            for (i = 0; i < 5; i++)
                l_2701[i] = 0x11L;
            if (((safe_lshift_func_int16_t_s_s((g_221 || ((+(!p_66.f7)) & 0xCDL)), (safe_lshift_func_int8_t_s_u((safe_mod_func_uint8_t_u_u((g_508 , (+p_66.f3)), (safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s((g_876 , (((1L | (((g_705 && (safe_mod_func_uint8_t_u_u((((g_2394 |= (g_1144[0][1] = ((l_2700 = g_1231) , 0x01L))) == p_64) , p_66.f1), g_1047[1]))) ^ 255UL) <= g_1596)) != 2L) <= 0x2B7A12B0ECC8E5C8LL)), 0UL)), p_67)))), g_710)))) , 0x0AF0966AL))
            { 
                const int16_t l_2719[2] = {5L,5L};
                int64_t l_2750 = (-1L);
                int i;
                for (g_508 = 0; (g_508 <= 4); g_508 += 1)
                { 
                    uint32_t l_2716 = 9UL;
                    uint8_t l_2732 = 0x5DL;
                    int32_t l_2749 = (-1L);
                    l_2701[4] |= p_66.f7;
                    l_2722 = (l_2721[5][0][2][4] = ((((safe_rshift_func_uint16_t_u_s(g_287, (safe_rshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(0xCD912EB57571CA78LL, (safe_sub_func_int16_t_s_s((p_66.f0 = 0xA410L), 0x1BC6L)))), 4)))) , (safe_sub_func_uint32_t_u_u(((((l_2659[4][0][2] < g_1043) , (((g_1596 = (((safe_lshift_func_int8_t_s_s(((safe_add_func_uint32_t_u_u(((l_2716 < (p_66.f1 | (safe_mul_func_int8_t_s_s(0x76L, 0x4DL)))) , l_2716), l_2719[0])) < 0x017AB3ED4C648ED3LL), 2)) && l_2720) > g_744[1])) > g_578) & g_186)) , g_1349) | l_2716), 0UL))) || 0x2B86L) | 1UL));
                    if (p_65)
                        goto lbl_2723;
                    l_2018 = (l_2067[0] ^= (safe_mod_func_int64_t_s_s(0xC5593A3FB787705ALL, ((safe_add_func_int16_t_s_s((((++p_64) <= (((safe_sub_func_int32_t_s_s(((g_2626 <= ((((g_1200 = l_2732) < (safe_sub_func_uint16_t_u_u((g_876 , ((safe_add_func_uint32_t_u_u(p_66.f5, ((safe_mul_func_uint16_t_u_u((l_2719[0] , g_2191), ((safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u(p_66.f7, (safe_mod_func_uint32_t_u_u(p_66.f0, 0x79AD97ABL)))), l_2732)), l_2716)) != 0L))) , p_66.f1))) && g_150)), p_66.f2))) < 18446744073709551615UL) | 0L)) && 0xE03F781529419120LL), g_386.f2)) & 65528UL) == p_65)) >= l_2749), 0xA473L)) | l_2719[0]))));
                    g_2402 = (p_65 , l_2700);
                }
                return l_2750;
            }
            else
            { 
                int32_t l_2788 = 9L;
                uint64_t l_2802 = 0xEF177B33E16299DELL;
                int32_t l_2804 = 0L;
                struct S1 l_2817 = {0x9BF2F575D5C810E6LL};
                uint32_t l_2822 = 0x06DBFCAAL;
                int16_t l_2877[2];
                int16_t l_2883 = 0x2B8AL;
                int i;
                for (i = 0; i < 2; i++)
                    l_2877[i] = 1L;
                if (g_2191)
                { 
                    l_2700 = l_2751;
                    p_66.f1 |= (9UL ^ (0xEB405AA7L >= p_66.f4));
                    l_2659[3][0][2] = (0x5887L || 0xA199L);
                    if (l_2659[4][0][2])
                        break;
                }
                else
                { 
                    struct S0 l_2754[1][9][6] = {{{{0xFB20L,1L,1L,1UL,0x708EF45CL,2L,1L,9L},{0x6AD1L,0xDAF4E678L,2L,18446744073709551613UL,0x0741CDB4L,0x2DF2AD29629171A5LL,0x7D193BC0FF1A9AC7LL,0x3E32BD85L},{1L,0xFFBDAD73L,0x80L,0x83B8E8A177C5EBFFLL,8L,-1L,0L,2L},{0x261EL,0x39752E2FL,3L,0x817529D5842A7B79LL,-3L,-1L,0x4C412B3B2B88CA99LL,1L},{1L,1L,1L,0x83C40526A7B97976LL,0x28C784C7L,-10L,0xCC764A6B6FD115CALL,2L},{0x8102L,0xB9AC5833L,0x8DL,0x3779D11088D6ADFELL,1L,0L,1L,-1L}},{{-1L,0x84574007L,0x49L,18446744073709551607UL,0xC0EBE4DDL,0L,0x0123A930B9A0713ELL,-8L},{0x6AD1L,0xDAF4E678L,2L,18446744073709551613UL,0x0741CDB4L,0x2DF2AD29629171A5LL,0x7D193BC0FF1A9AC7LL,0x3E32BD85L},{0L,0x3F0BA933L,0x76L,18446744073709551614UL,-1L,-2L,0xA5E4A86E02FA57FALL,0L},{0x3F67L,0x75CCD888L,-1L,0xE36D968C18A0E89CLL,6L,0x54FD7C230D14EE7DLL,-1L,0xFC5B69AEL},{0x3B65L,0x1F83EA19L,0xC0L,0xDF405B1DA0A612E5LL,-1L,0xA3C0B00BCB4418FCLL,0xEF5ABFC5E8F454C8LL,2L},{5L,0x66640BCFL,1L,0x03BB9ED89F8139FDLL,0x9F04F40CL,0xB2332137CA801601LL,0x5FC94FAEA5775FD7LL,0x9B70E134L}},{{0xE18DL,-1L,0xEDL,18446744073709551615UL,0xDE73A24DL,0xB8F5414D47E205EDLL,0L,0x38D2D037L},{0xF5AFL,0x60AC8DFEL,-5L,0xD1FB21830AA8D3F6LL,0x59BDCCDAL,2L,-10L,0x79BCBDF6L},{0x3F67L,0x75CCD888L,-1L,0xE36D968C18A0E89CLL,6L,0x54FD7C230D14EE7DLL,-1L,0xFC5B69AEL},{0xDCCDL,0x5A5499ABL,0x0EL,0x7F2CF57D4F5A8E4FLL,0L,8L,1L,0L},{0xDCCDL,0x5A5499ABL,0x0EL,0x7F2CF57D4F5A8E4FLL,0L,8L,1L,0L},{0x3F67L,0x75CCD888L,-1L,0xE36D968C18A0E89CLL,6L,0x54FD7C230D14EE7DLL,-1L,0xFC5B69AEL}},{{1L,1L,1L,0x83C40526A7B97976LL,0x28C784C7L,-10L,0xCC764A6B6FD115CALL,2L},{1L,1L,1L,0x83C40526A7B97976LL,0x28C784C7L,-10L,0xCC764A6B6FD115CALL,2L},{1L,0x7B0B943BL,0xEDL,0xAB7E17490E7B9B25LL,0xEA038695L,1L,-1L,0x8D605D4EL},{0xFD30L,-3L,-2L,0x73B0532C7511D3A8LL,-1L,0L,0xC3757FDF31BD2F76LL,0xFA08AF08L},{0x261EL,0x39752E2FL,3L,0x817529D5842A7B79LL,-3L,-1L,0x4C412B3B2B88CA99LL,1L},{1L,0xB2E1E597L,0x8CL,0UL,1L,-1L,0x7BFD401053637239LL,1L}},{{1L,0x7B0B943BL,0xEDL,0xAB7E17490E7B9B25LL,0xEA038695L,1L,-1L,0x8D605D4EL},{0L,0x8C6D9029L,1L,0UL,0xB5BAACCCL,0xDF66EBC3AFA950DALL,2L,1L},{-1L,-1L,-1L,18446744073709551614UL,0xB59D214DL,-1L,0x3DF663D83FAE531CLL,0xE70181F4L},{1L,0xFFBDAD73L,0x80L,0x83B8E8A177C5EBFFLL,8L,-1L,0L,2L},{-5L,1L,0x57L,0UL,0L,1L,0x621FC311CE4DD9FALL,0L},{1L,0x7B0B943BL,0xEDL,0xAB7E17490E7B9B25LL,0xEA038695L,1L,-1L,0x8D605D4EL}},{{0x8102L,0xB9AC5833L,0x8DL,0x3779D11088D6ADFELL,1L,0L,1L,-1L},{1L,0x7B0B943BL,0xEDL,0xAB7E17490E7B9B25LL,0xEA038695L,1L,-1L,0x8D605D4EL},{-1L,-1L,-1L,18446744073709551614UL,0xB59D214DL,-1L,0x3DF663D83FAE531CLL,0xE70181F4L},{0L,0x3F0BA933L,0x76L,18446744073709551614UL,-1L,-2L,0xA5E4A86E02FA57FALL,0L},{1L,1L,1L,0x83C40526A7B97976LL,0x28C784C7L,-10L,0xCC764A6B6FD115CALL,2L},{1L,0xB2E1E597L,0x8CL,0UL,1L,-1L,0x7BFD401053637239LL,1L}},{{5L,0x66640BCFL,1L,0x03BB9ED89F8139FDLL,0x9F04F40CL,0xB2332137CA801601LL,0x5FC94FAEA5775FD7LL,0x9B70E134L},{0L,0x3F0BA933L,0x76L,18446744073709551614UL,-1L,-2L,0xA5E4A86E02FA57FALL,0L},{1L,0x7B0B943BL,0xEDL,0xAB7E17490E7B9B25LL,0xEA038695L,1L,-1L,0x8D605D4EL},{0x3F67L,0x75CCD888L,-1L,0xE36D968C18A0E89CLL,6L,0x54FD7C230D14EE7DLL,-1L,0xFC5B69AEL},{0xA7AFL,0xC2E585F6L,0xCFL,0x1EDEC698B38BCC48LL,7L,1L,0x5B1905C5DA961904LL,2L},{0x3F67L,0x75CCD888L,-1L,0xE36D968C18A0E89CLL,6L,0x54FD7C230D14EE7DLL,-1L,0xFC5B69AEL}},{{0x3F67L,0x75CCD888L,-1L,0xE36D968C18A0E89CLL,6L,0x54FD7C230D14EE7DLL,-1L,0xFC5B69AEL},{0xA7AFL,0xC2E585F6L,0xCFL,0x1EDEC698B38BCC48LL,7L,1L,0x5B1905C5DA961904LL,2L},{0x3F67L,0x75CCD888L,-1L,0xE36D968C18A0E89CLL,6L,0x54FD7C230D14EE7DLL,-1L,0xFC5B69AEL},{1L,0x7B0B943BL,0xEDL,0xAB7E17490E7B9B25LL,0xEA038695L,1L,-1L,0x8D605D4EL},{0L,0x3F0BA933L,0x76L,18446744073709551614UL,-1L,-2L,0xA5E4A86E02FA57FALL,0L},{5L,0x66640BCFL,1L,0x03BB9ED89F8139FDLL,0x9F04F40CL,0xB2332137CA801601LL,0x5FC94FAEA5775FD7LL,0x9B70E134L}},{{1L,0xB2E1E597L,0x8CL,0UL,1L,-1L,0x7BFD401053637239LL,1L},{1L,1L,1L,0x83C40526A7B97976LL,0x28C784C7L,-10L,0xCC764A6B6FD115CALL,2L},{0L,0x3F0BA933L,0x76L,18446744073709551614UL,-1L,-2L,0xA5E4A86E02FA57FALL,0L},{-1L,-1L,-1L,18446744073709551614UL,0xB59D214DL,-1L,0x3DF663D83FAE531CLL,0xE70181F4L},{1L,0x7B0B943BL,0xEDL,0xAB7E17490E7B9B25LL,0xEA038695L,1L,-1L,0x8D605D4EL},{0x8102L,0xB9AC5833L,0x8DL,0x3779D11088D6ADFELL,1L,0L,1L,-1L}}}};
                    int i, j, k;
                    g_386 = l_2754[0][2][4];
                    l_2751 = l_2755;
                    l_2754[0][2][4].f1 ^= (g_538[4] < (g_12 = 0xFBL));
                    l_2756[4][2][0][3]++;
                }
                l_2788 = (4294967295UL & ((l_2804 |= ((g_538[g_220] &= (safe_sub_func_int8_t_s_s((~((safe_mod_func_int32_t_s_s((((safe_mod_func_uint64_t_u_u(0x51FE19D36E7CB702LL, (((((p_66.f1 = ((((g_876.f2 &= ((safe_mod_func_int16_t_s_s((l_2720 < (safe_mod_func_int16_t_s_s(((~(l_2701[4] >= ((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u(((((0UL > ((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_s((g_342 = (!((safe_rshift_func_int8_t_s_s((p_66.f0 & (((safe_mod_func_uint64_t_u_u(((safe_sub_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s((0L || (l_2788 && (safe_mod_func_int64_t_s_s((((safe_lshift_func_int16_t_s_u((((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((l_2659[4][0][2] = (((l_2067[0] = (+((safe_lshift_func_int16_t_s_u(((((safe_mod_func_int64_t_s_s(g_29, g_2394)) > g_102) && l_2607) > g_1144[3][2]), 12)) != g_1884))) , 3UL) != l_2701[4])))), 0x8678L)) , l_2720) | g_219[1][0][7][6]), 10)) ^ p_67) == g_1822), 18446744073709551606UL)))), 5)) && p_66.f7), p_67)) && l_2700.f0), g_2081[4][0][4][0])) < l_2788) > l_2701[4])), 7)) | l_2788))), 12)), 0)) || l_2659[4][0][1])) < g_287) ^ g_333) == g_876.f4), p_66.f4)), 5)) | p_66.f6))) == p_67), l_2700.f0))), g_2801)) == l_2802)) ^ 249UL) <= g_2803[8][0]) > l_2802)) == l_2061) >= 0UL) != g_876.f3) || g_523))) , g_220) | g_744[2]), p_66.f4)) < g_876.f3)), g_150))) | 5UL)) , g_876.f5));
                if ((l_2751.f0 | g_386.f1))
                { 
                    uint64_t l_2811[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_2811[i] = 1UL;
                    l_2722 = (((7L ^ l_2804) , ((safe_rshift_func_int8_t_s_u(1L, (((0x562E677A83E0F458LL & (l_2816 = (safe_add_func_int16_t_s_s(p_66.f0, (((((safe_mul_func_uint16_t_u_u(65535UL, (l_2811[5] >= (p_66.f2 = (safe_add_func_int32_t_s_s((g_538[g_220] == (safe_add_func_int64_t_s_s(l_2721[4][0][6][4], p_65))), g_2394)))))) && 3UL) == g_538[3]) <= g_2394) >= l_2659[4][0][2]))))) == g_359) && p_66.f7))) == p_66.f7)) | l_2811[5]);
                }
                else
                { 
                    int8_t l_2818 = 0xF4L;
                    l_2819 &= (((l_2659[4][0][2] < (0xA5E658F8L > ((((p_66.f2 | p_66.f3) , ((l_2817 = l_2817) , ((l_2818 & 18446744073709551615UL) == l_2261))) ^ 3UL) || 0x4DB32D69L))) < l_2818) ^ p_66.f5);
                    p_66.f1 = (safe_lshift_func_uint16_t_u_s(l_2263, 2));
                    l_2819 = (((l_2018 < (l_2788 = (l_2755 , (((l_2822 != ((p_67++) || (safe_mul_func_int16_t_s_s((((+((safe_add_func_uint32_t_u_u((g_219[0][0][5][0] ^= (safe_unary_minus_func_int64_t_s((safe_sub_func_int32_t_s_s((p_66.f1 ^= (safe_lshift_func_int8_t_s_s(((-1L) > l_2818), (((safe_rshift_func_int16_t_s_s(g_876.f5, g_2200)) , (safe_add_func_int16_t_s_s((-8L), p_66.f7))) == 0x9FD1L)))), g_1725[0][3][1]))))), 0xC531C814L)) < g_2839)) , p_65) && 0x29L), 0UL)))) && 0xD7ADB17102662646LL) || 0xE3A944D40ABFD163LL)))) && p_67) ^ l_2818);
                    l_2751 = l_2817;
                    g_1231 = g_2402;
                    p_66.f1 = (g_710 = g_12);
                }
                l_2788 = (safe_lshift_func_uint8_t_u_s(0x16L, (safe_mod_func_int16_t_s_s((p_65 |= (l_2722 |= (safe_rshift_func_int16_t_s_u(((safe_sub_func_uint16_t_u_u(p_66.f0, ((safe_sub_func_uint16_t_u_u(((p_66.f2 = ((p_66.f3 = 0xF07F468553DE2249LL) ^ (safe_add_func_int64_t_s_s(((((g_1725[1][1][4] &= (safe_mod_func_int16_t_s_s((safe_add_func_uint32_t_u_u((++g_219[1][0][7][6]), (g_1147 = ((((((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((g_1822 |= ((((l_2659[4][0][2] = (g_1047[0] = ((~1L) == (safe_mod_func_uint32_t_u_u((l_2802 && (((l_2721[5][0][2][4] < (safe_mod_func_uint16_t_u_u(((((((g_1231 , (g_186 | 0xA87E99EFDDE4E20DLL)) < l_2755.f0) & l_2804) && l_2817.f0) != g_1144[3][1]) && l_2816), p_66.f1))) && p_66.f7) && g_2394)), g_2801))))) == 0x3438D1303F426AC1LL) != 0x9CL) | g_1884)), g_508)) < l_2819), 5)) >= l_2822) >= l_2701[4]) == (-1L)) | p_66.f5) != l_2002)))), g_512))) | g_876.f4) , 0x32BCB8C2FD8B836DLL) & g_538[g_220]), p_67)))) == (-1L)), (-7L))) <= 0x53L))) >= l_2819), l_2701[4])))), g_710))));
                g_1042 = (safe_mul_func_int8_t_s_s(((l_2722 &= (1UL >= (((p_66.f3 = ((safe_sub_func_uint16_t_u_u(g_876.f5, p_66.f3)) == ((0xC75CF7ADF25A9B19LL >= (safe_lshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((p_66.f4 ^ ((l_2883 = (4294967294UL == (p_64 = ((l_2877[1] = 0x221A421AL) & ((l_2701[2] , (((safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_u((((l_2701[0] == p_66.f6) && l_2659[2][0][3]) <= l_2882), 10)), l_2817.f0)) | p_64) >= 0xA480301DL)) , g_219[1][0][7][6]))))) , 0xE8986B258F4B73A1LL)), p_66.f2)), g_31))) == p_66.f1))) & 1UL) , 1L))) != p_66.f6), 0x44L));
                p_66.f1 = (((g_109 = ((safe_add_func_uint64_t_u_u(p_66.f5, (safe_mod_func_uint32_t_u_u(p_65, g_538[g_220])))) != 0xCF4237CFL)) ^ ((safe_mod_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(0x3623L, 12)) , (-10L)), 0xA770L)) , (((l_2819 | (((safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s((((l_2896 , g_2801) ^ 0xDF14C78DA438EB25LL) < g_219[1][0][7][6]), g_2803[8][0])) <= g_1822), 1)) | g_523) , 7L)) > p_66.f3) < g_513))) < p_66.f4);
            }
            for (g_2394 = 3; (g_2394 >= 0); g_2394 -= 1)
            { 
                uint32_t l_2899 = 0x274AC794L;
                int32_t l_2910 = 0x425885B2L;
                struct S1 l_2962 = {0x3905B0FB90ED740BLL};
                if (((0xDF80AF4CL & (safe_sub_func_int32_t_s_s(l_2896, l_2700.f0))) != (((((l_2899 = p_66.f7) ^ ((((1UL | ((safe_sub_func_uint64_t_u_u(l_2756[4][2][0][3], g_30[2][0][6])) , (((safe_add_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(p_66.f0, p_66.f3)), p_64)) || g_79) <= g_876.f1))) , p_66.f2) != l_2896) >= l_73)) || 0x7DL) , 4L) > g_386.f0)))
                { 
                    int64_t l_2906 = 0xF0FD475F5D8FF70ALL;
                    int32_t l_2907 = 1L;
                    int32_t l_2908 = 0xD5CFB69FL;
                    int32_t l_2909[3][5] = {{0x86584C91L,2L,(-2L),1L,(-2L)},{(-2L),(-2L),0L,1L,0xC1C66AD1L},{2L,0x86584C91L,0x86584C91L,2L,(-2L)}};
                    int i, j;
                    ++g_2911;
                    g_1042 &= g_843[1][3];
                    p_66.f1 = p_66.f2;
                    if (g_77)
                        continue;
                    l_2722 = (safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s(0xF9A6L, 7)) == (9UL >= 1UL)), (((g_512 = (safe_unary_minus_func_int32_t_s((safe_add_func_uint64_t_u_u((((safe_add_func_uint64_t_u_u((((safe_mod_func_int64_t_s_s(0xB478A65B2FDA9B0ELL, g_876.f6)) , 8L) || (0xFBL && (safe_lshift_func_uint16_t_u_u((g_744[2] ^= (safe_sub_func_uint32_t_u_u(g_386.f6, (safe_mul_func_uint8_t_u_u((((((safe_add_func_int8_t_s_s(l_2910, g_31)) <= p_65) ^ l_2908) == (-1L)) != 0xF8EBL), l_2720))))), 13)))), l_2933)) , 1UL) > l_2756[4][2][0][3]), l_2896))))) >= p_67) == g_147)));
                }
                else
                { 
                    struct S1 l_2942 = {-7L};
                    p_66.f1 = (safe_lshift_func_int8_t_s_u(((safe_mod_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_s(((((l_2751.f0 & (((safe_sub_func_int16_t_s_s((l_2942 , ((safe_unary_minus_func_uint16_t_u(0UL)) > g_2803[8][1])), ((!((safe_unary_minus_func_uint32_t_u(((0x251DFE8B4D3E3CDALL | p_67) & 0x7020C37CL))) > ((safe_add_func_int64_t_s_s(((safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s(5L, (((safe_mod_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s(((g_513 != p_65) || 65531UL), g_386.f2)), 10)) >= 2UL), 5L)), p_66.f3)) == 0L) > 0x98E22B802B198404LL))), 0xD41EL)) == l_2067[0]), l_2342)) & l_2910))) == 0UL))) , g_2552) ^ (-1L))) > 0xBB172DE8L) || l_2816) ^ g_315), 8)) || g_2402.f0), g_2394)) >= p_66.f2), 4));
                    l_2963 = (l_2700 = (l_2751 = l_2962));
                    p_66.f1 = ((safe_add_func_int8_t_s_s(((l_2722 = (safe_unary_minus_func_int32_t_s((safe_mod_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((g_1043 ^= (g_386.f0 = ((!((1L < p_66.f7) | (l_2819 , (safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((l_2978 > l_2979[7]), 5)), ((safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((p_66.f3 < (safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((g_1596 &= l_2979[6]), (((((g_12 && ((safe_lshift_func_uint8_t_u_u((g_1948 >= 255UL), 2)) | l_2899)) <= 1UL) < g_435) < p_66.f1) || p_66.f7))), g_219[0][0][0][4]))), p_66.f3)), g_1046)) | l_2978)))))) , l_2659[4][0][2]))) > 1UL) | g_523), g_538[4])), p_66.f3)), 1L))))) , (-9L)), g_102)) == g_386.f5);
                }
                for (g_77 = 0; (g_77 <= 3); g_77 += 1)
                { 
                    int i, j, k;
                    if (g_30[g_2394][g_220][(g_220 + 3)])
                        break;
                    g_1042 = (g_876.f1 = g_548[1][1].f0);
                }
            }
            for (l_2819 = 6; (l_2819 >= 0); l_2819 -= 1)
            { 
                int i;
                return l_2067[l_2819];
            }
            for (g_1043 = 0; (g_1043 <= 3); g_1043 = safe_add_func_int64_t_s_s(g_1043, 7))
            { 
                int64_t l_3009 = 5L;
                int32_t l_3034 = (-1L);
                uint8_t l_3035 = 255UL;
                uint32_t l_3049 = 0x09818F5CL;
                struct S0 l_3115[1][2][9][2] = {{{{{-7L,0x4C55E2CDL,0x0EL,0UL,0x9A3EAD25L,-1L,-9L,5L},{8L,0x85889016L,-10L,18446744073709551615UL,-8L,0L,0x33A11C0EB1E70ADDLL,0xEDB1D6F4L}},{{-1L,0L,0xB3L,0x8888373F558D39A2LL,0L,0xC12DAD22D29A1CD2LL,0xFC22870DEE36842DLL,1L},{-7L,0x4C55E2CDL,0x0EL,0UL,0x9A3EAD25L,-1L,-9L,5L}},{{0x44DEL,0x476DDD1AL,0L,18446744073709551612UL,0x5F06DF17L,-10L,0xD7D4C5F5DB6E9B01LL,-1L},{0x44DEL,0x476DDD1AL,0L,18446744073709551612UL,0x5F06DF17L,-10L,0xD7D4C5F5DB6E9B01LL,-1L}},{{0x0B9AL,0xF85CFA80L,0x3CL,1UL,1L,-1L,1L,0xB4199B2DL},{0x0FF0L,4L,0x3EL,0xC1001F02DDE9B5D5LL,0L,1L,0x66B648C9D27C69CELL,0xA374C0C7L}},{{-1L,0L,0xB3L,0x8888373F558D39A2LL,0L,0xC12DAD22D29A1CD2LL,0xFC22870DEE36842DLL,1L},{-1L,0x61C21A81L,0xEDL,0UL,0xE6492BC3L,0xE0F259215184BDD2LL,0x898FB6D77FFB56C6LL,0L}},{{0x0FF0L,4L,0x3EL,0xC1001F02DDE9B5D5LL,0L,1L,0x66B648C9D27C69CELL,0xA374C0C7L},{8L,0x85889016L,-10L,18446744073709551615UL,-8L,0L,0x33A11C0EB1E70ADDLL,0xEDB1D6F4L}},{{1L,0L,1L,0x5777DE3AB72E1E3FLL,-5L,-1L,1L,0x3DC0BE90L},{0x0FF0L,4L,0x3EL,0xC1001F02DDE9B5D5LL,0L,1L,0x66B648C9D27C69CELL,0xA374C0C7L}},{{0x44DEL,0x476DDD1AL,0L,18446744073709551612UL,0x5F06DF17L,-10L,0xD7D4C5F5DB6E9B01LL,-1L},{0x0B9AL,0xF85CFA80L,0x3CL,1UL,1L,-1L,1L,0xB4199B2DL}},{{0x44DEL,0x476DDD1AL,0L,18446744073709551612UL,0x5F06DF17L,-10L,0xD7D4C5F5DB6E9B01LL,-1L},{0x0FF0L,4L,0x3EL,0xC1001F02DDE9B5D5LL,0L,1L,0x66B648C9D27C69CELL,0xA374C0C7L}}},{{{1L,0L,1L,0x5777DE3AB72E1E3FLL,-5L,-1L,1L,0x3DC0BE90L},{8L,0x85889016L,-10L,18446744073709551615UL,-8L,0L,0x33A11C0EB1E70ADDLL,0xEDB1D6F4L}},{{0x0FF0L,4L,0x3EL,0xC1001F02DDE9B5D5LL,0L,1L,0x66B648C9D27C69CELL,0xA374C0C7L},{-1L,0x61C21A81L,0xEDL,0UL,0xE6492BC3L,0xE0F259215184BDD2LL,0x898FB6D77FFB56C6LL,0L}},{{-1L,0L,0xB3L,0x8888373F558D39A2LL,0L,0xC12DAD22D29A1CD2LL,0xFC22870DEE36842DLL,1L},{0x0FF0L,4L,0x3EL,0xC1001F02DDE9B5D5LL,0L,1L,0x66B648C9D27C69CELL,0xA374C0C7L}},{{0x0B9AL,0xF85CFA80L,0x3CL,1UL,1L,-1L,1L,0xB4199B2DL},{0x44DEL,0x476DDD1AL,0L,18446744073709551612UL,0x5F06DF17L,-10L,0xD7D4C5F5DB6E9B01LL,-1L}},{{0x44DEL,0x476DDD1AL,0L,18446744073709551612UL,0x5F06DF17L,-10L,0xD7D4C5F5DB6E9B01LL,-1L},{-7L,0x4C55E2CDL,0x0EL,0UL,0x9A3EAD25L,-1L,-9L,5L}},{{-1L,0L,0xB3L,0x8888373F558D39A2LL,0L,0xC12DAD22D29A1CD2LL,0xFC22870DEE36842DLL,1L},{8L,0x85889016L,-10L,18446744073709551615UL,-8L,0L,0x33A11C0EB1E70ADDLL,0xEDB1D6F4L}},{{-7L,0x4C55E2CDL,0x0EL,0UL,0x9A3EAD25L,-1L,-9L,5L},{8L,0x85889016L,-10L,18446744073709551615UL,-8L,0L,0x33A11C0EB1E70ADDLL,0xEDB1D6F4L}},{{-1L,0L,0xB3L,0x8888373F558D39A2LL,0L,0xC12DAD22D29A1CD2LL,0xFC22870DEE36842DLL,1L},{-7L,0x4C55E2CDL,0x0EL,0UL,0x9A3EAD25L,-1L,-9L,5L}},{{0x44DEL,0x476DDD1AL,0L,18446744073709551612UL,0x5F06DF17L,-10L,0xD7D4C5F5DB6E9B01LL,-1L},{0x44DEL,0x476DDD1AL,0L,18446744073709551612UL,0x5F06DF17L,-10L,0xD7D4C5F5DB6E9B01LL,-1L}}}}};
                int i, j, k, l;
                for (g_356 = 0; (g_356 <= 4); g_356 += 1)
                { 
                    int32_t l_3037 = (-1L);
                    int32_t l_3038 = 0x79315AECL;
                    int32_t l_3040[5][6] = {{0x691B7507L,0x0F8CCFB3L,0x4A9273BBL,1L,(-5L),0x691B7507L},{0x90C8E55BL,0x0F8CCFB3L,1L,0x90C8E55BL,0x91A7CB9DL,0x90C8E55BL},{0x90C8E55BL,0x91A7CB9DL,0x90C8E55BL,1L,0x0F8CCFB3L,0x90C8E55BL},{0x691B7507L,(-5L),1L,0x4A9273BBL,0x0F8CCFB3L,0x691B7507L},{1L,0x91A7CB9DL,0x4A9273BBL,0x4A9273BBL,0x91A7CB9DL,1L}};
                    int i, j;
                    g_1349 = ((safe_lshift_func_uint16_t_u_u(65535UL, 10)) || (((safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((0xCA33EDACL ^ ((g_386 , (g_1144[g_220][g_356] & (g_1041 |= ((l_2701[g_220] || (l_2607 & (safe_add_func_uint64_t_u_u(g_1144[g_220][g_356], (p_66.f3 ^= (~(l_2963.f0 | (safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u((l_2722 = (p_66.f2 |= (~(safe_add_func_int32_t_s_s(((l_3009 = ((((l_3008 <= l_2002) >= p_66.f7) && g_1045) || g_77)) || l_2755.f0), l_2701[2]))))), p_66.f1)), 0xB0E3062CL))))))))) && g_1144[g_220][g_356])))) ^ g_2911)), 9)), 1L)) , 0xDAF30EE2L) && 4294967290UL));
                    g_1041 = ((p_66.f6 = 0x3D7D974E2166110ELL) && ((g_2081[6][2][0][0] = (safe_add_func_uint32_t_u_u(g_1144[g_220][(g_220 + 1)], (safe_mul_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(1UL, (safe_mul_func_int16_t_s_s(p_66.f3, (((safe_rshift_func_uint8_t_u_u((p_66.f1 > ((safe_unary_minus_func_uint16_t_u((safe_rshift_func_uint16_t_u_s(0UL, 6)))) > ((!(p_66.f3 || (((safe_add_func_uint64_t_u_u(g_843[1][3], (safe_rshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_s((safe_mul_func_int16_t_s_s((g_2190 = (l_3035 = ((l_3034 = ((p_66.f4 >= 0x5C5EL) < 249UL)) <= 0x46AF7CBD1DEC3E6CLL))), g_513)), 8)) | l_3036), 2)))) <= g_876.f1) & g_1144[g_220][(g_220 + 1)]))) > 0x2EL))), 3)) < g_978[4][4]) == 5UL))))), l_2067[1])) & g_1144[3][1]), 0xA2L))))) == g_359));
                    ++g_3043;
                    l_3048 = (p_66 , (l_3047 = l_3046));
                }
                if (g_2394)
                    break;
                if (l_3049)
                    continue;
                g_1349 |= ((safe_mod_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((!(p_65 == (g_876.f0 = ((-1L) & (safe_mul_func_int8_t_s_s((safe_mod_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((((p_66.f3 | ((safe_rshift_func_uint16_t_u_s((((safe_mod_func_uint64_t_u_u(g_2200, l_3035)) == g_1725[2][2][1]) == (safe_mod_func_int16_t_s_s((((l_3072 >= (0x37659C53DD77CBF7LL | ((safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((g_102 = (~((p_66.f1 > 0L) , l_3080))) > g_2803[8][0]), 0xC8924212E8E577B9LL)), l_3035)) != p_66.f4))) | 1L) > p_65), g_744[2]))), 12)) != 0L)) , g_2911) > 0x0325AF94L), l_3048.f7)), g_2803[8][0])) ^ g_512), 0xEC49L)), 0x2FL)))))), p_66.f1)) ^ 1L), 5)))), 0xAFL)) , l_3048.f1);
                for (l_3048.f2 = 0; (l_3048.f2 >= 25); ++l_3048.f2)
                { 
                    int64_t l_3105[4][9] = {{0x70BBCC75FB7C0D18LL,0x8802418F88B8E1BELL,0x70BBCC75FB7C0D18LL,0x13C13C6F72A4374ELL,0x8802418F88B8E1BELL,1L,1L,0x8802418F88B8E1BELL,0x13C13C6F72A4374ELL},{0x70BBCC75FB7C0D18LL,1L,0xD1C90570B0E09759LL,0xF226BB654ED40614LL,1L,0x4301F5196566883ALL,0x4301F5196566883ALL,1L,0xF226BB654ED40614LL},{0xD1C90570B0E09759LL,1L,0xD1C90570B0E09759LL,0xF226BB654ED40614LL,1L,0x4301F5196566883ALL,0x4301F5196566883ALL,1L,0xF226BB654ED40614LL},{0xD1C90570B0E09759LL,1L,0xD1C90570B0E09759LL,0xF226BB654ED40614LL,1L,0x4301F5196566883ALL,0x4301F5196566883ALL,1L,0xF226BB654ED40614LL}};
                    int i, j;
                    p_66.f1 = (((-2L) && ((safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s((g_1200 = (((l_2067[5] == ((safe_mul_func_uint8_t_u_u((1L || g_30[0][3][1]), ((g_1739 < (safe_mul_func_uint8_t_u_u(((((((~(safe_mul_func_int16_t_s_s(g_1822, ((safe_add_func_int16_t_s_s(((((p_66.f3 ^ (safe_sub_func_uint64_t_u_u((((safe_mul_func_uint16_t_u_u(g_2081[1][2][3][0], ((p_66.f5 | l_2061) >= p_66.f2))) != l_3100[0]) | p_67), l_3047.f3))) < g_1041) <= g_876.f6) >= p_66.f3), p_66.f2)) || 0x2D00L)))) | 0x37L) , 0x7CC63517BC8F8B43LL) && 0x8EFD2C748E04DEA0LL) && g_2803[8][0]) || 0L), g_315))) < 0UL))) > 0x7CE2D472L)) || p_66.f7) < l_2018)), p_66.f7)), g_1725[2][2][3])) & g_30[0][3][1])) <= g_1725[1][0][1]);
                    if (l_3009)
                        break;
                    p_66.f1 &= (safe_add_func_uint8_t_u_u((p_67 = ((g_12 = 0L) , g_744[0])), (safe_mul_func_int16_t_s_s(l_3047.f5, ((g_109 = ((l_3105[1][3] || (safe_rshift_func_uint8_t_u_u((((((g_362 != l_3105[1][3]) > g_843[1][3]) >= (safe_mul_func_int8_t_s_s((((((safe_mul_func_uint16_t_u_u(((l_3112 != (safe_mod_func_int16_t_s_s(l_3046.f6, (-1L)))) ^ 7UL), p_66.f7)) | p_66.f5) , 0UL) || g_2394) < l_3036), 255UL))) & 2L) == 18446744073709551607UL), l_3048.f0))) <= g_744[0])) <= g_2839)))));
                    l_2751 = l_2195;
                    l_3115[0][0][3][1] = (p_66 = g_876);
                }
                l_2067[0] = p_66.f2;
            }
        }
        l_2067[0] = (safe_add_func_uint8_t_u_u(g_102, ((safe_add_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(0x1A13L, ((safe_rshift_func_int8_t_s_s(0L, 6)) || ((((g_1231 , ((((((safe_add_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(65535UL, g_1042)) && ((safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u((p_66.f2 ^ (safe_rshift_func_int8_t_s_s(8L, (safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_sub_func_uint8_t_u_u((p_65 && g_30[0][3][0]), 0x10L)) , l_3047.f6), p_66.f5)), p_66.f5))))), g_876.f6)), g_2191)) ^ l_2061)), p_66.f6)) , p_65) | l_2018) && 0xFBCDL) , l_3046.f1) , g_538[4])) | p_66.f4) | l_3046.f2) != g_31)))), p_66.f1)), g_843[1][3])) || 0UL), g_1043)) , p_66.f7)));
        if ((safe_rshift_func_int16_t_s_u(0xDC21L, 6)))
        { 
            int64_t l_3146 = 0xC315FBF44A4C629ELL;
            uint32_t l_3147 = 18446744073709551607UL;
            int32_t l_3172 = 0x41EF07C6L;
            struct S1 l_3222 = {1L};
            int32_t l_3247 = 0x3093967DL;
            int32_t l_3248 = 0x32155D66L;
            int32_t l_3249 = 0xE4116C0DL;
            uint8_t l_3288 = 0xCEL;
            int32_t l_3377 = (-7L);
            uint32_t l_3378 = 0x64CA4603L;
            uint8_t l_3405 = 0x7AL;
lbl_3244:
            l_3147--;
lbl_3243:
            l_3172 = ((((g_843[1][3] && (safe_add_func_int16_t_s_s((safe_sub_func_int32_t_s_s((-1L), (g_538[4] , (safe_lshift_func_uint16_t_u_u((l_2659[4][0][2] = (5L | (((safe_mul_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((p_66.f0 == (safe_add_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(p_66.f3, (safe_sub_func_int64_t_s_s(g_2191, ((safe_rshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((0x5C7F1066L && g_876.f2), p_66.f1)), l_3046.f0)), g_2583)) > 0xAA0CF8B8L))))), 0x25CCL))), p_66.f6)) <= 0x5BL), g_876.f5)) , l_2607) == l_3047.f1))), g_1725[2][0][1]))))), 0x0003L))) < 0x767AL) <= g_1144[3][1]) , 4L);
            l_2819 |= (l_2659[4][0][2] = (g_1042 = ((p_66 , l_3146) >= g_386.f7)));
            for (g_523 = (-15); (g_523 == 51); g_523 = safe_add_func_uint16_t_u_u(g_523, 4))
            { 
                uint8_t l_3177 = 255UL;
                if ((p_66.f1 &= g_1725[2][2][3]))
                { 
                    struct S1 l_3175 = {-4L};
                    g_2402 = l_3175;
                    if (g_29)
                        goto lbl_3176;
                    l_3177--;
                }
                else
                { 
                    int32_t l_3186[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
                    int i;
                    p_66.f1 &= ((safe_add_func_uint8_t_u_u(0x50L, ((g_876.f4 == l_3039) ^ g_523))) == ((((safe_add_func_int16_t_s_s(l_2659[4][0][0], 0x2F55L)) < (l_2659[4][0][1] >= l_3146)) < ((((safe_sub_func_uint8_t_u_u(1UL, p_65)) && 3UL) == 0xE370BE26L) < l_3047.f4)) , p_66.f5));
                    if (l_3047.f0)
                        continue;
                    if (l_3186[4])
                        break;
                    if (g_744[2])
                        break;
                }
            }
            if ((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u((((g_386.f6 = (p_66.f5 < (safe_lshift_func_int8_t_s_u((p_66.f7 , 7L), (safe_rshift_func_uint8_t_u_s(((g_1200 , (safe_sub_func_int16_t_s_s(((g_978[1][7] = (((((l_3172 = (l_3100[0] < l_2963.f0)) >= (safe_lshift_func_int8_t_s_s((((((g_710 = (safe_add_func_int16_t_s_s((l_3146 > (safe_rshift_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((p_66.f1 , (p_67 |= (g_31 = l_3046.f7))), 1L)), 3))), l_3039))) , l_3147) , g_1596) | l_2756[4][2][0][3]) , l_3100[2]), 7))) >= l_3047.f0) , g_386.f7) < l_3146)) , l_3207), 65535UL))) && 9L), p_66.f2)))))) < p_66.f3) && l_3112), 9UL)), g_876.f0)), p_66.f4)))
            { 
                const uint32_t l_3233 = 0UL;
                int32_t l_3246[3][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
                int16_t l_3291 = 0x02FDL;
                int i, j;
                for (l_2002 = 0; (l_2002 <= 9); l_2002 = safe_add_func_uint16_t_u_u(l_2002, 5))
                { 
                    int8_t l_3212[9][4] = {{1L,1L,0x14L,0x69L},{(-7L),0x14L,0L,0L},{0x11L,2L,0xC4L,0L},{0L,2L,1L,0L},{2L,0x14L,2L,0x69L},{0xEEL,1L,(-1L),0x11L},{(-1L),0xEEL,0x69L,1L},{0L,0x5AL,0x69L,0x85L},{(-1L),(-1L),(-1L),(-1L)}};
                    int32_t l_3219 = 0x487A7D7AL;
                    int i, j;
                    g_1042 = (safe_rshift_func_uint16_t_u_u((((((1UL == p_66.f5) < (l_3212[4][3] ^= g_386.f6)) <= g_1041) , (l_3219 = ((0L > ((safe_mul_func_int16_t_s_s(l_2755.f0, (~0x3922A172L))) || (!0x20135E2CL))) < ((safe_rshift_func_uint16_t_u_s(g_29, g_876.f2)) , g_219[1][0][7][6])))) >= 4294967288UL), 5));
                    l_2659[0][0][2] = ((safe_add_func_int64_t_s_s((((p_67 = 0x41L) , (((((((0UL > l_3212[8][0]) >= ((p_64 ^= ((((l_3222 = (l_2267 = g_200)) , (safe_rshift_func_uint16_t_u_s(((safe_lshift_func_uint8_t_u_s(((((safe_sub_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(((2UL && (p_66.f0 >= (safe_add_func_int16_t_s_s((l_3233 != ((safe_mul_func_int8_t_s_s((safe_add_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((g_1739 != (safe_unary_minus_func_int8_t_s(g_2626))) || l_2720), g_186)), 1UL)), 0x9774A751L)), 0x9FL)) < p_66.f5)), g_513)))) & 1UL), 0xE8L)), 0x732FL)) ^ l_3212[4][3]) || 1L) <= 5L), 4)) | p_66.f1), 13))) ^ l_3047.f1) == g_79)) || g_186)) || (-10L)) >= l_3212[4][3]) , 0xFFCAA9C3L) & 0xC8C3EE07L) , 65534UL)) & 0x1255L), l_2659[4][0][2])) == p_66.f5);
                    if (g_876.f7)
                        goto lbl_3243;
                    if (g_220)
                        goto lbl_3244;
                }
                l_3250[0]--;
                if (((l_2067[0] |= (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u(p_66.f5, (p_66.f6 &= g_1046))) <= (safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s(0x4BCEL, 4)) <= (safe_sub_func_int8_t_s_s(g_2583, ((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(p_64, ((((l_3207 , (((safe_lshift_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s(((~(safe_sub_func_uint32_t_u_u(g_219[1][0][7][6], ((-1L) == ((safe_rshift_func_uint8_t_u_s(((((((safe_lshift_func_int16_t_s_s(((((((safe_mod_func_uint16_t_u_u(((l_3046.f1 = (safe_rshift_func_uint16_t_u_u((l_2195.f0 , p_66.f2), l_2755.f0))) && l_2607), p_64)) || (-2L)) ^ l_3247) & p_66.f2) && 1UL) <= g_362), 10)) & l_3046.f0) && l_2018) , l_3246[0][0]) <= 1L) && l_3246[0][0]), l_3288)) && g_508))))) ^ g_1349), l_3289[5][0])) || p_66.f5), p_67)) <= l_3290) ^ 0x43503FB6D5B08624LL)) | p_67) <= l_3291) && g_386.f0))), 3)) <= g_3043)))), g_2552)), l_3047.f1)), 0xF74AL))), g_876.f7)), 5))) , g_150))
                { 
                    uint64_t l_3292 = 0x8E111C7AEF114670LL;
                    uint64_t l_3308 = 0UL;
                    int32_t l_3310 = 0x29F9DE0EL;
                    l_3292++;
                    g_876.f1 = ((safe_lshift_func_int8_t_s_s(4L, 0)) | ((g_744[2]--) < (((((p_66.f6 = ((safe_mod_func_uint64_t_u_u(p_66.f3, (g_386.f5 |= (safe_lshift_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u((g_1200 && ((p_66.f1 = ((((((-8L) & (l_3308 |= (safe_sub_func_uint8_t_u_u((l_3292 ^ (((((safe_unary_minus_func_int16_t_s((p_66.f6 != ((p_66 , ((((g_1231.f0 && l_3100[0]) & 9L) && l_3288) , l_3249)) , p_66.f4)))) , g_77) || 0x19FEL) || l_3292) < l_3047.f2)), g_386.f3)))) & l_3146) | 0x1FL) ^ g_150) || 0UL)) >= g_2402.f0)), p_66.f0)) < 1UL), l_3222.f0))))) , 1L)) <= l_3292) && (-2L)) <= g_1948) != 4294967295UL)));
                    l_3310 &= (~p_64);
                }
                else
                { 
                    uint32_t l_3331 = 4294967286UL;
                    int32_t l_3333 = 0x65843CAAL;
                    g_876.f1 = (safe_add_func_int8_t_s_s(1L, (1L != 0x76L)));
                    p_66.f1 = (p_65 | ((0xD35A6557L <= ((0L >= ((p_67 &= ((safe_mod_func_uint8_t_u_u((g_2341 <= (l_3047.f6 >= ((safe_sub_func_uint64_t_u_u(((g_538[3] = (safe_lshift_func_uint8_t_u_u((!((+((+(l_3291 <= (safe_mul_func_uint8_t_u_u(((safe_add_func_int16_t_s_s(((l_3233 , ((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((((0UL <= (((p_66.f3 = (~g_1042)) || p_66.f2) && g_30[2][0][2])) <= p_66.f2) <= p_66.f2), g_876.f4)), 2)) <= g_513) < l_3042) <= l_3047.f2)) >= g_79), g_359)) > l_2659[4][0][3]), p_66.f0)))) <= p_66.f7)) , l_3331)), 0))) ^ l_3080), p_66.f1)) , p_66.f6))), 0xB3L)) & l_3332)) && g_1147)) > 0xD9D39FC2L)) < 0x2FL));
                    g_2402 = g_200;
                    g_200 = l_2755;
                    l_3333 = (g_333 && p_66.f2);
                    g_1042 = (((g_362 = ((((p_66.f0 ^= (g_876.f0 = ((safe_rshift_func_int8_t_s_u(((((((((((safe_sub_func_int64_t_s_s((p_66.f6 = ((((safe_rshift_func_int16_t_s_u(((g_1041 < ((g_548[1][0] , (safe_sub_func_uint8_t_u_u(((g_220 > (l_3249 = 0x0FAAL)) , ((-4L) | (((++g_1739) <= (safe_sub_func_uint8_t_u_u((safe_add_func_int64_t_s_s(g_1043, (safe_lshift_func_int8_t_s_u(((((l_3246[1][1] = (p_66.f1 |= (safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint8_t_u_s(((0x769BL != ((p_66.f6 || ((safe_sub_func_uint64_t_u_u((l_2267.f0 < l_3222.f0), g_876.f0)) & g_744[0])) >= l_3331)) & l_3222.f0), 5)))))) , p_66.f1) <= l_3333) , g_359), g_30[0][3][1])))), p_65))) == g_29))), p_66.f7))) > g_3355)) < 4294967291UL), g_2839)) | 18446744073709551610UL) == p_66.f7) != g_386.f3)), g_3355)) , l_3331) == 0UL) != g_356) || 0xD7L) == p_67) ^ g_359) != 0x8BE10360L) < g_3043) <= l_3290), 3)) <= l_3080))) | p_65) <= 0x044C1B90AD3E716CLL) , 0x5447L)) || g_1596) <= 0UL);
                }
            }
            else
            { 
                uint32_t l_3382 = 1UL;
                int32_t l_3446[9][9][3][1] = {{{{(-5L)},{0xCDEFB083L},{1L}},{{0xD4AD373AL},{0x48E323C4L},{1L}},{{(-1L)},{0L},{1L}},{{0xB907D9D6L},{0x1618586FL},{0x0766752FL}},{{0L},{0x0766752FL},{0x1618586FL}},{{0xB907D9D6L},{1L},{0L}},{{(-1L)},{1L},{0x48E323C4L}},{{0xD4AD373AL},{1L},{0xCDEFB083L}},{{(-5L)},{0x20A2346BL},{0x65964DD3L}}},{{{(-3L)},{0L},{0x389607D8L}},{{0x81FA56C3L},{0L},{0x81FA56C3L}},{{0x389607D8L},{0L},{(-3L)}},{{0x65964DD3L},{0x20A2346BL},{(-5L)}},{{0xCDEFB083L},{1L},{0xD4AD373AL}},{{0x48E323C4L},{1L},{(-1L)}},{{0L},{1L},{0xB907D9D6L}},{{0x1618586FL},{0x0766752FL},{0L}},{{0x0766752FL},{0x1618586FL},{0xB907D9D6L}}},{{{1L},{0L},{(-1L)}},{{1L},{0x48E323C4L},{0xD4AD373AL}},{{1L},{0xCDEFB083L},{(-5L)}},{{0x20A2346BL},{0x65964DD3L},{(-3L)}},{{0L},{0x389607D8L},{0x81FA56C3L}},{{0L},{0x81FA56C3L},{0x389607D8L}},{{0L},{(-3L)},{0x65964DD3L}},{{0x20A2346BL},{(-5L)},{0xCDEFB083L}},{{1L},{0xD4AD373AL},{0x48E323C4L}}},{{{1L},{(-1L)},{0L}},{{1L},{0xB907D9D6L},{0x1618586FL}},{{0x0766752FL},{0L},{0x0766752FL}},{{0x1618586FL},{0xB907D9D6L},{1L}},{{0L},{(-1L)},{1L}},{{0x48E323C4L},{0xD4AD373AL},{1L}},{{0xCDEFB083L},{(-5L)},{0x20A2346BL}},{{0x65964DD3L},{(-3L)},{0L}},{{0x389607D8L},{0x81FA56C3L},{0L}}},{{{0x81FA56C3L},{0x389607D8L},{0L}},{{(-3L)},{0x65964DD3L},{0x20A2346BL}},{{(-5L)},{0xCDEFB083L},{1L}},{{(-1L)},{0x81FA56C3L},{0xD4AD373AL}},{{(-5L)},{0L},{0xAA3FEA20L}},{{1L},{(-1L)},{0xD96BFCC1L}},{{(-1L)},{0xD96BFCC1L},{(-1L)}},{{1L},{0xAA3FEA20L},{0L}},{{(-5L)},{0xD4AD373AL},{0x81FA56C3L}}},{{{(-1L)},{1L},{0x0766752FL}},{{1L},{1L},{0L}},{{0xBC4A6D8AL},{0x2FD1940AL},{0x20A2346BL}},{{(-10L)},{0x45A93700L},{(-10L)}},{{0x20A2346BL},{0x2FD1940AL},{0xBC4A6D8AL}},{{0L},{1L},{1L}},{{0x0766752FL},{1L},{(-1L)}},{{0x81FA56C3L},{0xD4AD373AL},{(-5L)}},{{0L},{0xAA3FEA20L},{1L}}},{{{(-1L)},{0xD96BFCC1L},{(-1L)}},{{0xD96BFCC1L},{(-1L)},{1L}},{{0xAA3FEA20L},{0L},{(-5L)}},{{0xD4AD373AL},{0x81FA56C3L},{(-1L)}},{{1L},{0x0766752FL},{1L}},{{1L},{0L},{0xBC4A6D8AL}},{{0x2FD1940AL},{0x20A2346BL},{(-10L)}},{{0x45A93700L},{(-10L)},{0x20A2346BL}},{{0x2FD1940AL},{0xBC4A6D8AL},{0L}}},{{{1L},{1L},{0x0766752FL}},{{1L},{(-1L)},{0x81FA56C3L}},{{0xD4AD373AL},{(-5L)},{0L}},{{0xAA3FEA20L},{1L},{(-1L)}},{{0xD96BFCC1L},{(-1L)},{0xD96BFCC1L}},{{(-1L)},{1L},{0xAA3FEA20L}},{{0L},{(-5L)},{0xD4AD373AL}},{{0x81FA56C3L},{(-1L)},{1L}},{{0x0766752FL},{1L},{1L}}},{{{0L},{0xBC4A6D8AL},{0x2FD1940AL}},{{0x20A2346BL},{(-10L)},{0x45A93700L}},{{(-10L)},{0x20A2346BL},{0x2FD1940AL}},{{0xBC4A6D8AL},{0L},{1L}},{{1L},{0x0766752FL},{1L}},{{(-1L)},{0x81FA56C3L},{0xD4AD373AL}},{{(-5L)},{0L},{0xAA3FEA20L}},{{1L},{(-1L)},{0xD96BFCC1L}},{{(-1L)},{0xD96BFCC1L},{(-1L)}}}};
                int32_t l_3448 = 0x568C21E8L;
                uint8_t l_3462 = 1UL;
                int i, j, k, l;
                if ((safe_rshift_func_int16_t_s_s(((p_66.f4 , l_3046.f2) == ((0xDCL < ((safe_rshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((((((safe_lshift_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u((l_2819 = (p_67 < (safe_mul_func_uint8_t_u_u(p_66.f6, (~(p_66.f3 >= l_3247)))))), (g_1043 = ((g_3379[0][5][1] ^= (safe_sub_func_int64_t_s_s(((safe_add_func_uint32_t_u_u((safe_add_func_int16_t_s_s((safe_add_func_int64_t_s_s((0x1207L | ((((((g_876.f2 ^= 1L) < p_64) || 9L) != l_3377) > p_66.f3) != g_1046)), g_386.f6)), l_3378)), 4294967295UL)) ^ l_3039), l_2882))) > p_65)))) ^ g_386.f3) , 0x86L), 2)) > p_66.f0) >= l_3289[6][2]) , p_64) < (-1L)), 0x07B139EAE256D3B2LL)), 12)) || p_67)) ^ g_1739)), 10)))
                { 
                    uint8_t l_3406 = 0x03L;
                    l_2018 |= ((safe_add_func_int64_t_s_s(l_3382, ((((((safe_rshift_func_uint8_t_u_u((0xB4C92E5FF2B9344BLL < (p_66.f5 = (safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(((((((safe_add_func_uint8_t_u_u(((g_77 || (safe_sub_func_int8_t_s_s((g_2394 = (safe_add_func_int8_t_s_s(1L, g_523))), ((((safe_mod_func_uint32_t_u_u(((((((((safe_rshift_func_int8_t_s_s((p_66.f2 = (safe_lshift_func_int16_t_s_s(l_3047.f1, 7))), (safe_lshift_func_uint16_t_u_u((p_66.f1 || (((safe_mul_func_int16_t_s_s(l_2261, 6UL)) < p_66.f3) || 1UL)), p_66.f6)))) == g_705) & l_3382) < 1L) | 0xF4L) <= p_66.f5) == g_2081[6][1][3][0]) & g_315), g_548[1][1].f0)) < l_3382) != g_315) == 65535UL)))) , p_66.f5), g_2081[8][2][1][0])) != g_342) | l_3405) <= l_3382) & g_508) >= p_64), l_3406)), g_2071)))), 3)) != l_3042) <= g_1042) ^ g_315) <= l_3382) , l_3406))) && p_66.f4);
                }
                else
                { 
                    uint32_t l_3407 = 18446744073709551615UL;
                    int32_t l_3432[7] = {0L,0L,0L,0L,0L,0L,0L};
                    const uint32_t l_3461 = 2UL;
                    int i;
                    p_66.f1 &= ((0UL < l_3407) != (safe_mul_func_uint16_t_u_u((l_3432[3] = (((((((((6UL || (l_2061 = (~(((((safe_mul_func_int16_t_s_s(0x89D0L, (((safe_rshift_func_uint16_t_u_u(p_66.f5, l_3407)) | (safe_mul_func_int8_t_s_s((~((g_1144[3][1] = ((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(g_3426, (safe_lshift_func_int8_t_s_s(0x6DL, (!((l_3407 > p_66.f0) | g_2081[2][0][0][0])))))), 0xB5L)) <= 0xCEC4L), g_386.f4)), p_67)) >= g_266)) && l_3172)), g_1041))) <= 0x9A09F87BL))) , p_64) ^ l_3047.f2) < p_67) < 6L)))) ^ g_3430) , l_3431) == l_3288) > l_3047.f7) != g_3379[0][5][1]) == p_67) < p_67) , p_66.f4)), l_3047.f4)));
                    l_3448 = ((safe_lshift_func_uint8_t_u_u((++g_1596), (~((safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(g_219[1][0][7][6], 3)), (p_66 , 0L))) == (g_843[1][3] >= (p_64 = g_1047[0])))))) < (l_3247 = ((g_315 <= 0xB8F6950CB14D830BLL) != ((((l_3446[5][1][0][0] = (safe_mul_func_uint16_t_u_u(g_3379[0][5][1], (safe_lshift_func_uint8_t_u_s(g_30[1][2][3], g_1043))))) & 1L) != l_3447) , p_67))));
                    l_3432[1] &= p_66.f1;
                    g_3449--;
                    l_2963 = l_3222;
                    l_2067[0] = (g_876.f7 <= ((g_2190 = l_3448) <= (l_2978 = (safe_rshift_func_uint8_t_u_s((p_66.f5 > (((g_102 = p_66.f2) < 0x2EAF368C06A23EF4LL) != ((((l_3432[3] = (((((g_876.f1 <= (((~(((0x3185CBA4A39A877FLL != (((safe_add_func_uint32_t_u_u((((safe_sub_func_int8_t_s_s(g_1042, ((safe_rshift_func_uint8_t_u_u((l_3432[4] >= g_1349), 7)) <= p_66.f5))) && (-10L)) < 6L), p_66.f6)) && l_3046.f6) ^ l_3008)) ^ g_843[1][3]) || 0xF988DB6F7BC69614LL)) && g_386.f0) >= 0x36FAL)) & l_3446[5][1][0][0]) > l_3461) != g_1144[3][1]) & g_359)) && g_3449) && l_3462) , l_3249))), l_3448)))));
                }
                g_220 = ((safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(0x7C44L, (l_3467 == (((safe_unary_minus_func_uint32_t_u((p_64 = (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s(((safe_sub_func_int8_t_s_s(p_66.f6, (~l_3047.f5))) < ((g_1042 = ((safe_sub_func_uint16_t_u_u((l_2978 = (l_3446[6][3][1][0] && (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(l_3289[5][0], p_66.f6)), (safe_sub_func_uint8_t_u_u((((0x7FE3L != (safe_add_func_int64_t_s_s((p_66.f2 & 18446744073709551611UL), g_386.f2))) ^ 65535UL) , g_386.f4), (-10L))))))), 0UL)) ^ g_1047[1])) | 0x8AB4D951L)), 14)), l_3042))))) ^ l_2343) < l_3146)))), 8)) >= g_287);
            }
        }
        else
        { 
            uint32_t l_3494 = 0x152D52DAL;
            l_3046.f1 = (l_3494 ^= (safe_add_func_uint32_t_u_u((g_386.f0 | ((safe_add_func_uint16_t_u_u((65535UL != ((safe_lshift_func_uint16_t_u_u((0x1CAEL <= g_876.f5), g_1046)) >= (-10L))), (g_2394 == ((l_2067[1] = ((safe_mul_func_int8_t_s_s(((0x1818L || p_67) && p_66.f0), p_64)) != g_1041)) | 4294967295UL)))) != 0x8BL)), 0UL)));
            return l_3046.f5;
        }
        p_66.f1 |= (safe_rshift_func_int8_t_s_u(g_1043, 2));
    }
lbl_3536:
    for (g_200.f0 = (-1); (g_200.f0 <= (-15)); g_200.f0 = safe_sub_func_int64_t_s_s(g_200.f0, 1))
    { 
        if (g_2200)
            goto lbl_3499;
    }
lbl_3537:
    if (g_2341)
        goto lbl_3499;
    if ((safe_lshift_func_int16_t_s_s(1L, (safe_mul_func_uint8_t_u_u((((safe_sub_func_uint32_t_u_u((p_66.f4 < 7UL), ((safe_add_func_int16_t_s_s(g_3508, (safe_rshift_func_int8_t_s_u(((safe_sub_func_int16_t_s_s(g_876.f2, (g_2803[8][1] , ((((safe_lshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s(p_64, 1)) , 5UL), l_2061)) | g_744[2]) , g_1042) != p_66.f5)))) > 0x883C4ED8L), l_3046.f2)))) < p_66.f5))) < g_508) , g_1739), g_3517)))))
    { 
        int32_t l_3530 = (-1L);
        int32_t l_3563 = 0xCC252BD0L;
        int32_t l_3568 = 0x3FB90538L;
        int64_t l_3569[8] = {5L,5L,5L,5L,5L,5L,5L,5L};
        int32_t l_3573 = (-1L);
        int32_t l_3575[1];
        int8_t l_3646 = 0xF8L;
        int64_t l_3673 = 0x861C60D949D15530LL;
        struct S0 l_3687 = {7L,1L,0L,18446744073709551610UL,0xD2B2C4C1L,0x7A4C672C0E09DD08LL,0xE4CF00D56E85CB34LL,0xEBA78CA2L};
        int16_t l_3740[2][9][6][1] = {{{{0x9E54L},{0x0D83L},{0xEF6CL},{9L},{(-5L)},{2L}},{{0x4656L},{0x0D83L},{0x0A45L},{0x194FL},{0x194FL},{0x0A45L}},{{0x0D83L},{0x4656L},{2L},{(-5L)},{9L},{0xEF6CL}},{{0x0D83L},{0x9E54L},{1L},{0x194FL},{0x9E54L},{(-1L)}},{{0x4656L},{9L},{1L},{9L},{0x4656L},{(-1L)}},{{0x9E54L},{0x194FL},{1L},{0x9E54L},{0x0D83L},{0xEF6CL}},{{9L},{(-5L)},{2L},{0x4656L},{0x0D83L},{0x0A45L}},{{0x194FL},{0x194FL},{0x0A45L},{0x0D83L},{0x4656L},{2L}},{{(-5L)},{0xAEBFL},{8L},{0x0A45L},{2L},{0x7569L}}},{{{(-4L)},{2L},{0L},{1L},{0xAEBFL},{0xF671L}},{{0xAEBFL},{1L},{0L},{2L},{(-4L)},{0x7569L}},{{2L},{0x0A45L},{8L},{0xAEBFL},{0L},{0x6B44L}},{{1L},{0x0A45L},{1L},{(-4L)},{(-4L)},{1L}},{{0x0A45L},{1L},{0x6B44L},{0L},{0xAEBFL},{8L}},{{0x0A45L},{2L},{0x7569L},{(-4L)},{2L},{0L}},{{1L},{0xAEBFL},{0xF671L},{0xAEBFL},{1L},{0L}},{{2L},{(-4L)},{0x7569L},{2L},{0x0A45L},{8L}},{{0xAEBFL},{0L},{0x6B44L},{1L},{0x0A45L},{1L}}}};
        int8_t l_3828[5][9][4][1];
        struct S1 l_3836[1] = {{0xFDB5462FBD2B6D24LL}};
        int8_t l_3913 = (-1L);
        uint32_t l_3916[7];
        uint8_t l_3928 = 248UL;
        int i, j, k, l;
        for (i = 0; i < 1; i++)
            l_3575[i] = 0L;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 9; j++)
            {
                for (k = 0; k < 4; k++)
                {
                    for (l = 0; l < 1; l++)
                        l_3828[i][j][k][l] = 0x09L;
                }
            }
        }
        for (i = 0; i < 7; i++)
            l_3916[i] = 0x03034836L;
lbl_3821:
        for (p_66.f5 = 0; (p_66.f5 <= 2); p_66.f5 += 1)
        { 
            int32_t l_3571 = 0xE33D686BL;
            int32_t l_3572 = 0xDA203F71L;
            int32_t l_3576[6];
            uint16_t l_3672 = 0x4A03L;
            int32_t l_3693 = (-1L);
            struct S0 l_3697 = {-1L,0x874ED970L,0x3BL,0x05D406066C55246DLL,0xFCE6A051L,1L,0xE6A5ADF310FD4813LL,0x96DD420AL};
            int i;
            for (i = 0; i < 6; i++)
                l_3576[i] = 0xF6139EEAL;
            if ((g_744[p_66.f5] , ((p_66.f2 = (((safe_mul_func_int16_t_s_s(((0L <= (~(safe_lshift_func_int8_t_s_u(((safe_rshift_func_uint16_t_u_s((4L <= g_744[p_66.f5]), 13)) & ((safe_rshift_func_uint8_t_u_s(((safe_add_func_uint8_t_u_u(((g_342 ^ (g_386 , (!g_386.f3))) && g_744[p_66.f5]), (((l_3046 = g_386) , 0x3887C9C8L) == 1UL))) > l_3530), 1)) < 0x7839L)), l_3530)))) , g_1144[3][1]), p_66.f6)) == 0x654D63150CD1F09CLL) <= g_2402.f0)) ^ 7L)))
            { 
                int64_t l_3535 = 1L;
                int8_t l_3544 = 0x7FL;
                int32_t l_3564 = 0xDA4EA2D2L;
                struct S1 l_3589[7] = {{0x23C800AE590DCA07LL},{0x23C800AE590DCA07LL},{0x23C800AE590DCA07LL},{0x23C800AE590DCA07LL},{0x23C800AE590DCA07LL},{0x23C800AE590DCA07LL},{0x23C800AE590DCA07LL}};
                int32_t l_3613[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_3613[i] = (-8L);
                if (((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(5L, l_3535)), 13)) & (l_3535 ^ g_744[p_66.f5])))
                { 
                    if (l_2195.f0)
                        goto lbl_3536;
                    l_2067[0] = 0x05EA589AL;
                    if (g_3043)
                        goto lbl_3537;
                }
                else
                { 
                    p_66.f1 = 4L;
                }
                for (p_66.f1 = 2; (p_66.f1 >= 0); p_66.f1 -= 1)
                { 
                    const uint64_t l_3562[8] = {0x2E8E89FBB4380F88LL,0x2E8E89FBB4380F88LL,0x2E8E89FBB4380F88LL,0x2E8E89FBB4380F88LL,0x2E8E89FBB4380F88LL,0x2E8E89FBB4380F88LL,0x2E8E89FBB4380F88LL,0x2E8E89FBB4380F88LL};
                    int32_t l_3570 = 0x5C77EE70L;
                    int32_t l_3574 = 0xBDA1CD9CL;
                    int32_t l_3577 = 0xC0293B56L;
                    int i;
                    l_3568 = (safe_add_func_uint64_t_u_u((p_66.f3 = (safe_add_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u((((l_3544 && (p_64 >= (safe_sub_func_int64_t_s_s((((safe_rshift_func_int8_t_s_u(0x2CL, ((0x3FL < (((l_3564 = (((((l_2978 = (l_3563 |= ((safe_rshift_func_uint8_t_u_u((0xC7C935B1L >= 4294967291UL), ((l_3046.f1 = 0L) | ((((((+(0x1AL < (safe_lshift_func_uint8_t_u_s(((safe_lshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(((((p_66.f2 = ((g_386.f5 &= (safe_rshift_func_int16_t_s_s((g_266 <= p_66.f3), p_66.f1))) == 0xFCC54E1FB4287627LL)) <= l_3046.f7) != g_386.f2) <= 0xCC31L), 14)), 0x4F64L)), l_3535)) <= p_66.f5), 6)))) < 3L) || 1L) ^ l_3530) | p_66.f4) , l_3562[6])))) != 3UL))) < l_3530) , 0UL) && g_744[p_66.f5]) || 4294967286UL)) && g_147) >= p_66.f5)) < g_876.f7))) >= l_3565) , l_3566), p_66.f4)))) , 1L) ^ p_67), l_3530)) < p_65), l_3567[0][4][3]))), l_3530));
                    g_3578++;
                    l_3577 |= p_66.f5;
                    g_386.f1 = (((((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((g_287 = (safe_lshift_func_int8_t_s_s((((safe_sub_func_int64_t_s_s((l_3589[0] , ((safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(((g_744[p_66.f5] = (p_66.f5 | (g_2626 & p_66.f6))) <= g_287), 11)), (~g_2081[8][1][0][0]))) || ((+((g_1144[2][6] = (safe_rshift_func_int8_t_s_u((safe_sub_func_uint16_t_u_u((++g_1739), ((safe_rshift_func_uint8_t_u_u((g_1596 = (safe_rshift_func_int16_t_s_s((0x3DCDL ^ (((safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((5L | ((g_30[1][3][4] |= (((((g_386.f0 = l_3046.f6) <= 1L) , l_3610[0]) , 0x4400L) <= p_67)) != l_2267.f0)), g_79)), 65526UL)) >= p_66.f4) , l_3610[0])), g_523))), p_66.f3)) >= g_508))), g_744[p_66.f5]))) , 0xEAEC50D9L)) ^ g_2402.f0))), 18446744073709551610UL)) ^ (-7L)) <= 0x20L), 1))), l_3562[6])), 0x44F2L)) < g_2341) , (-1L)) | 3L) >= g_362);
                    return l_3574;
                }
                for (g_2071 = 0; (g_2071 == 19); g_2071 = safe_add_func_uint64_t_u_u(g_2071, 8))
                { 
                    uint64_t l_3614[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_3614[i] = 0xCCF36AABA113C91ALL;
                    p_66.f1 ^= 0x60DE0231L;
                    l_3614[0]++;
                    if (g_266)
                        break;
                    return g_2801;
                }
            }
            else
            { 
                struct S0 l_3621[2] = {{0x6421L,0x552C91D5L,0xF9L,18446744073709551615UL,0x16C5EEFBL,1L,5L,0x82322261L},{0x6421L,0x552C91D5L,0xF9L,18446744073709551615UL,0x16C5EEFBL,1L,5L,0x82322261L}};
                int16_t l_3633[8][1] = {{6L},{1L},{6L},{1L},{6L},{1L},{6L},{1L}};
                const uint16_t l_3647 = 0x3F9EL;
                int i, j;
                for (l_3565 = 0; (l_3565 != 51); ++l_3565)
                { 
                    int8_t l_3643 = 0x78L;
                    int32_t l_3649 = 1L;
                    l_3649 |= (safe_lshift_func_int16_t_s_u((l_3621[1] , (safe_mul_func_int16_t_s_s(((safe_add_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u((safe_lshift_func_uint8_t_u_s((((safe_mul_func_uint16_t_u_u((g_1200 = (safe_add_func_uint8_t_u_u((l_3633[1][0] > (safe_mul_func_int16_t_s_s(((p_66.f6 == ((l_3573 = (safe_mod_func_int32_t_s_s((~(l_3576[4] = (safe_mod_func_int32_t_s_s((((safe_rshift_func_int8_t_s_u((p_66.f0 | l_3643), 4)) > l_3643) && (((p_66.f3 = (l_2816 , (safe_add_func_int64_t_s_s((g_102 = p_66.f4), l_3643)))) , p_66.f0) , 65531UL)), l_3646)))), l_3646))) != l_3621[1].f4)) || l_2816), p_66.f2))), g_3508))), l_3643)) < l_3647) <= 0xD976FDEAC7FE4AF2LL), l_3648)))), g_538[0])) == g_386.f5), l_3568))), 0));
                }
                if ((safe_lshift_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s((((safe_mul_func_int8_t_s_s((g_1231 , ((safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s((g_876 , ((((((safe_rshift_func_int16_t_s_s(g_1739, (p_65 = (safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((l_3621[1].f1 = ((((safe_mod_func_int32_t_s_s(((0L | ((0L <= (((safe_add_func_int64_t_s_s(6L, (safe_sub_func_uint8_t_u_u(0x7EL, (((0x8BL > (((((0xF36EL == p_66.f0) == g_79) > g_359) >= g_744[p_66.f5]) != (-1L))) || p_66.f4) ^ (-1L)))))) | l_3672) && p_67)) , g_362)) && g_12), l_3008)) | 65532UL) > 0x338831EE7C0A912FLL) ^ p_66.f0)), g_1047[2])), 0xA1L))))) , g_538[2]) <= p_64) , g_512) , 250UL) ^ 0x41L)), 0UL)), p_66.f2)) == p_66.f6)), l_3672)) < 7L) && p_64), l_3673)) && g_1045), g_710)))
                { 
                    const uint32_t l_3684 = 0UL;
                    l_3046.f1 = p_64;
                    p_66.f1 &= (((-1L) > ((safe_mul_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((l_3046.f7 , ((~(safe_sub_func_uint8_t_u_u((g_744[p_66.f5] || g_386.f5), ((((+(safe_mul_func_uint8_t_u_u(l_3684, ((safe_lshift_func_int16_t_s_u((l_3687 , (safe_lshift_func_int16_t_s_s((+((((safe_add_func_uint64_t_u_u(g_2626, ((1UL | (((g_876 , 0x40DE03C9L) || g_342) , g_386.f0)) || g_333))) || l_3571) >= g_219[0][0][3][4]) > p_66.f0)), 12))), 9)) > 248UL)))) && l_3693) & 0x004F2F93L) == l_3569[2])))) || l_3621[1].f2)), p_64)), g_2081[3][0][2][0])) ^ (-10L))) || 4L);
                    l_3694 = p_66;
                    g_220 = (safe_mul_func_uint16_t_u_u(1UL, l_3693));
                    return g_3426;
                }
                else
                { 
                    g_876 = (l_3697 = l_3694);
                    if (p_66.f3)
                        break;
                    g_1042 = (((g_876 , l_2267) , ((safe_rshift_func_uint8_t_u_s(p_64, (l_3621[1].f7 , (l_3672 > ((safe_mul_func_uint16_t_u_u(((((p_66.f3 < (((safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s((~((+(++g_3379[0][5][1])) && 4L)), (safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((0xA630L > p_64), 4)), g_200.f0)))), g_1884)) , 0xB9L) != g_12)) , p_66.f3) && l_3687.f1) , g_513), g_30[1][0][1])) || 0x35L))))) == g_359)) < 0x37D9F62EL);
                    return l_3697.f1;
                }
            }
        }
        if (((safe_mod_func_uint32_t_u_u((safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(0x1709L, (l_2756[4][2][0][3] , l_3530))), ((l_3687.f1 = (safe_rshift_func_int16_t_s_u((g_876.f0 |= (((safe_lshift_func_int16_t_s_s((p_66.f3 , g_3379[0][3][2]), 12)) , (safe_mul_func_uint16_t_u_u((l_3563 = 0xBAE0L), (((l_3575[0] && (l_3687.f1 ^ l_2342)) || l_2756[4][2][0][3]) == g_876.f3)))) | p_66.f0)), 6))) || g_1725[1][1][1]))), p_66.f6)) <= g_2552))
        { 
            int16_t l_3744[7] = {8L,8L,8L,8L,8L,8L,8L};
            int32_t l_3746[5][9] = {{(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)},{1L,1L,1L,1L,1L,1L,1L,1L,1L},{(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)},{1L,1L,1L,1L,1L,1L,1L,1L,1L},{(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)}};
            const struct S1 l_3804 = {0x7A65070DDDC067B9LL};
            int8_t l_3819 = 4L;
            int i, j;
            for (l_3694.f3 = 9; (l_3694.f3 == 50); ++l_3694.f3)
            { 
                int32_t l_3741[1][3];
                int32_t l_3818[4];
                int32_t l_3820 = 0xB5B56BC9L;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_3741[i][j] = (-1L);
                }
                for (i = 0; i < 4; i++)
                    l_3818[i] = 0L;
                l_3575[0] = ((((+(((safe_mul_func_uint8_t_u_u((((((g_1349 < p_65) > 1UL) , (-1L)) ^ (safe_rshift_func_uint16_t_u_u(1UL, 1))) , (((-9L) || (safe_lshift_func_int8_t_s_u(g_508, 6))) >= g_3578)), (0x772EL == 0x37ECL))) ^ 0x62L) >= g_548[1][1].f0)) <= g_386.f4) | 0x50L) > 0xB10EL);
                for (g_3578 = 14; (g_3578 >= 53); ++g_3578)
                { 
                    uint8_t l_3739 = 0x20L;
                    int16_t l_3742 = 0x77D2L;
                    int32_t l_3743 = (-1L);
                    int32_t l_3745 = 1L;
                    l_3740[1][3][0][0] = (p_66.f1 = (l_3739 == g_876.f2));
                    g_3750[0][2][0][3]++;
                    g_710 &= p_64;
                    l_3687 = l_3046;
                    l_3694.f1 ^= p_66.f3;
                    if (l_3740[0][3][2][0])
                        continue;
                }
                if ((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s(g_200.f0, 7)), 7)))
                { 
                    uint64_t l_3760 = 0xE166278576484103LL;
                    l_3757[0]--;
                    g_386 = p_66;
                    l_3741[0][1] = p_66.f2;
                    l_3760++;
                }
                else
                { 
                    int16_t l_3779 = 0x71AEL;
                    int32_t l_3780[1][6] = {{0L,0L,0L,0L,0L,0L}};
                    int i, j;
                    l_3781 &= (safe_mul_func_int16_t_s_s(p_66.f3, (g_150 ^ (safe_sub_func_uint8_t_u_u((((p_66.f1 = (((l_3780[0][1] = ((safe_add_func_uint8_t_u_u((safe_unary_minus_func_uint8_t_u((p_64 ^ ((safe_mod_func_uint16_t_u_u(p_66.f6, (((safe_lshift_func_uint8_t_u_s((+(0xBF46L != (safe_lshift_func_int16_t_s_u((g_1043 ^= 0x13E3L), 4)))), 2)) <= (l_3779 |= ((safe_mul_func_int8_t_s_s(0x50L, 0L)) > l_3746[0][6]))) ^ 0UL))) < p_67)))), l_3694.f3)) , g_3748[0][1])) >= 0L) > g_876.f0)) && g_1349) >= g_220), p_66.f5)))));
                    g_876.f1 = (g_386.f1 = ((g_1042 = (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(p_67, (safe_lshift_func_uint8_t_u_u((l_3820 ^= (((safe_add_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((safe_add_func_int16_t_s_s(((p_66.f2 = (safe_add_func_int16_t_s_s(1L, (g_744[2] |= (l_3741[0][1] ^ ((safe_mod_func_uint16_t_u_u(1UL, (safe_rshift_func_uint8_t_u_u((((safe_mod_func_int32_t_s_s(((safe_sub_func_int16_t_s_s((l_3804 , (g_342 &= p_66.f5)), 65535UL)) , (((((safe_sub_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u(((~(((g_1047[0] || ((((safe_sub_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((((safe_lshift_func_uint8_t_u_s(((l_3818[1] = (safe_add_func_int32_t_s_s(((((g_3748[0][1] <= g_3750[3][4][0][7]) ^ g_386.f7) , p_65) , g_2191), l_3744[2]))) < p_67), p_65)) > g_2801) || g_30[1][2][6]) && p_65), l_3694.f5)), (-8L))) , g_513) != p_66.f5) ^ 1L)) <= 0x45L) < p_66.f0)) < p_66.f5), 13)) < g_1725[2][3][5]), l_3741[0][1])) || p_67) & p_66.f4) ^ 0x2FL) != 0xCD6ABBDCL)), l_3741[0][1])) | l_3569[0]) >= 0x4C081D2FL), 6)))) , 0x45CB1BD5L)))))) >= 255UL), g_1725[2][2][3])), g_3449)), l_3819)) ^ p_66.f1) > 1L)), 3)))), l_3569[2]))) >= 1UL));
                }
            }
            for (l_3687.f4 = 0; (l_3687.f4 >= 0); l_3687.f4 -= 1)
            { 
                uint8_t l_3822 = 0x4DL;
                struct S0 l_3825 = {0x4E99L,-1L,4L,0xD19FFC3F3C1F31E4LL,0x43B252E6L,6L,0L,0x8041A4BCL};
                int16_t l_3858 = 0x130AL;
                int32_t l_3909 = 0xA6482A2BL;
                uint8_t l_3910 = 0xE5L;
                if (g_508)
                    goto lbl_3821;
                if (p_64)
                    break;
                l_3822++;
                l_3825 = l_3687;
                if (((safe_mod_func_uint32_t_u_u((g_1822 = 0xF83670AEL), l_3828[0][6][2][0])) ^ (((p_66.f1 = ((!(((l_3825.f1 = ((safe_rshift_func_int16_t_s_u(g_538[4], 8)) && (((((l_3567[0][4][3] < l_3757[0]) <= ((safe_add_func_int64_t_s_s((p_66.f0 & (g_744[2] = (((safe_mul_func_uint16_t_u_u(g_2803[8][0], (l_3819 > ((((l_3836[0] , p_66.f7) != p_66.f1) & 18446744073709551615UL) & g_2190)))) && g_513) == p_67))), l_3825.f6)) >= p_66.f2)) != 255UL) , 0x5F71859AL) & 0x7D02D1C7L))) <= g_356) <= p_64)) >= p_66.f3)) > p_66.f3) ^ 0x36FEB9BAL)))
                { 
                    int16_t l_3854 = 0x78AEL;
                    int32_t l_3855 = 1L;
                    int32_t l_3868 = 0x4C2B3C35L;
                    int32_t l_3869[8][6][5][1] = {{{{0x58B36D67L},{0x6ABA2099L},{1L},{0x6ABA2099L},{0x58B36D67L}},{{0x22405B67L},{0L},{0x58B36D67L},{8L},{0x7A64DCF2L}},{{0x6ABA2099L},{5L},{0L},{0L},{5L}},{{0x6ABA2099L},{0x7A64DCF2L},{8L},{0x58B36D67L},{0L}},{{0x22405B67L},{0x58B36D67L},{0x6ABA2099L},{1L},{0x6ABA2099L}},{{0x58B36D67L},{0x22405B67L},{0L},{0x58B36D67L},{8L}}},{{{0x7A64DCF2L},{0x6ABA2099L},{5L},{0L},{0L}},{{5L},{0x6ABA2099L},{0x7A64DCF2L},{8L},{0x58B36D67L}},{{0L},{0x22405B67L},{0x58B36D67L},{0x6ABA2099L},{1L}},{{0x6ABA2099L},{0x58B36D67L},{(-8L)},{1L},{1L}},{{(-1L)},{(-1L)},{5L},{(-1L)},{1L}},{{1L},{(-1L)},{5L},{(-1L)},{(-1L)}}},{{{1L},{1L},{(-8L)},{1L},{5L}},{{0x324CD7A9L},{5L},{1L},{(-8L)},{1L}},{{1L},{(-1L)},{(-1L)},{5L},{(-1L)}},{{1L},{1L},{(-1L)},{5L},{(-1L)}},{{(-1L)},{1L},{1L},{(-8L)},{1L}},{{5L},{0x324CD7A9L},{5L},{1L},{(-8L)}}},{{{1L},{1L},{(-1L)},{(-1L)},{5L}},{{(-1L)},{1L},{1L},{(-1L)},{5L}},{{(-1L)},{(-1L)},{1L},{1L},{(-8L)}},{{1L},{5L},{0x324CD7A9L},{5L},{1L}},{{(-8L)},{1L},{1L},{(-1L)},{(-1L)}},{{5L},{(-1L)},{1L},{1L},{(-1L)}}},{{{5L},{(-1L)},{(-1L)},{1L},{1L}},{{(-8L)},{1L},{5L},{0x324CD7A9L},{5L}},{{1L},{(-8L)},{1L},{1L},{(-1L)}},{{(-1L)},{5L},{(-1L)},{1L},{1L}},{{(-1L)},{5L},{(-1L)},{(-1L)},{1L}},{{1L},{(-8L)},{1L},{5L},{0x324CD7A9L}}},{{{5L},{1L},{(-8L)},{1L},{1L}},{{(-1L)},{(-1L)},{5L},{(-1L)},{1L}},{{1L},{(-1L)},{5L},{(-1L)},{(-1L)}},{{1L},{1L},{(-8L)},{1L},{5L}},{{0x324CD7A9L},{5L},{1L},{(-8L)},{1L}},{{1L},{(-1L)},{(-1L)},{5L},{(-1L)}}},{{{1L},{1L},{(-1L)},{5L},{(-1L)}},{{(-1L)},{1L},{1L},{(-8L)},{1L}},{{5L},{0x324CD7A9L},{5L},{1L},{(-8L)}},{{1L},{1L},{(-1L)},{(-1L)},{5L}},{{(-1L)},{1L},{1L},{(-1L)},{5L}},{{(-1L)},{(-1L)},{1L},{1L},{(-8L)}}},{{{1L},{5L},{0x324CD7A9L},{5L},{1L}},{{(-8L)},{1L},{1L},{(-1L)},{(-1L)}},{{5L},{(-1L)},{1L},{1L},{(-1L)}},{{5L},{(-1L)},{(-1L)},{1L},{1L}},{{(-8L)},{1L},{5L},{0x324CD7A9L},{5L}},{{1L},{(-8L)},{1L},{0x324CD7A9L},{0x7A64DCF2L}}}};
                    int i, j, k, l;
                    l_3568 |= (l_3855 &= (safe_sub_func_uint64_t_u_u(1UL, (((safe_sub_func_uint64_t_u_u((p_66.f1 < 4294967290UL), (l_3825 , 0xC2FFB228185C1622LL))) ^ (safe_lshift_func_uint8_t_u_s((((safe_mul_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u((5L || (safe_mul_func_uint8_t_u_u((((((g_1041 &= (((p_64 ^= ((((safe_sub_func_uint32_t_u_u(((((0x22C2L && ((~(safe_add_func_uint32_t_u_u((((((-1L) > g_3750[0][2][0][3]) >= (-6L)) == 0L) & 0xAFL), p_66.f2))) , p_65)) > 18446744073709551612UL) > p_66.f0) , g_186), l_3825.f7)) | 0L) || l_3573) > p_66.f1)) ^ g_2191) & g_2552)) & 0x44EE6C28L) || g_219[1][0][1][6]) < g_386.f5) , l_3854), 0x1DL))), g_102)) || g_3379[0][5][1]), p_66.f4)) != g_79) == l_3822), 4))) <= 0xA325L))));
                    l_2067[6] = (((safe_mod_func_uint8_t_u_u(((l_3854 , (((l_3858 , (g_109 = (safe_rshift_func_uint16_t_u_s((p_66.f7 <= (~((((safe_mul_func_uint8_t_u_u(1UL, (p_66.f2 = (((g_77 && g_513) < 0x21CFE1ACL) , (safe_add_func_int32_t_s_s(((g_287 = (!((l_3822 && (!p_66.f4)) ^ l_3825.f7))) == g_359), l_3746[3][8])))))) != 0x6AE8193EA2656C7ALL) >= l_3858) && g_342))), l_3854)))) || p_66.f7) <= g_3749)) , l_3825.f0), 2UL)) <= p_64) & g_359);
                    if (l_2355)
                        continue;
                    g_710 = p_64;
                    ++g_3870;
                }
                else
                { 
                    int64_t l_3908 = 0xE137E5A06C1A9C55LL;
                    int32_t l_3915[8][1][3] = {{{0L,0x86EC9879L,0x86EC9879L}},{{0x2ADBEC72L,0xDFCB99F9L,0x2ADBEC72L}},{{0L,0L,0x86EC9879L}},{{3L,0xDFCB99F9L,3L}},{{0L,0x86EC9879L,0x86EC9879L}},{{0x2ADBEC72L,0xDFCB99F9L,0x2ADBEC72L}},{{0L,0L,0x86EC9879L}},{{3L,0xDFCB99F9L,3L}}};
                    int i, j, k;
                    l_2978 = (safe_rshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(((((l_3825.f1 = 0x11DAL) == ((g_744[2]--) ^ ((((!((g_2552 = (p_66.f3 == (p_66.f0 | ((l_3909 = (safe_sub_func_int16_t_s_s((~(safe_sub_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u((((((g_386.f3 || (1L || (((safe_lshift_func_int8_t_s_s((p_66.f2 |= 6L), (g_2402 , (safe_sub_func_uint64_t_u_u((((((p_66.f6 = (safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s(p_66.f5, ((p_66.f1 = (safe_mod_func_int64_t_s_s((l_3694.f1 = (safe_lshift_func_int8_t_s_s((g_333 = (safe_unary_minus_func_int32_t_s((safe_rshift_func_uint16_t_u_u((((safe_sub_func_int64_t_s_s((g_1045 , p_67), l_3908)) | 0x461DL) >= p_66.f0), 1))))), g_386.f7))), (-9L)))) & p_65))), l_3746[1][8])), l_3908))) <= 1L) <= 1UL) | 0x5E96L) | g_2071), p_66.f0))))) && 65535UL) <= g_77))) | g_356) != 0UL) , l_2882) | p_65), l_3825.f4)) >= l_3822), 0x84L))), 0xA32CL))) && p_66.f7)))) , 18446744073709551615UL)) >= 0x8EF8L) != 0xFAB78DC1EB31B4C7LL) > 1L))) & l_3648) <= p_66.f7), 4)), l_3744[2])), g_2191));
                    l_3910--;
                    l_3746[1][0] = l_3908;
                    l_3916[1]--;
                    l_3563 = l_3804.f0;
                }
                for (l_3648 = 0; (l_3648 >= 0); l_3648 -= 1)
                { 
                    g_1042 = 9L;
                    return l_3694.f1;
                }
            }
            l_3573 = (safe_mul_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((((-8L) ^ ((((1UL ^ ((g_1349 ^= (safe_mod_func_int16_t_s_s((p_66.f0 = ((safe_lshift_func_int8_t_s_s((l_2018 = (p_65 != (safe_lshift_func_uint8_t_u_s(l_3928, l_3746[1][2])))), 6)) && (3UL ^ 0x9252F4134195E416LL))), ((((((((!((l_3819 & (-1L)) && (-1L))) , g_3379[0][6][2]) > l_3744[2]) < 0xC9L) , l_3694.f6) || l_3744[6]) < g_1725[2][2][3]) & l_3819)))) ^ p_66.f2)) , p_66.f2) <= g_2071) | l_3804.f0)) > 0x2F0EL))), g_186));
        }
        else
        { 
            int64_t l_3930 = 0x6C8E9A39CCB89234LL;
            int32_t l_3931 = 5L;
            int32_t l_3932[7] = {0x682102F0L,0x682102F0L,0xD8A9B39DL,0x682102F0L,0x682102F0L,0xD8A9B39DL,0x682102F0L};
            int i;
            g_3937--;
        }
    }
    else
    { 
        uint32_t l_3958[7][3][6][2] = {{{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}},{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}},{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}}},{{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}},{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}},{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}}},{{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}},{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}},{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}}},{{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}},{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}},{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}}},{{{0UL,0xD75CC3C8L},{0x1D5FE977L,0UL},{0x509BA812L,0UL},{0x1D5FE977L,0xD75CC3C8L},{0UL,0UL},{0UL,0UL}},{{0UL,0x14D284E9L},{0UL,0xD75CC3C8L},{4294967295UL,0xD75CC3C8L},{0UL,0x14D284E9L},{0x509BA812L,0xD75CC3C8L},{0x2791EA00L,0xD75CC3C8L}},{{0x509BA812L,0x14D284E9L},{0UL,0xD75CC3C8L},{4294967295UL,0xD75CC3C8L},{0UL,0x14D284E9L},{0x509BA812L,0xD75CC3C8L},{0x2791EA00L,0xD75CC3C8L}}},{{{0x509BA812L,0x14D284E9L},{0UL,0xD75CC3C8L},{4294967295UL,0xD75CC3C8L},{0UL,0x14D284E9L},{0x509BA812L,0xD75CC3C8L},{0x2791EA00L,0xD75CC3C8L}},{{0x509BA812L,0x14D284E9L},{0UL,0xD75CC3C8L},{4294967295UL,0xD75CC3C8L},{0UL,0x14D284E9L},{0x509BA812L,0xD75CC3C8L},{0x2791EA00L,0xD75CC3C8L}},{{0x509BA812L,0x14D284E9L},{0UL,0xD75CC3C8L},{4294967295UL,0xD75CC3C8L},{0UL,0x14D284E9L},{0x509BA812L,0xD75CC3C8L},{0x2791EA00L,0xD75CC3C8L}}},{{{0x509BA812L,0x14D284E9L},{0UL,0xD75CC3C8L},{4294967295UL,0xD75CC3C8L},{0UL,0x14D284E9L},{0x509BA812L,0xD75CC3C8L},{0x2791EA00L,0xD75CC3C8L}},{{0x509BA812L,0x14D284E9L},{0UL,0xD75CC3C8L},{4294967295UL,0xD75CC3C8L},{0UL,0x14D284E9L},{0x509BA812L,0xD75CC3C8L},{0x2791EA00L,0xD75CC3C8L}},{{0x509BA812L,0x14D284E9L},{0UL,0xD75CC3C8L},{4294967295UL,0xD75CC3C8L},{0UL,0x14D284E9L},{0x509BA812L,0xD75CC3C8L},{0x2791EA00L,0xD75CC3C8L}}}};
        int32_t l_3959[6][6][7][1] = {{{{0x00F62C62L},{0x6E3512B5L},{0L},{0xAF79144FL},{0xAAC8E028L},{1L},{0L}},{{0x45DA3E6FL},{(-10L)},{(-10L)},{0x45DA3E6FL},{0L},{1L},{0xAAC8E028L}},{{0xAF79144FL},{0L},{0x6E3512B5L},{0x00F62C62L},{0x53FF2B2FL},{0xF64879C3L},{0x92B25D30L}},{{0x64E5A403L},{0xBAA3AB5BL},{0x7A5AB885L},{0xF785C517L},{0xA2536ED1L},{1L},{0x7824ED58L}},{{5L},{1L},{0x7269233EL},{0xB2344A4DL},{1L},{(-1L)},{0xA9553810L}},{{0x7A5AB885L},{0xDA0E4B14L},{0x56D8A9A9L},{0x92B25D30L},{(-1L)},{0xE16609A5L},{0x00F62C62L}}},{{{0x1126FA3DL},{0x1008EC52L},{0xAF79144FL},{0x5E8E2F0CL},{0xDF0733FBL},{0L},{1L}},{{0x3757E5D6L},{(-10L)},{1L},{0L},{1L},{0x5E8E2F0CL},{0xE17709A9L}},{{0L},{0x1126FA3DL},{3L},{0x53FF2B2FL},{(-1L)},{1L},{0x64E5A403L}},{{0xDA0E4B14L},{(-3L)},{0xF785C517L},{(-1L)},{0xAB7C00D8L},{0x7824ED58L},{0x7269233EL}},{{0x20ECCC27L},{0x7269233EL},{0x7824ED58L},{0xAB7C00D8L},{(-1L)},{0xF785C517L},{(-3L)}},{{0xDA0E4B14L},{0x64E5A403L},{1L},{(-1L)},{0x53FF2B2FL},{3L},{0x1126FA3DL}}},{{{0L},{0xE17709A9L},{0x5E8E2F0CL},{1L},{0L},{1L},{(-10L)}},{{0x3757E5D6L},{1L},{0L},{0xDF0733FBL},{0x5E8E2F0CL},{4L},{0xE39DC758L}},{{0xAB7C00D8L},{0xA9553810L},{0x61315EBAL},{0x900904E7L},{6L},{0x30362671L},{0x941C1C2EL}},{{1L},{0x2FAE0D81L},{0xE17709A9L},{8L},{0x2D178DE3L},{0x6E3512B5L},{0xB2344A4DL}},{{(-1L)},{0xBAA3AB5BL},{8L},{0xB222E9FFL},{0x695F1347L},{1L},{0x7DFC3F76L}},{{0x394F5D0FL},{6L},{0x83B1BC67L},{0xDF0733FBL},{0xA9553810L},{0x29E82327L},{(-3L)}}},{{{4L},{0L},{0x7776AC93L},{0x20ECCC27L},{(-5L)},{0xEC490C1BL},{0xEC490C1BL}},{{(-5L)},{0x20ECCC27L},{0x7776AC93L},{0L},{4L},{(-3L)},{0x29E82327L}},{{0xA9553810L},{0xDF0733FBL},{0x83B1BC67L},{6L},{0x394F5D0FL},{0x7DFC3F76L},{1L}},{{0x695F1347L},{0xB222E9FFL},{8L},{0xBAA3AB5BL},{(-1L)},{0xB2344A4DL},{0x6E3512B5L}},{{0x2D178DE3L},{8L},{0xE17709A9L},{0x2FAE0D81L},{1L},{0x941C1C2EL},{0x30362671L}},{{6L},{0x900904E7L},{0x61315EBAL},{0xA9553810L},{0xAB7C00D8L},{0xE39DC758L},{4L}}},{{{0L},{0x840E4E32L},{0x20ECCC27L},{0L},{9L},{0xEC490C1BL},{0L}},{{0x6ED79496L},{0x7776AC93L},{0L},{0x4404262FL},{(-3L)},{0xAB7C00D8L},{(-1L)}},{{0xDF0733FBL},{0x900904E7L},{4L},{0x394F5D0FL},{0x941C1C2EL},{(-1L)},{0x695F1347L}},{{0xE17709A9L},{0x1EA5871DL},{0xBAA3AB5BL},{0x6E3512B5L},{2L},{0x6E3512B5L},{0xBAA3AB5BL}},{{0x1EA5871DL},{0xE17709A9L},{0x695F1347L},{(-1L)},{0x941C1C2EL},{0x394F5D0FL},{4L}},{{0x900904E7L},{0xDF0733FBL},{(-1L)},{0xAB7C00D8L},{(-3L)},{0x4404262FL},{0L}}},{{{0x7776AC93L},{0x6ED79496L},{0L},{0xEC490C1BL},{9L},{0L},{0x20ECCC27L}},{{0x840E4E32L},{0L},{4L},{0xE39DC758L},{0xAB7C00D8L},{0xA9553810L},{0x61315EBAL}},{{0x900904E7L},{6L},{0x30362671L},{0x941C1C2EL},{1L},{0x2FAE0D81L},{0xE17709A9L}},{{8L},{0x2D178DE3L},{0x6E3512B5L},{0xB2344A4DL},{(-1L)},{0xBAA3AB5BL},{8L}},{{0xB222E9FFL},{0x695F1347L},{1L},{0x7DFC3F76L},{0x394F5D0FL},{6L},{0x83B1BC67L}},{{0xDF0733FBL},{0xA9553810L},{0x29E82327L},{(-3L)},{4L},{0L},{0x7776AC93L}}}};
        int32_t l_3985 = 1L;
        int i, j, k, l;
        l_3959[3][4][6][0] = (safe_lshift_func_int16_t_s_s((g_386 , ((0x7733F98CC591AD0DLL > (((safe_mod_func_uint64_t_u_u((p_66.f7 < (safe_sub_func_uint16_t_u_u((((((safe_mod_func_int32_t_s_s(0x7FA17EB5L, (((safe_sub_func_int64_t_s_s((p_66.f2 > (safe_mod_func_int16_t_s_s((-1L), (safe_mul_func_uint16_t_u_u((((safe_add_func_int64_t_s_s(p_65, 0x9838A1A79929795ALL)) || 0xA83C2B54DB40D3E8LL) >= g_386.f0), p_66.f1))))), l_2084)) ^ 0x4CF43C5CL) & l_3958[1][2][0][1]))) != l_2343) > l_3958[5][1][3][0]) & g_386.f6) >= 0xEFFAL), 1UL))), g_2583)) , p_66.f0) < (-1L))) != g_1596)), 0));
        l_3985 &= (p_66.f1 = (g_386.f6 & ((l_2067[0] = ((safe_sub_func_int8_t_s_s((safe_unary_minus_func_int8_t_s((~((((g_287 |= ((l_3959[5][0][2][0] , (l_3959[5][5][2][0] = 0x04B11A1C0FFB8A9CLL)) == ((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u((safe_add_func_int16_t_s_s((~(safe_sub_func_uint8_t_u_u(l_3567[0][4][3], p_66.f5))), (((safe_rshift_func_int16_t_s_s((g_219[1][0][4][2] ^ (safe_unary_minus_func_uint64_t_u((safe_mul_func_int16_t_s_s(g_1144[2][5], ((safe_add_func_int32_t_s_s(((p_67 = ((g_342 == (safe_lshift_func_int16_t_s_s(0x8F10L, 9))) | p_66.f6)) != l_3958[6][0][0][1]), 0x804B83E4L)) >= g_876.f1)))))), p_66.f2)) || p_65) <= l_3984))), l_2755.f0)) & l_3958[6][0][4][1]) , l_2061), l_3610[0])), 5UL)) > g_1041))) || p_66.f2) , l_2267.f0) != l_3566)))), g_1200)) || p_66.f3)) , g_219[1][0][2][0])));
        g_3988++;
        g_876.f1 = (safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(l_3959[3][4][6][0], (((4294967293UL != ((++p_64) ^ (g_1045 || (g_219[1][0][5][7] && p_66.f0)))) & (safe_rshift_func_int16_t_s_s((g_186 = (safe_mod_func_int32_t_s_s((2L || (safe_lshift_func_int8_t_s_s((+(safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(0x02E0L, p_66.f5)), 15)), ((((safe_mul_func_uint8_t_u_u(0x69L, l_3046.f4)) , p_66.f6) <= g_876.f0) , p_66.f1)))), 0))), 1L))), 6))) ^ 0xA060L))), l_3984)), p_66.f7)), 0));
        for (g_705 = 0; (g_705 != 0); g_705 = safe_add_func_uint32_t_u_u(g_705, 4))
        { 
            for (g_2191 = 7; (g_2191 > 44); g_2191 = safe_add_func_uint16_t_u_u(g_2191, 3))
            { 
                return l_3958[1][2][0][1];
            }
            l_2978 = 0xB2B033F0L;
        }
    }
    for (g_386.f3 = 0; (g_386.f3 <= 3); g_386.f3 += 1)
    { 
        int8_t l_4036 = 0x7EL;
        int32_t l_4051 = 0x1F6ADF6DL;
        int32_t l_4072[4][3] = {{0x22144599L,0x573A0FABL,0x573A0FABL},{0x94E96316L,0x79874B27L,0x79874B27L},{0x22144599L,0x573A0FABL,0x573A0FABL},{0x94E96316L,0x79874B27L,0x79874B27L}};
        struct S0 l_4079 = {0x84AAL,6L,0L,0xB64DE7F97E7B511FLL,7L,-1L,-3L,3L};
        int32_t l_4135 = 0x02073F6FL;
        uint16_t l_4171 = 0x92C7L;
        struct S1 l_4213 = {-1L};
        uint32_t l_4226[1];
        int16_t l_4227 = (-2L);
        uint8_t l_4228 = 3UL;
        int16_t l_4229 = 0L;
        int8_t l_4249 = 0xAFL;
        int i, j;
        for (i = 0; i < 1; i++)
            l_4226[i] = 1UL;
        g_386.f1 ^= (safe_sub_func_int16_t_s_s((!((0xF41B5B4898927311LL ^ ((safe_lshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s(((g_1041 = ((((l_4027[4][1][1][0] != (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s((g_1739 &= (((((safe_sub_func_uint16_t_u_u(g_3578, ((safe_mod_func_int32_t_s_s((p_64 && l_4036), (safe_lshift_func_int8_t_s_s((g_386.f2 |= (p_66.f2 &= (safe_sub_func_uint8_t_u_u(l_4036, (safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(l_2002, (safe_mod_func_uint32_t_u_u(l_4036, (safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((p_66.f0 || 0xB3D2L), 4)), p_64)))))), 10)))))), 5)))) , g_3934))) != 1L) || p_66.f1) & g_3936) , l_4036)), g_1046)), p_66.f4))) , g_386.f6) != p_66.f4) < l_4051)) , g_1144[3][1]), p_66.f1)), l_4036)) >= 0xC3L)) , 0x65442848L)), g_2200));
        if (((safe_rshift_func_uint16_t_u_u((0UL & l_4051), (safe_rshift_func_uint16_t_u_s(((p_66.f6 = (((safe_add_func_int32_t_s_s((g_77 != l_4051), ((safe_add_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u(((((safe_lshift_func_uint16_t_u_u(((p_66.f4 && ((p_66.f5 = (safe_mod_func_int64_t_s_s(((safe_add_func_uint64_t_u_u((l_2002 > (p_66.f6 <= (g_1144[3][1] = ((g_3426 = (safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((g_1200++), 1)), ((p_64 <= (g_4075 | p_66.f4)) < g_356)))) ^ l_4076)))), 0x6A90665CC6C4BF31LL)) > p_64), l_4051))) ^ p_66.f2)) < g_2626), g_386.f0)) != 0x13C3A62CL) , 0x2AL) ^ l_4036), 6L)), p_66.f0)) , p_64))) , g_315) >= g_538[4])) , 0xFFA9L), 6)))) > g_843[2][1]))
        { 
            return p_64;
        }
        else
        { 
            int16_t l_4092 = 0x0D5AL;
            int32_t l_4097[1][1];
            int32_t l_4109 = 8L;
            struct S1 l_4119 = {0x29DA617459821F13LL};
            const uint32_t l_4169 = 0xFE7E9233L;
            uint16_t l_4170 = 0x1B2CL;
            uint64_t l_4223 = 18446744073709551615UL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_4097[i][j] = 0L;
            }
            for (g_3508 = 4; (g_3508 >= 0); g_3508 -= 1)
            { 
                int32_t l_4136 = 0L;
                uint64_t l_4147 = 1UL;
                int i, j;
                if (g_1144[g_386.f3][(g_3508 + 1)])
                    break;
                p_66.f1 = (5L >= (g_876.f1 ^= ((g_3748[0][1] = (p_65 = ((safe_add_func_int8_t_s_s((l_4079 , 1L), (g_3379[0][0][5] || (safe_mul_func_int16_t_s_s((0xE4L == ((safe_mod_func_int32_t_s_s(((g_1231.f0 , g_1144[g_386.f3][(g_3508 + 1)]) ^ ((safe_rshift_func_int8_t_s_u(((g_4086 | p_66.f5) <= p_67), p_64)) || g_548[1][1].f0)), p_66.f4)) < g_1144[g_386.f3][(g_3508 + 1)])), 0x40B2L))))) <= p_66.f4))) && (-1L))));
                l_4092 &= ((safe_sub_func_int32_t_s_s(p_66.f1, p_66.f2)) || ((~(safe_lshift_func_uint8_t_u_u(255UL, 6))) && l_2018));
                l_2018 = ((safe_rshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s(l_4097[0][0], (p_64 > ((l_4079.f1 = g_1042) , p_66.f3)))), 7)) >= (g_978[1][1] & (p_65 = (((safe_unary_minus_func_uint8_t_u(((g_1144[g_386.f3][(g_3508 + 1)] <= (safe_lshift_func_int16_t_s_s((((l_2267 , (g_386 , ((safe_add_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((safe_sub_func_int8_t_s_s(1L, (-7L))), 0xFBBCL)), p_67)) , g_1822))) < 0x099516DAL) <= 0x908BFC6AF5683D78LL), 3))) , p_66.f3))) && l_4079.f3) != 0xE901L))));
                if (p_66.f7)
                    continue;
                if ((p_66.f1 = (safe_rshift_func_int8_t_s_s((0xDF48407AEB2A268DLL == (((((l_4109 && (((safe_mul_func_int16_t_s_s(((!(safe_mod_func_uint64_t_u_u(g_744[2], (safe_mod_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(4L, (((l_4119 = l_2195) , ((p_66.f2 , g_1043) & (l_4097[0][0] = p_66.f7))) < g_150))), 0xFDL))))) <= g_386.f6), l_4092)) >= g_538[4]) <= g_29)) & 0xBD94FCC8L) != g_1144[g_386.f3][(g_3508 + 1)]) || g_1042) <= 0xD62EL)), p_66.f4))))
                { 
                    p_66.f1 = (safe_unary_minus_func_int32_t_s(p_66.f3));
                }
                else
                { 
                    const uint64_t l_4129 = 4UL;
                    int i;
                    l_4097[0][0] = (safe_mul_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((safe_add_func_uint64_t_u_u(g_876.f7, (((p_66.f2 |= (((g_1144[g_386.f3][(g_3508 + 1)] > ((p_66.f1 , ((safe_lshift_func_int16_t_s_u(l_2363, l_4129)) > ((g_2394 = ((safe_sub_func_uint8_t_u_u(0x7BL, (p_67 = ((g_2839 = ((safe_unary_minus_func_uint8_t_u(g_30[0][3][1])) | ((g_3987[8] = (((safe_lshift_func_int8_t_s_s((l_4135 & 0x01E3DABD40CF6B31LL), g_578)) | p_66.f1) != 0xB0L)) > g_1144[g_386.f3][(g_3508 + 1)]))) , p_66.f5)))) > g_3449)) > p_66.f0))) || p_66.f4)) , (-1L)) <= l_4129)) > g_1041) != 7L))), l_4129)), p_66.f3));
                    l_4136 ^= (-9L);
                    g_220 ^= (((g_3748[0][1] >= ((((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((p_66.f4 != ((((safe_add_func_uint8_t_u_u(((((l_4079.f5 , (safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((l_4147 == (safe_mod_func_uint64_t_u_u(((g_3043 &= ((safe_sub_func_int8_t_s_s(g_2803[8][0], ((((safe_mul_func_uint16_t_u_u((g_1739 ^= (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((l_4097[0][0] = (+((((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(((((l_4072[0][1] = (((safe_add_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_u((p_67 = (g_31 = (g_3449 || (g_538[g_3508] |= ((((p_66.f7 , g_3749) | (4294967287UL <= p_66.f7)) > g_1144[0][6]) < l_4109))))), g_3936)) | 1UL) && 0x6EL), p_66.f7)), l_4129)) > p_66.f6) > l_4169)) || g_1147) < g_386.f3) & g_77), p_66.f3)), 5)) ^ l_4170) >= l_4171) == p_65))), p_66.f4)), 0))), g_3430)) >= p_66.f0) , g_2341) >= g_1596))) != l_4092)) , g_3870), p_66.f1))) , g_978[1][5]), p_64)), p_66.f1))) ^ p_64) != (-7L)) & 0xE4C18C3EA382DBB6LL), 0x9EL)) >= 0xD1A7563813C76554LL) ^ p_66.f7) <= 0x0F7BE873L)), l_4119.f0)), p_66.f3)) == 0L) == g_12) , g_1884)) <= p_65) | l_4079.f2);
                }
                for (l_3694.f6 = 0; (l_3694.f6 <= 0); l_3694.f6 += 1)
                { 
                    uint8_t l_4189 = 254UL;
                    g_386.f1 = (((safe_lshift_func_int16_t_s_s(((0x16D77A48L >= (g_3379[0][5][1] &= (g_3987[8] != ((safe_rshift_func_int8_t_s_u((g_876.f2 = (l_4190 = (safe_sub_func_int32_t_s_s(((-1L) > (p_66.f0 || (safe_unary_minus_func_uint8_t_u((safe_add_func_uint32_t_u_u(8UL, g_4075)))))), (safe_add_func_int8_t_s_s(l_4097[0][0], (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((g_2190 ^ (safe_lshift_func_uint8_t_u_s((0UL && l_4189), p_66.f1))), 2)), 1L)))))))), 3)) & l_4092)))) >= (-7L)), 13)) < l_4092) ^ p_64);
                    return l_4189;
                }
            }
            if (p_66.f1)
                break;
            g_4191[0]--;
            l_4079.f1 |= (safe_rshift_func_uint16_t_u_s((((safe_lshift_func_uint8_t_u_s((l_4228 = (safe_mul_func_uint16_t_u_u((((((safe_lshift_func_int8_t_s_s((safe_unary_minus_func_int64_t_s(((g_1042 = ((l_2342 & (l_4092 == (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(l_4092, (((safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_s(((((l_4213 , (~(l_4109 |= (g_513 <= (l_4227 = (safe_mul_func_uint8_t_u_u(p_66.f1, (safe_rshift_func_uint16_t_u_u((~(p_64 = ((+(safe_rshift_func_uint8_t_u_s(l_4223, l_4079.f5))) <= (safe_sub_func_int32_t_s_s((((((l_4226[0] = (((1L && g_744[2]) ^ 65532UL) != p_64)) , p_66.f3) , (-3L)) == p_67) != p_66.f6), 0x71A21AE9L))))), l_4135))))))))) & 0x68DE823CL) | l_4223) > 0L), 6)) >= 0xE333L), 5)), p_66.f3)) & p_66.f0) != p_66.f4))), g_2803[5][1])))) || p_67)) > p_66.f0))), 5)) < l_4092) & g_386.f3) != p_67) || p_66.f0), l_4119.f0))), 3)) ^ p_66.f0) < 0x38B06A44L), 3));
            if (l_4229)
                continue;
            for (g_386.f6 = 0; (g_386.f6 <= 0); g_386.f6 += 1)
            { 
                uint16_t l_4245 = 0x5D95L;
                p_66.f1 |= p_66.f2;
                l_4230++;
                if ((g_1144[3][1] && (7L && (((safe_sub_func_uint8_t_u_u(0xC5L, (((p_67 < ((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(0xDB79L, g_876.f5)), l_4229)) && (safe_add_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(6L, ((0xA655B94BL >= g_2803[7][0]) | l_4097[0][0]))) || p_66.f2) || p_66.f5), g_2191)))) != p_66.f7) || g_200.f0))) ^ 9UL) ^ g_1231.f0))))
                { 
                    uint8_t l_4243 = 7UL;
                    int32_t l_4244 = 0x3DE67AF2L;
                    l_4243 = g_2839;
                    ++l_4245;
                }
                else
                { 
                    uint8_t l_4250 = 1UL;
                    l_4097[0][0] ^= (+(l_4249 = p_66.f3));
                    return l_4250;
                }
                for (l_4079.f5 = 0; (l_4079.f5 >= 0); l_4079.f5 -= 1)
                { 
                    return g_29;
                }
            }
        }
        return g_1948;
    }
    return g_1200;
}



static int64_t  func_83(int16_t  p_84, uint32_t  p_85, struct S0  p_86, uint16_t  p_87, struct S1  p_88)
{ 
    int16_t l_911 = (-1L);
    int32_t l_913 = (-4L);
    int8_t l_919 = 0x51L;
    int32_t l_969 = 1L;
    int32_t l_979 = (-9L);
    int32_t l_998 = (-9L);
    uint32_t l_1108 = 0xEE2ED1EDL;
    int32_t l_1143 = 0xF801523BL;
    int32_t l_1145 = 0x26E18BC3L;
    int64_t l_1195 = 0x57C27736E986EE61LL;
    int32_t l_1227 = 1L;
    int16_t l_1236[6];
    const int64_t l_1267 = 0xC2F50B4A9D5B2BA4LL;
    struct S1 l_1302[2] = {{-1L},{-1L}};
    uint16_t l_1369 = 0x48A4L;
    struct S0 l_1399[8] = {{-1L,0xB0E769C5L,-1L,6UL,0xD9E9EFEBL,-1L,8L,0x5CD6E128L},{1L,0xE2502944L,0xD9L,0UL,-1L,0x067C06C362E8660BLL,0L,0xDABF7EDCL},{-1L,0xB0E769C5L,-1L,6UL,0xD9E9EFEBL,-1L,8L,0x5CD6E128L},{1L,0xE2502944L,0xD9L,0UL,-1L,0x067C06C362E8660BLL,0L,0xDABF7EDCL},{-1L,0xB0E769C5L,-1L,6UL,0xD9E9EFEBL,-1L,8L,0x5CD6E128L},{1L,0xE2502944L,0xD9L,0UL,-1L,0x067C06C362E8660BLL,0L,0xDABF7EDCL},{-1L,0xB0E769C5L,-1L,6UL,0xD9E9EFEBL,-1L,8L,0x5CD6E128L},{1L,0xE2502944L,0xD9L,0UL,-1L,0x067C06C362E8660BLL,0L,0xDABF7EDCL}};
    int8_t l_1428 = (-8L);
    uint32_t l_1445 = 0x4892B7F6L;
    uint64_t l_1485 = 0x5160F94839A77076LL;
    uint32_t l_1510 = 18446744073709551615UL;
    int32_t l_1640[5] = {0xE73F1F07L,0xE73F1F07L,0xE73F1F07L,0xE73F1F07L,0xE73F1F07L};
    uint8_t l_1642[6] = {0x16L,0x16L,0x16L,0x16L,0x16L,0x16L};
    uint32_t l_1643 = 0x5FD15CA1L;
    int64_t l_1680 = 0x47349707D4E92B1FLL;
    uint16_t l_1716 = 0x2FD2L;
    uint32_t l_1761 = 0x0C5A223AL;
    uint8_t l_1847[6] = {0x53L,0x04L,0x04L,0xB8L,0x04L,0x04L};
    int i;
    for (i = 0; i < 6; i++)
        l_1236[i] = 0xE35FL;
    for (g_102 = 0; (g_102 != 0); g_102 = safe_add_func_uint8_t_u_u(g_102, 7))
    { 
        uint32_t l_891 = 0UL;
        int32_t l_893 = 0L;
        int32_t l_894[3][6][7] = {{{0x6DBB718FL,0xF5995CAEL,0x62464922L,(-1L),0x6DBB718FL,(-1L),0x1F0D20C3L},{0L,(-3L),0x3CBD7B89L,(-3L),0L,0xDDC5AF33L,0L},{0x6DBB718FL,(-1L),0x62464922L,0xF5995CAEL,0x6DBB718FL,0x1F0D20C3L,0x1F0D20C3L},{(-1L),(-3L),0xA70DBC85L,(-3L),(-1L),0xDDC5AF33L,(-1L)},{0x6DBB718FL,0xF5995CAEL,0x62464922L,(-1L),0x6DBB718FL,(-1L),0x1F0D20C3L},{0L,(-3L),0x3CBD7B89L,(-3L),0L,0xDDC5AF33L,0L}},{{0x6DBB718FL,(-1L),0x62464922L,0xF5995CAEL,0x6DBB718FL,0x1F0D20C3L,0x1F0D20C3L},{(-1L),(-3L),0xA70DBC85L,(-3L),(-1L),0xDDC5AF33L,(-1L)},{0x6DBB718FL,0xF5995CAEL,0x62464922L,(-1L),0x6DBB718FL,(-1L),0x1F0D20C3L},{0L,(-3L),0x3CBD7B89L,(-3L),0L,0xDDC5AF33L,0L},{0x6DBB718FL,(-1L),0x62464922L,0xF5995CAEL,0x6DBB718FL,0x1F0D20C3L,0x1F0D20C3L},{(-1L),(-3L),0xA70DBC85L,(-3L),(-1L),0xDDC5AF33L,(-1L)}},{{0x6DBB718FL,0xF5995CAEL,0x62464922L,(-1L),0x6DBB718FL,(-1L),0x1F0D20C3L},{0L,(-3L),0x3CBD7B89L,(-3L),0L,0xDDC5AF33L,0L},{0x6DBB718FL,(-1L),0x62464922L,0xF5995CAEL,0x6DBB718FL,0x1F0D20C3L,0x1F0D20C3L},{(-1L),(-3L),0xA70DBC85L,(-3L),(-1L),0xDDC5AF33L,(-1L)},{0x6DBB718FL,0xF5995CAEL,0x62464922L,(-1L),0x6DBB718FL,(-1L),0x1F0D20C3L},{0L,(-3L),0x3CBD7B89L,(-3L),0L,0xDDC5AF33L,0L}}};
        const int32_t l_915 = 0x2BDD46DAL;
        struct S1 l_934[7] = {{-9L},{1L},{1L},{-9L},{1L},{1L},{-9L}};
        uint16_t l_981 = 0UL;
        int i, j, k;
        for (g_77 = 2; (g_77 >= 0); g_77 -= 1)
        { 
            int32_t l_892 = 6L;
            struct S0 l_920[6][6][1] = {{{{0x2979L,0x8C9900DEL,-9L,0x62828CC1D01A443CLL,-1L,-1L,-7L,-1L}},{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}},{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}},{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}},{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}},{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}}},{{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}},{{0x2979L,0x8C9900DEL,-9L,0x62828CC1D01A443CLL,-1L,-1L,-7L,-1L}},{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}},{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}},{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}},{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}}},{{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}},{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}},{{0x2979L,0x8C9900DEL,-9L,0x62828CC1D01A443CLL,-1L,-1L,-7L,-1L}},{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}},{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}},{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}}},{{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}},{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}},{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}},{{0x2979L,0x8C9900DEL,-9L,0x62828CC1D01A443CLL,-1L,-1L,-7L,-1L}},{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}},{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}}},{{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}},{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}},{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}},{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}},{{0x2979L,0x8C9900DEL,-9L,0x62828CC1D01A443CLL,-1L,-1L,-7L,-1L}},{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}}},{{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}},{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}},{{0xDAA5L,6L,0xD8L,0x4998FCFB8C404473LL,-1L,0xF15ECDD9D14F6744LL,-1L,1L}},{{1L,0L,0x6AL,0UL,0x798981F9L,-2L,0x464C0D2924E21E53LL,-1L}},{{0xC9EEL,0L,0x7FL,5UL,0x3C3BF5F1L,-1L,0x023796C7B269CD52LL,0x4F626866L}},{{0x2979L,0x8C9900DEL,-9L,0x62828CC1D01A443CLL,-1L,-1L,-7L,-1L}}}};
            uint8_t l_977 = 1UL;
            int i, j, k;
            for (g_705 = 0; (g_705 <= 2); g_705 += 1)
            { 
                int32_t l_912 = 0x43C43410L;
                int32_t l_914 = 0xA19CD7CCL;
                int32_t l_984[3][3][3][2] = {{{{1L,(-9L)},{1L,9L},{1L,0x8255FC06L}},{{(-5L),0x8255FC06L},{1L,9L},{1L,(-9L)}},{{1L,9L},{1L,0x8255FC06L},{(-5L),(-9L)}}},{{{0x66180A02L,0L},{(-5L),9L},{(-5L),0L}},{{0x66180A02L,(-9L)},{1L,(-9L)},{0x66180A02L,0L}},{{(-5L),9L},{(-5L),0L},{0x66180A02L,(-9L)}}},{{{1L,(-9L)},{0x66180A02L,0L},{(-5L),9L}},{{(-5L),0L},{0x66180A02L,(-9L)},{1L,(-9L)}},{{0x66180A02L,0L},{(-5L),9L},{(-5L),0L}}}};
                int64_t l_993 = 1L;
                uint8_t l_1039 = 255UL;
                int i, j, k, l;
                if ((g_744[g_705] , ((safe_sub_func_int16_t_s_s((~(safe_rshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s(p_88.f0, (g_744[g_705] == (safe_mod_func_uint64_t_u_u((((p_87 &= ((p_86 , 65531UL) | (((((l_891 ^ (++g_356)) , (g_77 || (((l_914 ^= ((~0x0053L) & (l_913 = ((safe_mod_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u((l_912 = (safe_sub_func_int8_t_s_s((((~(safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((p_86.f0 | 0L) || l_911), l_893)), p_84))) < 18446744073709551615UL) > 0x24887FD5B6D13E6BLL), g_12))), 7)), 4)) , l_911), l_892)) ^ g_843[1][3])))) ^ l_911) && l_913))) , l_915) ^ p_88.f0) && 0x42L))) , 1L) >= g_744[g_705]), p_88.f0))))) , p_86.f2) && g_30[2][1][1]) && (-1L)), 0)), 11))), 0xE738L)) , g_744[g_705])))
                { 
                    uint16_t l_916 = 65528UL;
                    int32_t l_933 = 0x59B2B5E3L;
                    g_876.f1 &= (((g_186 = (g_386.f5 < l_892)) & ((l_914 = (p_86.f6 , p_85)) && (l_916 > (+(!(g_77 || g_538[2])))))) , p_86.f4);
                    l_919 = (l_912 = g_523);
                    l_920[2][3][0] = p_86;
                    if (l_920[2][3][0].f4)
                        break;
                    g_220 &= (safe_lshift_func_int16_t_s_s((p_84 = (g_31 <= (((l_894[0][4][2] = (g_30[0][3][1] && 0L)) , ((l_916 ^ ((safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((g_362 ^= (safe_mod_func_int32_t_s_s(((p_86.f1 == (safe_mul_func_int8_t_s_s(l_920[2][3][0].f1, (l_933 ^= (g_386.f0 | (safe_mul_func_int16_t_s_s((((((l_913 | l_914) <= p_85) == 0x7658509CE3AA3CB7LL) < 0x5DD129CFL) <= l_920[2][3][0].f3), p_86.f1))))))) <= 0UL), p_86.f3))), g_512)), g_548[1][1].f0)) == 0xF4L)) ^ p_86.f0)) || l_920[2][3][0].f4))), 13));
                }
                else
                { 
                    int32_t l_972[2];
                    int32_t l_980 = 0L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_972[i] = 0xB7DEFDA4L;
                    l_934[4] = g_548[1][1];
                    l_894[0][4][2] = (-1L);
                    g_220 = (safe_mul_func_int8_t_s_s(((p_87 = (((safe_rshift_func_uint8_t_u_u((l_981 = (((safe_lshift_func_int16_t_s_s(((((((safe_rshift_func_uint8_t_u_s(((p_86.f1 ^= (((safe_lshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((p_84 = (safe_add_func_uint32_t_u_u((g_79--), (-4L)))), 1L)) || (safe_unary_minus_func_int16_t_s((l_913 != (((1L >= (l_979 = (safe_sub_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u(((l_972[0] = (safe_mod_func_int16_t_s_s(((l_891 | (0xD0L | ((((safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((g_538[4] |= (((l_969 = (safe_unary_minus_func_uint64_t_u(l_919))) && ((((safe_sub_func_int32_t_s_s(l_972[0], (safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(l_919, l_911)), 0x4D09B75BL)))) || p_86.f3) == g_843[0][0]) == (-9L))) <= g_266)), p_86.f0)), l_977)) | p_86.f4) , 0xF4B7L), g_710)), 7)), g_79)) , l_969) < g_978[1][5]) && p_86.f7))) > 0L), 1UL))) , p_86.f4), 7)) != g_508), l_894[0][4][2])))) & g_109) >= g_978[1][5]))))), p_86.f7)) <= 0L) == l_980)) < 0x68557D08L), 2)) ^ 0xC24DD6DBB33D5CBDLL) != l_894[0][4][2]) != p_87) != p_85) >= 0x74D9C1214A6E320BLL), 10)) != p_86.f7) , p_86.f7)), l_915)) >= g_219[1][0][7][6]) , g_978[1][6])) > p_85), 0x75L));
                }
                g_710 = ((safe_add_func_int32_t_s_s((((g_876.f4 = l_984[2][2][0][0]) , (g_150 ^= g_102)) == ((g_705 , 0x25L) > (l_920[2][3][0].f2 <= (safe_sub_func_int32_t_s_s(((~p_86.f3) ^ (safe_lshift_func_uint16_t_u_s((safe_add_func_uint8_t_u_u(((!((((((((l_891 , (g_386 , p_86)) , p_84) , 65532UL) | 0x648DL) , g_523) , 0xA50A2A2640402AC3LL) & l_893) == l_969)) < l_993), 246UL)), 9))), l_920[2][3][0].f7))))), l_894[0][4][5])) , g_219[0][0][6][0]);
                if (l_920[2][3][0].f0)
                    continue;
                if ((l_913 & ((++g_744[2]) == (g_362 = ((safe_lshift_func_uint8_t_u_u(0x01L, 1)) | (l_998 != (safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_u(0xF75EL, g_186)), (g_386.f6 = (p_86.f2 > ((safe_unary_minus_func_int64_t_s((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s((g_876.f2 = ((((l_914 = ((g_219[1][0][1][5] = ((safe_sub_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_u((l_984[2][2][0][0] ^ ((safe_mul_func_uint8_t_u_u(0UL, (safe_mod_func_uint16_t_u_u((g_386.f3 <= l_993), g_876.f3)))) > p_86.f5)), l_979)) , l_984[2][2][0][0]), 14)), 0x131F4ABCL)) || p_86.f7)) && g_29)) > l_920[2][3][0].f1) , l_998) ^ p_86.f0)), g_109)) ^ g_876.f3), g_29)))) > p_86.f7)))))))))))
                { 
                    struct S0 l_1018[2][8] = {{{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L},{0xEF0BL,-1L,0x9BL,0x3313E1449C943118LL,-4L,0x371B0E2A01FD5599LL,0x1DBCDE659B82ACA2LL,0xF782945AL},{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L},{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L},{0xEF0BL,-1L,0x9BL,0x3313E1449C943118LL,-4L,0x371B0E2A01FD5599LL,0x1DBCDE659B82ACA2LL,0xF782945AL},{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L},{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L},{0xEF0BL,-1L,0x9BL,0x3313E1449C943118LL,-4L,0x371B0E2A01FD5599LL,0x1DBCDE659B82ACA2LL,0xF782945AL}},{{0xEF0BL,-1L,0x9BL,0x3313E1449C943118LL,-4L,0x371B0E2A01FD5599LL,0x1DBCDE659B82ACA2LL,0xF782945AL},{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L},{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L},{0xEF0BL,-1L,0x9BL,0x3313E1449C943118LL,-4L,0x371B0E2A01FD5599LL,0x1DBCDE659B82ACA2LL,0xF782945AL},{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L},{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L},{0xEF0BL,-1L,0x9BL,0x3313E1449C943118LL,-4L,0x371B0E2A01FD5599LL,0x1DBCDE659B82ACA2LL,0xF782945AL},{0xB5C4L,-1L,0x20L,6UL,-10L,0L,0xE6CAD33724ABAC8FLL,0xE67B92C9L}}};
                    int i, j;
                    g_876 = l_1018[0][4];
                    if (p_86.f0)
                        continue;
                    p_86.f1 = (p_86.f7 > ((safe_sub_func_uint8_t_u_u(((g_876.f2 |= ((safe_lshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u(g_843[1][1], 9)), (p_88 , (p_86.f6 != (0x0F120DA5A84194B4LL >= ((safe_add_func_uint64_t_u_u(p_86.f4, (!0x77L))) , ((((safe_unary_minus_func_int64_t_s((safe_lshift_func_int16_t_s_s((-5L), 3)))) , (safe_mod_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u(0xDE28L, g_77)) , g_77) > g_287), 18446744073709551610UL))) >= l_1039) != 0x5F04BB31L))))))), 2L)), 7)) < g_876.f5)) <= 0xABL), l_1018[0][4].f6)) , l_920[2][3][0].f7));
                }
                else
                { 
                    int8_t l_1040[2][9] = {{0x98L,0L,0x98L,0L,0x98L,0L,0x98L,0L,0x98L},{1L,1L,1L,1L,1L,1L,1L,1L,1L}};
                    int32_t l_1044 = 0x4BA6E68BL;
                    int i, j;
                    g_710 = 0x5058E3B6L;
                    g_1047[0]--;
                    g_1042 = (g_548[6][1] , ((safe_mod_func_int8_t_s_s((p_86.f0 < (g_386 , (+(4294967295UL <= ((l_913 & (((safe_sub_func_int16_t_s_s(g_876.f0, l_1044)) < ((!(g_219[1][0][7][6] = (l_984[2][2][0][0] & (p_86.f7 || 0x4BA6DE6D295F4324LL)))) >= 1L)) ^ g_266)) == 0UL))))), g_710)) , p_86.f0));
                    if (p_85)
                        continue;
                }
                g_220 = (!(safe_sub_func_int16_t_s_s(g_876.f4, (safe_rshift_func_int8_t_s_u(1L, 5)))));
                if (l_993)
                    break;
                for (g_359 = 0; (g_359 <= 0); g_359 += 1)
                { 
                    uint32_t l_1064 = 0xAC35C716L;
                    int32_t l_1065 = 0x4423826CL;
                    int32_t l_1068 = 0L;
                    int32_t l_1069 = 0x6F96F471L;
                    int i, j, k, l;
                    l_979 = (g_219[(g_359 + 1)][g_359][(g_77 + 4)][(g_77 + 2)] , (l_893 |= (l_969 = (((((g_876 = (((((l_1068 = ((!p_84) ^ (g_876.f4 >= (0xE739322FL != ((g_386.f2 = (g_876.f0 ^ (safe_sub_func_uint64_t_u_u((l_1065 = ((1L > l_1064) || (g_386.f1 = (p_86.f1 = l_894[0][4][2])))), (safe_sub_func_int8_t_s_s(l_891, p_86.f7)))))) | 0xF0L))))) , 18446744073709551606UL) > 18446744073709551615UL) || g_1047[0]) , g_876)) , p_88) , g_876.f0) ^ l_1069) , g_744[g_77]))));
                }
            }
            g_1042 = 7L;
            for (g_342 = 0; (g_342 <= 2); g_342 += 1)
            { 
                int32_t l_1110[4][1][2][3] = {{{{0xFDEC57A3L,0xFDEC57A3L,0x196CE64FL},{0xFDEC57A3L,0xFDEC57A3L,0x196CE64FL}}},{{{0xFDEC57A3L,0xFDEC57A3L,0x196CE64FL},{0xFDEC57A3L,0xFDEC57A3L,0x196CE64FL}}},{{{0xFDEC57A3L,0xFDEC57A3L,0x196CE64FL},{0xFDEC57A3L,0xFDEC57A3L,0x196CE64FL}}},{{{0xFDEC57A3L,0xFDEC57A3L,0x196CE64FL},{0xFDEC57A3L,0xFDEC57A3L,0x196CE64FL}}}};
                int i, j, k, l;
                p_86.f1 = ((safe_mod_func_int32_t_s_s((((safe_add_func_int32_t_s_s((1UL >= g_744[g_77]), (((safe_mul_func_uint8_t_u_u(0xDBL, g_538[2])) & (g_512 != 1UL)) | 0x82L))) & ((p_88 , (safe_rshift_func_uint16_t_u_u((((p_87 != p_87) > p_86.f3) > g_744[g_77]), p_86.f7))) , g_386.f1)) <= 0x664DL), l_913)) >= g_744[g_77]);
                if (l_969)
                    break;
                p_86.f1 = (((((g_710 = 0x694FC186L) >= (l_920[2][3][0].f1 = ((!g_356) | (-1L)))) , ((safe_add_func_int64_t_s_s((((((g_386.f0 |= l_920[2][3][0].f1) && (safe_unary_minus_func_int64_t_s((((g_876.f0 != (((safe_rshift_func_int16_t_s_u((p_86.f0 ^= l_891), 0)) <= ((g_523 || (l_979 = (((((safe_add_func_uint32_t_u_u((3L & ((((safe_lshift_func_uint16_t_u_s(((g_287 || l_998) < p_87), 13)) || g_876.f6) < p_86.f7) && 0x4B6A003A9DDF40C6LL)), 0x8F868572L)) & 18446744073709551612UL) < l_979) & l_920[2][3][0].f4) , p_86.f7))) ^ 0L)) && l_911)) == (-1L)) < g_359)))) || l_919) | p_86.f5) , p_86.f1), p_85)) > 65533UL)) <= g_1043) <= (-2L));
                g_386 = p_86;
                for (g_876.f0 = 0; (g_876.f0 <= 2); g_876.f0 += 1)
                { 
                    g_876.f1 |= (safe_lshift_func_int16_t_s_u((+g_744[g_77]), 14));
                    return g_219[1][0][1][0];
                }
                if (l_894[0][4][2])
                { 
                    int32_t l_1109 = 0x61BDAAB9L;
                    if (p_86.f1)
                        break;
                    l_1109 ^= (safe_rshift_func_int8_t_s_u((7L == (!(((safe_mod_func_int32_t_s_s(g_147, g_359)) , (l_920[2][3][0].f3 > (safe_mod_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(l_891, ((safe_mod_func_int32_t_s_s(g_744[g_77], (p_86.f1 & (safe_mod_func_int64_t_s_s((0x8A2F657574D28A19LL | ((++g_219[1][0][3][4]) || (((safe_mul_func_uint8_t_u_u(l_1108, g_147)) > 0xB6L) < g_31))), 0x1C8FC5F037F3F8AALL))))) ^ 0x5B0C143335970466LL))), 0xC7F3L)))) >= p_88.f0))), g_220));
                    l_1110[3][0][1][1] &= 0x23EA1F3BL;
                }
                else
                { 
                    return g_386.f4;
                }
            }
        }
        for (p_86.f1 = 0; (p_86.f1 < 20); ++p_86.f1)
        { 
            return g_705;
        }
    }
lbl_1237:
    g_386.f1 = 0x531357B9L;
    if (((l_919 <= p_86.f3) | (((g_386.f1 = 0x6E57907DL) | (((safe_mod_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u((g_221 , 252UL), ((l_969 = ((((safe_rshift_func_int16_t_s_u(((!g_876.f7) , 0x0BF0L), g_221)) , (l_913 = ((safe_lshift_func_uint8_t_u_s(p_86.f1, 2)) , p_86.f2))) && p_86.f3) & l_911)) >= g_266))) || 0xC784E05CL) , p_86.f7), 1UL)) | g_315) == 0x206CL)) && g_876.f6)))
    { 
        uint32_t l_1139 = 18446744073709551615UL;
        int32_t l_1140 = 1L;
        int32_t l_1142 = 0xE8306172L;
        int32_t l_1146[5];
        int64_t l_1226 = 1L;
        uint32_t l_1260 = 4294967287UL;
        int32_t l_1278 = 0xF4F4E568L;
        uint32_t l_1416 = 18446744073709551615UL;
        int64_t l_1557[3][9][7] = {{{0L,0x0451C13F7A4B53C3LL,0x2F69B3C638D0B5EBLL,(-10L),0x11B0564D005179C3LL,(-3L),0x50711A20733F9651LL},{0L,0x2F69B3C638D0B5EBLL,1L,0xFC6FD157F271109ELL,0x4D8BFF2396DAC091LL,1L,0x50711A20733F9651LL},{0x151DBCA9249808DDLL,(-8L),0L,0x2ED46BA1F3410F44LL,0x50711A20733F9651LL,0x0BAC85DA78A547D6LL,1L},{(-3L),0x2F69B3C638D0B5EBLL,0x63D95659750940A7LL,0x2ED46BA1F3410F44LL,(-1L),(-1L),0x62B6BEED1749CC43LL},{(-10L),0x0451C13F7A4B53C3LL,0x351A42B5460D7F88LL,0xFC6FD157F271109ELL,(-1L),0x0BAC85DA78A547D6LL,(-1L)},{(-10L),0xF21258BC1703C8B5LL,0xF21258BC1703C8B5LL,(-10L),(-5L),1L,0x53E031D692E3DC45LL},{(-3L),(-3L),0x351A42B5460D7F88LL,0x151DBCA9249808DDLL,(-5L),(-3L),0x4D8BFF2396DAC091LL},{0x151DBCA9249808DDLL,1L,0x63D95659750940A7LL,7L,(-1L),0x3C0A80F451E3CF87LL,0x53E031D692E3DC45LL},{0L,1L,0L,(-3L),(-1L),0xF12D8C23ECE00A45LL,(-1L)}},{{0L,(-3L),1L,7L,0x50711A20733F9651LL,0xF12D8C23ECE00A45LL,0x62B6BEED1749CC43LL},{1L,0xF21258BC1703C8B5LL,0x2F69B3C638D0B5EBLL,0x151DBCA9249808DDLL,0x4D8BFF2396DAC091LL,0x3C0A80F451E3CF87LL,1L},{0L,0x0451C13F7A4B53C3LL,0x2F69B3C638D0B5EBLL,(-10L),0x11B0564D005179C3LL,(-3L),0x50711A20733F9651LL},{0L,0x2F69B3C638D0B5EBLL,1L,0xFC6FD157F271109ELL,0x4D8BFF2396DAC091LL,1L,0x50711A20733F9651LL},{0x151DBCA9249808DDLL,(-8L),0L,0x2ED46BA1F3410F44LL,0x50711A20733F9651LL,0x39F1C10A357E40F1LL,1L},{(-8L),0x5961BDC16BF1A190LL,(-3L),1L,(-3L),1L,0x1AB5AB6B316FDD19LL},{0xF21258BC1703C8B5LL,(-1L),0x10C61FF89CA414BELL,(-3L),0xB8D5497C67F48006LL,0x39F1C10A357E40F1LL,0xB8D5497C67F48006LL},{0xF21258BC1703C8B5LL,0x3C0A80F451E3CF87LL,0x3C0A80F451E3CF87LL,0xF21258BC1703C8B5LL,0L,0x584421A4A593BF78LL,0xE1822629C12C1F1DLL},{(-8L),0x0BAC85DA78A547D6LL,0x10C61FF89CA414BELL,0x0451C13F7A4B53C3LL,0L,(-2L),0x2326B9DB40B81AABLL}},{{0x0451C13F7A4B53C3LL,0xEF64C4EFB0B04F33LL,(-3L),0x2F69B3C638D0B5EBLL,0xB8D5497C67F48006LL,0x27DAF504F7FA630DLL,0xE1822629C12C1F1DLL},{0x351A42B5460D7F88LL,0xEF64C4EFB0B04F33LL,0xF12D8C23ECE00A45LL,(-8L),(-3L),0x43D01FDF12DDB1DELL,0xB8D5497C67F48006LL},{0L,0x0BAC85DA78A547D6LL,0xEF64C4EFB0B04F33LL,0x2F69B3C638D0B5EBLL,(-1L),0x43D01FDF12DDB1DELL,0x1AB5AB6B316FDD19LL},{0x93A1EB891D6470ACLL,0x3C0A80F451E3CF87LL,0x5961BDC16BF1A190LL,0x0451C13F7A4B53C3LL,0x2326B9DB40B81AABLL,0x27DAF504F7FA630DLL,1L},{0L,(-1L),0x5961BDC16BF1A190LL,0xF21258BC1703C8B5LL,0xE30A11F86A21E411LL,(-2L),(-1L)},{0x351A42B5460D7F88LL,0x5961BDC16BF1A190LL,0xEF64C4EFB0B04F33LL,(-3L),0x2326B9DB40B81AABLL,0x584421A4A593BF78LL,(-1L)},{0x0451C13F7A4B53C3LL,3L,0xF12D8C23ECE00A45LL,1L,(-1L),0x39F1C10A357E40F1LL,1L},{(-8L),0x5961BDC16BF1A190LL,(-3L),1L,(-3L),1L,0x1AB5AB6B316FDD19LL},{0xF21258BC1703C8B5LL,(-1L),0x10C61FF89CA414BELL,(-3L),0xB8D5497C67F48006LL,0x39F1C10A357E40F1LL,0xB8D5497C67F48006LL}}};
        int32_t l_1673 = (-6L);
        struct S1 l_1733 = {0x4B0A393341210B26LL};
        struct S1 l_1799[9][2] = {{{9L},{0L}},{{0x40D42AF7C7412705LL},{9L}},{{0x1BC9C8631C72CEC2LL},{0x1BC9C8631C72CEC2LL}},{{0x1BC9C8631C72CEC2LL},{9L}},{{0x40D42AF7C7412705LL},{0L}},{{9L},{0L}},{{0x40D42AF7C7412705LL},{9L}},{{0x1BC9C8631C72CEC2LL},{0x1BC9C8631C72CEC2LL}},{{0x1BC9C8631C72CEC2LL},{9L}}};
        int16_t l_1877[3][2][1];
        int64_t l_1900 = 0x894B84077A7B3970LL;
        uint16_t l_1913 = 0xE141L;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1146[i] = 2L;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1877[i][j][k] = 0xFACAL;
            }
        }
        for (g_12 = 10; (g_12 == (-19)); g_12 = safe_sub_func_int16_t_s_s(g_12, 1))
        { 
            uint32_t l_1124 = 0xE66CEE59L;
            int32_t l_1141[8][9] = {{0x43921C6CL,1L,0x43921C6CL,(-1L),(-1L),0x43921C6CL,1L,0x43921C6CL,(-1L)},{0x43921C6CL,(-1L),(-1L),0x43921C6CL,1L,0x43921C6CL,(-1L),(-1L),0x43921C6CL},{0xDD542CADL,(-1L),0x5093A411L,(-1L),0xDD542CADL,0xDD542CADL,(-1L),0x5093A411L,(-1L)},{(-1L),1L,0x5093A411L,0x5093A411L,1L,(-1L),1L,0x5093A411L,0x5093A411L},{0xDD542CADL,0xDD542CADL,(-1L),0x5093A411L,(-1L),0xDD542CADL,0xDD542CADL,(-1L),0x5093A411L},{0x43921C6CL,1L,0x43921C6CL,(-1L),(-1L),0x43921C6CL,1L,0x43921C6CL,(-1L)},{0x43921C6CL,(-1L),(-1L),0x43921C6CL,1L,0x43921C6CL,(-1L),(-1L),0x43921C6CL},{0xDD542CADL,(-1L),0x5093A411L,(-1L),0xDD542CADL,0xDD542CADL,(-1L),0x5093A411L,(-1L)}};
            uint32_t l_1181[1][7][5][7] = {{{{6UL,1UL,0xDFDBDDD9L,9UL,9UL,0xDFDBDDD9L,1UL},{0UL,0x6F210FCAL,1UL,3UL,4294967288UL,3UL,0UL},{1UL,4294967295UL,0xF65C436DL,1UL,0x7689BB72L,0x8ED019CAL,1UL},{0UL,0xC88A908CL,4294967295UL,3UL,1UL,0x560EFE04L,0UL},{1UL,1UL,0xDFDBDDD9L,0x2084DA82L,1UL,1UL,0UL}},{{0x8ED019CAL,0x2084DA82L,4294967288UL,0UL,0xF5002BA8L,1UL,1UL},{3UL,0xF5002BA8L,0x373AFF43L,0xF5002BA8L,3UL,0x560EFE04L,4294967295UL},{4294967295UL,0xDFDBDDD9L,1UL,0xC88A908CL,0xFB13EBBAL,0x8ED019CAL,3UL},{0xF59F953BL,0UL,1UL,0xF59F953BL,0xF5002BA8L,3UL,1UL},{4294967295UL,0xC88A908CL,0x4CF8CF10L,4294967293UL,0UL,0xF09B6CFAL,4294967293UL}},{{3UL,0x8ED019CAL,0xFB13EBBAL,0xC88A908CL,1UL,0xDFDBDDD9L,4294967295UL},{0x8ED019CAL,5UL,0xFB13EBBAL,0x3451ECECL,0x7689BB72L,0x3451ECECL,0xFB13EBBAL},{1UL,1UL,0x4CF8CF10L,0UL,4294967295UL,8UL,4294967295UL},{0UL,1UL,1UL,0x2084DA82L,0xDFDBDDD9L,1UL,1UL},{1UL,5UL,1UL,0xFB13EBBAL,4294967295UL,3UL,0UL}},{{0UL,4294967295UL,0x373AFF43L,1UL,0x7689BB72L,6UL,0UL},{0UL,3UL,4294967288UL,3UL,1UL,0x6F210FCAL,0UL},{1UL,0UL,0xDFDBDDD9L,0xDFDBDDD9L,0UL,1UL,0UL},{4294967295UL,0x2084DA82L,4294967295UL,0UL,0xF5002BA8L,0x05227435L,1UL},{3UL,0x3451ECECL,0xF65C436DL,0xF5002BA8L,0xFB13EBBAL,0x6F210FCAL,4294967295UL}},{{1UL,0x2084DA82L,1UL,3UL,3UL,0x8ED019CAL,0xFB13EBBAL},{4294967293UL,0UL,0xF09B6CFAL,4294967293UL,0xF5002BA8L,0xED9BE2FFL,4294967295UL},{4294967295UL,3UL,0x3451ECECL,4294967293UL,1UL,1UL,4294967293UL},{0xFB13EBBAL,4294967295UL,0xFB13EBBAL,3UL,1UL,0xDFDBDDD9L,1UL},{4294967295UL,5UL,9UL,0xF5002BA8L,0x7689BB72L,0x4CF8CF10L,3UL}},{{1UL,1UL,0x3451ECECL,0UL,4294967288UL,0xDFDBDDD9L,4294967295UL},{0UL,1UL,1UL,0xDFDBDDD9L,0x2084DA82L,1UL,1UL},{0UL,5UL,0x05227435L,3UL,4294967295UL,0xED9BE2FFL,0UL},{0UL,0x8ED019CAL,0x7C191F54L,0x3451ECECL,0x7C191F54L,1UL,0xF59F953BL},{0xED9BE2FFL,0x6F210FCAL,0x373AFF43L,8UL,0x3451ECECL,4294967295UL,1UL}},{{0x3451ECECL,0xF59F953BL,0UL,1UL,0xF59F953BL,0xF5002BA8L,3UL},{0UL,0xF09B6CFAL,0x373AFF43L,3UL,6UL,0x4CF8CF10L,0x3451ECECL},{8UL,0x8ED019CAL,0x7C191F54L,6UL,0xDFDBDDD9L,4294967295UL,1UL},{0xFB13EBBAL,1UL,0xF5002BA8L,0x6F210FCAL,0xDFDBDDD9L,0UL,0xDFDBDDD9L},{1UL,1UL,1UL,1UL,6UL,0x560EFE04L,0xFB13EBBAL}}}};
            int32_t l_1216 = 1L;
            int i, j, k, l;
            p_86.f1 = p_88.f0;
            g_876.f1 |= (l_1124 < (safe_rshift_func_uint16_t_u_u((l_998 < (safe_mod_func_int64_t_s_s((g_30[0][3][1] = ((safe_add_func_uint32_t_u_u(l_1124, (safe_lshift_func_uint8_t_u_s((safe_mod_func_uint16_t_u_u((g_30[0][3][1] < 0xA5L), ((g_386.f1 &= (p_87 <= (safe_add_func_uint16_t_u_u(l_969, ((g_843[0][0] <= (((safe_lshift_func_int16_t_s_s(((g_77 ^= p_86.f1) , l_1124), 4)) | p_85) | 0xFAL)) != 7UL))))) || 0x85C8040EL))), 3)))) >= l_1139)), 1L))), l_1139)));
            g_1147++;
            for (p_86.f1 = 0; p_86.f1 < 4; p_86.f1 += 1)
            {
                for (l_1140 = 0; l_1140 < 4; l_1140 += 1)
                {
                    for (g_876.f2 = 0; g_876.f2 < 7; g_876.f2 += 1)
                    {
                        g_30[p_86.f1][l_1140][g_876.f2] = 1L;
                    }
                }
            }
            for (g_1043 = 0; (g_1043 <= 20); g_1043 = safe_add_func_uint64_t_u_u(g_1043, 1))
            { 
                int32_t l_1180 = 6L;
                int32_t l_1196 = 0x6A0C9F14L;
                struct S1 l_1230 = {0xB546EDFDEF2044C3LL};
                if ((safe_lshift_func_int8_t_s_u(g_1046, (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((1L ^ (((safe_mul_func_int8_t_s_s((p_86.f2 = (((((p_86.f6 |= (p_86.f7 || (((safe_mul_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u((0x92L | (g_102 && 0x7812L)), (safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(p_86.f2, (safe_add_func_int16_t_s_s(((((safe_mod_func_uint16_t_u_u(0UL, (((safe_sub_func_int16_t_s_s(((g_356 >= 0xB02AL) & 0xBFEC92F0B24E0D61LL), 0xAA07L)) ^ 0L) | l_1141[5][5]))) || 0x164DL) >= l_1146[0]) < 0L), 65529UL)))) != 0xF9L), l_1141[1][4])), p_86.f2)) <= 0xFB25C67802EC5FBCLL), g_843[1][3])))) > l_1180) < l_1180), 0x8B09L)) > 4294967295UL) == l_1180))) && g_1047[0]) & 0xB6D2B555L) <= l_1181[0][1][1][4]) ^ p_86.f2)), 0xA5L)) & g_315) ^ l_1180)), p_86.f5)) == p_88.f0), 0xCF7EL)))))
                { 
                    int8_t l_1197 = 0xBDL;
                    int32_t l_1198 = 0xD618399FL;
                    int32_t l_1199[3];
                    uint64_t l_1217 = 0UL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1199[i] = 0x7D54E5A1L;
                    p_88 = p_88;
                    l_1196 = (safe_rshift_func_uint8_t_u_s(((((safe_mod_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((safe_unary_minus_func_uint16_t_u(l_1180)), (l_969 ^= (p_86.f6 != 0xACBE8FA6AC186765LL)))), g_219[1][0][7][6])) , ((safe_sub_func_uint16_t_u_u(1UL, (safe_lshift_func_int8_t_s_u(((((p_86.f1 <= (safe_mul_func_int8_t_s_s((l_911 || l_1139), 4UL))) || g_1042) , g_359) , p_86.f4), 2)))) | l_1195)) >= 0xDDC6L) <= g_1144[2][5]), g_508));
                    g_1200--;
                    l_1217 = (p_86.f1 = (g_578 > (((((safe_lshift_func_int16_t_s_u(g_538[4], 12)) != g_876.f6) & ((safe_add_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((+(safe_sub_func_int16_t_s_s((l_1141[1][4] | (safe_lshift_func_uint16_t_u_u(((((l_1216 ^= g_578) <= l_1180) ^ p_87) >= l_1195), (l_1199[1] = 1UL)))), g_386.f4))), g_386.f4)), 0x59L)), p_85)) > l_1139)) != l_1181[0][3][3][3]) <= p_86.f4)));
                    l_1142 = (safe_sub_func_int8_t_s_s(1L, (((safe_sub_func_uint32_t_u_u((safe_mod_func_int32_t_s_s(6L, (safe_rshift_func_int8_t_s_u((l_1226 < (l_1227 , (g_508 < (safe_sub_func_uint64_t_u_u((((g_1231 = (g_200 = l_1230)) , p_86.f6) ^ (safe_add_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(18446744073709551608UL, l_1236[4])), p_85))), 0x3D429DA002B7795BLL))))), g_109)))), l_1199[1])) & g_876.f6) , l_1181[0][1][1][4])));
                    return p_86.f7;
                }
                else
                { 
                    return p_87;
                }
            }
        }
        if (g_876.f6)
            goto lbl_1237;
        g_1042 |= (safe_sub_func_int8_t_s_s((l_1142 >= (((safe_mod_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u(l_1236[4], g_109)) < (safe_lshift_func_int16_t_s_u((((((safe_add_func_int64_t_s_s(l_1146[4], (((0xAA3BCF7EL & (p_86.f2 < (g_219[1][0][4][0] ^= (safe_mod_func_int16_t_s_s(0x8744L, (safe_sub_func_int8_t_s_s((safe_mod_func_int64_t_s_s(((8L | (safe_add_func_int64_t_s_s((((g_362 &= ((g_386.f2 &= ((safe_mul_func_int16_t_s_s(g_30[0][3][0], 0x7644L)) && g_1046)) <= 0x50L)) , 0L) , p_86.f6), (-1L)))) || l_1226), g_333)), 0xA6L))))))) , l_919) <= p_86.f5))) , l_1260) , l_911) && 0x10E120BACD2D14B7LL) < l_1139), 9))), g_221)), l_1139)) , g_1047[0]) >= g_876.f5)), 0xBEL));
        if (((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((l_1267 | (safe_add_func_uint64_t_u_u(((((safe_unary_minus_func_int64_t_s((0xA323BDD7E90C2EAFLL && p_86.f6))) || g_508) >= (safe_lshift_func_uint8_t_u_u((g_150 |= g_876.f2), (safe_add_func_int8_t_s_s((0x338C89A44F1CD047LL < (safe_mod_func_uint32_t_u_u(((0x28L && g_1043) || p_86.f6), 8L))), 0x16L))))) == l_1139), p_84))), 13)), 0x0DB4AE09L)), g_508)) <= 1UL))
        { 
            uint32_t l_1277 = 0xAB5169EFL;
            g_386.f1 &= (l_1277 = 0L);
        }
        else
        { 
            uint8_t l_1294 = 0xE7L;
            uint64_t l_1327 = 0x36B975EBD1698FDDLL;
            int64_t l_1370 = 0x922C7B2561D76B1CLL;
            int32_t l_1457[6][4][8][1] = {{{{0xFE28B604L},{1L},{0xFC22A17FL},{2L},{8L},{(-1L)},{0xD5EEE929L},{(-1L)}},{{(-1L)},{0x95542F50L},{0x85409663L},{0x114FE805L},{1L},{9L},{1L},{9L}},{{0L},{7L},{0xBE228DD3L},{(-1L)},{(-1L)},{0xBE228DD3L},{7L},{0L}},{{9L},{1L},{9L},{1L},{0x114FE805L},{0x85409663L},{0x95542F50L},{(-1L)}}},{{{(-1L)},{0xD5EEE929L},{(-1L)},{8L},{2L},{0xFC22A17FL},{1L},{0xFE28B604L}},{{0x2477FA9BL},{0xFE28B604L},{1L},{0xFC22A17FL},{2L},{8L},{(-1L)},{0xD5EEE929L}},{{(-1L)},{(-1L)},{0x95542F50L},{0x85409663L},{0x114FE805L},{1L},{9L},{1L}},{{9L},{0L},{7L},{0xBE228DD3L},{(-1L)},{(-1L)},{0xBE228DD3L},{7L}}},{{{0L},{9L},{1L},{9L},{1L},{0x114FE805L},{0x85409663L},{0x95542F50L}},{{(-1L)},{(-1L)},{0xD5EEE929L},{(-1L)},{8L},{2L},{0xFC22A17FL},{1L}},{{0xFE28B604L},{0x2477FA9BL},{0xFE28B604L},{1L},{0xFC22A17FL},{2L},{8L},{(-1L)}},{{0xD5EEE929L},{(-1L)},{(-1L)},{0x95542F50L},{0x85409663L},{0x114FE805L},{1L},{9L}}},{{{1L},{9L},{0L},{7L},{0xBE228DD3L},{(-1L)},{(-1L)},{0xBE228DD3L}},{{7L},{0L},{9L},{1L},{9L},{1L},{0x114FE805L},{0x85409663L}},{{0x95542F50L},{(-1L)},{(-1L)},{0xD5EEE929L},{(-1L)},{8L},{2L},{0xFC22A17FL}},{{1L},{0xFE28B604L},{0x2477FA9BL},{0xFE28B604L},{1L},{0xFC22A17FL},{2L},{8L}}},{{{(-1L)},{0xD5EEE929L},{(-1L)},{(-1L)},{0x95542F50L},{0x85409663L},{0x114FE805L},{1L}},{{9L},{1L},{9L},{0L},{7L},{0xBE228DD3L},{(-1L)},{0L}},{{7L},{0x2477FA9BL},{0x2B0175FFL},{0xA222FDFAL},{0L},{(-1L)},{0xFC22A17FL},{8L}},{{0L},{(-8L)},{0L},{0xD8ACFE8AL},{1L},{(-1L)},{0x34956EA6L},{1L}}},{{{0x59333450L},{0xD5EEE929L},{1L},{1L},{1L},{0xD5EEE929L},{0x59333450L},{1L}},{{0x34956EA6L},{(-1L)},{1L},{0xD8ACFE8AL},{0L},{(-8L)},{0L},{8L}},{{0xFC22A17FL},{(-1L)},{0L},{0xA222FDFAL},{0x2B0175FFL},{0x2477FA9BL},{7L},{0L}},{{0L},{7L},{0x2477FA9BL},{0x2B0175FFL},{0xA222FDFAL},{0L},{(-1L)},{0xFC22A17FL}}}};
            int64_t l_1458 = 0xF6361CA76F4AD9E5LL;
            struct S1 l_1459 = {4L};
            int32_t l_1534 = 1L;
            uint32_t l_1674[8] = {4294967291UL,0x308329EEL,4294967291UL,0x308329EEL,4294967291UL,0x308329EEL,4294967291UL,0x308329EEL};
            int32_t l_1719[4];
            int16_t l_1786 = 0xB06AL;
            int i, j, k, l;
            for (i = 0; i < 4; i++)
                l_1719[i] = (-1L);
            l_1140 = p_86.f7;
            if (((((((l_1146[0] < (l_1278 , (g_1047[0] = (l_1145 | ((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((g_150++), ((p_87 = ((p_86 , 1UL) || ((safe_add_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s((0x142CL < 0x8B15L), (((((safe_rshift_func_int8_t_s_u(((safe_sub_func_uint64_t_u_u(g_523, ((!((p_86 , l_1146[0]) , 65535UL)) & p_86.f5))) & g_548[1][1].f0), 4)) != 0x5E3DL) <= 0xBB06L) | 18446744073709551615UL) | l_1294))) < p_86.f1), p_86.f6)) | p_85))) & p_85))), 0xCBB2L)) < 0xEB96L))))) == l_1140) ^ g_508) && g_1046) ^ l_919) & (-5L)))
            { 
                struct S0 l_1297 = {0x4EF5L,1L,-2L,0x1A37D8754313A96ELL,2L,0x874ED6C0271BDE9ELL,0L,-4L};
                struct S1 l_1301 = {0x95C1C2746925909ALL};
                int32_t l_1371 = 0xEFB5E419L;
                int16_t l_1454 = 0xA7DEL;
                uint32_t l_1500[8][7][4][1] = {{{{4294967290UL},{4294967295UL},{0x219A181CL},{0x095D38E9L}},{{0x1302100EL},{0xFA267E36L},{0x3D1ABAA3L},{0xA29CBF07L}},{{0x9C254DACL},{4294967295UL},{0x8D684E8FL},{4294967295UL}},{{0x9C254DACL},{0xA29CBF07L},{0x3D1ABAA3L},{0xFA267E36L}},{{0x1302100EL},{0x095D38E9L},{0x219A181CL},{4294967295UL}},{{4294967290UL},{1UL},{0x219A181CL},{0xA29CBF07L}},{{0x1302100EL},{0x3C60B46AL},{0x3D1ABAA3L},{0x095D38E9L}}},{{{0x9C254DACL},{1UL},{0x8D684E8FL},{1UL}},{{0x9C254DACL},{0x095D38E9L},{0x3D1ABAA3L},{0x3C60B46AL}},{{0x1302100EL},{0xA29CBF07L},{0x219A181CL},{1UL}},{{4294967290UL},{4294967295UL},{0x219A181CL},{0x095D38E9L}},{{0x1302100EL},{0xFA267E36L},{0x3D1ABAA3L},{0xA29CBF07L}},{{0x9C254DACL},{4294967295UL},{0x8D684E8FL},{4294967295UL}},{{0x9C254DACL},{0xA29CBF07L},{0x3D1ABAA3L},{0xFA267E36L}}},{{{0x1302100EL},{0x095D38E9L},{0x219A181CL},{4294967295UL}},{{4294967290UL},{1UL},{0x219A181CL},{0xA29CBF07L}},{{0x1302100EL},{0x3C60B46AL},{0x3D1ABAA3L},{0x095D38E9L}},{{0x9C254DACL},{1UL},{0x8D684E8FL},{1UL}},{{0x9C254DACL},{0x095D38E9L},{0x3D1ABAA3L},{0x3C60B46AL}},{{0x1302100EL},{0xA29CBF07L},{0x219A181CL},{1UL}},{{4294967290UL},{4294967295UL},{0x219A181CL},{0x095D38E9L}}},{{{0x1302100EL},{0xFA267E36L},{0x3D1ABAA3L},{0xA29CBF07L}},{{0x9C254DACL},{4294967295UL},{0x8D684E8FL},{4294967295UL}},{{0x9C254DACL},{0xA29CBF07L},{0x3D1ABAA3L},{0xFA267E36L}},{{0x1302100EL},{0x095D38E9L},{0x219A181CL},{4294967295UL}},{{4294967290UL},{1UL},{0x219A181CL},{0xA29CBF07L}},{{0x1302100EL},{0x3C60B46AL},{0x3D1ABAA3L},{0x095D38E9L}},{{0x9C254DACL},{1UL},{0x8D684E8FL},{1UL}}},{{{0x9C254DACL},{0x095D38E9L},{0x3D1ABAA3L},{0x3C60B46AL}},{{0x1302100EL},{0xA29CBF07L},{0x219A181CL},{1UL}},{{4294967290UL},{4294967295UL},{0x219A181CL},{0x095D38E9L}},{{0x1302100EL},{0xFA267E36L},{0x3D1ABAA3L},{0xA29CBF07L}},{{0x9C254DACL},{4294967295UL},{0x8D684E8FL},{4294967295UL}},{{0x9C254DACL},{0xA29CBF07L},{0x8D684E8FL},{0xA29CBF07L}},{{4294967290UL},{0x64F08340L},{0xF240864AL},{0x3C60B46AL}}},{{{0x9C254DACL},{0xFA267E36L},{0xF240864AL},{1UL}},{{4294967290UL},{0x095D38E9L},{0x8D684E8FL},{0x64F08340L}},{{4294967295UL},{0xFA267E36L},{0x219A181CL},{0xFA267E36L}},{{4294967295UL},{0x64F08340L},{0x8D684E8FL},{0x095D38E9L}},{{4294967290UL},{1UL},{0xF240864AL},{0xFA267E36L}},{{0x9C254DACL},{0x3C60B46AL},{0xF240864AL},{0x64F08340L}},{{4294967290UL},{0xA29CBF07L},{0x8D684E8FL},{1UL}}},{{{4294967295UL},{0x3C60B46AL},{0x219A181CL},{0x3C60B46AL}},{{4294967295UL},{1UL},{0x8D684E8FL},{0xA29CBF07L}},{{4294967290UL},{0x64F08340L},{0xF240864AL},{0x3C60B46AL}},{{0x9C254DACL},{0xFA267E36L},{0xF240864AL},{1UL}},{{4294967290UL},{0x095D38E9L},{0x8D684E8FL},{0x64F08340L}},{{4294967295UL},{0xFA267E36L},{0x219A181CL},{0xFA267E36L}},{{4294967295UL},{0x64F08340L},{0x8D684E8FL},{0x095D38E9L}}},{{{4294967290UL},{1UL},{0xF240864AL},{0xFA267E36L}},{{0x9C254DACL},{0x3C60B46AL},{0xF240864AL},{0x64F08340L}},{{4294967290UL},{0xA29CBF07L},{0x8D684E8FL},{1UL}},{{4294967295UL},{0x3C60B46AL},{0x219A181CL},{0x3C60B46AL}},{{4294967295UL},{1UL},{0x8D684E8FL},{0xA29CBF07L}},{{4294967290UL},{0x64F08340L},{0xF240864AL},{0x3C60B46AL}},{{0x9C254DACL},{0xFA267E36L},{0xF240864AL},{1UL}}}};
                int8_t l_1517 = (-1L);
                int i, j, k, l;
                if (((safe_lshift_func_int8_t_s_s((-7L), 1)) || g_221))
                { 
                    l_1297 = g_386;
                }
                else
                { 
                    uint8_t l_1298 = 255UL;
                    int32_t l_1307[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1307[i] = 1L;
                    l_1298--;
                    l_1302[0] = (g_1231 = l_1301);
                    g_386.f1 = (safe_add_func_int64_t_s_s(((p_87--) != g_362), ((l_1307[0] = 18446744073709551609UL) == (((0UL == (safe_add_func_int64_t_s_s(g_523, ((g_200.f0 && (safe_add_func_uint8_t_u_u(((g_876.f0 != (safe_mul_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_u(l_1140, ((safe_mul_func_uint8_t_u_u(((((((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s(((((((((safe_rshift_func_int16_t_s_u((p_86.f4 && (+(safe_rshift_func_uint16_t_u_s(((((l_1327 != g_876.f2) <= l_1297.f3) , 0L) & g_386.f3), g_333)))), 1)) && l_1108) , l_1227) , 0x6C195AEB1EE19EEELL) ^ l_1142) >= g_710) & p_86.f0) | l_1297.f0), l_1297.f1)), l_1327)) , 0x958545F8L) & l_1298) > g_315) && p_86.f4) > 0xBBL), g_876.f5)) , g_1041))) < 1UL) | l_1298), p_88.f0))) == l_1140), 0xA2L))) , g_31)))) && g_386.f7) || p_86.f0))));
                    l_1307[0] |= g_386.f0;
                }
                for (l_1297.f5 = (-25); (l_1297.f5 > (-7)); ++l_1297.f5)
                { 
                    int8_t l_1343 = 0x43L;
                    uint32_t l_1346 = 0x57B5BDB2L;
                    l_1142 |= ((((l_1260 <= g_843[1][3]) < ((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((((safe_unary_minus_func_int8_t_s(0x6FL)) == (safe_mul_func_int8_t_s_s(((p_86.f3--) & ((safe_mod_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(((l_1343 || ((0UL == g_538[2]) != ((((safe_sub_func_uint64_t_u_u(g_386.f5, l_1346)) || ((safe_mod_func_uint32_t_u_u(((l_919 != 0x27B2L) & 1UL), 0xDE66DA25L)) ^ p_86.f4)) != g_523) >= 4294967286UL))) & p_87), 11)) >= p_86.f7), 0x8AL)) >= g_1349)), p_86.f1))) != p_86.f7), p_85)), p_86.f0)) , g_744[0])) ^ p_86.f2) <= p_84);
                    if (p_87)
                        break;
                    if (g_29)
                        continue;
                }
                if ((g_876 , p_84))
                { 
                    return g_386.f1;
                }
                else
                { 
                    int16_t l_1350 = 0x6E61L;
                    l_1350 = g_220;
                }
                if ((safe_lshift_func_int8_t_s_u((safe_add_func_int64_t_s_s(0xBC5B58CCD44DEE4DLL, (safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((g_356 < (((safe_add_func_int32_t_s_s(p_86.f2, 0x45E6887AL)) == p_86.f3) ^ ((safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s(p_84, l_1302[0].f0)), (g_386.f2 = ((((l_1236[4] | ((p_87 = ((l_1140 = ((safe_sub_func_int32_t_s_s((((((g_1144[3][1] < g_219[1][0][4][1]) >= 0xF8L) , p_86.f5) , 1UL) < p_86.f5), (-4L))) <= 0x0EL)) | 6L)) && p_86.f1)) || l_1369) || l_1370) && g_876.f7)))), p_85)) <= l_1371))), 7)), l_1297.f7)))), l_1146[0])))
                { 
                    struct S1 l_1376 = {2L};
                    g_1041 ^= ((g_221 &= ((safe_rshift_func_int8_t_s_s(((g_1043 = 0xE633L) > ((6UL ^ (safe_sub_func_int16_t_s_s((((l_1376 , (0x30AACAD9F4801392LL <= (l_1294 , 0L))) ^ (safe_rshift_func_int8_t_s_u(l_1294, 2))) , (safe_add_func_int64_t_s_s((safe_mod_func_uint32_t_u_u(((((g_386.f3 ^= (safe_rshift_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(((g_1045 < ((((((((0xB2489BD945BA6D80LL & (-2L)) > l_1227) ^ p_84) & 65529UL) >= l_1371) >= 0x8C3CDD36L) >= g_150) , g_513)) != 0x082C146BL), l_1376.f0)) || 8UL), g_512))) && p_86.f0) , (-2L)) > p_86.f1), l_1267)), l_1297.f3))), 0xF918L))) , l_1260)), 4)) >= 0L)) == p_84);
                    if (g_876.f5)
                        goto lbl_1405;
lbl_1405:
                    l_1146[0] = (safe_sub_func_uint64_t_u_u(p_87, (p_88 , ((safe_mod_func_int64_t_s_s(g_186, (safe_lshift_func_int8_t_s_u(((g_333 &= (safe_mul_func_uint8_t_u_u((((safe_sub_func_int32_t_s_s(((safe_add_func_uint64_t_u_u(((((-10L) && (l_1236[5] , (l_1399[1] , ((p_85 == (g_386.f6 >= (safe_unary_minus_func_int64_t_s(((g_150 = (safe_mod_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u(((~l_1297.f2) , l_1236[4]))), g_876.f4))) && 255UL))))) <= l_1376.f0)))) | l_1297.f4) & l_1376.f0), g_705)) && (-1L)), 1L)) ^ g_386.f1) , 255UL), p_86.f1))) && p_86.f5), 3)))) & p_86.f1))));
                    l_1399[1].f1 |= ((safe_lshift_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s(g_1042, (safe_mul_func_uint8_t_u_u((g_150++), (safe_add_func_uint32_t_u_u((l_1416 = 4294967290UL), (((safe_rshift_func_uint8_t_u_s((((l_1399[1].f3 , 0x0630259EL) < (p_86.f2 > 1L)) , 0xCEL), ((g_876.f0 & (((((safe_lshift_func_uint16_t_u_u(((g_876.f2 & p_87) == l_1399[1].f3), 13)) && 1L) >= g_538[1]) > g_876.f6) != 1L)) , (-4L)))) , l_1139) , 0UL))))))) != p_88.f0), 4)) <= l_1399[1].f6);
                }
                else
                { 
                    int32_t l_1446 = (-1L);
                    g_1041 &= (((safe_unary_minus_func_uint16_t_u(g_29)) | ((safe_rshift_func_uint8_t_u_s((+(p_88.f0 & 0xA7B6198D8FD03D69LL)), 7)) , (((~0x777414F1B7773BD3LL) >= (g_109 == 9UL)) != l_1236[5]))) != l_1428);
                    g_1042 = (safe_sub_func_uint32_t_u_u((l_1297.f5 | ((((0xA294L | ((g_31 && g_386.f3) & (safe_add_func_uint64_t_u_u((p_86.f3 = l_1140), (safe_mul_func_uint16_t_u_u((((p_86.f6 = (p_86.f5 = l_1399[1].f0)) , (1L != (safe_mul_func_uint16_t_u_u(((((((safe_mod_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((g_219[0][0][2][6] , (g_1144[3][1] |= (safe_mul_func_uint16_t_u_u(((((safe_rshift_func_uint16_t_u_u((((p_86.f1 && g_386.f5) < 1UL) , 0x7788L), 10)) > g_386.f7) <= 0x048E36F0L) < 1UL), g_843[1][3])))), 0x70L)) > p_86.f1), l_1445)) & p_86.f1) > g_386.f4) , g_876.f1) && p_86.f0) >= 0x3AD8300BE74646EFLL), 0xAFFEL)))) <= g_287), l_1297.f7)))))) | p_87) , 0xC4CC955BL) ^ l_1446)), p_86.f7));
                }
                if (((p_86.f2 <= (safe_mod_func_int8_t_s_s((g_843[0][0] >= (g_315 ^= ((safe_mod_func_uint8_t_u_u((((safe_add_func_uint32_t_u_u((l_1297.f1 ^= ((!((l_1454 , (safe_sub_func_int64_t_s_s(0x38189C511E48AB92LL, ((l_1370 > (p_86.f1 = ((((l_919 >= ((p_87 |= (0x0F21BB93L == g_186)) | ((((((l_1457[3][0][4][0] = (g_508 , l_1371)) || 0x06L) , 0x91750B518B95545FLL) > p_86.f7) < l_1140) , 0x97FCL))) <= l_1297.f0) || 9UL) != p_86.f0))) > p_86.f4)))) & g_77)) <= g_843[1][3])), l_1297.f4)) != l_1458) & l_1458), p_86.f4)) >= p_88.f0))), 0xA2L))) || 65535UL))
                { 
                    int8_t l_1471 = 0x60L;
                    g_710 = ((l_1459 , p_86.f5) == (p_88 , (safe_add_func_int32_t_s_s((p_86.f1 = (g_1231 , (safe_unary_minus_func_int16_t_s(p_86.f6)))), 0xC5A9FF40L))));
                    g_386.f1 = (((safe_lshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(0xD403L, (p_86.f6 == (safe_sub_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_s(0x93L, 4)) , ((l_1471 ^ (!(~(g_221 == (safe_mul_func_uint8_t_u_u((g_513 ^ (((safe_sub_func_int16_t_s_s((((!(safe_rshift_func_int16_t_s_u(((((l_1145 = 1L) ^ (((g_744[2] = (((safe_rshift_func_uint16_t_u_u(l_1140, 10)) , (safe_mod_func_uint64_t_u_u((l_1485 &= (p_85 && 0x0FL)), 0x7F88620886D46626LL))) & g_876.f3)) , l_1471) == l_1471)) >= g_219[1][0][7][6]) == g_876.f3), 7))) ^ p_86.f7) > l_1297.f3), p_86.f1)) , g_102) , 0xC8F68E08L)), 0x73L)))))) ^ 0x7D58EC1CL)), l_1297.f5))))), 15)) != g_1144[3][1]) , l_1399[1].f1);
                    p_86.f1 ^= (g_1349 &= (safe_add_func_uint32_t_u_u(p_86.f5, (safe_sub_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s(g_30[0][3][1], 7)), (safe_rshift_func_int8_t_s_s(((((safe_sub_func_int64_t_s_s(((safe_rshift_func_int8_t_s_s((l_1500[4][0][2][0] = p_85), (p_86.f6 <= (p_86.f3 | ((l_1278 &= (g_219[1][0][7][6]++)) < (0x13L | g_30[0][3][1])))))) <= ((safe_lshift_func_uint8_t_u_s((g_150 = 8UL), (safe_unary_minus_func_uint64_t_u((((((safe_sub_func_int16_t_s_s((((safe_lshift_func_uint8_t_u_s(6UL, 3)) == g_362) > 0x66D1C8A5C90277AFLL), g_30[0][3][1])) && p_87) & (-1L)) >= g_386.f2) ^ g_342))))) , 0xF196L)), l_1139)) , p_86.f7) >= g_266) , g_29), 5)))) ^ 0x63L), 0x4833L)))));
                    return l_1510;
                }
                else
                { 
                    p_86 = g_876;
                }
                g_710 = ((l_1146[0] != (safe_lshift_func_uint8_t_u_s(0x30L, (safe_rshift_func_int16_t_s_u(((((l_1371 = (0x22L ^ 250UL)) , (safe_lshift_func_int8_t_s_s(l_1458, 5))) >= l_1517) >= ((l_1534 = (safe_mul_func_int8_t_s_s((p_86.f2 = ((l_1457[2][2][6][0] &= (+(((safe_unary_minus_func_uint64_t_u(((safe_mul_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s((((safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((((safe_lshift_func_int16_t_s_s(p_85, 8)) && (safe_rshift_func_uint8_t_u_u(l_1297.f4, (9UL == l_1459.f0)))) | 0xC7L) <= p_86.f2), (-4L))), 1L)) == 0x72L) ^ l_1278), l_1297.f0)) , g_1231.f0) != p_84), 1UL)) == l_1458))) || (-5L)) || l_1142))) != 1UL)), l_1459.f0))) != l_1459.f0)), 8))))) & g_876.f3);
            }
            else
            { 
                uint16_t l_1560 = 0x070BL;
                struct S0 l_1563[2] = {{0x9648L,0x357963A7L,-5L,1UL,0xF129AB6FL,0x79489453831E2941LL,0x0E99EFB63250F303LL,4L},{0x9648L,0x357963A7L,-5L,1UL,0xF129AB6FL,0x79489453831E2941LL,0x0E99EFB63250F303LL,4L}};
                int32_t l_1724 = 0xE6F7CE88L;
                int32_t l_1798 = 0xCCEA5370L;
                const uint8_t l_1911 = 255UL;
                int i;
                if ((safe_mul_func_int8_t_s_s(g_843[1][3], ((safe_mul_func_int8_t_s_s(l_1510, (safe_sub_func_uint16_t_u_u(0UL, (l_1457[3][0][4][0] = 65535UL))))) > (safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((p_86.f2 = (g_333 ^= ((safe_rshift_func_int8_t_s_u((l_1399[1].f1 = (((((g_386.f3 = ((g_1147 | ((g_538[4] == g_386.f2) | p_86.f0)) == ((p_86.f5 & p_84) != 0xE226B3D0L))) | p_84) <= p_86.f5) && g_744[2]) , p_87)), g_30[0][3][1])) , p_87))), g_876.f6)), 0xDD23L)), g_150))))))
                { 
                    uint8_t l_1556 = 0x2CL;
                    g_710 = (p_86.f1 > ((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((l_1195 | p_86.f1), p_86.f7)), (((((!(l_1146[4] = (((g_287 |= g_1047[2]) & (((l_1399[1].f1 >= (-1L)) ^ ((l_1556 ^ (g_333 & (-1L))) ^ l_1556)) || 0xFA30230B009DEB85LL)) ^ 0x15E581C22371F3EELL))) < 0x41L) >= 65535UL) < l_1557[0][8][3]) != p_86.f6))), 5)) != l_1556));
                }
                else
                { 
lbl_1612:
                    l_1145 = (safe_sub_func_uint64_t_u_u(((l_1142 = l_1560) != ((g_150 = p_85) == p_86.f0)), l_1457[1][0][7][0]));
                    if (g_1200)
                        goto lbl_1728;
                    g_1041 ^= (safe_mod_func_int8_t_s_s(g_843[1][3], (l_1563[1] , l_1563[1].f0)));
                    g_386.f1 = (0x08164960L || (safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(9UL, 7)), g_356)));
                }
                if ((+(safe_add_func_uint64_t_u_u((safe_unary_minus_func_uint16_t_u(((g_843[0][3] < ((l_1534 = (g_705 = (0xD29BL && (((p_86.f1 = (l_1563[1].f4 , (l_1457[1][1][5][0] = (l_1458 | ((!((safe_mul_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s(l_1557[0][1][2], (!(safe_lshift_func_int16_t_s_u(g_219[0][0][0][2], ((~(safe_unary_minus_func_uint64_t_u(0x035010E6F017EA89LL))) , (l_1146[1] ^= (((safe_lshift_func_int8_t_s_u((g_1042 <= (p_87 = g_538[4])), g_219[0][0][1][0])) >= g_150) == g_102)))))))) <= p_86.f2), g_386.f1)), 8UL)) != 0x1F248A7AF64F3BFFLL)) | 0UL))))) == l_1459.f0) > 0x33DBBE9CL)))) || p_86.f1)) >= g_435))), p_84))))
                { 
                    uint32_t l_1610 = 1UL;
                    int32_t l_1611 = 1L;
                    g_876.f1 = (safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(g_1596, (~((p_87 ^= (g_29 && g_219[1][0][7][6])) >= ((0xD0357D4BL | ((0xBDL > p_86.f5) , (g_1147 >= (((safe_sub_func_int32_t_s_s((g_1042 = (((((l_1146[3] = ((safe_mod_func_uint32_t_u_u((l_1140 = (((g_12 != (l_1534 = (((safe_rshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((((l_1610 |= ((1UL || 0xEF8424DDE20FD32BLL) || 0x192B673BL)) == p_84) | 0x62AFC72B0C6363C9LL) < l_1139), 9UL)), l_1611)), l_1611)), g_710)) && p_86.f6) > 1UL))) , g_386) , g_219[1][0][7][6])), p_86.f2)) && 0x13F1L)) ^ g_386.f4) , 0x54DA28C6L) | l_1399[1].f4) >= l_1278)), p_88.f0)) != 6UL) | (-1L))))) >= p_85))))), l_1611)) | 0xDD76L) , l_1563[1].f6), p_86.f1)), 3)), g_386.f6));
                    if (l_1327)
                        goto lbl_1612;
                    l_1534 = (!(safe_mul_func_int16_t_s_s(((((l_1611 < g_876.f3) , p_86) , 0x1A7FL) | ((safe_mod_func_int16_t_s_s(l_1294, (safe_rshift_func_uint16_t_u_u(6UL, 2)))) & (safe_lshift_func_uint8_t_u_s((safe_unary_minus_func_uint32_t_u(((safe_add_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_s((p_88 , ((safe_unary_minus_func_int8_t_s((safe_mod_func_uint16_t_u_u(((g_200 , (g_386.f4 & p_86.f0)) | g_548[1][1].f0), 0x1AF6L)))) ^ 0xC836F149L)), g_435)) >= p_86.f2), 0xD46B024DL)) , l_1457[3][1][4][0]))), 7)))), 0x87A6L)));
                }
                else
                { 
                    int64_t l_1641 = 8L;
                    l_1142 = (((g_1596 = ((0xFDL < ((p_86.f0 || ((((safe_lshift_func_uint16_t_u_s(((l_979 = g_876.f5) & 0x580FAEE1L), 0)) , (safe_mul_func_uint16_t_u_u(g_79, (safe_rshift_func_int8_t_s_u(g_523, 1))))) > p_86.f3) > (((safe_sub_func_int8_t_s_s((p_86.f2 ^= (g_435 < (((g_386 , p_88.f0) <= l_1640[1]) != l_1641))), l_1642[0])) , 2UL) , l_1145))) , l_1557[1][5][2])) != g_362)) , p_88.f0) & l_1302[0].f0);
                    ++l_1643;
                    p_86.f1 = (-5L);
                }
                for (g_147 = 0; (g_147 != 42); g_147 = safe_add_func_uint64_t_u_u(g_147, 1))
                { 
                    return l_1563[1].f6;
                }
lbl_1728:
                if ((((!((((safe_add_func_int16_t_s_s(((safe_add_func_int64_t_s_s(((((l_1459.f0 & ((safe_unary_minus_func_uint64_t_u(((((p_86.f1 = (l_1534 = (safe_mod_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(0x7DFAL, g_744[1])), (((safe_add_func_int16_t_s_s(((!l_913) >= ((-10L) <= ((0x16L & ((((l_1563[1].f1 = g_876.f1) & 255UL) & ((safe_sub_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u((((((safe_lshift_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(p_88.f0, p_86.f6)), 9L)) != l_1278), 0)) | 3UL) || g_538[2]) , 0xBB9FB7F804E35E9ELL) >= l_1260), 0x7038E026L)) , p_86.f3), g_876.f5)) , l_1457[1][1][2][0])) && 0x19C0859C1F19754ALL)) != g_1043))), 0x8D01L)) <= 0x6E2EL) & p_86.f1))), p_86.f3)))) > l_1226) , l_1673) > 0UL))) != l_1674[4])) < g_1042) >= 0xDFL) && l_1563[1].f6), g_1596)) , l_1563[1].f3), p_88.f0)) > p_85) <= 1L) > p_86.f0)) , g_220) || g_1046))
                { 
                    uint64_t l_1681[7][4][9][1] = {{{{0xD88BB2895F8D28DDLL},{5UL},{18446744073709551611UL},{0UL},{0xA016F72AF2B4AC88LL},{0x725104E6320DA76BLL},{0xA016F72AF2B4AC88LL},{0UL},{18446744073709551611UL}},{{5UL},{0xD88BB2895F8D28DDLL},{18446744073709551613UL},{0xEF6303999664B995LL},{18446744073709551615UL},{0xB0C53B523C64C0D0LL},{18446744073709551611UL},{0x8BA60502EE55C11ELL},{0UL}},{{1UL},{0x243EEC90D6A3FB0ELL},{0x0BF1A6544BC3021CLL},{0x0D5953032CBB5111LL},{18446744073709551606UL},{18446744073709551615UL},{8UL},{18446744073709551615UL},{18446744073709551609UL}},{{1UL},{0xF76C290CE54C0BDDLL},{1UL},{18446744073709551609UL},{18446744073709551615UL},{8UL},{18446744073709551615UL},{18446744073709551606UL},{0x0D5953032CBB5111LL}}},{{{0x0BF1A6544BC3021CLL},{0x243EEC90D6A3FB0ELL},{1UL},{0UL},{0x8BA60502EE55C11ELL},{18446744073709551611UL},{0xB0C53B523C64C0D0LL},{18446744073709551615UL},{0xEF6303999664B995LL}},{{18446744073709551613UL},{0xD88BB2895F8D28DDLL},{5UL},{18446744073709551611UL},{0UL},{0xA016F72AF2B4AC88LL},{0x725104E6320DA76BLL},{0xA016F72AF2B4AC88LL},{0UL}},{{18446744073709551611UL},{5UL},{0xD88BB2895F8D28DDLL},{18446744073709551613UL},{0xEF6303999664B995LL},{18446744073709551615UL},{0xB0C53B523C64C0D0LL},{18446744073709551611UL},{0x8BA60502EE55C11ELL}},{{0UL},{1UL},{0x243EEC90D6A3FB0ELL},{0x0BF1A6544BC3021CLL},{0x0D5953032CBB5111LL},{18446744073709551606UL},{18446744073709551615UL},{8UL},{18446744073709551615UL}}},{{{18446744073709551609UL},{1UL},{0xF76C290CE54C0BDDLL},{1UL},{18446744073709551609UL},{18446744073709551615UL},{8UL},{18446744073709551615UL},{18446744073709551606UL}},{{0x0D5953032CBB5111LL},{0x0BF1A6544BC3021CLL},{0x243EEC90D6A3FB0ELL},{1UL},{0UL},{0x8BA60502EE55C11ELL},{18446744073709551611UL},{0xB0C53B523C64C0D0LL},{18446744073709551615UL}},{{0xEF6303999664B995LL},{18446744073709551613UL},{0xD88BB2895F8D28DDLL},{5UL},{18446744073709551611UL},{0UL},{0xA016F72AF2B4AC88LL},{0x725104E6320DA76BLL},{0xB0C53B523C64C0D0LL}},{{0UL},{1UL},{0UL},{18446744073709551606UL},{1UL},{0xE85C36834DBA0593LL},{0UL},{0xF76C290CE54C0BDDLL},{0x644D225271BC2CF1LL}}},{{{0xC08A2CC06767788ELL},{18446744073709551615UL},{18446744073709551615UL},{0x725104E6320DA76BLL},{0x8BA60502EE55C11ELL},{6UL},{0xA016F72AF2B4AC88LL},{18446744073709551613UL},{18446744073709551609UL}},{{0xFE05BFF684E9C03DLL},{18446744073709551614UL},{0x243EEC90D6A3FB0ELL},{0UL},{0x243EEC90D6A3FB0ELL},{18446744073709551614UL},{0xFE05BFF684E9C03DLL},{18446744073709551609UL},{18446744073709551613UL}},{{0xA016F72AF2B4AC88LL},{6UL},{0x8BA60502EE55C11ELL},{0x725104E6320DA76BLL},{18446744073709551615UL},{18446744073709551615UL},{0xC08A2CC06767788ELL},{0x644D225271BC2CF1LL},{0xF76C290CE54C0BDDLL}},{{0UL},{0xE85C36834DBA0593LL},{1UL},{18446744073709551606UL},{0UL},{1UL},{0UL},{0xB0C53B523C64C0D0LL},{18446744073709551610UL}}},{{{0xB0C53B523C64C0D0LL},{0UL},{1UL},{0UL},{18446744073709551606UL},{1UL},{0xE85C36834DBA0593LL},{0UL},{0xF76C290CE54C0BDDLL}},{{0x644D225271BC2CF1LL},{0xC08A2CC06767788ELL},{18446744073709551615UL},{18446744073709551615UL},{0x725104E6320DA76BLL},{0x8BA60502EE55C11ELL},{6UL},{0xA016F72AF2B4AC88LL},{18446744073709551613UL}},{{18446744073709551609UL},{0xFE05BFF684E9C03DLL},{18446744073709551614UL},{0x243EEC90D6A3FB0ELL},{0UL},{0x243EEC90D6A3FB0ELL},{18446744073709551614UL},{0xFE05BFF684E9C03DLL},{18446744073709551609UL}},{{18446744073709551613UL},{0xA016F72AF2B4AC88LL},{6UL},{0x8BA60502EE55C11ELL},{0x725104E6320DA76BLL},{18446744073709551615UL},{18446744073709551615UL},{0xC08A2CC06767788ELL},{0x644D225271BC2CF1LL}}},{{{0xF76C290CE54C0BDDLL},{0UL},{0xE85C36834DBA0593LL},{1UL},{18446744073709551606UL},{0UL},{1UL},{0UL},{0xB0C53B523C64C0D0LL}},{{18446744073709551610UL},{0xB0C53B523C64C0D0LL},{0UL},{1UL},{0UL},{18446744073709551606UL},{1UL},{0xE85C36834DBA0593LL},{0UL}},{{0xF76C290CE54C0BDDLL},{0x644D225271BC2CF1LL},{0xC08A2CC06767788ELL},{18446744073709551615UL},{18446744073709551615UL},{0x725104E6320DA76BLL},{0x8BA60502EE55C11ELL},{6UL},{0xA016F72AF2B4AC88LL}},{{18446744073709551613UL},{18446744073709551609UL},{0xFE05BFF684E9C03DLL},{18446744073709551614UL},{0x243EEC90D6A3FB0ELL},{0UL},{0x243EEC90D6A3FB0ELL},{18446744073709551614UL},{0xFE05BFF684E9C03DLL}}},{{{18446744073709551609UL},{18446744073709551613UL},{0xA016F72AF2B4AC88LL},{6UL},{0x8BA60502EE55C11ELL},{0x725104E6320DA76BLL},{18446744073709551615UL},{18446744073709551615UL},{0xC08A2CC06767788ELL}},{{0x644D225271BC2CF1LL},{0xF76C290CE54C0BDDLL},{0UL},{0xE85C36834DBA0593LL},{1UL},{18446744073709551606UL},{0UL},{1UL},{0UL}},{{0xB0C53B523C64C0D0LL},{18446744073709551610UL},{0xB0C53B523C64C0D0LL},{0UL},{1UL},{0UL},{18446744073709551606UL},{1UL},{0xE85C36834DBA0593LL}},{{0UL},{0xF76C290CE54C0BDDLL},{0x644D225271BC2CF1LL},{0xC08A2CC06767788ELL},{18446744073709551615UL},{18446744073709551615UL},{0x725104E6320DA76BLL},{0x8BA60502EE55C11ELL},{6UL}}}};
                    int32_t l_1684[5];
                    int16_t l_1714 = 0L;
                    int8_t l_1715 = 0x8EL;
                    int i, j, k, l;
                    for (i = 0; i < 5; i++)
                        l_1684[i] = 0x57912E17L;
                    p_86.f1 = (l_1684[4] = ((((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((p_86.f1 , (0xA74CD69A32168615LL != (l_1563[1].f1 = ((!(((0x31L && ((((l_1680 < (g_109 = l_1563[1].f3)) <= (((l_1681[2][2][1][0] == (-10L)) || 4294967293UL) , (g_1147--))) < 0x70C326D6ADE2548BLL) , 0x60L)) & 0xCFL) ^ 65529UL)) >= p_86.f6)))) < p_84), 0xF947L)), g_386.f4)) != l_1534) , p_86.f1) == l_1681[6][1][1][0]));
                    p_86.f1 = (g_1042 ^= (safe_lshift_func_uint8_t_u_u(0x4DL, (((safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((g_523 ^= (safe_sub_func_int16_t_s_s((l_1457[3][0][4][0] &= (safe_lshift_func_uint8_t_u_u((((p_86.f0 || ((l_1563[1].f1 = p_85) | ((safe_mul_func_uint8_t_u_u(l_1294, (g_538[4] | g_876.f0))) != l_1681[6][1][6][0]))) , (((safe_mul_func_uint8_t_u_u((++g_150), ((safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s((((!(safe_add_func_uint16_t_u_u(0x15B0L, (((g_1147 = (g_219[1][0][7][6] = (safe_mod_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((p_86.f2 = ((((safe_rshift_func_int16_t_s_s(((g_513 == l_1563[1].f4) , g_219[1][0][0][0]), g_386.f7)) >= g_1144[1][0]) , 0x027ED96AD25E28EDLL) > g_386.f6)) == l_1714), 6)), l_1428)))) == p_87) >= l_1715)))) >= l_1557[0][2][5]) >= l_1399[1].f2), (-1L))), p_84)) < 0x10FA8CAC25B77EC6LL))) != l_1716) >= p_86.f3)) || (-2L)), p_84))), (-6L)))) , 1L) || 0xF8C482ADL), 1UL)), l_969)) && p_86.f4) && g_508))));
                    g_710 = (safe_lshift_func_int8_t_s_s(p_86.f4, 0));
                }
                else
                { 
                    int32_t l_1720 = 1L;
                    int32_t l_1721 = 0x86F248F4L;
                    int32_t l_1722 = 0L;
                    int32_t l_1723[9][6][4] = {{{0x2A115F93L,1L,0L,0xE77E8361L},{(-1L),1L,(-1L),(-1L)},{1L,0xC478A208L,0x3AF4E8EEL,0L},{0L,0xF7AF47C0L,2L,0x4E7AE97CL},{(-1L),0xBE7A524AL,8L,(-4L)},{0x1E1CFEAFL,4L,0xB58EF28AL,0xBB1D53BAL}},{{0x4A023DCCL,0x1F79ED0CL,0x5C04BD4EL,0xA9395E35L},{0L,5L,0x4A023DCCL,0xD90B4DC0L},{1L,0L,0x2A115F93L,0x7940A781L},{0x3AF4E8EEL,0x59212E0BL,0L,(-8L)},{0x4E7AE97CL,6L,0L,0x0D1A3AE2L},{1L,(-4L),0xB58EF28AL,7L}},{{0L,5L,(-8L),0xED453844L},{0x6188AD96L,0x316E6C7FL,(-9L),0x1E1CFEAFL},{(-4L),0xF7AF47C0L,0xD66427C6L,0xC478A208L},{(-8L),0x3731B014L,0L,0xD90B4DC0L},{0x5C04BD4EL,(-1L),0x15EFBDF0L,0x59212E0BL},{0L,(-2L),0xC478A208L,0xBE7A524AL}},{{1L,0L,(-1L),0L},{0xD90B4DC0L,1L,1L,0x0119DCFCL},{9L,(-1L),0xE40CC856L,(-1L)},{0x3AF4E8EEL,(-1L),0L,(-4L)},{0x3AF4E8EEL,1L,0xE40CC856L,0xB967FA09L},{9L,(-4L),1L,0xB58EF28AL}},{{0xD90B4DC0L,6L,(-1L),(-9L)},{1L,(-1L),0xC478A208L,0x004293DEL},{0L,(-1L),0x15EFBDF0L,(-8L)},{0x5C04BD4EL,0xCD4D2DCEL,0L,1L},{(-8L),0x2A115F93L,0xD66427C6L,(-1L)},{(-4L),0x5C04BD4EL,(-9L),(-1L)}},{{0x6188AD96L,0x1F79ED0CL,(-8L),5L},{0L,0xBB1D53BAL,0xB58EF28AL,4L},{1L,0L,0L,1L},{0x4E7AE97CL,(-9L),0L,0xE77E8361L},{(-8L),0xED453844L,0x0D1A3AE2L,0xEE51B8CAL},{0xB967FA09L,0xA9395E35L,0x004293DEL,0xD66427C6L}},{{0L,1L,0L,0xD209546AL},{0x004293DEL,0x2E3D4CF6L,0x67B4CFCFL,(-2L)},{1L,0L,0x4A023DCCL,1L},{0x2A115F93L,0xAC677F35L,0xAC677F35L,0x2A115F93L},{0xD66427C6L,0L,(-8L),(-1L)},{1L,(-8L),0x44E18F1EL,0x67B4CFCFL}},{{0x1F79ED0CL,1L,0xBE7A524AL,0x67B4CFCFL},{0x0D1A3AE2L,(-8L),0x5C04BD4EL,(-1L)},{0xED453844L,0L,(-4L),0x2A115F93L},{0L,0xAC677F35L,(-1L),1L},{6L,0L,0x1F79ED0CL,(-2L)},{0x15EFBDF0L,0x2E3D4CF6L,(-4L),0xD209546AL}},{{0x316E6C7FL,1L,1L,0xD66427C6L},{0x3731B014L,0xA9395E35L,0xD209546AL,0xEE51B8CAL},{0xBB1D53BAL,0xED453844L,6L,0xE77E8361L},{0xE77E8361L,(-9L),0L,1L},{5L,0L,0x3731B014L,4L},{1L,0xBB1D53BAL,0x6188AD96L,5L}}};
                    int i, j, k;
                    g_1725[2][2][3]++;
                }
                if ((((safe_lshift_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((p_86.f3 <= ((l_1459 = (p_88 = l_1733)) , l_1236[4])), g_1725[2][2][3])), 9)) | (~(safe_lshift_func_uint8_t_u_u((p_86.f0 && (p_84 = (safe_mod_func_uint64_t_u_u((g_200 , ((g_1739 <= (safe_rshift_func_uint8_t_u_u((++g_1596), 6))) < ((((((safe_mul_func_int16_t_s_s((((((l_1563[1].f1 = g_1144[0][0]) < (safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((safe_mod_func_int16_t_s_s((p_86.f0 = (!(safe_sub_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_u((((safe_mul_func_int8_t_s_s(((p_87 = g_744[1]) && l_1278), g_1725[0][1][5])) > (-10L)) >= 1L), 1)) != 0x467F826C0F4EEDE6LL) , p_85), l_998)))), 0xAE5BL)) >= g_876.f2), l_1674[5])), l_1761))) ^ 0x16961D12L) != l_1294) < 0L), l_1563[1].f6)) ^ l_1674[2]) , 65530UL) == l_998) , 0x4E4DEEDFL) ^ l_979))), l_1563[1].f2)))), l_1294)))) ^ g_147))
                { 
                    uint8_t l_1768 = 0x72L;
                    int32_t l_1769 = 0xD46DC2D7L;
                    int8_t l_1797 = 0xB4L;
                    p_86.f1 = (safe_mod_func_int32_t_s_s(((safe_add_func_uint8_t_u_u(1UL, (((g_102 ^ ((((l_1768 = (safe_add_func_uint8_t_u_u(l_1226, p_87))) > (g_1739--)) < ((safe_lshift_func_int8_t_s_u((((l_1399[1].f4 && g_362) == l_1399[1].f6) & g_77), 7)) || g_876.f7)) != 0x33C4L)) < p_85) ^ p_86.f5))) < 0x6169A7BE0FEADB53LL), 0xD9B4FFF1L));
                    l_1534 |= (safe_add_func_uint32_t_u_u(5UL, (((safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((0xF721L < ((((((safe_sub_func_uint8_t_u_u(g_538[4], ((l_1786 = (p_86.f1 , p_86.f7)) & l_1642[5]))) < 0xC97CF997A1CB4127LL) & ((l_1399[6] , (safe_mod_func_int16_t_s_s(((+((safe_unary_minus_func_int32_t_s((safe_mul_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((l_1457[3][0][4][0] &= l_1797), 0L)), 0x1E7C85D3L)) == l_1798), p_86.f3)))) , l_1557[1][4][0])) & p_84), l_1139))) < l_1797)) > 5UL) ^ 0xF0L) == l_1294)), l_1557[0][8][3])), l_1140)) & p_88.f0) ^ g_79), l_1769)), 0xB545L)) ^ l_1798) <= l_1399[1].f7)));
                    g_876 = g_876;
                    l_1302[0] = l_1799[2][1];
                }
                else
                { 
                    uint16_t l_1809[3];
                    int32_t l_1848 = 0xE3746F5DL;
                    const int8_t l_1849[6] = {0xA7L,9L,0xA7L,0xA7L,9L,0xA7L};
                    int32_t l_1901 = (-1L);
                    int16_t l_1912 = (-1L);
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1809[i] = 65535UL;
                    p_88 = g_200;
                    l_1563[1].f1 &= (safe_mod_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s((safe_add_func_int16_t_s_s(((~(safe_sub_func_int8_t_s_s(l_1809[0], ((((((!18446744073709551606UL) == ((l_1457[3][0][4][0] = (safe_sub_func_int64_t_s_s((safe_mod_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((((l_1142 |= ((p_86 , (g_523++)) > (((safe_unary_minus_func_uint32_t_u(((p_86.f6 != (safe_rshift_func_int8_t_s_u(g_1822, (safe_add_func_int32_t_s_s((safe_mod_func_uint16_t_u_u(l_1399[1].f2, ((p_84 |= ((g_200.f0 = l_1563[1].f5) && (+g_287))) || (p_86.f5 , 0xC80EL)))), l_1809[1]))))) >= p_87))) , p_86.f1) ^ l_1226))) , 18446744073709551615UL) & l_1809[0]), 7)), p_86.f0)), l_998))) | g_31)) , g_876.f1) | g_508) , l_1640[1]) , l_1140)))) & l_1809[0]), 8UL)), 0x7590L)) < 0x78C0234D7A013114LL), g_1200));
                    l_1534 = (((((safe_rshift_func_uint8_t_u_s(l_1327, (+8L))) > (((safe_sub_func_uint32_t_u_u(g_1725[2][2][3], (-1L))) < (safe_lshift_func_uint8_t_u_s((l_1798 &= ((safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s((p_86.f2 = g_1045), (safe_lshift_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((l_1848 ^= (((safe_sub_func_int64_t_s_s((g_1231.f0 || 0x92FEL), (safe_sub_func_uint64_t_u_u((p_86.f7 && 0x37L), (-1L))))) == p_84) > l_1847[3])), l_1849[1])), p_86.f4)))) , p_84), 1)) , g_710)), 1))) && 0x48D40780DB0A3E39LL)) > g_876.f1) || 65535UL) ^ l_1142);
                    l_1146[0] = (((safe_mod_func_int16_t_s_s(((g_12 = (safe_rshift_func_uint16_t_u_u((0x80A3A4F0L <= (safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(p_86.f0, (safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((1UL | ((safe_add_func_int64_t_s_s(l_1145, ((((((l_1278 = (p_86.f1 |= ((-1L) <= (~((safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((g_1596--), ((safe_mod_func_int64_t_s_s(4L, g_1200)) ^ p_86.f6))), (p_86.f6 , l_1278))) , (-4L)))))) , l_1877[1][0][0]) != l_1799[2][1].f0) <= 0xCBL) <= 0UL) > (-5L)))) | 0x60169D1B96F441EFLL)), 0xFB3A9622315B6CDCLL)) == g_315), l_1674[4])), 0xE56AL)))), 255UL)), g_744[0]))), 9))) ^ p_87), l_1716)) > 0x1D53L) < 4294967295UL);
                    p_86.f1 = (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(g_1884, (g_1144[3][1] = (safe_mod_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(((g_200.f0 || g_362) && (safe_mul_func_uint8_t_u_u((1UL & (safe_rshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u(((g_150 = (safe_sub_func_uint16_t_u_u(p_86.f2, (!((((l_1445 != ((g_876.f6 = (safe_add_func_int64_t_s_s((g_30[0][0][5] = ((l_1563[1].f4 && ((++g_1147) < ((l_1226 >= ((safe_lshift_func_uint8_t_u_u((l_1912 ^= ((!(g_219[1][0][7][6] &= (safe_sub_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((p_84 , g_1046), 0xFBL)), l_1911)))) || 0xED180D1BL)), 5)) ^ l_1674[0])) <= l_1534))) | g_1596)), g_710))) < g_315)) != p_86.f5) || l_1901) ^ 255UL))))) || g_315), p_88.f0)), 6))), l_1139))), g_1822)), g_1144[3][1]))))), p_86.f4)), p_86.f0));
                    l_1913 ^= (-1L);
                }
                if (((safe_mul_func_int8_t_s_s((l_1534 = ((l_1457[4][0][7][0] = (((((safe_mod_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(((l_1563[1].f0 ^ (((((g_29 , (l_1369 ^ (l_1458 != (((safe_mul_func_uint16_t_u_u(l_1457[3][0][4][0], l_1673)) , (l_1457[5][2][6][0] >= 0x127B0FD6A008FAD0LL)) ^ (g_1596 = (safe_sub_func_uint32_t_u_u(0x4434DC4FL, p_87))))))) | (-1L)) != l_1399[1].f1) >= g_1725[2][2][3]) ^ l_1227)) & g_435), p_84)), p_85)) ^ g_1041) == l_1146[0]) , p_86.f5) == l_1719[1])) <= g_1144[3][0])), p_85)) || g_221))
                { 
                    return g_876.f2;
                }
                else
                { 
                    uint16_t l_1924[1];
                    int32_t l_1949 = (-1L);
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1924[i] = 0x8106L;
                    ++l_1924[0];
                    g_1042 = (safe_mod_func_int8_t_s_s(p_87, 9L));
                    l_1949 |= ((safe_mod_func_uint16_t_u_u((safe_unary_minus_func_int8_t_s(((safe_add_func_uint8_t_u_u((l_1798 = (l_1924[0] || (l_1563[1].f4 & (safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((((l_1924[0] == ((safe_rshift_func_int16_t_s_u(0xB8CAL, ((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u((p_86.f1 <= ((safe_add_func_int16_t_s_s(g_538[3], ((249UL >= ((l_1557[0][7][3] & (((p_86.f2 = ((safe_mul_func_int16_t_s_s((-4L), 65535UL)) >= 0xBA0B6144411392C5LL)) > l_1924[0]) ^ 0x066BL)) >= p_88.f0)) >= 6UL))) && (-1L))), l_1227)) || l_1557[1][0][3]), p_86.f3)) == l_1399[1].f4))) & g_710)) || l_1924[0]) > g_386.f5) <= p_86.f1), p_87)), p_84))))), p_86.f5)) == p_86.f7))), 0xFEB4L)) , g_1948);
                }
            }
        }
    }
    else
    { 
        return p_86.f6;
    }
    for (g_876.f1 = 0; (g_876.f1 <= 1); g_876.f1 += 1)
    { 
        int32_t l_1950[1][8][9][3] = {{{{(-1L),(-1L),(-1L)},{(-8L),8L,0xC9487E5FL},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)}},{{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)}},{{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L}},{{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)}},{{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)}},{{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)}},{{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L},{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,(-8L),(-9L)},{0x2521BE08L,(-1L),0x2521BE08L}},{{0L,0xC9487E5FL,(-9L)},{(-5L),(-1L),(-5L)},{0L,0L,0xDF8F9DF7L},{(-1L),0L,(-1L)},{8L,(-9L),0xDF8F9DF7L},{0xBA4B9E19L,0L,0xBA4B9E19L},{8L,0L,0xDF8F9DF7L},{(-1L),0L,(-1L)},{8L,(-9L),0xDF8F9DF7L}}}};
        uint8_t l_1962[3][6][2] = {{{255UL,1UL},{1UL,255UL},{249UL,5UL},{255UL,249UL},{5UL,255UL},{5UL,249UL}},{{255UL,5UL},{249UL,255UL},{1UL,1UL},{255UL,1UL},{1UL,255UL},{249UL,5UL}},{{255UL,249UL},{5UL,255UL},{5UL,249UL},{255UL,5UL},{249UL,255UL},{1UL,1UL}}};
        struct S0 l_1989[9] = {{0xDA6EL,0xA28F9B54L,-4L,0x421D2D2AA6E936AFLL,0x0860D227L,-1L,0x99984588B16BECD3LL,0L},{7L,0L,0x31L,0xE3E01C0E5F58555ELL,0xFF298106L,5L,0x1130B325DB5B1B8CLL,0x0A93E0EDL},{0xDA6EL,0xA28F9B54L,-4L,0x421D2D2AA6E936AFLL,0x0860D227L,-1L,0x99984588B16BECD3LL,0L},{0xDA6EL,0xA28F9B54L,-4L,0x421D2D2AA6E936AFLL,0x0860D227L,-1L,0x99984588B16BECD3LL,0L},{7L,0L,0x31L,0xE3E01C0E5F58555ELL,0xFF298106L,5L,0x1130B325DB5B1B8CLL,0x0A93E0EDL},{0xDA6EL,0xA28F9B54L,-4L,0x421D2D2AA6E936AFLL,0x0860D227L,-1L,0x99984588B16BECD3LL,0L},{0xDA6EL,0xA28F9B54L,-4L,0x421D2D2AA6E936AFLL,0x0860D227L,-1L,0x99984588B16BECD3LL,0L},{7L,0L,0x31L,0xE3E01C0E5F58555ELL,0xFF298106L,5L,0x1130B325DB5B1B8CLL,0x0A93E0EDL},{0xDA6EL,0xA28F9B54L,-4L,0x421D2D2AA6E936AFLL,0x0860D227L,-1L,0x99984588B16BECD3LL,0L}};
        uint64_t l_2000 = 18446744073709551615UL;
        int i, j, k, l;
        p_86.f1 = (l_1950[0][6][0][2] != ((g_362 = (p_87 ^= (safe_lshift_func_uint16_t_u_s((((safe_mod_func_uint64_t_u_u(((p_86.f3 >= (l_1642[2] <= (((g_219[1][0][1][3] < (safe_rshift_func_uint8_t_u_u((((p_86.f3 <= ((safe_lshift_func_int8_t_s_u(((g_150 | (g_1739 &= (+(g_876.f4 != (safe_rshift_func_int8_t_s_u((((p_85 < l_1962[2][0][1]) >= g_200.f0) , 0x90L), p_86.f7)))))) & g_386.f4), p_86.f1)) & p_84)) > p_86.f7) >= 0x1BL), 5))) , 2L) < 3UL))) , l_1950[0][2][7][1]), p_86.f7)) && p_86.f5) , 65534UL), 6)))) & l_1962[2][0][1]));
        if (l_1108)
            continue;
        for (g_876.f4 = 0; (g_876.f4 <= 5); g_876.f4 += 1)
        { 
            int i;
            if (l_1236[g_876.f4])
                break;
            for (g_1147 = 0; (g_1147 <= 2); g_1147 += 1)
            { 
                struct S0 l_1979 = {0xE5B6L,0L,-1L,0xA038716411B219EELL,0x7DCE2C6AL,1L,-1L,0xF34E99F0L};
                const uint32_t l_1982[5][1][1][3] = {{{{18446744073709551612UL,18446744073709551615UL,18446744073709551612UL}}},{{{18446744073709551612UL,18446744073709551615UL,18446744073709551612UL}}},{{{18446744073709551612UL,18446744073709551615UL,18446744073709551612UL}}},{{{18446744073709551612UL,18446744073709551615UL,18446744073709551612UL}}},{{{18446744073709551612UL,18446744073709551615UL,18446744073709551612UL}}}};
                int32_t l_2001 = 0xE80C02FCL;
                int i, j, k, l;
                p_86.f1 ^= (safe_mod_func_uint32_t_u_u(g_1047[g_1147], (safe_lshift_func_int8_t_s_s((g_1047[g_1147] || ((safe_add_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((g_1739 = (safe_sub_func_int8_t_s_s((g_1047[g_1147] , ((safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_s(g_219[1][0][2][0], ((safe_mod_func_int8_t_s_s((l_1950[0][3][1][1] > (p_86.f3 = l_1950[0][1][6][2])), (-1L))) == (l_1979 , (safe_lshift_func_int16_t_s_s((l_1236[g_1147] = p_86.f7), g_1043)))))), 14)) == 0x854B86E1CD42DE56LL)), g_386.f5))), l_1982[3][0][0][2])), p_86.f2)) == 0x996C11D6L)), 7))));
                g_220 = ((l_1979 , ((((0x25061FD6L && p_86.f3) < (l_2001 ^= (safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(g_342, (safe_lshift_func_uint16_t_u_u((((l_1989[3] = g_876) , (((((safe_add_func_int64_t_s_s((~0xB5B30BD6610FB420LL), (((((safe_unary_minus_func_uint8_t_u((((safe_sub_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_u(((p_86.f7 && ((l_1236[g_876.f4] , g_386.f4) != l_1962[2][0][0])) | l_1989[3].f5), 3)) | l_1962[2][0][1]), l_2000)) , l_1989[3].f3) != l_1236[g_876.f4]))) , l_1982[3][0][0][2]) ^ 1UL) & 18446744073709551611UL) & g_1047[g_1147]))) > g_548[1][1].f0) | 8UL) | l_1979.f1) , g_1041)) < 0UL), p_86.f2)))), g_523)))) < l_1643) , p_84)) >= g_315);
            }
        }
        return p_86.f5;
    }
    return g_513;
}



static int16_t  func_89(struct S0  p_90, uint32_t  p_91)
{ 
    struct S0 l_110 = {-6L,0x78397DF8L,0xE5L,0x5D5B94001E8EA3F6LL,1L,0x5DEA65F88FA86218LL,-10L,0x327CABE7L};
    int32_t l_145[2][1];
    int32_t l_148 = (-5L);
    int16_t l_173 = 0x23F5L;
    struct S0 l_177 = {0L,0xBDA7ED1FL,0xA0L,0x9A2E6310CBDEBE93LL,9L,-1L,-1L,-10L};
    int8_t l_265 = 0x46L;
    struct S1 l_311 = {0xE00D62FD04E3DF74LL};
    int16_t l_312 = 0x3D96L;
    struct S0 l_440[8] = {{0xB52EL,-9L,9L,18446744073709551615UL,5L,0x9ECF20EEF6C079ABLL,0xD7376442708E6182LL,-1L},{-6L,0x610E579CL,-1L,18446744073709551607UL,9L,0L,0x5092B7236DD73707LL,0x3AF85561L},{0xB52EL,-9L,9L,18446744073709551615UL,5L,0x9ECF20EEF6C079ABLL,0xD7376442708E6182LL,-1L},{-6L,0x610E579CL,-1L,18446744073709551607UL,9L,0L,0x5092B7236DD73707LL,0x3AF85561L},{0xB52EL,-9L,9L,18446744073709551615UL,5L,0x9ECF20EEF6C079ABLL,0xD7376442708E6182LL,-1L},{-6L,0x610E579CL,-1L,18446744073709551607UL,9L,0L,0x5092B7236DD73707LL,0x3AF85561L},{0xB52EL,-9L,9L,18446744073709551615UL,5L,0x9ECF20EEF6C079ABLL,0xD7376442708E6182LL,-1L},{-6L,0x610E579CL,-1L,18446744073709551607UL,9L,0L,0x5092B7236DD73707LL,0x3AF85561L}};
    struct S0 l_530 = {0x954CL,-5L,0L,18446744073709551613UL,1L,1L,0xD52B92055083EEB5LL,0L};
    int32_t l_599 = 1L;
    int32_t l_617 = 0x0282AEA2L;
    int32_t l_743 = (-4L);
    uint16_t l_854[1][6][6][7] = {{{{0xCF49L,0xAFBBL,0x7CB1L,65535UL,0xE6C5L,0xFE40L,0xCC5EL},{0xB9BFL,65535UL,0xECC5L,0xCF49L,0x5545L,65535UL,0xCC5EL},{0x0DA1L,0xECC5L,0xAFBBL,65529UL,65532UL,0x3BBEL,0xCC5EL},{65535UL,0x34AEL,0UL,0xB9BFL,0x8029L,0x96DAL,0xCC5EL},{65529UL,0x7CB1L,0x34AEL,0x729AL,0UL,5UL,0xCC5EL},{0x729AL,0UL,65535UL,0x0DA1L,0xCC5EL,65535UL,0xCC5EL}},{{6UL,0xE63AL,0xE63AL,6UL,1UL,0x838FL,0xCC5EL},{0xCF49L,0xAFBBL,0x7CB1L,65535UL,0xE6C5L,0xFE40L,0xCC5EL},{0xB9BFL,65535UL,0xECC5L,0xCF49L,0x5545L,65535UL,0xCC5EL},{0x0DA1L,0xECC5L,0xAFBBL,65529UL,65532UL,0x3BBEL,0xCC5EL},{65535UL,0x34AEL,0UL,0xB9BFL,0x8029L,0x96DAL,0xCC5EL},{65529UL,0x7CB1L,0x34AEL,0x729AL,0UL,5UL,0xCC5EL}},{{0x729AL,0UL,65535UL,0x0DA1L,0xCC5EL,65535UL,0xCC5EL},{6UL,0xE63AL,0xE63AL,6UL,1UL,0x838FL,0xCC5EL},{0xCF49L,0xAFBBL,0x7CB1L,65535UL,0xE6C5L,0UL,0xD605L},{0x7CB1L,0x96DAL,65535UL,0xAFBBL,8UL,0x32BCL,0xD605L},{65535UL,65535UL,65535UL,0xECC5L,65534UL,65535UL,0xD605L},{0UL,0x838FL,0x3BBEL,0x7CB1L,4UL,0xC48AL,0xD605L}},{{0xECC5L,5UL,0x838FL,0xE63AL,65527UL,0UL,0xD605L},{0xE63AL,0x3BBEL,0x96DAL,65535UL,0xD605L,0UL,0xD605L},{0x34AEL,0xFE40L,0xFE40L,0x34AEL,0x1887L,0xEA12L,0xD605L},{0xAFBBL,65535UL,5UL,0UL,65529UL,0UL,0xD605L},{0x7CB1L,0x96DAL,65535UL,0xAFBBL,8UL,0x32BCL,0xD605L},{65535UL,65535UL,65535UL,0xECC5L,65534UL,65535UL,0xD605L}},{{0UL,0x838FL,0x3BBEL,0x7CB1L,4UL,0xC48AL,0xD605L},{0xECC5L,5UL,0x838FL,0xE63AL,65527UL,0UL,0xD605L},{0xE63AL,0x3BBEL,0x96DAL,65535UL,0xD605L,0UL,0xD605L},{0x34AEL,0xFE40L,0xFE40L,0x34AEL,0x1887L,0xEA12L,0xD605L},{0xAFBBL,65535UL,5UL,0UL,65529UL,0UL,0xD605L},{0x7CB1L,0x96DAL,65535UL,0xAFBBL,8UL,0x32BCL,0xD605L}},{{65535UL,65535UL,65535UL,0xECC5L,65534UL,65535UL,0xD605L},{0UL,0x838FL,0x3BBEL,0x7CB1L,4UL,0xC48AL,0xD605L},{0xECC5L,5UL,0x838FL,0xE63AL,65527UL,0UL,0xD605L},{0xE63AL,0x3BBEL,0x96DAL,65535UL,0xD605L,0UL,0xD605L},{0x34AEL,0xFE40L,0xFE40L,0x34AEL,0x1887L,0xEA12L,0xD605L},{0xAFBBL,65535UL,5UL,0UL,65529UL,0UL,0xD605L}}}};
    int i, j, k, l;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_145[i][j] = 9L;
    }
lbl_552:
    g_109 = (-10L);
lbl_187:
    l_110 = l_110;
    for (g_109 = (-20); (g_109 == 40); g_109 = safe_add_func_int32_t_s_s(g_109, 5))
    { 
        int64_t l_115 = 0x81AEEC9762EA743ELL;
        const uint8_t l_146 = 0xE2L;
        int32_t l_149[6];
        int32_t l_162[1];
        int8_t l_279 = 0x8FL;
        int16_t l_309 = 0xDE32L;
        struct S0 l_439[6][5] = {{{-9L,0xB4A5A0E8L,0x62L,0xCB6428841D29F5DDLL,0L,1L,0x1F3812432F8949A6LL,0xFAFEF3B1L},{0L,8L,0x88L,1UL,-4L,0L,3L,0x245AD9A4L},{0x2E34L,0x3533CD40L,2L,0x248732D33CDCB692LL,7L,1L,1L,0xA64805D4L},{0L,1L,-1L,0UL,0xF7EEAD85L,5L,-1L,0x17701155L},{0x2E34L,0x3533CD40L,2L,0x248732D33CDCB692LL,7L,1L,1L,0xA64805D4L}},{{0x5D92L,1L,-9L,0UL,1L,0x41D7B592718C4201LL,-2L,1L},{0x5D92L,1L,-9L,0UL,1L,0x41D7B592718C4201LL,-2L,1L},{0xDECDL,0x37DA5C83L,0xC0L,0xDFBD691C87F479BCLL,-1L,-1L,0x98D87AC2749E7CF8LL,2L},{0x5D92L,1L,-9L,0UL,1L,0x41D7B592718C4201LL,-2L,1L},{0x5D92L,1L,-9L,0UL,1L,0x41D7B592718C4201LL,-2L,1L}},{{0x2E34L,0x3533CD40L,2L,0x248732D33CDCB692LL,7L,1L,1L,0xA64805D4L},{0L,1L,-1L,0UL,0xF7EEAD85L,5L,-1L,0x17701155L},{0x2E34L,0x3533CD40L,2L,0x248732D33CDCB692LL,7L,1L,1L,0xA64805D4L},{0L,8L,0x88L,1UL,-4L,0L,3L,0x245AD9A4L},{-9L,0xB4A5A0E8L,0x62L,0xCB6428841D29F5DDLL,0L,1L,0x1F3812432F8949A6LL,0xFAFEF3B1L}},{{0x5D92L,1L,-9L,0UL,1L,0x41D7B592718C4201LL,-2L,1L},{0xD733L,6L,0x37L,0x2188C2A2C823CFCALL,0x782BF184L,-4L,-5L,-8L},{0xD733L,6L,0x37L,0x2188C2A2C823CFCALL,0x782BF184L,-4L,-5L,-8L},{0x5D92L,1L,-9L,0UL,1L,0x41D7B592718C4201LL,-2L,1L},{0xD733L,6L,0x37L,0x2188C2A2C823CFCALL,0x782BF184L,-4L,-5L,-8L}},{{-9L,0xB4A5A0E8L,0x62L,0xCB6428841D29F5DDLL,0L,1L,0x1F3812432F8949A6LL,0xFAFEF3B1L},{0L,1L,-1L,0UL,0xF7EEAD85L,5L,-1L,0x17701155L},{0x1100L,-5L,-1L,0x759546844F862164LL,0x6DD6A9F3L,0x3207EE8DCCD0DA9DLL,-7L,0xA0A8831EL},{0L,1L,-1L,0UL,0xF7EEAD85L,5L,-1L,0x17701155L},{-9L,0xB4A5A0E8L,0x62L,0xCB6428841D29F5DDLL,0L,1L,0x1F3812432F8949A6LL,0xFAFEF3B1L}},{{0xD733L,6L,0x37L,0x2188C2A2C823CFCALL,0x782BF184L,-4L,-5L,-8L},{0x5D92L,1L,-9L,0UL,1L,0x41D7B592718C4201LL,-2L,1L},{0xD733L,6L,0x37L,0x2188C2A2C823CFCALL,0x782BF184L,-4L,-5L,-8L},{0xD733L,6L,0x37L,0x2188C2A2C823CFCALL,0x782BF184L,-4L,-5L,-8L},{0x5D92L,1L,-9L,0UL,1L,0x41D7B592718C4201LL,-2L,1L}}};
        const uint32_t l_442 = 1UL;
        uint32_t l_600 = 0xEBFDC878L;
        int8_t l_616 = 1L;
        uint32_t l_620 = 0xF364496EL;
        uint32_t l_660 = 1UL;
        uint16_t l_736 = 65532UL;
        int16_t l_836 = (-2L);
        int32_t l_841 = (-1L);
        struct S1 l_869[9][6][4][1] = {{{{{0xC8C85A612B440CCDLL}},{{-1L}},{{1L}},{{8L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{1L}},{{-1L}}},{{{0xC8C85A612B440CCDLL}},{{0x27AF77C4F578589CLL}},{{0xBEAD470340839F53LL}},{{8L}}},{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}},{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{-2L}},{{0x27AF77C4F578589CLL}}}},{{{{-6L}},{{0x27AF77C4F578589CLL}},{{-2L}},{{8L}}},{{{0xA7DDA923595578D2LL}},{{-1L}},{{0L}},{{8L}}},{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}},{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{-2L}},{{0x27AF77C4F578589CLL}}},{{{-6L}},{{0x27AF77C4F578589CLL}},{{-2L}},{{8L}}}},{{{{0xA7DDA923595578D2LL}},{{-1L}},{{0L}},{{8L}}},{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}},{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{-2L}},{{0x27AF77C4F578589CLL}}},{{{-6L}},{{0x27AF77C4F578589CLL}},{{-2L}},{{8L}}},{{{0xA7DDA923595578D2LL}},{{-1L}},{{0L}},{{8L}}}},{{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}},{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{-2L}},{{0x27AF77C4F578589CLL}}},{{{-6L}},{{0x27AF77C4F578589CLL}},{{-2L}},{{8L}}},{{{0xA7DDA923595578D2LL}},{{-1L}},{{0L}},{{8L}}},{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}}},{{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{-2L}},{{0x27AF77C4F578589CLL}}},{{{-6L}},{{0x27AF77C4F578589CLL}},{{-2L}},{{8L}}},{{{0xA7DDA923595578D2LL}},{{-1L}},{{0L}},{{8L}}},{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}},{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}}},{{{{0xA7DDA923595578D2LL}},{{8L}},{{-2L}},{{0x27AF77C4F578589CLL}}},{{{-6L}},{{0x27AF77C4F578589CLL}},{{-2L}},{{8L}}},{{{0xA7DDA923595578D2LL}},{{-1L}},{{0L}},{{8L}}},{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}},{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{-2L}},{{0x27AF77C4F578589CLL}}}},{{{{-6L}},{{0x27AF77C4F578589CLL}},{{-2L}},{{8L}}},{{{0xA7DDA923595578D2LL}},{{-1L}},{{0L}},{{8L}}},{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}},{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{-2L}},{{0x27AF77C4F578589CLL}}},{{{-6L}},{{0x27AF77C4F578589CLL}},{{-2L}},{{8L}}}},{{{{0xA7DDA923595578D2LL}},{{-1L}},{{0L}},{{8L}}},{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}},{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{-2L}},{{0x27AF77C4F578589CLL}}},{{{-6L}},{{0x27AF77C4F578589CLL}},{{-2L}},{{8L}}},{{{0xA7DDA923595578D2LL}},{{-1L}},{{0L}},{{8L}}}},{{{{0xC037CEE8CCD4272CLL}},{{0x27AF77C4F578589CLL}},{{1L}},{{0x27AF77C4F578589CLL}}},{{{0xC037CEE8CCD4272CLL}},{{8L}},{{0L}},{{-1L}}},{{{0xA7DDA923595578D2LL}},{{8L}},{{0L}},{{-1L}}},{{{0xC037CEE8CCD4272CLL}},{{-1L}},{{0L}},{{4L}}},{{{-6L}},{{8L}},{{1L}},{{4L}}},{{{7L}},{{-1L}},{{-2L}},{{-1L}}}}};
        int i, j, k, l;
        for (i = 0; i < 6; i++)
            l_149[i] = 0xFE9BFAC6L;
        for (i = 0; i < 1; i++)
            l_162[i] = 0x0A894EA7L;
        g_150 = ((safe_rshift_func_uint8_t_u_u(((((0L < l_115) < (safe_mod_func_uint64_t_u_u(((0x8B5F6DFA604D7DB4LL != (safe_sub_func_uint32_t_u_u(((l_149[1] |= (safe_lshift_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((((safe_mul_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(p_91, ((safe_rshift_func_uint8_t_u_s((0L <= (g_147 |= (safe_sub_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((((!(((((safe_lshift_func_uint8_t_u_s(((((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((0x8381L ^ (p_90.f4 ^ 0xE8L)), 6)), 0xCDL)) && 0xAF8F730DL) <= l_115) & p_90.f7), 5)) > l_145[0][0]) ^ p_90.f7) ^ p_90.f2) <= l_115)) & l_110.f0) >= l_146), 248UL)) & 1UL), p_90.f1)) && g_12), g_12)))), 4)) , l_110.f7))), (-1L))) & 65527UL) < g_30[3][2][2]), 13)), 6)) >= 0x83A9A7DBD6090396LL), l_148))) & (-1L)), g_102))) > l_146), 0xA593D3CFB5F1DAF2LL))) == p_90.f4) >= p_90.f4), 5)) | (-1L));
        for (l_110.f5 = 5; (l_110.f5 >= 0); l_110.f5 -= 1)
        { 
            int8_t l_174 = 0x77L;
            int32_t l_286[3][1][4] = {{{4L,4L,4L,4L}},{{4L,4L,4L,4L}},{{4L,4L,4L,4L}}};
            int16_t l_288 = (-3L);
            int i, j, k;
            if (((safe_add_func_int64_t_s_s((((l_148 = 1UL) || (+((((0L >= ((safe_unary_minus_func_uint64_t_u((l_149[l_110.f5] & (safe_lshift_func_int8_t_s_s((l_149[l_110.f5] > (p_90.f1 && g_102)), (safe_add_func_uint64_t_u_u(p_90.f0, (l_162[0] ^= (0x6202E0D2957CE5D3LL != (((!l_110.f6) || (-1L)) && 0xABL)))))))))) > g_77)) == l_149[1]) | l_149[1]) ^ p_90.f7))) <= l_110.f1), 0x763CE0EB5F683789LL)) ^ p_90.f6))
            { 
                int32_t l_185 = (-1L);
                int64_t l_190 = 0L;
                uint16_t l_198[1][4] = {{65535UL,65535UL,65535UL,65535UL}};
                int32_t l_199 = 6L;
                struct S1 l_201 = {6L};
                int i, j;
                for (l_110.f7 = 0; (l_110.f7 <= 3); l_110.f7 += 1)
                { 
                    int i, j, k;
                    return g_30[l_110.f7][l_110.f7][(l_110.f5 + 1)];
                }
                if ((safe_mul_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s(5L, (safe_rshift_func_uint8_t_u_s((l_149[l_110.f5] = ((p_90.f6 = (0x1D99L != ((safe_sub_func_uint8_t_u_u(((l_110.f1 |= 0x9EC1L) != ((safe_mod_func_uint16_t_u_u((g_186 = ((((((g_102 = (((l_174 = l_173) > (safe_sub_func_int16_t_s_s((((l_148 = p_90.f2) , (0x6CL != ((l_177 , (safe_mod_func_int32_t_s_s((safe_unary_minus_func_int16_t_s((safe_mod_func_uint64_t_u_u(((l_185 = (l_148 = ((((g_77 , (((safe_lshift_func_uint8_t_u_s(0xFEL, 7)) || p_90.f5) ^ 0xF0FEBA86L)) != l_149[l_110.f5]) >= g_109) <= 0x15ABFE8D4344C071LL))) && l_185), l_149[l_110.f5])))), p_91))) >= p_90.f5))) != p_90.f2), l_149[l_110.f5]))) > (-2L))) & p_90.f6) , g_102) <= p_90.f3) != 0x7967E873L) && 65528UL)), 5UL)) && (-1L))), 0x00L)) && p_90.f4))) , l_185)), 4)))) <= g_109) <= l_177.f2), p_90.f4)))
                { 
                    int i;
                    l_149[l_110.f5] &= 0x3EFAEFD5L;
                    return p_90.f3;
                }
                else
                { 
                    if (l_148)
                        goto lbl_187;
                    l_199 = (safe_mul_func_int16_t_s_s((g_186 = ((-1L) || (1L || l_190))), ((safe_lshift_func_int16_t_s_u(p_91, 6)) == (p_90.f2 |= (g_12 = (((!6UL) < (safe_add_func_uint64_t_u_u((l_198[0][1] &= (0x67L && (safe_lshift_func_uint16_t_u_u(g_29, 14)))), p_90.f6))) | 0L))))));
                    l_201 = g_200;
                }
                g_221 = ((((g_147 &= (safe_add_func_uint8_t_u_u((l_162[0] = (g_150 = 0xF6L)), (((g_31 && g_31) ^ ((safe_mul_func_int16_t_s_s((p_90.f0 = (((p_90.f4 || (((safe_add_func_int32_t_s_s((g_220 = (safe_add_func_int32_t_s_s((safe_add_func_int32_t_s_s((((l_199 = (safe_mod_func_uint32_t_u_u((p_90.f2 != (safe_add_func_int16_t_s_s(p_90.f4, ((((l_190 , (p_90.f7 &= ((g_219[1][0][7][6] = (safe_lshift_func_int8_t_s_s(((g_30[3][1][0] , (+l_201.f0)) , g_200.f0), g_30[1][2][5]))) & l_149[2]))) , 4294967295UL) && g_77) ^ p_90.f2)))), p_90.f0))) != l_149[l_110.f5]) , (-1L)), p_90.f3)), g_29))), 8L)) && l_177.f5) , l_149[1])) >= p_90.f6) && p_90.f4)), g_102)) || 1UL)) , p_91)))) , 0x7E70L) >= 1L) && g_29);
            }
            else
            { 
                uint32_t l_226 = 0xF61453E1L;
                int32_t l_253 = 0L;
                for (g_77 = (-1); (g_77 < (-24)); g_77 = safe_sub_func_int16_t_s_s(g_77, 6))
                { 
                    return p_90.f2;
                }
                for (p_90.f6 = 0; (p_90.f6 < (-5)); p_90.f6 = safe_sub_func_int64_t_s_s(p_90.f6, 4))
                { 
                    return p_90.f4;
                }
                l_226--;
                p_90.f1 = (safe_lshift_func_int8_t_s_u(0x9BL, 5));
                p_90.f1 = (p_90.f4 != (safe_sub_func_int16_t_s_s((((safe_sub_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(g_219[1][0][7][6], (((((safe_rshift_func_uint16_t_u_s(p_91, 3)) | (safe_rshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(((safe_mod_func_int8_t_s_s(0x27L, (l_226 | g_102))) || (((l_253 = g_109) && (safe_lshift_func_int16_t_s_u((safe_add_func_int32_t_s_s((g_220 = (((!((0x9E244CA9L < ((((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(((safe_add_func_int16_t_s_s(g_220, 0xF334L)) && l_110.f3), 5L)), 2)) < g_200.f0) & g_219[1][0][7][6]) && 0x1176B8C3L)) | (-1L))) & l_145[0][0]) ^ 8UL)), 2UL)), 10))) != 1UL)), p_91)), g_30[1][1][6])), g_79)), 0)), p_90.f1)), 3))) != 0x9EC8A6BBCBD33C99LL) <= p_90.f0) , 6UL))), 1L)) & l_265) | p_90.f0), 0x2250L)));
            }
            ++g_266;
            l_162[0] = ((((safe_mod_func_uint32_t_u_u(((g_287 |= (safe_rshift_func_int8_t_s_u(((safe_mod_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((((safe_add_func_uint16_t_u_u(g_219[1][0][7][6], (p_90.f4 & (l_148 = (l_149[l_110.f5] & l_110.f2))))) <= g_147) >= l_279), g_30[0][3][1])), (safe_lshift_func_int8_t_s_u((p_90.f2 = (safe_add_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u((((((g_109 | l_265) , p_90.f2) || g_220) || l_286[2][0][3]) || l_177.f1), 0L)) & l_162[0]) < p_90.f4), 0x3BL))), g_186)))) , 0x9AL), g_266))) <= l_288), 4294967291UL)) ^ l_149[l_110.f5]) >= 7UL) || g_200.f0);
            p_90.f1 = (((safe_unary_minus_func_int8_t_s(((((((l_177.f1 |= (~p_90.f1)) && (((!p_90.f5) < (safe_sub_func_int8_t_s_s((1L < (l_149[1] = (safe_mul_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s(((safe_unary_minus_func_int64_t_s(((safe_mod_func_uint32_t_u_u(((((g_150 && (safe_mod_func_uint64_t_u_u((safe_add_func_uint8_t_u_u((g_221 < (l_162[0] |= (l_177.f5 ^ 7L))), p_90.f3)), 0x422CCC34450B9633LL))) < p_90.f2) | p_91) , p_90.f4), g_287)) > 0x140EL))) ^ 0xF9CCL), l_115)) < p_90.f5) & p_90.f6), l_309)) , l_286[0][0][3]) < g_219[1][0][7][6]), l_146)), p_90.f4)))), 0x12L))) != 0xB5L)) | 0xF5680D53L) | g_219[1][0][7][6]) != 0x24L) ^ l_286[2][0][2]))) & 0x6237L) == g_30[0][3][1]);
        }
        if ((g_220 |= ((((safe_unary_minus_func_int8_t_s(0xCEL)) , ((g_315 ^= (p_90.f6 != (l_177.f7 != ((l_311 , (++g_150)) & (((l_149[4] &= (l_311 , ((l_146 <= (((p_91 = (0xF6L > l_177.f4)) | (g_219[0][0][0][1] = l_177.f4)) && (-9L))) & l_177.f6))) || 0x9F0428AFD14C5FF9LL) && l_311.f0))))) , l_110)) , p_91) != 255UL)))
        { 
            uint32_t l_332 = 1UL;
            int32_t l_355[2];
            uint8_t l_405 = 253UL;
            uint64_t l_433 = 1UL;
            uint32_t l_498 = 6UL;
            int32_t l_507 = 0x7C93DA48L;
            struct S1 l_531 = {0x5509365B0CD89995LL};
            int i;
            for (i = 0; i < 2; i++)
                l_355[i] = (-8L);
            for (g_287 = 0; (g_287 >= (-15)); g_287--)
            { 
                int32_t l_351 = 0x08DB187EL;
                int32_t l_353 = (-5L);
                int32_t l_354 = 0x096BF941L;
                int32_t l_394 = 0x9A2861E1L;
                int32_t l_434[4][3] = {{0x54138627L,0L,0x54138627L},{(-1L),2L,0x528FC71BL},{(-1L),(-1L),2L},{0x54138627L,2L,2L}};
                int i, j;
                if ((((l_177.f4 < ((g_150 = p_90.f2) && ((safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((((l_162[0] = (((safe_add_func_uint16_t_u_u(((g_221 | (g_150 = (((((65535UL ^ ((safe_rshift_func_uint16_t_u_u(4UL, (g_333 = ((-5L) & ((safe_sub_func_int16_t_s_s((((p_90.f7 || (safe_mod_func_uint8_t_u_u(((p_90.f1 <= p_91) < l_146), 0x3EL))) == l_332) , l_265), p_90.f7)) == g_29))))) >= p_90.f3)) <= 0xD80145DC0B329D72LL) > 0xCA31FB82L) & l_146) == 0UL))) <= p_90.f0), p_90.f7)) > g_220) >= g_221)) == p_90.f6) && 0UL), p_91)), 7)) , 0x62L))) >= g_200.f0) < g_315))
                { 
                    int32_t l_352 = (-1L);
                    l_351 = (safe_mod_func_int16_t_s_s(p_90.f7, (safe_add_func_uint8_t_u_u((g_79 > (safe_rshift_func_uint8_t_u_u((g_150++), (g_342 = g_219[1][0][5][3])))), ((safe_mul_func_int8_t_s_s(((l_110.f1 ^= ((-1L) & ((p_90.f1 ^= (-1L)) , (safe_mod_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u(((g_147 != (g_109 > (safe_mod_func_uint8_t_u_u(250UL, p_90.f7)))) == 0xAF1AL), l_279)), p_90.f1))))) || 0L), 255UL)) >= l_332)))));
                    if (p_90.f0)
                        break;
                    if (l_332)
                        break;
                    if (l_146)
                        continue;
                    g_220 = (-3L);
                    ++g_356;
                }
                else
                { 
                    return g_287;
                }
                g_359--;
                if ((g_220 = l_115))
                { 
                    struct S0 l_373 = {-1L,0x36F13C25L,0L,1UL,-1L,1L,0x0A2916B2E848159ALL,0L};
                    struct S1 l_395 = {6L};
                    l_149[0] = (p_90.f1 = p_90.f0);
                    g_362--;
                    l_354 |= (safe_add_func_int64_t_s_s(g_186, g_186));
                    p_90.f1 = (safe_add_func_uint64_t_u_u(((safe_add_func_int64_t_s_s(((((g_30[0][2][0] = (safe_mul_func_int16_t_s_s((l_373 , (-1L)), ((l_394 |= (l_162[0] = (((safe_rshift_func_int16_t_s_u((p_90.f0 = (safe_rshift_func_int16_t_s_s((safe_add_func_int16_t_s_s((g_342 = (((l_354 ^= l_110.f4) ^ (safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(p_90.f7, (((((safe_rshift_func_uint8_t_u_u(((g_386 = p_90) , ((l_110.f1 ^= (safe_unary_minus_func_int32_t_s(l_332))) != ((0x8447L | l_373.f0) > (g_150--)))), 5)) , (~(+(safe_mul_func_uint16_t_u_u(p_90.f5, p_90.f1))))) >= l_110.f3) , p_91) >= 18446744073709551615UL))), g_266))) != p_90.f3)), 65528UL)), g_29))), p_90.f5)) <= p_90.f7) , 0x015E90E7L))) , l_354)))) ^ (-6L)) , p_90.f4) != 6L), 3L)) , 0x6A586CF68401850DLL), 0x64DC235FE0AB0D4CLL));
                    l_311 = l_395;
                    g_220 = (safe_rshift_func_int8_t_s_s((+(safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(((l_405++) , (g_200 , ((((safe_sub_func_uint8_t_u_u(((g_12 = 5L) < (safe_add_func_uint16_t_u_u(((safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_u(((((~((g_386 , ((g_79 ^= ((!(((((safe_rshift_func_int16_t_s_u((safe_sub_func_uint16_t_u_u((l_355[1] &= (safe_sub_func_uint64_t_u_u(p_90.f5, ((safe_unary_minus_func_int32_t_s(((0L == 0xDCE94BC5L) == (18446744073709551609UL && ((safe_lshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s((((safe_rshift_func_int16_t_s_s((l_394 &= l_373.f7), (safe_rshift_func_int16_t_s_s(0xE1F5L, 7)))) , g_386.f2) & g_287), 249UL)) && p_90.f4), g_102)) == p_91))))) , g_219[0][0][0][6])))), p_90.f5)), 6)) , l_312) , 0x71BD60221FA441E9LL) | g_109) == 6L)) < 1UL)) >= (-2L))) == (-10L))) ^ 0x45L) > 0xCCA39ADC272FBF61LL) , l_433), 5)), 1L)) < 0L), l_434[3][0]))), g_266)) | 0x0B130DB22ADA3099LL) >= l_332) & g_386.f5))), 2)), 4294967288UL)), p_90.f0))), 4));
                }
                else
                { 
                    return p_90.f5;
                }
                for (p_90.f3 = 0; (p_90.f3 <= 0); p_90.f3 += 1)
                { 
                    struct S0 l_438 = {-4L,0xA7D360CBL,-4L,0x9FE8F65CE011796CLL,0xD3C92CB7L,6L,0L,-1L};
                    int64_t l_447 = 5L;
                    int i;
                    g_435--;
                    if (l_149[(p_90.f3 + 5)])
                        continue;
                    l_440[7] = (l_439[3][1] = l_438);
                    p_90.f1 = ((!((g_219[1][0][7][6] |= g_386.f5) >= (l_442 < (g_386.f1 |= (safe_lshift_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((l_354 = p_90.f5) , l_447), 4294967287UL)), (safe_sub_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(1L, (safe_add_func_int32_t_s_s((l_149[(p_90.f3 + 5)] < (safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(p_91, ((safe_mul_func_int16_t_s_s(((safe_add_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(g_287, 0x24DAA721L)), 4L)) ^ l_439[3][1].f5), 3L)) | 4L))), p_90.f7))), l_438.f0)))), l_279)))))))) >= (-1L));
                }
            }
            p_90.f1 = l_439[3][1].f1;
            g_386.f1 = ((p_90.f5 || ((safe_rshift_func_int8_t_s_s(((g_221 < ((l_439[3][1] , ((safe_rshift_func_uint16_t_u_s(0x31FDL, 9)) > ((l_177.f1 = (safe_mul_func_uint16_t_u_u((++g_362), 0x78CDL))) || p_91))) , (safe_lshift_func_int8_t_s_s(g_30[3][1][2], (safe_lshift_func_uint16_t_u_u((l_311 , ((safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_add_func_uint64_t_u_u(((((g_221 & 0xB492L) || 0xFA61D4161717A2ABLL) , l_439[3][1].f2) & 0xDEF5D37AL), 0x4B9C93A73619E2B9LL)), p_91)), l_162[0])) ^ 5L)), 14)))))) | g_147), 5)) , p_90.f0)) & 0xD1L);
            if (l_439[3][1].f7)
                break;
            if ((safe_mul_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((safe_add_func_int8_t_s_s(l_115, ((safe_sub_func_uint64_t_u_u(g_200.f0, ((l_498 = g_386.f6) == ((safe_add_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((-5L), (safe_mul_func_uint16_t_u_u(8UL, (safe_add_func_int32_t_s_s((g_386.f1 == ((g_200 , ((l_507 = 0xB1A5L) ^ (l_162[0] = (l_439[3][1].f1 ^= p_90.f0)))) | p_90.f5)), 1L)))))), p_90.f2)) , 0L)))) == 0UL))), 6UL)) > l_146), p_91)), g_362)), l_311.f0)) , 0xDFECL), 15)) != g_30[3][1][4]) >= p_90.f4), 0L)))
            { 
                int32_t l_511 = (-5L);
                uint64_t l_528[7];
                struct S0 l_529[7][4] = {{{0L,0x2309E625L,0L,0xA41F066B903D57D1LL,3L,0x05B47BA39F0677D0LL,1L,0xBDDFE50AL},{0xB3C5L,6L,-1L,0xE7B09303C9F13F67LL,0x3C9576F6L,0L,0L,0x09F84DCBL},{0L,0L,-1L,1UL,0L,0x300BC61252B73789LL,1L,0xBAF2E606L},{1L,0x32421A95L,-9L,0x6F00E81F2EF91C39LL,0L,-10L,0L,0x2DAC0776L}},{{9L,-1L,-6L,0xF083671564957EB5LL,0x85B7E8AEL,0xEFF7BA54B7E3B86FLL,0L,0x3F6E468AL},{0xD7DFL,7L,0x43L,1UL,6L,0x7A9C4D51D867F97ALL,-5L,0xCDE5819EL},{0xD604L,3L,1L,0x6B51639882173A13LL,0x76CDB374L,0x5A7284693693F280LL,-9L,7L},{0xD7DFL,7L,0x43L,1UL,6L,0x7A9C4D51D867F97ALL,-5L,0xCDE5819EL}},{{0xD7DFL,7L,0x43L,1UL,6L,0x7A9C4D51D867F97ALL,-5L,0xCDE5819EL},{0L,0L,-1L,1UL,0L,0x300BC61252B73789LL,1L,0xBAF2E606L},{0L,0x2309E625L,0L,0xA41F066B903D57D1LL,3L,0x05B47BA39F0677D0LL,1L,0xBDDFE50AL},{0xD7DFL,7L,0x43L,1UL,6L,0x7A9C4D51D867F97ALL,-5L,0xCDE5819EL}},{{0L,0x2309E625L,0L,0xA41F066B903D57D1LL,3L,0x05B47BA39F0677D0LL,1L,0xBDDFE50AL},{0xD7DFL,7L,0x43L,1UL,6L,0x7A9C4D51D867F97ALL,-5L,0xCDE5819EL},{1L,0x32421A95L,-9L,0x6F00E81F2EF91C39LL,0L,-10L,0L,0x2DAC0776L},{1L,0x32421A95L,-9L,0x6F00E81F2EF91C39LL,0L,-10L,0L,0x2DAC0776L}},{{0xB3C5L,6L,-1L,0xE7B09303C9F13F67LL,0x3C9576F6L,0L,0L,0x09F84DCBL},{0xB3C5L,6L,-1L,0xE7B09303C9F13F67LL,0x3C9576F6L,0L,0L,0x09F84DCBL},{0xD604L,3L,1L,0x6B51639882173A13LL,0x76CDB374L,0x5A7284693693F280LL,-9L,7L},{9L,-1L,-6L,0xF083671564957EB5LL,0x85B7E8AEL,0xEFF7BA54B7E3B86FLL,0L,0x3F6E468AL}},{{0xB3C5L,6L,-1L,0xE7B09303C9F13F67LL,0x3C9576F6L,0L,0L,0x09F84DCBL},{0L,0L,-1L,1UL,0L,0x300BC61252B73789LL,1L,0xBAF2E606L},{1L,0x32421A95L,-9L,0x6F00E81F2EF91C39LL,0L,-10L,0L,0x2DAC0776L},{0xB3C5L,6L,-1L,0xE7B09303C9F13F67LL,0x3C9576F6L,0L,0L,0x09F84DCBL}},{{0L,0x2309E625L,0L,0xA41F066B903D57D1LL,3L,0x05B47BA39F0677D0LL,1L,0xBDDFE50AL},{9L,-1L,-6L,0xF083671564957EB5LL,0x85B7E8AEL,0xEFF7BA54B7E3B86FLL,0L,0x3F6E468AL},{0L,0x2309E625L,0L,0xA41F066B903D57D1LL,3L,0x05B47BA39F0677D0LL,1L,0xBDDFE50AL},{1L,0x32421A95L,-9L,0x6F00E81F2EF91C39LL,0L,-10L,0L,0x2DAC0776L}}};
                struct S1 l_532 = {0x1EFA3E66F1F6D6D7LL};
                int i, j;
                for (i = 0; i < 7; i++)
                    l_528[i] = 0x2A9DDD121242E491LL;
                g_508--;
                g_513++;
                l_530 = ((safe_mul_func_int16_t_s_s(p_90.f1, (0x3F5977C4BEDB2D02LL < ((safe_add_func_uint64_t_u_u((g_386.f3 = l_311.f0), (safe_mul_func_uint8_t_u_u((+(-9L)), (((g_523 = (-1L)) <= 0xDE52A4F5BECC7A56LL) <= ((p_90.f5 ^ ((l_528[1] = (safe_mod_func_uint16_t_u_u(6UL, ((((safe_mod_func_uint32_t_u_u(p_90.f2, l_355[1])) & (-1L)) ^ 0UL) || p_90.f6)))) , g_362)) >= l_355[1])))))) ^ p_90.f3)))) , l_529[1][3]);
                for (l_110.f4 = 0; (l_110.f4 <= 7); l_110.f4 += 1)
                { 
                    uint8_t l_535 = 0xCCL;
                    int32_t l_547 = 0x8FD18A46L;
                    l_532 = l_531;
                    if (p_90.f2)
                        break;
                    g_220 ^= (safe_mod_func_int16_t_s_s(((0x875B53FB048864D2LL & l_535) <= p_90.f2), (255UL & (safe_lshift_func_uint16_t_u_s(p_90.f3, 3)))));
                    g_538[4]--;
                    l_547 = ((((safe_mul_func_uint16_t_u_u(0x53DDL, g_333)) != (0xE400L <= ((safe_add_func_uint16_t_u_u((l_511 = l_110.f3), g_538[4])) >= g_523))) ^ (18446744073709551612UL | ((l_529[1][3].f1 = (safe_mul_func_uint16_t_u_u((l_529[1][3].f3 != g_150), p_90.f4))) , 0xD8306B4D6962399CLL))) ^ l_149[4]);
                }
                g_200 = l_311;
                return l_439[3][1].f5;
            }
            else
            { 
                struct S1 l_549 = {-1L};
                l_549 = g_548[1][1];
                for (l_177.f2 = 27; (l_177.f2 <= (-16)); l_177.f2--)
                { 
                    if (g_508)
                        goto lbl_552;
                    if (l_279)
                        break;
                }
            }
            for (l_110.f2 = 24; (l_110.f2 <= (-18)); l_110.f2--)
            { 
                uint32_t l_575[7][8][2] = {{{0x8812756EL,18446744073709551615UL},{18446744073709551615UL,7UL},{0x32060C5DL,0xB6240CD9L},{18446744073709551615UL,0x872AC11DL},{0x872AC11DL,0x872AC11DL},{18446744073709551615UL,0xB6240CD9L},{0x32060C5DL,7UL},{18446744073709551615UL,18446744073709551615UL}},{{0x8812756EL,18446744073709551615UL},{0x18921DC2L,1UL},{0x18921DC2L,18446744073709551615UL},{0x8812756EL,18446744073709551615UL},{18446744073709551615UL,7UL},{0x32060C5DL,0xB6240CD9L},{18446744073709551615UL,0x872AC11DL},{0x872AC11DL,0x872AC11DL}},{{18446744073709551615UL,0xB6240CD9L},{0x32060C5DL,7UL},{18446744073709551615UL,18446744073709551615UL},{0x8812756EL,18446744073709551615UL},{0x18921DC2L,1UL},{0x18921DC2L,18446744073709551615UL},{0x8812756EL,18446744073709551615UL},{18446744073709551615UL,7UL}},{{0x32060C5DL,0xB6240CD9L},{18446744073709551615UL,0x872AC11DL},{0x872AC11DL,0x872AC11DL},{18446744073709551615UL,0xB6240CD9L},{0x32060C5DL,7UL},{18446744073709551615UL,18446744073709551615UL},{0x8812756EL,18446744073709551615UL},{0x18921DC2L,1UL}},{{0x18921DC2L,18446744073709551615UL},{0x8812756EL,18446744073709551615UL},{18446744073709551615UL,7UL},{0x32060C5DL,0xB6240CD9L},{18446744073709551615UL,0x872AC11DL},{0x872AC11DL,0x872AC11DL},{18446744073709551615UL,0xB6240CD9L},{0x32060C5DL,7UL}},{{18446744073709551615UL,18446744073709551615UL},{0x8812756EL,18446744073709551615UL},{0x18921DC2L,1UL},{0x18921DC2L,18446744073709551615UL},{0x8812756EL,18446744073709551615UL},{18446744073709551615UL,7UL},{0x32060C5DL,0xB6240CD9L},{18446744073709551615UL,0x872AC11DL}},{{0x872AC11DL,0x872AC11DL},{18446744073709551615UL,0xB6240CD9L},{0x32060C5DL,7UL},{18446744073709551615UL,18446744073709551615UL},{0x8812756EL,18446744073709551615UL},{0x18921DC2L,1UL},{0x18921DC2L,18446744073709551615UL},{0x8812756EL,18446744073709551615UL}}};
                int32_t l_576 = 0x1560DCD8L;
                int32_t l_577 = (-10L);
                int32_t l_579[9][7][4] = {{{0xD34F71C3L,(-1L),(-1L),3L},{0xA99E821EL,0x23517D96L,0L,0x65EB9754L},{1L,0xA99E821EL,3L,0xB4A5DAF3L},{(-1L),0xE6516F62L,(-3L),1L},{0xB9309A9FL,0x65884617L,4L,9L},{(-3L),0x23517D96L,0x0F8BA134L,(-1L)},{(-8L),0xD1EAC8CFL,0xE6516F62L,(-1L)}},{{6L,0x1E079B01L,1L,0xF17D37ABL},{3L,0x3913EEC6L,0x590E5D7DL,0x65EB9754L},{0L,0x590E5D7DL,4L,0x590E5D7DL},{0xF17D37ABL,0xC150FF79L,0x223F06F6L,0x8A642A60L},{9L,(-9L),(-6L),4L},{1L,0x1E079B01L,6L,0xE6516F62L},{1L,0x53F0CBDEL,(-6L),0xEEB3D3DDL}},{{9L,0xE6516F62L,0x223F06F6L,9L},{0xF17D37ABL,0L,4L,0xF2FAC780L},{0L,0L,0x590E5D7DL,(-1L)},{3L,0xA99E821EL,1L,0xE6516F62L},{6L,0x7292E34FL,0xE6516F62L,0xBBABEF61L},{(-8L),0x3913EEC6L,0x0F8BA134L,0x53F0CBDEL},{(-3L),0xC150FF79L,4L,0x0F8BA134L}},{{0xB9309A9FL,9L,(-3L),0x8A642A60L},{(-1L),0x5F629F79L,3L,0xF17D37ABL},{1L,0x7292E34FL,0x7292E34FL,1L},{0L,0x53F0CBDEL,0x4D114ECDL,0xB4A5DAF3L},{0x590E5D7DL,0x23517D96L,0x223F06F6L,0xF2FAC780L},{0xB9309A9FL,0x1F4462B4L,0xF17D37ABL,0xF2FAC780L},{(-1L),0x23517D96L,(-1L),0xB4A5DAF3L}},{{3L,0x53F0CBDEL,0xE6516F62L,1L},{0xAE5BF86DL,0x7292E34FL,(-1L),0xF17D37ABL},{(-6L),0x5F629F79L,0x0F8BA134L,0x8A642A60L},{0L,9L,0xF17D37ABL,0x0F8BA134L},{0xBBABEF61L,0xC150FF79L,(-1L),0x53F0CBDEL},{(-1L),0x3913EEC6L,(-6L),0xBBABEF61L},{0L,0x7292E34FL,0L,0xE6516F62L}},{{0xE6516F62L,0xA99E821EL,0x4D114ECDL,(-1L)},{9L,0L,(-3L),0xF2FAC780L},{0xBBABEF61L,0L,0xBBABEF61L,9L},{(-1L),0xE6516F62L,0x590E5D7DL,0xEEB3D3DDL},{(-8L),0x53F0CBDEL,(-1L),0xE6516F62L},{0x7292E34FL,0x1E079B01L,(-1L),4L},{(-8L),(-9L),0x590E5D7DL,0x8A642A60L}},{{(-1L),0xC150FF79L,0xBBABEF61L,0x590E5D7DL},{0xBBABEF61L,0x590E5D7DL,(-3L),0x65EB9754L},{9L,0x3913EEC6L,0x4D114ECDL,0xF17D37ABL},{0xE6516F62L,0x1E079B01L,0L,(-1L)},{0L,0xD1EAC8CFL,(-6L),(-1L)},{(-1L),0x23517D96L,(-1L),9L},{0xBBABEF61L,0x65884617L,0xF17D37ABL,1L}},{{0L,0xE6516F62L,0x0F8BA134L,(-4L)},{0xBBABEF61L,0L,0x1E079B01L,0x1E079B01L},{9L,9L,6L,0xA99E821EL},{4L,0L,7L,1L},{0x4D114ECDL,(-5L),0x65EB9754L,7L},{0x53F0CBDEL,(-5L),0L,1L},{(-5L),0L,0L,0xA99E821EL}},{{0x7292E34FL,9L,1L,0x1E079B01L},{0L,0L,4L,(-4L)},{7L,6L,3L,0x0F8BA134L},{0x53F0CBDEL,0xEEB3D3DDL,0xA99E821EL,(-1L)},{3L,0xAE5BF86DL,0L,0x5F629F79L},{0xF17D37ABL,0xE6516F62L,6L,0x1E079B01L},{0xF2FAC780L,0xD34F71C3L,0L,0x65EB9754L}}};
                int16_t l_618 = 0L;
                int i, j, k;
                g_386.f1 = p_90.f0;
                if (((((g_538[4] , (safe_mul_func_int16_t_s_s(p_90.f6, (safe_unary_minus_func_uint64_t_u((((p_91 || 18446744073709551614UL) ^ ((safe_mod_func_int64_t_s_s((safe_lshift_func_int16_t_s_s((p_91 <= (g_578 = (((safe_sub_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int8_t_s_s((safe_add_func_int64_t_s_s((((((((l_577 = (p_90.f5 = ((safe_add_func_uint32_t_u_u((g_79--), (~((0L <= ((p_90.f0 = (p_90.f2 >= (((l_576 = (l_575[3][0][1] & p_90.f3)) && l_433) | 0x300CL))) , 3L)) <= g_386.f7)))) & p_90.f4))) <= p_90.f4) , 0x7CL) || 0L) | p_90.f6) == p_90.f4) > l_405), l_575[1][5][1])), 3)) & 0x97B9L), l_110.f6)) | 0xF3640043L) < 0UL), p_90.f6)) || 0xC8L) != 0xADL))), 9)), l_115)) & l_332)) == l_579[0][2][1])))))) <= g_513) >= l_507) == g_362))
                { 
                    const int8_t l_592 = (-9L);
                    g_220 = (safe_rshift_func_uint8_t_u_u((((0x8D85A2944CECB13FLL > g_219[1][0][7][6]) < (((((p_90.f0 = p_90.f5) ^ (((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(251UL, (l_439[3][1] , (safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint64_t_u_u(((((safe_mul_func_int8_t_s_s(l_592, l_575[6][1][0])) > ((((g_386.f6 = (0x8E234716011657BCLL | ((safe_mod_func_uint64_t_u_u((safe_add_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s(p_91, g_12)) == l_599), p_91)), p_91)) | p_90.f7))) > p_90.f6) ^ l_592) == g_221)) <= l_600) > l_579[6][4][3]), g_548[1][1].f0)) || g_12), p_91))))), p_90.f2)) < g_109) >= l_332)) != 0x52L) , 6UL) || 0L)) ^ 0x0194L), p_90.f3));
                    l_576 = ((safe_lshift_func_uint8_t_u_u(p_90.f2, 4)) >= l_439[3][1].f1);
                }
                else
                { 
                    int64_t l_619 = 0x248BEA360BD741D4LL;
                    l_576 &= ((safe_rshift_func_uint16_t_u_u((~18446744073709551612UL), 0)) >= (safe_add_func_uint32_t_u_u(6UL, ((((l_162[0] = (g_30[0][3][1] > ((safe_mod_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u(0x5CB9L, (l_617 = (safe_mul_func_int8_t_s_s((p_90.f4 || 0x44L), (l_177 , ((safe_add_func_uint8_t_u_u((4UL < g_386.f6), g_342)) && l_616))))))) > g_512) ^ l_530.f5), p_90.f7)) != l_530.f3))) != l_618) , g_356) && g_386.f6))));
                    p_90.f1 = (l_575[2][0][1] < g_29);
                    l_531 = g_200;
                    l_355[1] |= ((l_149[1] = g_219[1][0][7][6]) != l_619);
                    return l_620;
                }
            }
        }
        else
        { 
            int32_t l_649 = 0x792553A7L;
            int32_t l_704[7][9] = {{1L,1L,1L,1L,1L,1L,1L,1L,1L},{0x18523AFCL,0x46B73BC6L,(-1L),(-1L),0x46B73BC6L,0x18523AFCL,0x8FF70844L,0x8FF70844L,0x18523AFCL},{(-1L),1L,(-2L),1L,(-1L),1L,(-2L),1L,(-1L)},{0x46B73BC6L,(-1L),(-1L),0x46B73BC6L,0x18523AFCL,0x8FF70844L,0x8FF70844L,0x18523AFCL,0x46B73BC6L},{1L,1L,1L,1L,1L,1L,1L,1L,1L},{0x46B73BC6L,0x46B73BC6L,0x8FF70844L,(-1L),0x18523AFCL,0x18523AFCL,(-1L),0x8FF70844L,0x46B73BC6L},{(-1L),1L,(-2L),1L,(-1L),1L,(-2L),1L,(-1L)}};
            int32_t l_742 = 0L;
            struct S1 l_818[8] = {{0x21E03AD7BDC42C84LL},{0x21E03AD7BDC42C84LL},{0x21E03AD7BDC42C84LL},{0x21E03AD7BDC42C84LL},{0x21E03AD7BDC42C84LL},{0x21E03AD7BDC42C84LL},{0x21E03AD7BDC42C84LL},{0x21E03AD7BDC42C84LL}};
            int8_t l_866[8] = {0x87L,0x87L,0x87L,0x87L,0x87L,0x87L,0x87L,0x87L};
            int i, j;
            for (g_186 = 0; (g_186 >= 23); g_186 = safe_add_func_int8_t_s_s(g_186, 3))
            { 
                return l_530.f4;
            }
            for (l_600 = (-19); (l_600 > 52); l_600++)
            { 
                const uint32_t l_629 = 0xC155E385L;
                struct S1 l_650 = {0xF1275505B0D23D71LL};
                int32_t l_657 = 0L;
                int32_t l_739 = 6L;
                l_162[0] |= (safe_add_func_int8_t_s_s(l_309, (g_362 && (l_148 == l_629))));
                if (p_90.f7)
                { 
                    uint64_t l_648 = 1UL;
                    g_200 = ((safe_mod_func_int16_t_s_s(((p_90.f0 >= (safe_sub_func_int32_t_s_s(g_386.f5, l_177.f6))) <= (((0x60FF4B106B966C4CLL || ((safe_sub_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((p_90.f5 >= g_29), g_31)) >= g_186), ((safe_rshift_func_uint8_t_u_u((l_177.f1 = ((safe_add_func_int32_t_s_s((p_90.f1 |= (safe_add_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u((9UL && 0x91L), l_629)) , l_648), p_91)), 0x344FL))), 0xB407362EL)) < l_629)), 0)) == p_90.f5))) & p_90.f5)) <= l_177.f0) , l_649)), g_102)) , l_650);
                    g_220 ^= ((safe_sub_func_uint64_t_u_u(0x333A9C668836697ALL, ((safe_add_func_int64_t_s_s(((((safe_rshift_func_uint16_t_u_u(0UL, (l_657 = ((g_150 = 250UL) < p_90.f5)))) != ((l_620 && (safe_mul_func_uint8_t_u_u(((l_660 & p_90.f2) & (safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_s((g_386 , (safe_sub_func_uint32_t_u_u(g_77, g_287))), 9)), 7)), p_90.f0))), g_315))) | l_629)) <= g_386.f1) > p_91), 1UL)) , 0x46913F963E45CA51LL))) < p_90.f6);
                    g_386.f1 = ((((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s((((g_386 , (((((safe_mul_func_int16_t_s_s(l_648, (g_342 = (safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(g_435, 13)), (safe_sub_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s(((((p_90.f6 = ((l_657 = (safe_lshift_func_uint16_t_u_s((g_705 ^= (l_704[4][1] = ((-6L) | ((((safe_rshift_func_int16_t_s_u(g_538[1], 5)) == ((safe_mul_func_uint8_t_u_u(((+(0x94737F53E7B126D1LL >= (g_386.f3 = (safe_sub_func_uint64_t_u_u((g_548[1][1] , ((p_90 , ((g_150--) && g_578)) || p_90.f5)), l_649))))) >= p_90.f1), l_648)) , g_362)) > g_513) > 0xC29B9BE666B37B06LL)))), 11))) > g_523)) > g_513) & 0x545A6CF5L) || l_162[0]), p_91)) >= p_90.f2), g_508)) & 0x1FA09ADFL), p_90.f5)) != 0xDFL), 0x550DL)), p_90.f1)) >= l_649) <= p_90.f4), 3UL)) > l_649), 0x5D26B150L))))))) && p_90.f4) < l_649) <= g_30[2][3][6]) <= 0xD446281AL)) && 0UL) | g_219[1][0][7][6]), g_386.f4)) & g_508), 6)) , 0x76F852E86C618107LL) && 0x809B6F4E25DC6BA9LL) > p_91);
                    g_386.f1 |= 0xC891416BL;
                    l_657 = (g_342 > g_359);
                }
                else
                { 
                    p_90.f1 &= p_90.f0;
                }
                if (g_523)
                    continue;
                for (l_530.f4 = (-18); (l_530.f4 < (-23)); l_530.f4--)
                { 
                    if (g_435)
                        break;
                    if (g_386.f7)
                        break;
                }
                for (g_356 = 0; (g_356 != 48); g_356++)
                { 
                    int16_t l_713[4] = {1L,1L,1L,1L};
                    int32_t l_728 = 0xA053A006L;
                    int i;
                    g_220 |= (g_710 >= (g_538[2] = (safe_sub_func_int8_t_s_s(l_713[1], ((l_657 = (g_150 |= ((((((safe_lshift_func_uint8_t_u_s(g_12, ((safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u(((g_30[0][3][1] >= (safe_mul_func_uint16_t_u_u(1UL, (l_728 = 0UL)))) , ((safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((((!(p_90.f1 >= (((p_90.f2 , (6L | (-10L))) == g_315) && p_91))) , p_90.f4) == p_90.f4), 0x9399EE1FL)), 7)), 5L)) | p_90.f4)), l_736)) & l_177.f6), l_713[1])) , 1UL), p_91)), p_90.f3)), g_705)) <= 0xF7282918L))) > p_90.f6) > g_508) && g_77) >= l_704[1][5]) == 65535UL))) & p_90.f1)))));
                }
                p_90.f1 = (g_435 > (((l_162[0] = (safe_rshift_func_int16_t_s_u(((g_77 ^= ((((g_386.f1 = 1L) || (l_739 > (((((g_523 , l_440[7].f6) != p_90.f3) >= (safe_sub_func_uint64_t_u_u((((l_742 ^ 0L) < ((g_386.f5 ^ 0x8EA150FEL) && p_90.f6)) , p_90.f2), g_359))) | p_90.f2) > g_356))) , 1L) > l_742)) , g_220), 12))) >= 0xFBL) | p_90.f0));
            }
            g_744[2]--;
            for (l_530.f3 = 1; (l_530.f3 <= 5); l_530.f3 += 1)
            { 
                uint32_t l_763 = 0x28CD408BL;
                int32_t l_777 = 0xA8732FA9L;
                int32_t l_779 = 0x034B0A54L;
                int16_t l_795 = (-8L);
                for (l_110.f7 = 5; (l_110.f7 >= 0); l_110.f7 -= 1)
                { 
                    int32_t l_778[7][3][3] = {{{0L,0xE71715B1L,0x0CE1EED4L},{0x164D3ED0L,0xE71715B1L,0x75B7B712L},{0x201F8EF4L,0L,0x0CE1EED4L}},{{0x201F8EF4L,0x201F8EF4L,(-1L)},{0x164D3ED0L,0L,(-1L)},{0L,0xE71715B1L,0x0CE1EED4L}},{{0x164D3ED0L,0xE71715B1L,0x75B7B712L},{0x201F8EF4L,0L,0x0CE1EED4L},{0x201F8EF4L,0x201F8EF4L,(-1L)}},{{0x164D3ED0L,0L,(-1L)},{0L,0xE71715B1L,0x0CE1EED4L},{0x164D3ED0L,0xE71715B1L,0x75B7B712L}},{{0x201F8EF4L,0L,0x0CE1EED4L},{0x201F8EF4L,0x201F8EF4L,(-1L)},{0x164D3ED0L,0L,(-1L)}},{{0L,0xE71715B1L,0x0CE1EED4L},{0x164D3ED0L,0xE71715B1L,0x75B7B712L},{0x201F8EF4L,0L,0x0CE1EED4L}},{{0xF51A33E6L,0xF51A33E6L,0x164D3ED0L},{1L,0xA3596323L,0x164D3ED0L},{0xA3596323L,0x0B048F8DL,0xE71715B1L}}};
                    int i, j, k;
                    if (l_149[l_110.f7])
                        break;
                    l_162[0] = ((0xCB9CL == (safe_lshift_func_uint16_t_u_u(0x4ACDL, 10))) && (safe_mod_func_uint8_t_u_u(((l_149[l_530.f3] || (((safe_sub_func_int16_t_s_s((safe_sub_func_int8_t_s_s((p_90.f2 = (safe_mul_func_uint16_t_u_u(((l_743 = ((safe_mul_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_s((safe_mod_func_int64_t_s_s((l_779 |= (l_763 && (((((safe_mul_func_int8_t_s_s(0xD0L, ((safe_mod_func_uint8_t_u_u((((p_90.f3 &= (~((l_148 = ((l_704[6][1] = (safe_mod_func_int16_t_s_s((safe_sub_func_int32_t_s_s((((((safe_mul_func_int16_t_s_s(((l_704[4][1] >= (l_149[l_530.f3] = (l_777 = ((g_513 | 0x1E8BBE87L) < (p_90.f7 >= 1L))))) < 0x92L), g_386.f1)) == 0xFF230660L) >= l_704[4][1]) , l_649) , 0xC07FF9CEL), l_778[4][0][2])), l_704[2][5]))) | p_90.f4)) == l_763))) != g_386.f2) < 0x90E8L), l_778[4][0][2])) >= 0xBEE58F8B51C965ECLL))) < p_90.f4) == 0xE4D8FEACL) >= l_649) >= l_742))), 0x8193F23300E1B164LL)), l_439[3][1].f6)) != l_742) != p_90.f0) && p_90.f0), 0xCAB9L)) || p_90.f5)) != 4UL), 0xC611L))), 0L)), p_90.f6)) || 255UL) > p_90.f6)) | l_649), p_90.f0)));
                }
                for (l_110.f0 = 22; (l_110.f0 < 12); l_110.f0 = safe_sub_func_int32_t_s_s(l_110.f0, 4))
                { 
                    int32_t l_786[8][7] = {{0xBAECBEE4L,0xECE1DA0AL,0xBAECBEE4L,0xECE1DA0AL,0xBAECBEE4L,0xECE1DA0AL,0xBAECBEE4L},{0xDEA5257DL,0xDEA5257DL,0x1A622028L,0x1A622028L,0xDEA5257DL,0xDEA5257DL,0x1A622028L},{0x1631AEA2L,0xECE1DA0AL,0x1631AEA2L,0xECE1DA0AL,0x1631AEA2L,0xECE1DA0AL,0x1631AEA2L},{0xDEA5257DL,0x1A622028L,0x1A622028L,0xDEA5257DL,0xDEA5257DL,0x1A622028L,0x1A622028L},{0xBAECBEE4L,0xECE1DA0AL,0xBAECBEE4L,0xECE1DA0AL,0xBAECBEE4L,0xECE1DA0AL,0xBAECBEE4L},{0xDEA5257DL,0xDEA5257DL,0x1A622028L,0x1A622028L,0xDEA5257DL,0xDEA5257DL,0x1A622028L},{0x1631AEA2L,0xECE1DA0AL,0x1631AEA2L,0xECE1DA0AL,0x1631AEA2L,0xECE1DA0AL,0x1631AEA2L},{0xDEA5257DL,0x1A622028L,0x1A622028L,0xDEA5257DL,0xDEA5257DL,0x1A622028L,0x1A622028L}};
                    int i, j;
                    g_220 &= ((safe_sub_func_int16_t_s_s((l_704[4][1] = (-1L)), g_435)) , ((((l_795 &= (((p_90.f2 = ((safe_mod_func_int8_t_s_s(((p_91 <= (p_90.f5 & ((p_90.f6 = l_786[1][4]) || (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((((safe_sub_func_int64_t_s_s((g_386.f6 ^= (((g_150 = 0UL) < (safe_lshift_func_uint8_t_u_u(g_386.f5, 7))) >= l_440[7].f3)), (g_200.f0 = (18446744073709551615UL & l_616)))) != p_90.f1) <= p_90.f2), 12)), g_29))))) < l_704[4][1]), 0x82L)) < g_109)) , p_90) , 0L)) & g_186) || l_149[1]) <= 0xDB7CL));
                }
            }
            for (l_177.f4 = 25; (l_177.f4 <= 5); l_177.f4 = safe_sub_func_int8_t_s_s(l_177.f4, 1))
            { 
                int16_t l_813 = 0x71D5L;
                if (p_90.f4)
                    break;
                p_90.f1 = l_704[4][1];
                p_90.f1 = (g_102 && ((safe_lshift_func_uint8_t_u_s((p_90.f1 >= (safe_mod_func_uint16_t_u_u(((((g_538[4] = g_435) && (p_90.f5 = 0xB91C441F5356E0A0LL)) != (((safe_lshift_func_uint8_t_u_s((safe_sub_func_int8_t_s_s((1L && ((((((+(0x1C8EL >= ((((safe_add_func_uint32_t_u_u(1UL, p_90.f1)) ^ ((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u(p_90.f6, 1)) , g_356), p_90.f3)) , 0xEDL)) , l_813) == g_356))) || l_813) <= g_435) > 0UL) > g_705) || 0xDB722B07L)), p_90.f1)), g_744[2])) && p_90.f7) , (-7L))) != 0xA586L), 0xF910L))), g_359)) & 18446744073709551615UL));
            }
            for (l_177.f2 = 7; (l_177.f2 >= (-18)); l_177.f2--)
            { 
                struct S1 l_819 = {0xB3668EF630404BE7LL};
                uint64_t l_837 = 1UL;
                int32_t l_839 = 7L;
                int32_t l_840 = (-9L);
                int32_t l_842 = 0L;
                p_90 = p_90;
                for (g_77 = (-15); (g_77 == (-28)); g_77 = safe_sub_func_uint16_t_u_u(g_77, 1))
                { 
                    int32_t l_820 = (-10L);
                    int32_t l_835 = (-1L);
                    int32_t l_838 = 0x57646AADL;
                    if (g_386.f5)
                        break;
                    if (p_90.f6)
                        break;
                    l_819 = l_818[3];
                    l_838 = ((l_820 <= (g_356 <= ((g_150 ^= ((g_508 < ((!(p_90.f3 |= (safe_rshift_func_uint8_t_u_u(l_819.f0, ((((g_200 , (((safe_lshift_func_int16_t_s_s((((safe_unary_minus_func_int32_t_s(((safe_sub_func_int32_t_s_s(p_90.f6, (safe_rshift_func_int16_t_s_u((l_835 &= (safe_lshift_func_int16_t_s_u((((p_90.f0 != (g_333 = (247UL < (((safe_mul_func_uint16_t_u_u(g_29, p_90.f6)) == g_386.f4) , (-1L))))) , g_435) || g_79), 10))), l_836)))) , 0xFE5BA9BAL))) , p_90.f0) , 0L), 6)) > g_266) , l_742)) < 0x97L) && p_90.f7) <= g_386.f2))))) == p_90.f2)) != g_744[2])) && l_837))) & g_77);
                    if (p_90.f1)
                        break;
                }
                g_843[1][3]--;
                l_440[7].f1 |= ((0UL | (l_742 &= (p_90.f2 = (-1L)))) , ((g_287 |= (safe_lshift_func_uint8_t_u_u(((((((safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(((l_842 = p_90.f1) != ((safe_lshift_func_int16_t_s_u(((l_110.f1 &= l_854[0][3][1][2]) < ((g_386.f6 , (+p_90.f6)) != (safe_rshift_func_int8_t_s_u((((0xD063L ^ p_90.f5) == ((p_90.f3 = (safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(g_386.f0, g_386.f1)), l_110.f7)), p_90.f7)), l_837))) & g_578)) ^ 0L), l_866[1])))), p_90.f1)) <= g_508)), l_620)), (-8L))) && p_90.f5) ^ 0x07L) && g_538[4]) < p_90.f7) >= g_221), 5))) == 0xBFDAL));
                for (g_513 = 3; (g_513 == 23); g_513++)
                { 
                    g_200 = l_869[6][3][3][0];
                    p_90.f1 = (safe_unary_minus_func_int16_t_s((p_90.f0 = 1L)));
                    if (p_90.f5)
                        continue;
                }
            }
        }
        for (g_386.f5 = 5; (g_386.f5 > 24); g_386.f5 = safe_add_func_uint64_t_u_u(g_386.f5, 1))
        { 
            uint32_t l_873 = 1UL;
            if (g_512)
                goto lbl_187;
            p_90.f1 &= (l_873 = g_843[2][4]);
        }
        l_162[0] |= g_710;
    }
    return p_90.f4;
}





int test_main(void)
{
    int i, j, k, l;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_30[i][j][k], "g_30[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_200.f0, "g_200.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 8; k++)
            {
                for (l = 0; l < 8; l++)
                {
                    transparent_crc(g_219[i][j][k][l], "g_219[i][j][k][l]", print_hash_value);

                }
            }
        }
    }
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_221, "g_221", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_287, "g_287", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    transparent_crc(g_333, "g_333", print_hash_value);
    transparent_crc(g_342, "g_342", print_hash_value);
    transparent_crc(g_356, "g_356", print_hash_value);
    transparent_crc(g_359, "g_359", print_hash_value);
    transparent_crc(g_362, "g_362", print_hash_value);
    transparent_crc(g_386.f0, "g_386.f0", print_hash_value);
    transparent_crc(g_386.f1, "g_386.f1", print_hash_value);
    transparent_crc(g_386.f2, "g_386.f2", print_hash_value);
    transparent_crc(g_386.f3, "g_386.f3", print_hash_value);
    transparent_crc(g_386.f4, "g_386.f4", print_hash_value);
    transparent_crc(g_386.f5, "g_386.f5", print_hash_value);
    transparent_crc(g_386.f6, "g_386.f6", print_hash_value);
    transparent_crc(g_386.f7, "g_386.f7", print_hash_value);
    transparent_crc(g_435, "g_435", print_hash_value);
    transparent_crc(g_508, "g_508", print_hash_value);
    transparent_crc(g_512, "g_512", print_hash_value);
    transparent_crc(g_513, "g_513", print_hash_value);
    transparent_crc(g_523, "g_523", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_538[i], "g_538[i]", print_hash_value);

    }
    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_548[i][j].f0, "g_548[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_578, "g_578", print_hash_value);
    transparent_crc(g_705, "g_705", print_hash_value);
    transparent_crc(g_710, "g_710", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_744[i], "g_744[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_843[i][j], "g_843[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_876.f0, "g_876.f0", print_hash_value);
    transparent_crc(g_876.f1, "g_876.f1", print_hash_value);
    transparent_crc(g_876.f2, "g_876.f2", print_hash_value);
    transparent_crc(g_876.f3, "g_876.f3", print_hash_value);
    transparent_crc(g_876.f4, "g_876.f4", print_hash_value);
    transparent_crc(g_876.f5, "g_876.f5", print_hash_value);
    transparent_crc(g_876.f6, "g_876.f6", print_hash_value);
    transparent_crc(g_876.f7, "g_876.f7", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 9; j++)
        {
            transparent_crc(g_978[i][j], "g_978[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1041, "g_1041", print_hash_value);
    transparent_crc(g_1042, "g_1042", print_hash_value);
    transparent_crc(g_1043, "g_1043", print_hash_value);
    transparent_crc(g_1045, "g_1045", print_hash_value);
    transparent_crc(g_1046, "g_1046", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1047[i], "g_1047[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1144[i][j], "g_1144[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1147, "g_1147", print_hash_value);
    transparent_crc(g_1200, "g_1200", print_hash_value);
    transparent_crc(g_1231.f0, "g_1231.f0", print_hash_value);
    transparent_crc(g_1349, "g_1349", print_hash_value);
    transparent_crc(g_1596, "g_1596", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 8; k++)
            {
                transparent_crc(g_1725[i][j][k], "g_1725[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1739, "g_1739", print_hash_value);
    transparent_crc(g_1822, "g_1822", print_hash_value);
    transparent_crc(g_1884, "g_1884", print_hash_value);
    transparent_crc(g_1948, "g_1948", print_hash_value);
    transparent_crc(g_2071, "g_2071", print_hash_value);
    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                for (l = 0; l < 1; l++)
                {
                    transparent_crc(g_2081[i][j][k][l], "g_2081[i][j][k][l]", print_hash_value);

                }
            }
        }
    }
    transparent_crc(g_2190, "g_2190", print_hash_value);
    transparent_crc(g_2191, "g_2191", print_hash_value);
    transparent_crc(g_2200, "g_2200", print_hash_value);
    transparent_crc(g_2341, "g_2341", print_hash_value);
    transparent_crc(g_2394, "g_2394", print_hash_value);
    transparent_crc(g_2402.f0, "g_2402.f0", print_hash_value);
    transparent_crc(g_2552, "g_2552", print_hash_value);
    transparent_crc(g_2583, "g_2583", print_hash_value);
    transparent_crc(g_2626, "g_2626", print_hash_value);
    transparent_crc(g_2801, "g_2801", print_hash_value);
    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_2803[i][j], "g_2803[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2839, "g_2839", print_hash_value);
    transparent_crc(g_2911, "g_2911", print_hash_value);
    transparent_crc(g_3043, "g_3043", print_hash_value);
    transparent_crc(g_3355, "g_3355", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_3379[i][j][k], "g_3379[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3426, "g_3426", print_hash_value);
    transparent_crc(g_3430, "g_3430", print_hash_value);
    transparent_crc(g_3449, "g_3449", print_hash_value);
    transparent_crc(g_3508, "g_3508", print_hash_value);
    transparent_crc(g_3517, "g_3517", print_hash_value);
    transparent_crc(g_3578, "g_3578", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_3747[i], "g_3747[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_3748[i][j], "g_3748[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3749, "g_3749", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 1; k++)
            {
                for (l = 0; l < 8; l++)
                {
                    transparent_crc(g_3750[i][j][k][l], "g_3750[i][j][k][l]", print_hash_value);

                }
            }
        }
    }
    transparent_crc(g_3870, "g_3870", print_hash_value);
    transparent_crc(g_3933, "g_3933", print_hash_value);
    transparent_crc(g_3934, "g_3934", print_hash_value);
    transparent_crc(g_3935, "g_3935", print_hash_value);
    transparent_crc(g_3936, "g_3936", print_hash_value);
    transparent_crc(g_3937, "g_3937", print_hash_value);
    for (i = 0; i < 9; i++)
    {
        transparent_crc(g_3987[i], "g_3987[i]", print_hash_value);

    }
    transparent_crc(g_3988, "g_3988", print_hash_value);
    transparent_crc(g_4075, "g_4075", print_hash_value);
    transparent_crc(g_4086, "g_4086", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_4191[i], "g_4191[i]", print_hash_value);

    }
    transparent_crc(g_4352, "g_4352", print_hash_value);
    transparent_crc(g_4372, "g_4372", print_hash_value);
    transparent_crc(g_4441, "g_4441", print_hash_value);
    transparent_crc(g_4451, "g_4451", print_hash_value);
    transparent_crc(g_4636, "g_4636", print_hash_value);
    transparent_crc(g_4772, "g_4772", print_hash_value);
    transparent_crc(g_4773, "g_4773", print_hash_value);
    transparent_crc(g_4774, "g_4774", print_hash_value);
    transparent_crc(g_4775, "g_4775", print_hash_value);
    transparent_crc(g_4793, "g_4793", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_4964[i], "g_4964[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_4980[i], "g_4980[i]", print_hash_value);

    }
    transparent_crc(g_5090, "g_5090", print_hash_value);
    transparent_crc(g_5098, "g_5098", print_hash_value);
    transparent_crc(g_5268, "g_5268", print_hash_value);
    transparent_crc(g_5303, "g_5303", print_hash_value);
    transparent_crc(g_5358, "g_5358", print_hash_value);
    transparent_crc(g_5430, "g_5430", print_hash_value);
    transparent_crc(g_5435.f0, "g_5435.f0", print_hash_value);
    transparent_crc(g_5518, "g_5518", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_5751[i][j], "g_5751[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_5765, "g_5765", print_hash_value);
    transparent_crc(g_5876, "g_5876", print_hash_value);
    for (i = 0; i < 9; i++)
    {
        transparent_crc(g_5917[i], "g_5917[i]", print_hash_value);

    }
    transparent_crc(g_6063, "g_6063", print_hash_value);
    transparent_crc(g_6066, "g_6066", print_hash_value);
    transparent_crc(g_6218, "g_6218", print_hash_value);
    transparent_crc(g_6244, "g_6244", print_hash_value);
    transparent_crc(g_6287, "g_6287", print_hash_value);
    transparent_crc(g_6305, "g_6305", print_hash_value);
    transparent_crc(g_6310, "g_6310", print_hash_value);
    transparent_crc(g_6405, "g_6405", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_6636[i], "g_6636[i]", print_hash_value);

    }
    transparent_crc(g_6773, "g_6773", print_hash_value);
    transparent_crc(g_6774, "g_6774", print_hash_value);
    transparent_crc(g_6775, "g_6775", print_hash_value);
    transparent_crc(g_6776, "g_6776", print_hash_value);
    transparent_crc(g_7130, "g_7130", print_hash_value);
    for (i = 0; i < 9; i++)
    {
        transparent_crc(g_7139[i], "g_7139[i]", print_hash_value);

    }
    transparent_crc(g_7252, "g_7252", print_hash_value);
    transparent_crc(g_7302, "g_7302", print_hash_value);
    transparent_crc(g_7309, "g_7309", print_hash_value);
    transparent_crc(g_7353, "g_7353", print_hash_value);
    transparent_crc(g_7394, "g_7394", print_hash_value);
    transparent_crc(g_7396, "g_7396", print_hash_value);
    transparent_crc(g_7398, "g_7398", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_7399[i], "g_7399[i]", print_hash_value);

    }
    transparent_crc(g_7400, "g_7400", print_hash_value);
    transparent_crc(g_7409, "g_7409", print_hash_value);
    transparent_crc(g_7412.f0, "g_7412.f0", print_hash_value);
    transparent_crc(g_7412.f1, "g_7412.f1", print_hash_value);
    transparent_crc(g_7412.f2, "g_7412.f2", print_hash_value);
    transparent_crc(g_7412.f3, "g_7412.f3", print_hash_value);
    transparent_crc(g_7412.f4, "g_7412.f4", print_hash_value);
    transparent_crc(g_7412.f5, "g_7412.f5", print_hash_value);
    transparent_crc(g_7412.f6, "g_7412.f6", print_hash_value);
    transparent_crc(g_7412.f7, "g_7412.f7", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
