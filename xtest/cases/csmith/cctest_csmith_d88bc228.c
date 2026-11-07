// SPDX-License-Identifier: MIT
// cctest_csmith_d88bc228.c --- cctest case csmith_d88bc228 (csmith seed 3633037864)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xeb250f6a */
/* @exp_ticks 0x1abd */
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

// Options:   -s 3633037864 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 50 -o /tmp/csmith_gen_zho7sbzl/csmith.c

static long __undefined;



static int8_t g_17 = 0x1FL;
static volatile int8_t g_37 = 0L;
static uint8_t g_39 = 0x35L;
static int16_t g_44 = 1L;
static int32_t g_64 = 0xC642EE1EL;
static int8_t g_79 = 6L;
static uint32_t g_103 = 0x685B35A0L;
static uint32_t g_137 = 8UL;
static int32_t g_167 = 8L;
static int64_t g_168 = 0x83AD51AC0D59BB75LL;
static int64_t g_170 = 1L;
static uint8_t g_171 = 0xEDL;
static int32_t g_222 = 5L;
static uint8_t g_271[1] = {0UL};
static int8_t g_303[4][1] = {{(-1L)},{0x32L},{(-1L)},{0x32L}};
static volatile int16_t g_304 = 0xF5F0L;
static uint16_t g_305 = 0xBAC2L;
static volatile uint32_t g_315 = 18446744073709551614UL;
static int8_t g_388 = 0L;
static int64_t g_443[4] = {0x4A2F955F64ED68EFLL,0x4A2F955F64ED68EFLL,0x4A2F955F64ED68EFLL,0x4A2F955F64ED68EFLL};
static int32_t g_445[2][5] = {{0L,0x9CEA0C12L,0L,0x9CEA0C12L,0L},{0x933C5350L,0x933C5350L,0x933C5350L,0x933C5350L,0x933C5350L}};
static int32_t g_479 = 0x432456AFL;
static uint32_t g_520[4][2][2] = {{{0UL,0UL},{1UL,0UL}},{{0UL,1UL},{0UL,0UL}},{{1UL,0UL},{0UL,1UL}},{{0UL,0UL},{1UL,0UL}}};
static int8_t g_521 = 0x87L;
static volatile int16_t g_560 = 7L;
static int32_t g_614 = (-3L);
static uint16_t g_620 = 65535UL;
static int32_t g_630 = 0x75C8B4A9L;
static int32_t g_721 = 3L;
static int64_t g_739[2][3][2] = {{{0x051A8EE535241B3BLL,(-8L)},{0x051A8EE535241B3BLL,(-8L)},{0x051A8EE535241B3BLL,(-8L)}},{{0x051A8EE535241B3BLL,(-8L)},{0x051A8EE535241B3BLL,(-8L)},{0x051A8EE535241B3BLL,(-8L)}}};
static int32_t g_741[2] = {0xA24EB362L,0xA24EB362L};
static int32_t g_742 = (-9L);
static uint64_t g_743[3] = {0xE7EFF9168DD87A80LL,0xE7EFF9168DD87A80LL,0xE7EFF9168DD87A80LL};
static uint32_t g_812 = 0x8FA41F7FL;
static uint16_t g_813 = 65533UL;
static int16_t g_820 = 7L;
static int32_t g_851 = (-1L);
static uint8_t g_860 = 2UL;
static uint32_t g_882 = 0UL;
static volatile int32_t g_924 = 0L;
static int16_t g_981[1] = {5L};
static uint8_t g_1032 = 1UL;
static uint8_t g_1033 = 0x29L;
static uint32_t g_1210 = 0xBAD40532L;
static int8_t g_1373 = 1L;
static int16_t g_1443 = 5L;
static int32_t g_1493 = 1L;
static int32_t g_1714 = 0xB397BECEL;
static int8_t g_1876 = (-1L);
static uint32_t g_2140 = 6UL;
static int16_t g_2239 = 0xBE25L;



static uint32_t  func_1(void);
static int32_t  func_2(uint32_t  p_3, int16_t  p_4, uint8_t  p_5, uint32_t  p_6);
static uint32_t  func_9(uint8_t  p_10);
static uint64_t  func_13(uint16_t  p_14, const int64_t  p_15, uint8_t  p_16);
static uint64_t  func_23(int32_t  p_24, uint8_t  p_25, int16_t  p_26, uint64_t  p_27, uint8_t  p_28);
static uint8_t  func_30(uint8_t  p_31, uint8_t  p_32);
static int32_t  func_47(uint32_t  p_48, int32_t  p_49, int8_t  p_50, int32_t  p_51, uint32_t  p_52);
static int16_t  func_54(uint16_t  p_55, int32_t  p_56, uint32_t  p_57);
static int16_t  func_73(uint64_t  p_74, uint32_t  p_75, uint8_t  p_76);
static uint32_t  func_83(uint32_t  p_84, int64_t  p_85, int16_t  p_86, uint16_t  p_87, uint32_t  p_88);
static uint8_t  func_113(uint8_t  p_114, int64_t  p_115, int16_t  p_116);
static int32_t  func_120(int32_t  p_121);
static const uint16_t  func_125(int64_t  p_126, int64_t  p_127, uint8_t  p_128, int16_t  p_129, const uint8_t  p_130);
static int16_t  func_131(uint64_t  p_132);
static const int64_t  func_140(uint64_t  p_141, int8_t  p_142, int32_t  p_143, uint64_t  p_144);
static int16_t  func_146(int8_t  p_147, uint32_t  p_148, int32_t  p_149, int32_t  p_150, int64_t  p_151);
static int16_t  func_176(int8_t  p_177, uint8_t  p_178);
static int16_t  func_181(int32_t  p_182);
static int32_t  func_185(uint64_t  p_186, const uint16_t  p_187);
static uint32_t  func_211(int32_t  p_212, int64_t  p_213, uint16_t  p_214);
static int64_t  func_231(const int8_t  p_232, uint32_t  p_233, uint16_t  p_234, uint16_t  p_235, int32_t  p_236);
static int16_t  func_242(uint8_t  p_243, int32_t  p_244);
static int32_t  func_252(int32_t  p_253, int64_t  p_254, uint64_t  p_255);
static int32_t  func_280(uint32_t  p_281, uint32_t  p_282, const int64_t  p_283, uint8_t  p_284, int32_t  p_285);
static uint16_t  func_286(int8_t  p_287, int8_t  p_288);
static int8_t  func_289(uint32_t  p_290, int64_t  p_291);
static uint32_t  func_293(int32_t  p_294, int32_t  p_295, uint32_t  p_296);
static uint16_t  func_337(uint8_t  p_338, int32_t  p_339, uint8_t  p_340, uint64_t  p_341);
static uint16_t  func_362(const int8_t  p_363, int8_t  p_364, uint8_t  p_365, const int16_t  p_366, int32_t  p_367);
static int8_t  func_368(int64_t  p_369, uint64_t  p_370, int16_t  p_371, const int64_t  p_372, int32_t  p_373);
static int64_t  func_374(int16_t  p_375, int16_t  p_376);
static uint32_t  func_377(uint16_t  p_378, uint16_t  p_379, uint16_t  p_380);
static uint16_t  func_389(const int16_t  p_390, uint32_t  p_391, int16_t  p_392, int8_t  p_393);
static int32_t  func_395(uint16_t  p_396, uint64_t  p_397, int64_t  p_398, int32_t  p_399);
static uint32_t  func_409(const uint64_t  p_410, uint8_t  p_411, int16_t  p_412);
static uint8_t  func_413(uint8_t  p_414, int64_t  p_415, uint32_t  p_416, uint8_t  p_417);
static uint64_t  func_427(int32_t  p_428, int16_t  p_429, int32_t  p_430, const uint16_t  p_431);
static int32_t  func_439(uint32_t  p_440);
static int32_t  func_454(uint32_t  p_455, int32_t  p_456);
static uint64_t  func_471(uint16_t  p_472);
static int16_t  func_480(int32_t  p_481, int16_t  p_482, int8_t  p_483, uint64_t  p_484, const int32_t  p_485);
static uint16_t  func_490(uint64_t  p_491, int64_t  p_492, int32_t  p_493);
static uint8_t  func_514(uint64_t  p_515);
static uint64_t  func_594(uint32_t  p_595, int8_t  p_596);
static uint16_t  func_640(int8_t  p_641, const uint8_t  p_642, int64_t  p_643, uint32_t  p_644, int64_t  p_645);
static int32_t  func_652(const uint8_t  p_653, int64_t  p_654, uint64_t  p_655, const uint8_t  p_656);
static int8_t  func_671(int16_t  p_672, int8_t  p_673, uint64_t  p_674);
static uint32_t  func_691(int64_t  p_692, int8_t  p_693);
static uint64_t  func_700(uint8_t  p_701, uint64_t  p_702, int16_t  p_703);
static uint16_t  func_708(const int32_t  p_709, int16_t  p_710);




static uint32_t  func_1(void)
{ 
    uint64_t l_29 = 0xC70AB227D373EE76LL;
    int32_t l_2240 = 0x979CE1CDL;
    int64_t l_2242 = (-6L);
    int32_t l_2243 = 0L;
    g_2239 &= (func_2((safe_sub_func_uint16_t_u_u(0x72D4L, (func_9((safe_mul_func_int16_t_s_s((func_13(g_17, (safe_mod_func_int64_t_s_s(((((safe_div_func_int8_t_s_s((!func_23(l_29, func_30((safe_unary_minus_func_int16_t_s(0xFD81L)), g_17), g_17, l_29, g_17)), l_29)) | g_1032) < l_29) < l_29), g_1876)), l_29) , g_721), g_741[1]))) , g_520[1][0][1]))), g_1876, g_1876, l_29) && 6L);
    for (g_813 = 0; (g_813 <= 2); g_813 += 1)
    { 
        int8_t l_2241[1];
        uint64_t l_2244 = 0x867A1592510AC5D2LL;
        int32_t l_2257 = (-1L);
        int i;
        for (i = 0; i < 1; i++)
            l_2241[i] = (-1L);
        --l_2244;
        for (g_620 = 0; (g_620 <= 1); g_620 += 1)
        { 
            int i, j;
            g_445[g_620][g_813] = (((g_445[g_620][g_620] <= ((g_170 |= (safe_sub_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((g_445[g_620][(g_620 + 2)] == (safe_sub_func_uint64_t_u_u((g_820 | (((((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(g_445[g_620][(g_620 + 2)], l_2257)), g_520[1][0][1])) & g_742) , 0x67F1BDEDL) == g_813) <= g_445[g_620][g_620])), l_2241[0]))), 5UL)), g_445[g_620][(g_620 + 2)]))) > g_103)) & g_445[g_620][g_620]) >= g_445[g_620][g_620]);
            for (g_1033 = 0; (g_1033 <= 2); g_1033 += 1)
            { 
                uint32_t l_2271 = 0x7537447CL;
                int i, j, k;
                g_445[g_620][(g_813 + 1)] ^= g_739[g_620][g_1033][g_620];
                g_445[g_620][g_813] = (safe_lshift_func_uint16_t_u_u(g_739[g_620][g_1033][g_620], (+(safe_mod_func_int16_t_s_s(((safe_div_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((-1L) >= (((g_743[g_813] ^= ((safe_mul_func_int8_t_s_s((l_2243 ^= g_739[g_620][(g_620 + 1)][g_620]), ((safe_sub_func_int16_t_s_s(l_2271, l_2241[0])) < g_741[1]))) || g_39)) == g_445[g_620][g_813]) , 252UL)), g_445[g_620][g_813])), g_304)) || l_2241[0]), 0x654DL)))));
            }
        }
    }
    return l_2242;
}



static int32_t  func_2(uint32_t  p_3, int16_t  p_4, uint8_t  p_5, uint32_t  p_6)
{ 
    int8_t l_2182[2][4] = {{6L,6L,6L,6L},{6L,6L,6L,6L}};
    int32_t l_2183[4] = {0x8F867E49L,0x8F867E49L,0x8F867E49L,0x8F867E49L};
    int32_t l_2235 = (-7L);
    int i, j;
    for (g_1032 = 0; (g_1032 < 26); g_1032 = safe_add_func_uint32_t_u_u(g_1032, 4))
    { 
        const int8_t l_2175 = 0xE2L;
        int32_t l_2192 = (-6L);
        uint32_t l_2197 = 0x175AEA28L;
        if (((l_2183[3] = (((safe_sub_func_int32_t_s_s(l_2175, ((p_4 & p_4) >= (safe_div_func_int64_t_s_s((safe_add_func_uint64_t_u_u(((safe_sub_func_uint64_t_u_u(p_5, 0x9A7FB31D4B125BF9LL)) || g_1032), 0xDC32098AB55C20F8LL)), l_2182[0][0]))))) , 0xA773663334D0A237LL) > (-1L))) || (-3L)))
        { 
            uint16_t l_2189 = 0xB150L;
            int32_t l_2191 = 2L;
            if (l_2175)
            { 
                uint32_t l_2190 = 0xE6ACC9B4L;
                l_2192 = (safe_sub_func_uint8_t_u_u(l_2175, (((l_2183[3] ^= (~(g_137 |= (((safe_add_func_int64_t_s_s(l_2189, (l_2190 |= (-1L)))) > l_2175) & l_2182[0][0])))) < l_2191) && p_3)));
            }
            else
            { 
                l_2183[3] = ((((safe_sub_func_uint32_t_u_u(((p_3 & p_3) != (safe_add_func_uint16_t_u_u((l_2197 = 1UL), (p_6 ^ g_520[1][0][1])))), p_6)) != l_2182[0][0]) <= g_64) , p_6);
                g_479 = (safe_unary_minus_func_uint16_t_u(((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u(p_4, 4)), 4)) , ((safe_lshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_u((-7L), 0)), (safe_add_func_uint64_t_u_u((safe_div_func_int8_t_s_s((l_2197 , (safe_rshift_func_int8_t_s_s((g_1373 = l_2182[0][0]), l_2197))), 1UL)), p_5)))) ^ 0x1A3A3B1E01621B87LL))));
            }
            for (g_64 = 0; (g_64 <= 0); g_64 += 1)
            { 
                int32_t l_2220 = 1L;
                int i, j;
                if (l_2182[(g_64 + 1)][(g_64 + 2)])
                    break;
                l_2220 = (g_271[g_64] , (safe_unary_minus_func_int8_t_s((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(g_222, (safe_div_func_uint8_t_u_u(p_4, g_222)))), l_2183[3])))));
            }
            l_2192 = l_2183[3];
        }
        else
        { 
            uint32_t l_2228[5][3][2];
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_2228[i][j][k] = 0xD7817CDBL;
                }
            }
            l_2183[2] &= (+(((safe_rshift_func_int16_t_s_s((g_137 & (g_820 , ((safe_add_func_int64_t_s_s(((((l_2228[0][0][1]++) , (safe_rshift_func_uint8_t_u_s(252UL, 0))) ^ (safe_sub_func_int8_t_s_s(g_520[0][0][0], 0xACL))) > 0x622F90268F569A21LL), g_741[1])) <= p_4))), g_39)) && l_2228[0][0][1]) & g_44));
        }
    }
    l_2183[3] = p_3;
    if (p_6)
    { 
        l_2235 = p_5;
    }
    else
    { 
        uint8_t l_2236 = 1UL;
        l_2236++;
    }
    return g_742;
}



static uint32_t  func_9(uint8_t  p_10)
{ 
    return g_742;
}



static uint64_t  func_13(uint16_t  p_14, const int64_t  p_15, uint8_t  p_16)
{ 
    uint32_t l_2167 = 0xBFE2F642L;
    int32_t l_2168[1][1];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_2168[i][j] = 0x51CA059CL;
    }
    for (g_479 = 0; (g_479 > (-1)); g_479 = safe_sub_func_int8_t_s_s(g_479, 6))
    { 
        if (g_560)
            break;
        return p_16;
    }
    for (g_39 = (-12); (g_39 < 25); g_39 = safe_add_func_uint16_t_u_u(g_39, 8))
    { 
        int8_t l_2169 = 7L;
        int32_t l_2170 = 0x4C218254L;
        l_2169 = (l_2168[0][0] |= l_2167);
        l_2170 = l_2169;
    }
    return l_2168[0][0];
}



static uint64_t  func_23(int32_t  p_24, uint8_t  p_25, int16_t  p_26, uint64_t  p_27, uint8_t  p_28)
{ 
    int8_t l_36 = (-1L);
    int32_t l_38[4][2] = {{(-6L),(-6L)},{(-6L),(-6L)},{(-6L),(-6L)},{(-6L),(-6L)}};
    uint16_t l_2157 = 0xDD61L;
    uint32_t l_2161 = 0x3A3E309CL;
    int i, j;
    g_39++;
    if (((l_38[0][1] <= (safe_div_func_int8_t_s_s(((g_44 |= func_30(p_27, (((-9L) < p_28) ^ 4UL))) < p_26), g_37))) | 1UL))
    { 
        uint32_t l_53[1];
        int32_t l_2154 = 0x1068D8A0L;
        int32_t l_2155 = 0xE80DF35DL;
        int16_t l_2156 = 8L;
        int i;
        for (i = 0; i < 1; i++)
            l_53[i] = 0x12D49381L;
        l_38[0][1] &= ((safe_rshift_func_int8_t_s_s(0x5FL, 2)) && (0x7D77FC7DL || g_37));
        if ((l_2154 = func_47(p_24, l_53[0], (p_26 && func_54(((((safe_div_func_int8_t_s_s(1L, 0x98L)) <= g_37) == l_53[0]) >= l_38[2][0]), g_39, p_28)), g_17, g_39)))
        { 
            for (l_2154 = 2; (l_2154 >= 0); l_2154 -= 1)
            { 
                return g_1033;
            }
            l_2157++;
        }
        else
        { 
            uint32_t l_2160 = 9UL;
            return l_2160;
        }
    }
    else
    { 
        int64_t l_2162 = 0L;
        l_2162 &= l_2161;
        for (l_36 = 0; l_36 < 4; l_36 += 1)
        {
            for (l_2157 = 0; l_2157 < 1; l_2157 += 1)
            {
                g_303[l_36][l_2157] = (-1L);
            }
        }
    }
    return l_38[0][1];
}



static uint8_t  func_30(uint8_t  p_31, uint8_t  p_32)
{ 
    uint32_t l_34 = 4294967295UL;
    int32_t l_35 = (-1L);
    l_35 = (l_34 , (-1L));
    l_35 |= 5L;
    return g_17;
}



static int32_t  func_47(uint32_t  p_48, int32_t  p_49, int8_t  p_50, int32_t  p_51, uint32_t  p_52)
{ 
    int8_t l_65 = 0xACL;
    int32_t l_2111 = (-4L);
    int32_t l_2132 = 0L;
    int32_t l_2133 = 0xCCBB2232L;
    int32_t l_2135 = 0L;
    int32_t l_2136 = (-1L);
    int32_t l_2138 = 1L;
    int32_t l_2139[1][3][2];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
                l_2139[i][j][k] = 0x313F78F6L;
        }
    }
    if ((safe_rshift_func_int16_t_s_u(((((-1L) != (safe_unary_minus_func_int8_t_s(p_51))) , (0xB167519BA600AC80LL <= (l_65 = (g_64 &= (p_49 & g_37))))) == p_48), 0)))
    { 
        int32_t l_78 = 0x9F139888L;
        int8_t l_2095 = 1L;
        for (l_65 = (-19); (l_65 == 4); ++l_65)
        { 
            uint32_t l_2103[5][1][3] = {{{0UL,0UL,0UL}},{{0xFE1C596AL,0xFE1C596AL,0xFE1C596AL}},{{0UL,0UL,0UL}},{{0xFE1C596AL,0xFE1C596AL,0xFE1C596AL}},{{0UL,0UL,0UL}}};
            int i, j, k;
            l_2095 = (safe_mod_func_uint64_t_u_u((func_54(((+func_54(l_65, ((((-1L) != ((safe_sub_func_int16_t_s_s(func_73(p_52, (((g_79 = (+(p_48 &= (l_78 , l_65)))) || g_37) >= 0x79L), g_39), 65534UL)) ^ g_1714)) <= l_65) , g_1032), g_1714)) > 0x5D14L), l_78, g_741[1]) , g_304), 1L));
            if ((0x9FC94235L <= (l_65 < p_51)))
            { 
                g_167 ^= (safe_div_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((g_813 &= g_851), 8)), (((safe_unary_minus_func_uint32_t_u(0xD2459609L)) & l_2103[2][0][1]) < 0xD9061482025DC8E9LL))), p_48));
                if (p_52)
                    break;
            }
            else
            { 
                g_742 = (~(g_167 > ((safe_mul_func_uint8_t_u_u((g_79 && g_303[2][0]), ((p_50 > g_44) && p_52))) > l_65)));
            }
            g_167 = (safe_sub_func_int16_t_s_s((g_445[0][1] <= 0x7C90L), (++g_305)));
        }
        return l_2111;
    }
    else
    { 
        uint16_t l_2123 = 1UL;
        int32_t l_2124 = 1L;
        int32_t l_2129 = 5L;
        int32_t l_2130 = 1L;
        int32_t l_2131 = 1L;
        int32_t l_2134 = 0x90E4BD7EL;
        int32_t l_2137[2];
        int i;
        for (i = 0; i < 2; i++)
            l_2137[i] = 0xCE1B4CAAL;
        l_2131 = (safe_unary_minus_func_int8_t_s(((safe_mod_func_int64_t_s_s(((l_2130 = ((((safe_rshift_func_int8_t_s_s((l_2129 |= (safe_mul_func_int8_t_s_s(((p_51 >= ((safe_lshift_func_uint16_t_u_u((g_620 = (0xCAL != (safe_mod_func_int16_t_s_s((l_2124 = l_2123), (safe_div_func_int32_t_s_s(((safe_div_func_int16_t_s_s(p_48, p_48)) <= 65535UL), 0xFA4CF828L)))))), p_48)) , g_1443)) | l_2123), p_52))), g_37)) != p_50) >= p_48) && l_65)) < p_50), 1UL)) > g_860)));
        g_2140--;
        for (g_1714 = 18; (g_1714 <= (-12)); --g_1714)
        { 
            return l_2134;
        }
    }
    l_2138 = (((((((l_2135 > ((safe_sub_func_int32_t_s_s((+0xD412L), (safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u(((((g_64 , (l_2135 >= (-3L))) < g_560) & l_2136) && l_2139[0][0][1]), l_65)), g_1493)), 1L)))) > 1L)) != 0UL) & l_2135) ^ 0L) == (-8L)) > p_51) , p_50);
    return p_50;
}



static int16_t  func_54(uint16_t  p_55, int32_t  p_56, uint32_t  p_57)
{ 
    uint16_t l_60 = 0xFF6AL;
    l_60 |= 0x93AF8EF5L;
    return g_37;
}



static int16_t  func_73(uint64_t  p_74, uint32_t  p_75, uint8_t  p_76)
{ 
    int16_t l_82[5];
    int32_t l_104[3];
    uint64_t l_1936 = 18446744073709551606UL;
    int32_t l_1937 = 0xCCE3585BL;
    int64_t l_1945 = 0xEAC52480C1B0E25ELL;
    int32_t l_1964 = 0x06E32BA9L;
    int32_t l_1965 = (-6L);
    uint8_t l_2002 = 253UL;
    int i;
    for (i = 0; i < 5; i++)
        l_82[i] = 0x4638L;
    for (i = 0; i < 3; i++)
        l_104[i] = 4L;
lbl_2005:
    if (((safe_lshift_func_int16_t_s_u((-1L), 8)) > l_82[3]))
    { 
        uint8_t l_90 = 250UL;
        int32_t l_95 = 3L;
        uint32_t l_96[3];
        int32_t l_1902 = (-7L);
        int32_t l_1904[1];
        int i;
        for (i = 0; i < 3; i++)
            l_96[i] = 0xCA6A6683L;
        for (i = 0; i < 1; i++)
            l_1904[i] = 2L;
        if (((func_83((l_104[1] = (((0x59L >= ((((safe_unary_minus_func_int32_t_s(p_75)) , func_54(((l_90--) , (safe_rshift_func_uint16_t_u_u((l_96[0]--), (g_103 = (safe_rshift_func_uint8_t_u_s((((safe_mod_func_uint32_t_u_u(p_75, func_30(g_64, l_82[2]))) , g_79) , p_74), 0)))))), l_82[3], g_17)) & 0xFE27L) ^ l_82[3])) != 0x0AE89175669BA90DLL) > g_79)), g_17, l_95, l_82[3], l_95) & p_75) & 0x9215L))
        { 
            uint16_t l_1895 = 0x32DEL;
            int32_t l_1900[4] = {0x147399F6L,0x147399F6L,0x147399F6L,0x147399F6L};
            uint32_t l_1905[4];
            int i;
            for (i = 0; i < 4; i++)
                l_1905[i] = 0UL;
            --l_1895;
            if ((((g_137 = 0xC61C4EC0L) > (((g_1493 | ((safe_sub_func_int16_t_s_s(0L, ((-1L) <= g_520[1][0][1]))) == l_1895)) < l_104[1]) && 0xFF1DL)) & g_620))
            { 
                int8_t l_1901 = (-3L);
                int32_t l_1903[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1903[i] = 0x134B9D8FL;
                ++l_1905[0];
                l_1900[2] = ((0x76F3E12CL & (safe_add_func_int32_t_s_s(l_1905[0], 1UL))) || ((g_813 = (safe_sub_func_int8_t_s_s(l_1903[0], 248UL))) <= p_76));
                l_1902 = (g_445[1][2] = g_741[1]);
            }
            else
            { 
                return l_1900[3];
            }
        }
        else
        { 
            int64_t l_1912 = (-2L);
            int32_t l_1913 = 0x39CF8143L;
            int32_t l_1914 = 0x61D21DE0L;
            int32_t l_1915 = 0L;
            int32_t l_1916 = (-3L);
            int32_t l_1917 = 0x331FB197L;
            int32_t l_1918 = 1L;
            int32_t l_1919 = 1L;
            int32_t l_1920 = 3L;
            int32_t l_1921 = 0xAED833D5L;
            int32_t l_1922 = 1L;
            int32_t l_1923 = 9L;
            int32_t l_1924 = 0x8FD591A6L;
            int32_t l_1925[4];
            uint32_t l_1926 = 1UL;
            int i;
            for (i = 0; i < 4; i++)
                l_1925[i] = 0x63C9D73BL;
            l_104[1] = p_74;
            --l_1926;
            g_924 = (p_76 >= ((safe_add_func_uint32_t_u_u(((l_1918 ^= (safe_unary_minus_func_int64_t_s(((l_1937 = ((((safe_mod_func_int32_t_s_s((g_860 , (((safe_sub_func_uint32_t_u_u((((l_104[2] = (((g_860 = 0xB7L) > l_1936) || g_981[0])) >= 0x4BB3FBF24953D1ABLL) , p_74), l_1912)) , g_813) || g_521)), l_82[2])) != 1UL) , 0x6240DC2861CDEF40LL) ^ g_171)) < 65534UL)))) != g_304), p_74)) || p_76));
        }
    }
    else
    { 
        int64_t l_1956 = 0xB38EA9A95C3F0386LL;
        int32_t l_1957 = (-6L);
        for (g_882 = 0; (g_882 >= 14); g_882 = safe_add_func_uint8_t_u_u(g_882, 9))
        { 
            int32_t l_1942 = 0xE4728B8CL;
            int32_t l_1953 = 0x9E9B7316L;
            if ((safe_mul_func_int8_t_s_s((((l_1942 & ((safe_mod_func_int16_t_s_s((l_1945 = (l_1937 = 0x633AL)), (+(g_445[1][2] = p_76)))) , (((safe_div_func_int64_t_s_s((l_1953 = ((safe_add_func_int32_t_s_s((safe_add_func_int64_t_s_s(g_812, 0x76CB648513EE2201LL)), g_479)) , 3L)), l_82[3])) , p_76) & l_1945))) != p_74) >= (-1L)), p_74)))
            { 
                if (g_981[0])
                    break;
                if (g_820)
                    break;
            }
            else
            { 
                l_1953 &= (0xE8509CCCF7BBADE3LL < (safe_sub_func_uint8_t_u_u(0xB0L, p_76)));
                l_1957 &= l_1956;
            }
        }
        l_104[1] ^= (g_479 = p_76);
    }
    if ((((safe_add_func_int32_t_s_s(1L, (l_1965 = ((safe_add_func_int32_t_s_s((l_82[3] , ((l_82[1] <= (l_1964 = (l_104[1] = (safe_mul_func_uint16_t_u_u((((((l_1937 |= (g_739[0][0][1] , 0xB0D2F1D0L)) >= p_76) , p_76) < p_74) || g_860), l_82[3]))))) , g_739[0][2][0])), 4294967295UL)) ^ (-1L))))) || 0x51FE1778456B103ALL) , g_924))
    { 
        uint16_t l_1969 = 7UL;
        int32_t l_1975 = 0L;
        int32_t l_1976[4][5][3] = {{{0xD8D21E9EL,1L,1L},{0x65D61CBEL,0xF46FE019L,0xA0DBAE73L},{0xD8D21E9EL,0xF46FE019L,(-3L)},{0x343BDC09L,1L,0xA0DBAE73L},{0x343BDC09L,2L,1L}},{{0xD8D21E9EL,1L,1L},{0x65D61CBEL,0xF46FE019L,0xA0DBAE73L},{0xD8D21E9EL,0xF46FE019L,(-3L)},{0x343BDC09L,1L,0xA0DBAE73L},{0x343BDC09L,2L,1L}},{{0xD8D21E9EL,1L,1L},{0x65D61CBEL,0xF46FE019L,0xA0DBAE73L},{0xD8D21E9EL,0xF46FE019L,(-3L)},{0x343BDC09L,1L,0xA0DBAE73L},{0x343BDC09L,2L,1L}},{{0xD8D21E9EL,1L,1L},{0x65D61CBEL,0xF46FE019L,0xA0DBAE73L},{0xD8D21E9EL,0xF46FE019L,(-3L)},{0x343BDC09L,1L,0xA0DBAE73L},{0x343BDC09L,2L,1L}}};
        int32_t l_1977 = (-1L);
        int i, j, k;
        if (p_76)
        { 
            int32_t l_1968 = 5L;
            int32_t l_1973 = (-1L);
            int32_t l_1979 = 1L;
            int32_t l_1981 = 1L;
            int32_t l_1982 = 0x468C108CL;
            int32_t l_1983 = (-1L);
            int32_t l_1984 = (-3L);
            int32_t l_1985 = 0xEE40E43BL;
            int32_t l_1986 = (-1L);
            int32_t l_1988 = 0x1F82E910L;
            int32_t l_1989 = 0x924AA5E9L;
            int32_t l_1990 = 0xC316E3D6L;
            int32_t l_1991 = (-5L);
            int32_t l_1992 = 0L;
            int32_t l_1993 = 1L;
            int32_t l_1994 = 0xF479527CL;
            int32_t l_1995 = (-7L);
            int32_t l_1996 = 0x764CE55DL;
            int32_t l_1997 = 0x473E3DFEL;
            int32_t l_1998 = 0x7111122FL;
            int32_t l_1999 = (-1L);
            int32_t l_2000 = 0xF1762213L;
            int32_t l_2001 = 0xF8A63493L;
            for (g_305 = (-15); (g_305 < 23); g_305++)
            { 
                int8_t l_1972 = 0xBAL;
                int32_t l_1974 = 0x25E0DFEDL;
                int32_t l_1978 = 6L;
                int32_t l_1980 = 0x62F1DA1BL;
                int32_t l_1987[2][3] = {{0x90FC3245L,7L,7L},{0x90FC3245L,7L,7L}};
                int i, j;
                l_1969--;
                l_2002++;
            }
            if (g_1210)
                goto lbl_2006;
lbl_2006:
            if (g_614)
                goto lbl_2005;
            for (g_813 = 1; (g_813 == 34); ++g_813)
            { 
                uint64_t l_2009 = 0x7359202883E94425LL;
                if (g_860)
                    break;
                return l_2009;
            }
        }
        else
        { 
            uint32_t l_2014[4][1] = {{18446744073709551606UL},{1UL},{18446744073709551606UL},{1UL}};
            int32_t l_2027[1][1][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_2027[i][j][k] = (-4L);
                }
            }
            if ((g_1493 &= ((safe_mul_func_int16_t_s_s(p_74, (safe_lshift_func_uint8_t_u_s((l_2014[3][0] & (safe_rshift_func_int16_t_s_s(p_76, 10))), 3)))) | (l_1937 && 0xD0L))))
            { 
                uint32_t l_2017 = 0x8AF73F5CL;
                int32_t l_2023 = 1L;
                --l_2017;
                if (g_1210)
                    goto lbl_2024;
lbl_2024:
                l_104[1] ^= (~(safe_mul_func_int16_t_s_s((4294967295UL ^ (g_103 &= g_222)), (l_2023 = p_75))));
                l_2027[0][0][0] ^= (safe_lshift_func_uint8_t_u_s(0xF7L, 3));
            }
            else
            { 
                l_1976[3][1][2] &= ((l_2014[0][0] && (((p_74 & ((safe_div_func_int64_t_s_s((safe_sub_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_u((g_560 , p_76), 1)) < p_76), g_860)), 2L)) ^ 0xA8A244AEL)) < g_812) , p_74)) || g_305);
            }
        }
    }
    else
    { 
        uint32_t l_2051 = 0x7412E0D4L;
        int32_t l_2073 = 0x6A6C8A07L;
        int32_t l_2074 = 1L;
        int32_t l_2075 = (-9L);
        int32_t l_2076 = (-2L);
        int32_t l_2077 = 0x3CB59772L;
        int32_t l_2079 = 0x57FFB1E8L;
        int32_t l_2080 = 0xFC002E9CL;
        int32_t l_2081[5] = {0xF550F86EL,0xF550F86EL,0xF550F86EL,0xF550F86EL,0xF550F86EL};
        int64_t l_2082 = 0L;
        int i;
        for (l_1964 = (-24); (l_1964 < 20); ++l_1964)
        { 
            uint16_t l_2040 = 0UL;
            int32_t l_2056[5] = {0xF8AF508CL,0xF8AF508CL,0xF8AF508CL,0xF8AF508CL,0xF8AF508CL};
            int32_t l_2078[4];
            uint8_t l_2083 = 7UL;
            int i;
            for (i = 0; i < 4; i++)
                l_2078[i] = 0L;
            g_445[1][2] &= (safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((g_303[2][0] , (l_1937 , p_74)), 15)), (-5L)));
            if (l_2040)
            { 
                l_2056[0] = (safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u((safe_div_func_int8_t_s_s(((((safe_sub_func_uint8_t_u_u(((g_1714 , ((safe_mod_func_int8_t_s_s(0x53L, (l_2051++))) || 0x95D5480E387C61D8LL)) > ((((safe_div_func_uint16_t_u_u(0x7A95L, g_315)) != l_2040) ^ p_74) == 0x34L)), l_2040)) ^ p_76) < p_76) != l_2040), 254UL)), 6)), 6));
                return g_479;
            }
            else
            { 
                int8_t l_2071 = 0x03L;
                int32_t l_2072 = 0xFDF77E6BL;
                l_2072 &= ((safe_div_func_uint32_t_u_u(g_630, (((((g_222 = (g_171 ^ (g_743[0] & (safe_sub_func_int16_t_s_s((((safe_sub_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_int16_t_s_u(((safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(9UL, 1)), p_75)) > p_74), g_851)) < g_1032), l_2051)), g_741[1])) & 65529UL) , (-9L)), l_2051))))) || 0xB6F1CD11L) == 5L) > g_1876) || p_75))) , l_2071);
            }
            l_2083--;
        }
        l_1964 = ((((safe_div_func_uint32_t_u_u((l_2076 = ((safe_div_func_int16_t_s_s((g_520[3][0][1] ^ (l_1965 = p_74)), (safe_div_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(g_305, g_520[2][0][0])), 0x72L)))) == l_2080)), 0x9436B7D3L)) != l_2002) && p_76) , l_1965);
    }
    g_924 = (~0xD4L);
    return l_82[1];
}



static uint32_t  func_83(uint32_t  p_84, int64_t  p_85, int16_t  p_86, uint16_t  p_87, uint32_t  p_88)
{ 
    int32_t l_112 = 0x0914BD6BL;
    uint32_t l_1856 = 0x81A2DF52L;
    uint64_t l_1864 = 0UL;
    int32_t l_1877 = 1L;
    int32_t l_1879 = 0L;
    for (p_84 = 24; (p_84 == 25); p_84 = safe_add_func_uint16_t_u_u(p_84, 1))
    { 
        int64_t l_1857 = 1L;
        int32_t l_1859 = 0x1D8F2AFAL;
        int32_t l_1875 = 0x3ACD51CEL;
        const uint16_t l_1878 = 0xABF9L;
        l_1859 = (safe_sub_func_int16_t_s_s(((safe_unary_minus_func_int16_t_s((safe_add_func_uint8_t_u_u(7UL, (((p_86 , l_112) == func_113((l_1856 = ((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_int32_t_s(func_120(p_86))), 15)) >= 7UL)), l_1857, l_112)) | g_741[1]))))) , g_445[1][1]), 65533UL));
        l_1879 ^= ((((safe_mod_func_uint32_t_u_u((((safe_sub_func_int32_t_s_s((l_1864 = p_84), ((l_1877 ^= (+(p_85 , ((((safe_div_func_int8_t_s_s(((+((safe_div_func_int32_t_s_s((l_1875 ^= (l_112 = ((safe_mod_func_uint16_t_u_u(((-8L) > (safe_mul_func_int16_t_s_s(l_1859, 0xDE94L))), l_1859)) == 0x4B5CFCD3L))), g_1876)) < g_860)) & 0x8BB8L), 1UL)) != g_820) < l_1859) <= l_1857)))) >= l_1878))) > l_1878) , 0xA54F06C3L), l_1857)) ^ (-1L)) , p_86) != 0xBFB3L);
        l_1877 = (safe_mul_func_int8_t_s_s(0L, (safe_add_func_uint64_t_u_u((((safe_div_func_uint16_t_u_u((!(safe_rshift_func_uint16_t_u_s(0xB524L, 14))), ((safe_mod_func_uint16_t_u_u(((safe_add_func_int8_t_s_s((0xBED5715E7BA6A1D3LL <= p_85), g_743[0])) >= 0UL), 1UL)) || g_521))) >= 3UL) > l_1857), 1L))));
    }
    g_1493 &= (((g_103 | ((safe_mul_func_int16_t_s_s(l_1864, ((((l_112 , ((l_1879 = 0x26D64BF14C5CA194LL) , g_521)) ^ l_112) >= 0xA858C3BE70B17006LL) == 0xEA00D24BL))) < g_1876)) | l_112) | g_981[0]);
    return p_84;
}



static uint8_t  func_113(uint8_t  p_114, int64_t  p_115, int16_t  p_116)
{ 
    int32_t l_1858 = 1L;
    l_1858 = p_115;
    return p_115;
}



static int32_t  func_120(int32_t  p_121)
{ 
    uint32_t l_124 = 0UL;
    int32_t l_1594 = 0L;
    int32_t l_1609 = 0x9908FE43L;
    int64_t l_1619 = 0L;
    uint32_t l_1710[4];
    int32_t l_1783[1];
    int i;
    for (i = 0; i < 4; i++)
        l_1710[i] = 3UL;
    for (i = 0; i < 1; i++)
        l_1783[i] = 0x12B9E0B9L;
    if (((safe_lshift_func_int16_t_s_u((l_1609 = (l_124 > func_125(l_124, g_39, (l_1594 ^= (func_131((+(((safe_unary_minus_func_uint16_t_u((func_54(func_54((g_137 = (safe_rshift_func_int8_t_s_u(((((g_44 = g_79) , 0xADL) , g_79) != g_103), 3))), l_124, p_121), l_124, p_121) , 65531UL))) && 0x5DC7L) <= p_121))) != 1UL)), g_1210, g_39))), 15)) > p_121))
    { 
        uint8_t l_1626[5][4] = {{255UL,0x8AL,0x8AL,255UL},{0x60L,0x8AL,1UL,0x8AL},{0x8AL,255UL,1UL,1UL},{0x60L,0x60L,0x8AL,1UL},{255UL,255UL,255UL,0x8AL}};
        int32_t l_1627 = 1L;
        uint32_t l_1678 = 0xCCBFF51AL;
        int32_t l_1697[2][5] = {{(-1L),1L,(-1L),(-1L),1L},{1L,(-1L),(-1L),1L,(-1L)}};
        int i, j;
        if ((safe_rshift_func_int8_t_s_u(((0x76ABL == (safe_sub_func_int32_t_s_s((((((~(((255UL > (safe_lshift_func_int8_t_s_s((-1L), 6))) & (safe_mod_func_int32_t_s_s((l_1594 != 0x933378E8L), g_520[1][0][1]))) , g_1443)) && 0xA98A4D50L) == p_121) == p_121) != p_121), 4294967295UL))) == l_1609), l_1619)))
        { 
            return p_121;
        }
        else
        { 
            uint64_t l_1636[4] = {3UL,3UL,3UL,3UL};
            int8_t l_1645[1][3];
            int32_t l_1654 = 0x34005EC9L;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1645[i][j] = 0x5FL;
            }
            if ((safe_mul_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((((((g_813 = (safe_mod_func_int32_t_s_s((l_1626[0][3] <= ((l_1627 = 1L) , (((safe_mod_func_int64_t_s_s(8L, (safe_mod_func_uint64_t_u_u((safe_div_func_uint16_t_u_u((((safe_lshift_func_uint8_t_u_u((g_560 & l_1627), g_167)) > l_1626[0][3]) != 0xD7L), g_1032)), l_1626[0][3])))) , l_1636[2]) && 0x68A13160415F6BDCLL))), p_121))) ^ g_303[2][0]) & 0UL) && l_1619) & l_1594), p_121)), l_1626[0][3])))
            { 
                uint64_t l_1657 = 0xA40956ECC5035254LL;
                l_1645[0][0] = (safe_sub_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s(((p_121 <= (safe_add_func_uint32_t_u_u(g_924, (((g_445[1][2] = (safe_add_func_int64_t_s_s((18446744073709551606UL >= (l_1627 = l_1594)), g_742))) != p_121) ^ 0x4DL)))) > p_121), g_860)) & l_1636[2]) & p_121), p_121));
                p_121 = (((g_743[0] <= (safe_sub_func_int32_t_s_s((g_721 = l_1645[0][1]), (safe_div_func_int8_t_s_s(((((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(l_1627, ((l_1654 = p_121) > p_121))), p_121)) | l_1645[0][0]) || p_121) | l_1609), g_137))))) == p_121) != 4294967295UL);
                l_1627 = ((safe_lshift_func_uint8_t_u_u(l_1626[1][2], l_1657)) , (safe_mod_func_uint32_t_u_u(((safe_sub_func_int16_t_s_s(g_813, ((+((((safe_lshift_func_uint8_t_u_s(((safe_div_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u(0x6856L, 4)) ^ 0x3BCAL), p_121)) | 0L), 1)) && g_721) == p_121) <= l_1626[0][3])) < p_121))) != 0x11302E59L), 8L)));
            }
            else
            { 
                int32_t l_1679 = 1L;
                l_1627 &= (!((g_303[1][0] >= p_121) | l_124));
                g_479 ^= ((safe_rshift_func_int8_t_s_s(g_17, ((l_1679 = ((((p_121 ^ 0UL) <= ((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_s((p_121 ^ p_121), g_315)), l_1645[0][0])) >= l_1678)) , 65527UL) < 65532UL)) , g_820))) >= p_121);
                return l_1609;
            }
        }
        p_121 = p_121;
        if ((p_121 = (((safe_add_func_uint16_t_u_u((l_1594 = ((l_1609 = (18446744073709551607UL || (safe_lshift_func_uint16_t_u_u(p_121, (safe_lshift_func_uint8_t_u_s(0xAFL, 7)))))) , (l_1609 ^= l_1627))), p_121)) <= g_37) || p_121)))
        { 
            l_1627 ^= (g_630 >= (safe_add_func_int8_t_s_s((g_743[0] , g_103), ((((safe_sub_func_int8_t_s_s((g_479 , (-5L)), g_630)) <= g_614) ^ g_981[0]) , p_121))));
        }
        else
        { 
            uint16_t l_1696 = 0x4B58L;
            g_924 |= (g_479 = (((safe_lshift_func_uint16_t_u_u((((((safe_sub_func_int32_t_s_s((g_620 <= (safe_div_func_uint16_t_u_u(0x88F2L, g_1493))), ((((l_1594 , p_121) == l_1696) >= l_1678) , g_739[0][1][0]))) > g_630) ^ 0xD5690F3165C7E93ALL) < p_121) , l_1697[1][3]), 15)) & 0x9C358940L) <= 0x9F95L));
            for (l_1678 = 0; (l_1678 == 24); l_1678 = safe_add_func_int32_t_s_s(l_1678, 9))
            { 
                int16_t l_1708 = 0x163BL;
                int32_t l_1709 = 1L;
                p_121 &= (safe_lshift_func_int16_t_s_s(l_1609, 14));
                p_121 |= (~((((l_1708 ^= (safe_mod_func_uint16_t_u_u((0L <= ((((l_1626[0][3] , g_315) > ((safe_unary_minus_func_int8_t_s((safe_mod_func_int64_t_s_s((g_39 & g_1493), l_1626[4][1])))) == 0x8C97783BF9FF80B0LL)) != g_167) , l_124)), l_1619))) ^ l_1696) == l_1709) && l_1627));
            }
        }
    }
    else
    { 
        int8_t l_1744 = 1L;
        uint8_t l_1759 = 4UL;
        l_1710[3]--;
        if (((!g_1714) , (safe_mul_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((l_1594 ^= ((((safe_lshift_func_uint8_t_u_s((p_121 || g_620), 7)) >= (l_1609 = p_121)) || 0x5AA8L) >= l_1619)), g_741[0])) == 0x543E4E0A2FF9D0E1LL), g_924))))
        { 
            int32_t l_1727[5][2];
            int32_t l_1729 = 0x493A25DDL;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1727[i][j] = 4L;
            }
            l_1727[3][0] = ((safe_mod_func_uint16_t_u_u((safe_div_func_int64_t_s_s(((safe_sub_func_int8_t_s_s(l_1727[3][0], 0xFCL)) && ((((+(-8L)) | g_741[1]) | l_1727[1][1]) , p_121)), l_1729)), p_121)) ^ p_121);
        }
        else
        { 
            int16_t l_1732 = 0L;
            int32_t l_1776[4] = {(-7L),(-7L),(-7L),(-7L)};
            int i;
            p_121 = g_39;
            if (((safe_sub_func_int64_t_s_s((-3L), (l_1732 < ((p_121 <= (((safe_div_func_int16_t_s_s(g_520[1][1][0], g_443[3])) > g_222) == p_121)) , 0x3BL)))) >= (-1L)))
            { 
                uint64_t l_1739 = 0x76FE68E2B458007BLL;
                l_1739 = (l_1594 = ((((g_1714 || (safe_mul_func_int16_t_s_s((l_124 & (p_121 = ((p_121 < ((safe_sub_func_int8_t_s_s(l_1732, 0x44L)) , 65535UL)) || p_121))), 0x9061L))) , 0xC1ACD983L) || g_860) >= l_1732));
                l_1744 = (safe_mod_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u((5UL != l_1739), (g_560 != (((5UL & 0x1964L) || 0x354AL) | 18446744073709551615UL)))) > g_813), 0xE4C4D72BL));
            }
            else
            { 
                return l_1619;
            }
            if (p_121)
            { 
                uint64_t l_1749 = 0x02B09FB6D3C4FA62LL;
                int32_t l_1760 = 0x285B0F2EL;
                l_1760 = (safe_add_func_uint64_t_u_u(4UL, ((safe_mul_func_uint8_t_u_u((++l_1749), (((((l_1759 = (~(safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((0xBD1FL == (((((((safe_div_func_int64_t_s_s((p_121 || 6L), p_121)) , 0UL) & g_171) == p_121) , 0xA3L) , (-1L)) != 0UL)), 3)), 0)))) & g_479) >= g_271[0]) ^ p_121) < l_1744))) <= g_171)));
            }
            else
            { 
                const int32_t l_1765 = 0x0EF9F88AL;
                p_121 = (safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((l_1765 >= ((g_443[1] ^ ((p_121 , (p_121 >= p_121)) , l_1765)) <= l_1765)), p_121)), g_39));
                g_924 = (g_981[0] > ((!(safe_add_func_int32_t_s_s((((p_121 && ((l_1609 = 0x149DC2C5AFF11760LL) , ((safe_sub_func_int8_t_s_s((((((((l_1776[3] = (((safe_div_func_uint16_t_u_u((+p_121), g_171)) | p_121) < g_882)) & 0UL) , p_121) && g_1373) ^ 0xD49DL) < 0L) ^ 0xF1F49E9AL), p_121)) != g_1714))) != g_44) & 4294967291UL), g_520[1][0][1]))) & p_121));
            }
        }
    }
    for (g_742 = 2; (g_742 >= 0); g_742 -= 1)
    { 
        int32_t l_1786 = 0x9C90026AL;
        uint8_t l_1787[1];
        int32_t l_1809 = 1L;
        int32_t l_1810 = (-1L);
        int32_t l_1811 = 4L;
        int32_t l_1812 = 0xB6BFE436L;
        uint32_t l_1813 = 0xA92E7E14L;
        int16_t l_1838 = 0x1B9AL;
        int i;
        for (i = 0; i < 1; i++)
            l_1787[i] = 1UL;
        if ((safe_mul_func_int8_t_s_s(0xE4L, ((((g_167 = (l_1609 = (g_743[g_742] > g_743[g_742]))) | ((g_743[g_742] <= g_742) < p_121)) < g_924) && g_1373))))
        { 
            p_121 = (p_121 , ((((((l_1783[0] ^= (((safe_lshift_func_uint8_t_u_s(0x82L, 2)) & (l_1609 != (((l_1594 = (safe_add_func_uint8_t_u_u(p_121, 255UL))) && p_121) && 249UL))) || 0x44L)) < p_121) >= 0xEAA9L) < g_79) & g_882) , (-8L)));
        }
        else
        { 
            p_121 = 0x27C6D2D7L;
        }
        if ((safe_lshift_func_uint8_t_u_s((++l_1787[0]), ((((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((-5L), 247UL)), (g_1373 = ((l_1783[0] = (g_303[0][0] ^= (g_882 <= ((safe_sub_func_int64_t_s_s(((g_741[1] && g_743[g_742]) , g_741[0]), 1UL)) , 0UL)))) ^ 0xB4L)))) ^ l_1710[3]) | p_121) || g_743[g_742]))))
        { 
            uint32_t l_1805 = 0x39B1D2FFL;
            uint64_t l_1807 = 18446744073709551615UL;
            for (g_171 = 0; (g_171 <= 1); g_171 += 1)
            { 
                int16_t l_1806 = 0x1955L;
                int32_t l_1808[5][5][2] = {{{0L,(-1L)},{(-1L),0L},{(-1L),(-1L)},{0L,(-1L)},{(-1L),0L}},{{(-1L),(-1L)},{0L,(-1L)},{(-1L),0L},{(-1L),(-1L)},{0L,(-1L)}},{{(-1L),0L},{(-1L),(-1L)},{0L,(-1L)},{(-1L),0x0CE71925L},{0L,0L}},{{0x0CE71925L,0L},{0L,0x0CE71925L},{0L,0L},{0x0CE71925L,0L},{0L,0x0CE71925L}},{{0L,0L},{0x0CE71925L,0L},{0L,0x0CE71925L},{0L,0L},{0x0CE71925L,0L}}};
                int i, j, k;
                l_1808[2][3][1] |= (safe_mod_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u(((((!(safe_sub_func_uint64_t_u_u(g_1493, (((g_743[g_742] && (safe_mod_func_uint16_t_u_u(l_1805, ((((l_1806 || g_743[g_742]) && g_520[2][1][0]) && 4294967286UL) , g_1210)))) != p_121) != l_1786)))) , l_1805) != l_1710[3]) & l_1807), 0xFFD8BF24L)) ^ p_121), p_121));
                l_1813++;
            }
        }
        else
        { 
            l_1786 &= (safe_mod_func_int32_t_s_s((p_121 > (((((l_1783[0] = l_1787[0]) || ((g_620--) || ((safe_sub_func_int64_t_s_s((p_121 | ((((p_121 , g_860) , 0xB6466347L) ^ g_614) , 0x768C3253L)), l_1787[0])) == 0xB602D06A9448BDE8LL))) , g_168) & p_121) && 0x1F67B4732BB55BCFLL)), g_39));
            if (p_121)
                continue;
            for (g_860 = 0; (g_860 <= 1); g_860 += 1)
            { 
                int i;
                g_924 = (safe_mod_func_uint8_t_u_u(254UL, (safe_unary_minus_func_int64_t_s((-1L)))));
                if (g_743[g_742])
                    continue;
            }
        }
        for (g_64 = 0; (g_64 >= 0); g_64 -= 1)
        { 
            int8_t l_1837 = (-1L);
            int32_t l_1839 = 0x78597AF5L;
            for (g_1033 = 0; (g_1033 <= 2); g_1033 += 1)
            { 
                int i;
                if (g_271[g_64])
                    break;
            }
            for (g_882 = 0; (g_882 <= 2); g_882 += 1)
            { 
                int32_t l_1831 = 5L;
                int8_t l_1840 = 0xE0L;
                int i, j, k;
                l_1594 |= (safe_sub_func_int32_t_s_s(g_520[(g_64 + 3)][(g_64 + 1)][g_64], (((safe_rshift_func_uint8_t_u_s((l_1811 = (l_1831 ^= (safe_rshift_func_uint8_t_u_s(2UL, 7)))), (((l_1783[0] = g_520[g_882][g_64][(g_64 + 1)]) , (((safe_mod_func_uint32_t_u_u((l_1839 = (safe_div_func_int64_t_s_s((~(((((((248UL >= l_1837) , p_121) , 4294967295UL) >= 4294967290UL) <= p_121) ^ g_520[(g_64 + 3)][(g_64 + 1)][g_64]) != l_1838)), l_1783[0]))), g_304)) | (-1L)) , 0xB8D701D827F61851LL)) != 0x67BBB423B865B2D5LL))) & (-4L)) <= l_1840)));
            }
            for (g_882 = 0; (g_882 <= 1); g_882 += 1)
            { 
                int32_t l_1841[1];
                int32_t l_1854 = 0x3C5CCBECL;
                int i;
                for (i = 0; i < 1; i++)
                    l_1841[i] = (-2L);
                l_1609 = (l_1841[0] , (((0xE5BD4FF1EB5897CFLL && l_1837) ^ (2UL < g_1714)) & l_1837));
                g_222 ^= ((((safe_mod_func_uint16_t_u_u((safe_div_func_int64_t_s_s(g_271[0], (g_743[g_742] = (safe_sub_func_uint16_t_u_u(((g_315 | (g_813 != (((safe_div_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(((((l_1854 ^= 0x3C346E84L) && l_1837) && 0L) , 18446744073709551615UL), p_121)), 7UL)) <= g_445[1][0]) , (-1L)))) & g_17), l_1841[0]))))), g_812)) | 0UL) | p_121) || g_614);
            }
            for (g_222 = 0; (g_222 <= 1); g_222 += 1)
            { 
                int8_t l_1855 = 0x91L;
                g_479 = 0xD9AC6A92L;
                l_1855 = p_121;
            }
        }
    }
    return g_924;
}



static const uint16_t  func_125(int64_t  p_126, int64_t  p_127, uint8_t  p_128, int16_t  p_129, const uint8_t  p_130)
{ 
    uint32_t l_1597 = 0x9EB7AE30L;
    int32_t l_1605 = 0L;
    int32_t l_1606[5][5][2] = {{{(-1L),2L},{6L,(-1L)},{0xA6C0E983L,0L},{8L,0xBFC6181EL},{6L,6L}},{{0xBFC6181EL,8L},{0L,0xA6C0E983L},{(-1L),6L},{2L,(-1L)},{8L,0xFE3BA5F0L}},{{8L,(-1L)},{2L,6L},{(-1L),0xA6C0E983L},{0L,8L},{0xBFC6181EL,6L}},{{6L,0xBFC6181EL},{8L,0L},{0xA6C0E983L,(-1L)},{6L,2L},{(-1L),8L}},{{0xFE3BA5F0L,8L},{(-1L),2L},{6L,(-1L)},{0xA6C0E983L,0L},{8L,0xBFC6181EL}}};
    int32_t l_1607 = 1L;
    int32_t l_1608 = 1L;
    int i, j, k;
    l_1608 &= (safe_rshift_func_uint16_t_u_s((g_388 || ((l_1597 = p_129) != (l_1607 ^= (safe_unary_minus_func_int16_t_s(((safe_mod_func_int64_t_s_s(((g_743[0] = (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((p_126 >= (l_1606[1][2][0] = ((l_1605 = p_129) > 3L))), g_37)), 4L))) != 5L), p_126)) >= 0xE4B97E84897E79DFLL)))))), p_127));
    return p_126;
}



static int16_t  func_131(uint64_t  p_132)
{ 
    int8_t l_138[4][1][1] = {{{0xFDL}},{{0L}},{{0xFDL}},{{0L}}};
    int32_t l_1516[2];
    int32_t l_1546[1];
    int64_t l_1562 = 0x1FB2EEDE3DC19BA4LL;
    uint64_t l_1589 = 8UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1516[i] = (-3L);
    for (i = 0; i < 1; i++)
        l_1546[i] = (-5L);
    for (g_103 = 0; (g_103 <= 0); g_103 += 1)
    { 
        int8_t l_139 = 0xB0L;
        int32_t l_1518 = 0xED03A20EL;
        int32_t l_1519 = 1L;
        int32_t l_1524 = 0xFC9BF764L;
        int32_t l_1525[2];
        int16_t l_1529 = (-10L);
        uint16_t l_1540 = 4UL;
        int64_t l_1545 = 4L;
        int32_t l_1547 = 0x6B6C708FL;
        uint64_t l_1574 = 18446744073709551615UL;
        int i;
        for (i = 0; i < 2; i++)
            l_1525[i] = 2L;
        if (p_132)
        { 
            uint64_t l_145 = 1UL;
            int32_t l_1507 = (-8L);
            l_1507 = (l_139 == func_140(l_145, (func_146(((safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((safe_add_func_uint64_t_u_u(0x553AF010A371577CLL, l_138[3][0][0])) ^ 7UL), g_103)), g_79)) , g_137), p_132, l_138[0][0][0], p_132, l_145) , 0x5BL), g_882, g_882));
        }
        else
        { 
            int32_t l_1512 = 0xE323DAE3L;
            volatile int32_t l_1515 = (-9L);
            int32_t l_1517 = 7L;
            int32_t l_1521[1];
            int32_t l_1522 = 0L;
            int32_t l_1530[5];
            int64_t l_1538 = 0x2A2488405E557BDFLL;
            int16_t l_1539 = 0x595DL;
            int i;
            for (i = 0; i < 1; i++)
                l_1521[i] = 0x2C80D959L;
            for (i = 0; i < 5; i++)
                l_1530[i] = 0xBE27ECB6L;
            if ((safe_add_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s(l_1512, (0x4B79B197373891C6LL || g_742))) ^ ((safe_add_func_int32_t_s_s((p_132 && p_132), (-1L))) <= g_64)), 4294967295UL)))
            { 
                l_1515 = g_924;
                return g_981[0];
            }
            else
            { 
                int32_t l_1520 = (-6L);
                int32_t l_1523 = 0x3FF0505AL;
                int32_t l_1526 = 0x289E1C46L;
                int32_t l_1527 = 1L;
                int32_t l_1528 = 0x06FDCD37L;
                int32_t l_1531 = 0x865E2838L;
                int32_t l_1532 = 0xBD9A46D2L;
                int32_t l_1533 = (-2L);
                int32_t l_1534 = (-6L);
                int32_t l_1535 = 0x11C5323DL;
                int32_t l_1536[1];
                int64_t l_1537 = 0xD039C5C0EC69070ELL;
                int i;
                for (i = 0; i < 1; i++)
                    l_1536[i] = (-10L);
                ++l_1540;
                return p_132;
            }
        }
        for (g_1033 = 0; (g_1033 <= 0); g_1033 += 1)
        { 
            int32_t l_1543[5][1] = {{0xCA45E723L},{0x0F7424ACL},{0xCA45E723L},{0x0F7424ACL},{0xCA45E723L}};
            int32_t l_1544[3][4] = {{0xF45C4277L,0xBB95C661L,0xF45C4277L,0xBB95C661L},{0xF45C4277L,0xBB95C661L,0xF45C4277L,0xBB95C661L},{0xF45C4277L,0xBB95C661L,0xF45C4277L,0xBB95C661L}};
            int64_t l_1548 = 0x5F8F6E08DA62B40CLL;
            uint8_t l_1549 = 3UL;
            int64_t l_1567 = 0x67635196968D816ELL;
            int64_t l_1571 = 0x962920218B8B523BLL;
            int i, j;
            l_1549++;
            g_479 = 0x15699BC0L;
            if (l_1547)
            { 
                g_167 = ((safe_add_func_int32_t_s_s((g_445[1][0] = p_132), (l_1516[0] && p_132))) != (p_132 < 65532UL));
                l_1524 = g_303[2][0];
                l_1516[0] = ((((((p_132 | l_1516[0]) <= ((safe_lshift_func_int16_t_s_u((safe_add_func_uint16_t_u_u((((((l_1544[2][0] = ((((((((safe_rshift_func_int16_t_s_u(((g_739[0][1][0] = (safe_lshift_func_uint8_t_u_s(1UL, 5))) >= g_812), p_132)) | l_1546[0]) == 1UL) || l_1548) ^ g_64) >= l_1516[1]) , p_132) >= g_305)) > 0UL) == g_167) < g_305) > 1L), g_981[0])), 5)) <= 2UL)) < p_132) | (-4L)) || l_1562) != p_132);
            }
            else
            { 
                int8_t l_1563[2];
                int32_t l_1564 = 0xFBE1594EL;
                int32_t l_1565 = 0x2F1EA042L;
                int32_t l_1566 = 1L;
                int32_t l_1568 = 0x178FAB48L;
                int32_t l_1569 = 0x50DA7DB6L;
                int32_t l_1570 = 0xFF6F605DL;
                int32_t l_1572 = 7L;
                int32_t l_1573 = 0x24D176B7L;
                int i;
                for (i = 0; i < 2; i++)
                    l_1563[i] = 0x29L;
                --l_1574;
                if (p_132)
                    continue;
            }
            for (g_168 = 0; (g_168 >= 0); g_168 -= 1)
            { 
                int i, j, k;
                l_1589 = (((((l_138[g_168][g_1033][g_168] < (safe_mod_func_uint64_t_u_u(((safe_add_func_int8_t_s_s((l_138[(g_1033 + 1)][g_168][g_168] , (((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((((safe_div_func_int16_t_s_s((safe_div_func_uint32_t_u_u((l_1516[1] = p_132), g_17)), p_132)) , 1UL) == 0x61L), 10)), 7L)) > l_1549) & g_171)), g_560)) || g_64), l_138[1][0][0]))) && p_132) >= 0xA21FD4F4L) == 0UL) , 0L);
                l_1544[2][2] = (((l_1524 , l_1518) == l_138[(g_1033 + 1)][g_168][g_168]) & (((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_s(0xDA11L, g_1033)), l_1544[0][3])) & 0xE9E8L) , 1L));
            }
        }
    }
    return l_1516[1];
}



static const int64_t  func_140(uint64_t  p_141, int8_t  p_142, int32_t  p_143, uint64_t  p_144)
{ 
    int32_t l_1495[1];
    int32_t l_1496 = 0x7A94B39FL;
    int8_t l_1497 = 0x48L;
    int16_t l_1498[3][5][1] = {{{0x567FL},{6L},{6L},{0x567FL},{0x9959L}},{{0x567FL},{6L},{6L},{0x567FL},{0x9959L}},{{0x567FL},{6L},{6L},{0x567FL},{0x9959L}}};
    int32_t l_1499 = (-1L);
    int64_t l_1500[2][4][1] = {{{(-1L)},{0x4DB5F723183BB6E2LL},{(-1L)},{0x4DB5F723183BB6E2LL}},{{(-1L)},{0x4DB5F723183BB6E2LL},{(-1L)},{0x4DB5F723183BB6E2LL}}};
    uint8_t l_1501 = 0x4CL;
    uint64_t l_1504 = 0x8E4A240EBF746677LL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1495[i] = 1L;
    l_1501--;
    l_1504++;
    return g_851;
}



static int16_t  func_146(int8_t  p_147, uint32_t  p_148, int32_t  p_149, int32_t  p_150, int64_t  p_151)
{ 
    uint64_t l_166 = 1UL;
    int32_t l_169[3];
    uint16_t l_223 = 1UL;
    int i;
    for (i = 0; i < 3; i++)
        l_169[i] = 0x64327D2FL;
    g_168 = (safe_mod_func_int64_t_s_s((g_167 = (safe_mod_func_int32_t_s_s(((safe_rshift_func_uint8_t_u_u(g_39, (safe_sub_func_uint32_t_u_u(((l_166 && l_166) , 0x5AA8E544L), 0x73052D3DL)))) != 18446744073709551615UL), g_44))), l_166));
    g_171++;
    for (g_79 = 2; (g_79 >= 0); g_79 -= 1)
    { 
        int32_t l_203[3];
        int i;
        for (i = 0; i < 3; i++)
            l_203[i] = 0x33CEA4A7L;
        if ((safe_rshift_func_int16_t_s_u((((((l_203[0] &= func_176(l_169[g_79], (l_169[g_79] , (safe_rshift_func_int8_t_s_s((((func_181((safe_sub_func_int32_t_s_s(func_30(g_171, l_169[g_79]), g_170))) || 0x8190L) >= g_79) , l_169[1]), 7))))) , l_169[g_79]) , l_203[0]) || 0xC23FB85D13469999LL) ^ 7UL), 8)))
        { 
            uint32_t l_228 = 18446744073709551610UL;
            int32_t l_1492 = 0L;
            for (g_170 = 2; (g_170 >= 0); g_170 -= 1)
            { 
                int i;
                if (p_148)
                    break;
                g_167 = (l_169[g_170] = 6L);
                g_1493 ^= (((func_185(((((safe_add_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s((18446744073709551606UL | (p_151 = (+(g_137 ^ (l_1492 = func_211((safe_div_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((g_171 ^= (~(safe_mod_func_uint16_t_u_u((l_223++), (safe_lshift_func_int8_t_s_u(((func_185(p_147, l_169[1]) && 0x09C9891BL) && g_103), p_148)))))), g_64)), l_228)), g_44, g_168)))))), l_169[g_79])), 6)), g_1032)) && 0UL) || g_614) && 0x46FC0DEAL), l_228) < 0x4824L) || l_169[g_170]) > g_741[0]);
            }
        }
        else
        { 
            uint32_t l_1494 = 0xD01FB8B8L;
            int i;
            l_169[g_79] = (l_1494 != 0x6673L);
        }
    }
    return l_169[1];
}



static int16_t  func_176(int8_t  p_177, uint8_t  p_178)
{ 
    uint16_t l_200 = 1UL;
    int32_t l_201 = 0x08B9B0A5L;
    int32_t l_202 = (-5L);
    l_202 = ((!l_200) != (l_201 = l_200));
    return g_17;
}



static int16_t  func_181(int32_t  p_182)
{ 
    uint64_t l_189 = 0x85A9A92C76476FD3LL;
    int32_t l_190 = 0x8AA5B394L;
    int32_t l_194 = 0x337CDB55L;
    uint32_t l_196 = 18446744073709551607UL;
    l_190 |= (((func_185(((g_171 || (!l_189)) & l_189), (p_182 | (-1L))) || (-3L)) & 4294967295UL) && g_167);
    for (g_137 = (-21); (g_137 == 28); g_137 = safe_add_func_uint8_t_u_u(g_137, 7))
    { 
        int32_t l_193[2][2];
        int32_t l_195[2];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_193[i][j] = 0x5839F227L;
        }
        for (i = 0; i < 2; i++)
            l_195[i] = 0xF0C11142L;
        l_196--;
    }
    return g_79;
}



static int32_t  func_185(uint64_t  p_186, const uint16_t  p_187)
{ 
    return g_103;
}



static uint32_t  func_211(int32_t  p_212, int64_t  p_213, uint16_t  p_214)
{ 
    uint8_t l_237 = 0x50L;
    uint32_t l_1466 = 0x3285F9BBL;
    int16_t l_1467 = 0xF8BAL;
    int32_t l_1468 = 1L;
    int32_t l_1488[4];
    uint16_t l_1489 = 0UL;
    int i;
    for (i = 0; i < 4; i++)
        l_1488[i] = 0xC83689D6L;
    g_445[1][2] = (((safe_add_func_int16_t_s_s((g_44 = 0xE58DL), (func_231((l_1468 = (l_1467 = func_176((l_237 = 0x33L), (((safe_rshift_func_int8_t_s_u(((safe_add_func_int16_t_s_s((-4L), func_242((safe_div_func_uint64_t_u_u(g_103, 18446744073709551609UL)), g_79))) == p_213), p_212)) | p_214) ^ l_1466)))), l_1466, l_1466, l_1466, p_212) | 0x3BC61748C7E5FFA7LL))) , g_820) ^ 3L);
    l_1489--;
    return g_443[3];
}



static int64_t  func_231(const int8_t  p_232, uint32_t  p_233, uint16_t  p_234, uint16_t  p_235, int32_t  p_236)
{ 
    int16_t l_1485 = 0x8FF9L;
    int32_t l_1486 = 0x31FD2B11L;
    for (g_620 = 0; (g_620 == 40); g_620++)
    { 
        int32_t l_1474 = (-1L);
        int32_t l_1487 = 4L;
        for (g_305 = 0; (g_305 <= 0); g_305 += 1)
        { 
            uint32_t l_1471 = 4294967287UL;
            int i;
            --l_1471;
            l_1474 |= g_981[g_305];
        }
        g_742 = ((safe_lshift_func_int16_t_s_u(((safe_mod_func_uint8_t_u_u(((!(l_1474 &= g_614)) || ((((safe_mod_func_int32_t_s_s((~(l_1486 = (l_1474 , (safe_mul_func_int8_t_s_s(((p_232 , (g_305 && 0x160C4286B12D98B9LL)) ^ l_1485), l_1474))))), p_235)) <= l_1474) , l_1485) ^ 0UL)), g_743[0])) <= l_1487), 9)) != 2UL);
    }
    return p_232;
}



static int16_t  func_242(uint8_t  p_243, int32_t  p_244)
{ 
    int64_t l_249[1][5][5] = {{{(-7L),4L,1L,0x7FD48144486E5B77LL,4L},{0xFA83A99FBD2CEF0FLL,1L,1L,0xFA83A99FBD2CEF0FLL,0x7FD48144486E5B77LL},{2L,0xFA83A99FBD2CEF0FLL,0x220E445E5F965672LL,4L,4L},{(-7L),0xFA83A99FBD2CEF0FLL,(-7L),0x7FD48144486E5B77LL,0xFA83A99FBD2CEF0FLL},{4L,1L,0x7FD48144486E5B77LL,4L,0x7FD48144486E5B77LL}}};
    int32_t l_251 = (-1L);
    int i, j, k;
    for (p_244 = 0; (p_244 >= (-23)); p_244 = safe_sub_func_uint16_t_u_u(p_244, 6))
    { 
        uint32_t l_1459 = 1UL;
        for (g_171 = 0; (g_171 <= 0); g_171 += 1)
        { 
            for (g_64 = 0; (g_64 >= 0); g_64 -= 1)
            { 
                int32_t l_250 = 4L;
                g_222 = (g_167 |= (l_251 ^= (l_250 <= 0x1A66B95E14E436F8LL)));
            }
            for (g_168 = 0; (g_168 <= 0); g_168 += 1)
            { 
                int64_t l_263 = 0x8545A47AEA757CB9LL;
                l_1459 |= func_252(g_39, (safe_sub_func_int16_t_s_s(p_243, ((safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s((l_263 = (+(g_64 ^ g_17))), 0L)), 0UL)) , g_222))), p_244);
            }
        }
        for (g_820 = 0; (g_820 <= 21); g_820++)
        { 
            g_222 = (((p_244 & (safe_lshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u(0xB8B9L, p_244)), p_244))) ^ g_443[3]) || g_520[0][0][1]);
            return p_244;
        }
    }
    return g_305;
}



static int32_t  func_252(int32_t  p_253, int64_t  p_254, uint64_t  p_255)
{ 
    int8_t l_275 = 0xF4L;
    int32_t l_276 = 9L;
    int32_t l_1440 = 0xB0EEEBDBL;
lbl_1425:
    for (g_167 = 9; (g_167 < 21); ++g_167)
    { 
        uint64_t l_1359 = 0UL;
        int32_t l_1374 = 0L;
        int32_t l_1375 = 0x675DF0C5L;
        for (p_255 = (-7); (p_255 >= 10); p_255 = safe_add_func_uint64_t_u_u(p_255, 1))
        { 
            uint8_t l_268 = 253UL;
            ++l_268;
            if (l_268)
                break;
        }
        for (p_253 = 0; (p_253 >= 0); p_253 -= 1)
        { 
            int32_t l_274 = (-3L);
            int i;
            if ((l_275 = (safe_lshift_func_uint8_t_u_s(g_271[p_253], (l_274 = p_253)))))
            { 
                uint16_t l_277 = 65526UL;
                l_277++;
                g_1373 &= func_280(p_253, p_254, l_277, (func_286((l_1359 |= (func_289((((~func_293(((-1L) > g_167), p_253, g_64)) , 0x3B8ED1E4L) , l_275), g_79) && 0L)), p_254) | l_277), l_274);
            }
            else
            { 
                uint32_t l_1376 = 0UL;
                l_1376--;
                return g_743[1];
            }
            g_445[1][0] = ((p_254 , (safe_sub_func_uint64_t_u_u(0x05448D51A41B7AD6LL, ((l_276 = (safe_mul_func_uint16_t_u_u(((0xEF64L ^ (l_274 = ((safe_mul_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(l_274, 15)), l_1359)), g_222)) ^ (-6L)))) , 65535UL), 1UL))) ^ g_1033)))) && p_255);
        }
    }
    for (l_275 = (-2); (l_275 <= 0); ++l_275)
    { 
        int64_t l_1399 = 0x304C98F9749C19FDLL;
        int32_t l_1408 = 7L;
        int32_t l_1422 = 7L;
        int32_t l_1454 = 0xE6277503L;
        l_276 = (!(safe_rshift_func_uint16_t_u_s(((((safe_sub_func_uint32_t_u_u((safe_unary_minus_func_int32_t_s(((safe_mod_func_uint8_t_u_u(l_1399, (safe_lshift_func_uint16_t_u_s(((((((((safe_sub_func_int32_t_s_s(((safe_mod_func_uint8_t_u_u(((l_1408 = ((safe_add_func_uint64_t_u_u((g_743[0] = (0xD557EB0EL != 4294967295UL)), g_882)) & 0x9EE733682866316CLL)) && 0xABE07F42L), g_167)) >= 1UL), 4294967291UL)) == g_981[0]) , p_255) , 0L) > p_255) < g_303[2][0]) ^ l_1399) ^ l_1399), 4)))) , g_271[0]))), g_721)) && g_851) <= (-8L)) || l_1399), 15)));
        if (((l_1408 |= p_255) && ((l_1422 |= (safe_rshift_func_uint8_t_u_s((l_1408 = (((safe_mul_func_uint16_t_u_u(0xD7ADL, (safe_sub_func_uint32_t_u_u((safe_unary_minus_func_uint16_t_u((l_276 &= (safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((safe_sub_func_int16_t_s_s(0L, (g_303[3][0] <= p_253))), 0xFFB4906BL)), 0x8BCCL))))), p_254)))) != g_445[1][2]) >= g_443[0])), p_255))) != l_275)))
        { 
            int8_t l_1436[3][1];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1436[i][j] = 0x0CL;
            }
            for (g_860 = 12; (g_860 <= 58); g_860 = safe_add_func_int64_t_s_s(g_860, 2))
            { 
                if (l_1422)
                    goto lbl_1425;
                g_721 = (safe_mul_func_int8_t_s_s((((safe_add_func_uint8_t_u_u((g_520[1][0][1] <= (safe_lshift_func_int8_t_s_u(((p_255 = (safe_rshift_func_int8_t_s_s(p_255, 4))) < ((safe_add_func_uint64_t_u_u((g_1032 > ((((g_882 != g_630) & l_275) | 4L) & 0xAF28DF01L)), p_254)) && 0UL)), p_254))), 0x0EL)) && 251UL) , l_1436[1][0]), l_276));
                g_742 &= (l_1422 = (g_479 = (+(safe_mod_func_uint16_t_u_u(g_222, 0xE1FEL)))));
            }
        }
        else
        { 
            for (l_276 = 1; (l_276 >= 0); l_276 -= 1)
            { 
                l_1440 = p_255;
                return l_1422;
            }
            if (l_1408)
                continue;
            for (p_255 = 0; (p_255 <= 1); p_255 += 1)
            { 
                int i;
                g_1443 = ((safe_add_func_uint64_t_u_u(((g_741[p_255] || (((g_520[1][0][0] | (-10L)) > 1UL) || g_520[3][1][1])) <= p_255), g_443[2])) != g_741[1]);
            }
        }
        g_167 = ((((((p_255 <= (safe_lshift_func_int16_t_s_u((safe_div_func_int64_t_s_s(((safe_div_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(p_254, 1)) ^ (safe_lshift_func_uint16_t_u_s((++g_813), 11))), (p_254 | (safe_mod_func_int8_t_s_s(0xA7L, 0x7EL))))) , 0L), (-6L))), p_253))) && p_253) == 6UL) & 0x09L) <= g_64) && g_167);
    }
    return p_255;
}



static int32_t  func_280(uint32_t  p_281, uint32_t  p_282, const int64_t  p_283, uint8_t  p_284, int32_t  p_285)
{ 
    uint32_t l_1372 = 4UL;
    p_285 = (safe_mul_func_uint16_t_u_u(p_281, p_281));
    return l_1372;
}



static uint16_t  func_286(int8_t  p_287, int8_t  p_288)
{ 
    uint32_t l_1360[2];
    uint8_t l_1361 = 250UL;
    int32_t l_1362 = 0x3C8704E1L;
    int i;
    for (i = 0; i < 2; i++)
        l_1360[i] = 1UL;
    l_1362 &= (g_742 |= (l_1361 = l_1360[1]));
    for (g_742 = 24; (g_742 >= 4); --g_742)
    { 
        l_1362 = ((g_741[1] , (safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_u(0x9DL, g_741[1])), 12))) , (~p_287));
    }
    for (g_812 = 0; (g_812 <= 0); g_812 += 1)
    { 
        return g_167;
    }
    return g_303[3][0];
}



static int8_t  func_289(uint32_t  p_290, int64_t  p_291)
{ 
    uint64_t l_357 = 0x73F10C4547A68E1FLL;
    int32_t l_1236 = 1L;
    int64_t l_1253[4] = {(-2L),(-2L),(-2L),(-2L)};
    int32_t l_1314 = 0xB46A2E55L;
    int16_t l_1325 = 1L;
    int32_t l_1335[5];
    int32_t l_1358 = 0x4E4795BAL;
    int i;
    for (i = 0; i < 5; i++)
        l_1335[i] = 4L;
    for (g_222 = 0; (g_222 > (-21)); g_222 = safe_sub_func_uint16_t_u_u(g_222, 6))
    { 
        int64_t l_356 = (-1L);
        int32_t l_1262[2][2] = {{0x3961AA36L,0x3961AA36L},{0x3961AA36L,0x3961AA36L}};
        int8_t l_1288[5][1][5] = {{{2L,2L,2L,2L,2L}},{{0xF8L,0xF8L,0xF8L,0xF8L,0xF8L}},{{2L,2L,2L,2L,2L}},{{0xF8L,0xF8L,0xF8L,0xF8L,0xF8L}},{{2L,2L,2L,2L,2L}}};
        int i, j, k;
        for (p_291 = 0; (p_291 <= (-4)); p_291--)
        { 
            int16_t l_342 = 0xC149L;
            int32_t l_358 = (-1L);
            for (g_305 = 18; (g_305 > 50); g_305++)
            { 
                uint8_t l_332 = 0x4FL;
                uint16_t l_359[4][2][2] = {{{65528UL,65528UL},{0xF385L,65528UL}},{{65528UL,0xF385L},{65528UL,65528UL}},{{0xF385L,65528UL},{65528UL,0xF385L}},{{65528UL,65528UL},{0xF385L,0xF385L}}};
                int32_t l_1239[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_1239[i] = 1L;
                l_1236 = (safe_lshift_func_uint8_t_u_s((l_332 & ((safe_mod_func_int8_t_s_s((safe_div_func_uint64_t_u_u((((func_337(l_342, (safe_lshift_func_int16_t_s_u(func_30(l_342, (safe_sub_func_int32_t_s_s((safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_s((l_358 = ((!((safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(g_168, l_356)), g_303[2][0])) | g_222)) , l_357)), l_359[2][0][1])) != (-3L)), l_332)), p_291))), g_37)), g_271[0], l_359[2][0][1]) != g_882) , p_291) | 1L), 0x29D688367F2C4883LL)), p_291)) , p_291)), l_342));
                l_1236 = (l_1239[0] ^= (l_1236 > (g_171 >= l_358)));
                l_1236 ^= (safe_sub_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(((l_358 , (+((safe_add_func_uint16_t_u_u(p_290, (safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int16_t_s(p_290)), 3)))) <= (safe_sub_func_int16_t_s_s((g_812 && l_342), g_630))))) | l_358), l_332)), p_290));
            }
            g_445[1][2] = g_167;
            if (g_171)
                break;
        }
        if ((((((((safe_unary_minus_func_int32_t_s(l_356)) , (((((l_356 <= (((g_860 > ((p_291 > p_290) && p_290)) | g_445[1][2]) > 0xC2L)) != p_290) & 0x43L) & p_290) < p_291)) , p_291) | l_1253[3]) ^ 0xF3L) || g_171) | 0x349DL))
        { 
            for (p_290 = 2; (p_290 < 16); p_290++)
            { 
                int16_t l_1261 = 1L;
                l_1236 |= ((g_743[0] = (safe_sub_func_int32_t_s_s((safe_div_func_int8_t_s_s(0xE1L, (g_860 = (+l_356)))), ((l_1262[1][1] = (((l_356 >= l_1261) , g_1032) == g_171)) < p_290)))) != g_820);
                l_1236 &= (safe_div_func_uint8_t_u_u((1L & (g_739[0][2][0] = l_1253[0])), 0xD2L));
            }
        }
        else
        { 
            for (g_521 = (-29); (g_521 < 25); g_521 = safe_add_func_uint64_t_u_u(g_521, 2))
            { 
                l_1236 = 0x020EB885L;
                return l_1236;
            }
            l_1262[1][1] = (g_1210 , l_356);
            if (p_291)
                continue;
        }
        for (g_742 = 0; (g_742 <= 11); g_742++)
        { 
            int8_t l_1278 = 0x1EL;
            int32_t l_1279 = 0xF63DE720L;
            int32_t l_1280 = (-1L);
            for (g_479 = 0; (g_479 <= 1); g_479 += 1)
            { 
                int32_t l_1287 = 0x29566751L;
                int i, j, k;
                g_445[g_479][(g_479 + 2)] = (safe_sub_func_uint32_t_u_u((((safe_mod_func_int64_t_s_s((safe_mod_func_int8_t_s_s(0x06L, (safe_lshift_func_uint8_t_u_u(((!(g_739[g_479][g_479][g_479] ^ l_1278)) > (++g_743[0])), 3)))), (safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u((((((l_1287 &= (g_620 < 18446744073709551611UL)) ^ g_739[g_479][g_479][g_479]) , g_560) , l_1287) , (-1L)), p_290)) , 0x19L), l_1288[0][0][0])))) , g_171) && l_1253[3]), g_479));
            }
        }
    }
    l_1236 ^= (-7L);
    for (g_479 = 0; (g_479 != 3); g_479++)
    { 
        uint32_t l_1295 = 0UL;
        const int32_t l_1305 = 0x794096D9L;
        int32_t l_1310 = 0x8D8F6926L;
        int64_t l_1312[3][3];
        int32_t l_1313 = 9L;
        int32_t l_1332 = 0x181832A3L;
        int32_t l_1337 = 9L;
        int32_t l_1339[2][5][4] = {{{(-5L),0xE6548B6EL,(-5L),0L},{0x4BB38A69L,0xDAE49946L,0L,0L},{0xE6548B6EL,0xE6548B6EL,0x12F0A95EL,0xDAE49946L},{0xDAE49946L,0x4BB38A69L,0x12F0A95EL,0x4BB38A69L},{0xE6548B6EL,(-5L),0L,0x12F0A95EL}},{{0x4BB38A69L,(-5L),(-5L),0x4BB38A69L},{(-5L),0x4BB38A69L,0xE6548B6EL,0xDAE49946L},{(-5L),0xE6548B6EL,(-5L),0L},{0x4BB38A69L,0xDAE49946L,0L,0L},{0xE6548B6EL,0xE6548B6EL,0x12F0A95EL,0xDAE49946L}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                l_1312[i][j] = 0x2DB83D849FAC2251LL;
        }
        for (g_521 = 0; (g_521 < 2); g_521++)
        { 
            uint8_t l_1311[5][4][3] = {{{255UL,0xEDL,248UL},{246UL,255UL,0xEDL},{246UL,0x38L,253UL},{255UL,255UL,255UL}},{{253UL,0x38L,246UL},{0xEDL,255UL,246UL},{248UL,0xEDL,255UL},{0x7BL,0x7BL,253UL}},{{248UL,253UL,0xEDL},{0xEDL,253UL,248UL},{253UL,0x7BL,0x7BL},{255UL,0xEDL,248UL}},{{246UL,255UL,0xEDL},{246UL,0x38L,253UL},{255UL,255UL,255UL},{253UL,0x38L,246UL}},{{0xEDL,255UL,246UL},{248UL,0xEDL,255UL},{0x7BL,0x7BL,253UL},{248UL,253UL,0xEDL}}};
            int32_t l_1323 = 0x8540F4E6L;
            int32_t l_1328 = (-9L);
            int32_t l_1329 = 9L;
            int32_t l_1330 = (-1L);
            int32_t l_1334 = 5L;
            int32_t l_1338 = 0x99711A3EL;
            int32_t l_1340 = 0L;
            int32_t l_1341[3];
            int64_t l_1343 = 0xFCC955076332B719LL;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1341[i] = (-6L);
            if ((l_1314 = (safe_add_func_int8_t_s_s(((l_1295--) > (l_1313 |= (safe_sub_func_int16_t_s_s(((((((safe_rshift_func_uint8_t_u_s(((~((safe_mul_func_uint8_t_u_u(((l_1310 = (l_1305 ^ (g_1033 &= (g_1032 < (((p_291 ^ (((safe_mod_func_uint16_t_u_u((l_1236 = ((safe_mul_func_uint8_t_u_u((g_1032 == g_1032), l_1236)) , p_291)), (-3L))) <= g_820) <= g_167)) && p_291) == p_291))))) != l_1305), 5UL)) && g_820)) > g_820), l_1311[1][1][0])) & g_1032) > g_443[0]) | 0xCEL) || l_1310) , l_1312[1][2]), g_741[0])))), 1UL))))
            { 
                g_222 &= (g_743[0] >= (safe_mul_func_uint8_t_u_u(((((l_1310 &= g_1033) | g_630) & (safe_lshift_func_uint8_t_u_s((0x2758L < (-7L)), 0))) != l_1313), g_103)));
            }
            else
            { 
                int64_t l_1322[5];
                int32_t l_1324 = 0L;
                int32_t l_1326 = 0L;
                int32_t l_1327 = 0xC0B915FCL;
                int32_t l_1331 = 0xD52A0083L;
                int32_t l_1333 = 0xAAD422F4L;
                int32_t l_1336[1];
                int8_t l_1342 = 0xE3L;
                uint16_t l_1344 = 0x315CL;
                int i;
                for (i = 0; i < 5; i++)
                    l_1322[i] = 0x7D52A1E287F9024CLL;
                for (i = 0; i < 1; i++)
                    l_1336[i] = 5L;
                l_1322[2] = (p_290 && (safe_lshift_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u(g_305)), 2)));
                l_1344++;
            }
            l_1236 |= (l_1328 < (l_1312[1][2] ^ (safe_lshift_func_int16_t_s_u((g_981[0] = (((((~((safe_sub_func_int32_t_s_s((((l_1339[1][4][3] = (safe_mod_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u(l_1330, (l_1329 |= (g_303[2][0] == l_1314)))) && 9L) , 0x0229L), l_1305)), p_291))) , 0xFDL) ^ l_1338), p_290)) || g_520[1][1][0])) , l_357) == 1L) ^ p_291) & p_290)), p_290))));
        }
        return p_291;
    }
    return l_1358;
}



static uint32_t  func_293(int32_t  p_294, int32_t  p_295, uint32_t  p_296)
{ 
    uint64_t l_297 = 0x1D573E28F33289A5LL;
    int32_t l_300[5] = {0L,0L,0L,0L,0L};
    int i;
    if (func_54(l_297, g_171, (g_303[2][0] = ((safe_div_func_uint64_t_u_u((l_300[4] = p_295), (safe_sub_func_int8_t_s_s(g_170, p_294)))) , 0UL))))
    { 
        uint32_t l_311 = 4294967289UL;
        int32_t l_314[3];
        int i;
        for (i = 0; i < 3; i++)
            l_314[i] = 0x13F4F6D3L;
        ++g_305;
        if ((p_296 , p_296))
        { 
            for (p_296 = 25; (p_296 > 52); p_296++)
            { 
                int32_t l_310 = (-5L);
                l_311 = (l_310 = l_310);
            }
            g_222 &= l_300[4];
            for (g_305 = 17; (g_305 <= 39); g_305 = safe_add_func_int64_t_s_s(g_305, 3))
            { 
                l_300[4] = p_295;
                if (l_300[2])
                    continue;
            }
        }
        else
        { 
            g_222 = l_311;
        }
        ++g_315;
    }
    else
    { 
        int32_t l_318 = 0x79903A01L;
        int8_t l_323 = 9L;
        l_318 = (g_103 > l_318);
        for (g_305 = 0; (g_305 < 7); g_305++)
        { 
            for (l_297 = 10; (l_297 <= 11); ++l_297)
            { 
                g_222 = (l_318 , p_294);
            }
        }
        l_323 |= g_17;
    }
    return l_300[3];
}



static uint16_t  func_337(uint8_t  p_338, int32_t  p_339, uint8_t  p_340, uint64_t  p_341)
{ 
    const int64_t l_385 = 7L;
    int32_t l_1218[3][5] = {{0x62FF8E3EL,0x68259B25L,0x68259B25L,0x62FF8E3EL,0x68259B25L},{0x62FF8E3EL,0x62FF8E3EL,5L,0x62FF8E3EL,0x62FF8E3EL},{0x68259B25L,0x62FF8E3EL,0x68259B25L,0x68259B25L,0x62FF8E3EL}};
    uint8_t l_1232[4][1];
    int16_t l_1235 = (-6L);
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_1232[i][j] = 0xEEL;
    }
    for (p_338 = 0; (p_338 == 11); p_338 = safe_add_func_int16_t_s_s(p_338, 8))
    { 
        uint32_t l_386 = 0x5692F92BL;
        int32_t l_1223 = 0L;
        int32_t l_1228 = (-1L);
        int32_t l_1230 = 0L;
        int32_t l_1231 = 0x537B86C2L;
        l_1218[1][0] ^= (func_362(func_368(func_374((func_377(g_39, ((((((((safe_add_func_uint8_t_u_u(((--p_340) < 0x39L), (l_385 | ((l_386 > 0xF372E633990AE0B8LL) , 0xF556B58EL)))) || 1UL) != g_39) >= 5UL) | 0L) > g_170) != l_386) && l_385), l_386) , l_385), l_385), g_79, l_386, g_171, l_386), g_39, g_1210, g_305, p_341) , (-1L));
        l_1223 = ((((p_341 = (g_743[0]--)) <= l_386) ^ (18446744073709551615UL || l_385)) <= (safe_mod_func_uint32_t_u_u((p_340 , l_386), p_338)));
        for (p_340 = 0; (p_340 > 6); p_340 = safe_add_func_int32_t_s_s(p_340, 8))
        { 
            int64_t l_1229 = (-6L);
            for (g_813 = 0; (g_813 <= 0); g_813 += 1)
            { 
                int i, j;
                l_1228 = ((l_1218[(g_813 + 2)][(g_813 + 2)] = 1L) && (((0xA230L <= ((2L && l_1218[(g_813 + 1)][g_813]) <= g_303[g_813][g_813])) ^ 0L) , 0x3857228DL));
                return g_743[0];
            }
            --l_1232[1][0];
        }
    }
    return l_1235;
}



static uint16_t  func_362(const int8_t  p_363, int8_t  p_364, uint8_t  p_365, const int16_t  p_366, int32_t  p_367)
{ 
    int8_t l_1211 = 0x09L;
    g_445[1][2] ^= (l_1211 == ((((safe_add_func_uint8_t_u_u(((l_1211 >= (safe_div_func_int64_t_s_s(((p_365 > (g_741[1] == l_1211)) == g_743[0]), g_170))) || 0x3B6899DCL), 0L)) == 0UL) == g_303[2][0]) != g_39));
    p_367 = g_981[0];
    return l_1211;
}



static int8_t  func_368(int64_t  p_369, uint64_t  p_370, int16_t  p_371, const int64_t  p_372, int32_t  p_373)
{ 
    uint16_t l_1208[3];
    int32_t l_1209 = 1L;
    int i;
    for (i = 0; i < 3; i++)
        l_1208[i] = 0xEF56L;
    for (g_388 = (-3); (g_388 == 23); ++g_388)
    { 
        int16_t l_1207[4];
        int i;
        for (i = 0; i < 4; i++)
            l_1207[i] = 4L;
        l_1207[2] = (safe_unary_minus_func_int32_t_s(p_373));
        l_1208[2] = g_739[0][0][0];
    }
    l_1209 = ((l_1208[0] ^ l_1208[2]) , (g_37 == (((l_1208[2] , g_743[0]) , g_1033) <= g_137)));
    return p_372;
}



static int64_t  func_374(int16_t  p_375, int16_t  p_376)
{ 
    const uint8_t l_394[1] = {0UL};
    const int8_t l_1177 = 1L;
    int32_t l_1183[1][1][1];
    uint32_t l_1200 = 5UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_1183[i][j][k] = 2L;
        }
    }
    if ((g_39 >= func_389(l_394[0], g_79, p_375, g_303[2][0])))
    { 
        uint64_t l_1174[5][5][1] = {{{0xD9E8EEF2E73AD137LL},{18446744073709551615UL},{18446744073709551609UL},{0xD9E8EEF2E73AD137LL},{18446744073709551609UL}},{{18446744073709551615UL},{0xD9E8EEF2E73AD137LL},{0x7A43BCD8AC970C8CLL},{0x7A43BCD8AC970C8CLL},{0xD9E8EEF2E73AD137LL}},{{18446744073709551615UL},{18446744073709551609UL},{0xD9E8EEF2E73AD137LL},{18446744073709551609UL},{18446744073709551615UL}},{{0xD9E8EEF2E73AD137LL},{0x7A43BCD8AC970C8CLL},{0x7A43BCD8AC970C8CLL},{0xD9E8EEF2E73AD137LL},{18446744073709551615UL}},{{18446744073709551609UL},{0xD9E8EEF2E73AD137LL},{18446744073709551609UL},{18446744073709551615UL},{0xD9E8EEF2E73AD137LL}}};
        int32_t l_1175 = (-1L);
        int32_t l_1196 = 0xCD16444FL;
        int32_t l_1197 = 0x77B03D6DL;
        int32_t l_1198 = 1L;
        int32_t l_1199[3][2][5] = {{{0xB37C7921L,5L,8L,5L,0xB37C7921L},{7L,0x9FD38D0CL,0xB7CCF9A4L,1L,0x10F0AFDFL}},{{0xB7CCF9A4L,0x9FD38D0CL,7L,7L,0x9FD38D0CL},{8L,5L,0xB37C7921L,0x9FD38D0CL,0x10F0AFDFL}},{{5L,7L,0xB37C7921L,0x40CA9656L,0xB37C7921L},{0x10F0AFDFL,0x10F0AFDFL,7L,8L,0xF987A8E5L}}};
        int i, j, k;
        for (p_376 = 10; (p_376 >= (-17)); p_376--)
        { 
            uint8_t l_1176[2][2];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1176[i][j] = 0x44L;
            }
            g_445[1][2] = ((safe_div_func_uint8_t_u_u((safe_div_func_int64_t_s_s((((g_743[0]--) || (0x1DE90472F524A298LL && g_167)) ^ (((((0xB653L >= (l_1175 |= (safe_lshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_s((l_394[0] , 0L), 8)) ^ p_376), l_1174[1][1][0])))) , g_103) == 0x28738744L) <= p_375) >= g_924)), 0x2931CD8A4DA5EAA4LL)), l_1176[0][1])) | l_1177);
        }
        for (g_521 = 14; (g_521 > 8); g_521 = safe_sub_func_int16_t_s_s(g_521, 2))
        { 
            uint64_t l_1180 = 0x3DEB652E73BDCA90LL;
            int32_t l_1192 = (-1L);
            int32_t l_1195[5] = {0x0F2E8EF9L,0x0F2E8EF9L,0x0F2E8EF9L,0x0F2E8EF9L,0x0F2E8EF9L};
            int i;
            l_1180++;
            if ((l_1183[0][0][0] = g_620))
            { 
                return g_520[3][0][0];
            }
            else
            { 
                uint64_t l_1189 = 0xC2A8035E193A453ELL;
                int32_t l_1193 = 0x3991C357L;
                int32_t l_1194[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1194[i] = (-4L);
                l_1175 ^= (safe_add_func_int64_t_s_s((g_739[0][2][0] = ((safe_add_func_uint16_t_u_u((!l_1189), l_1174[4][0][0])) & (l_1183[0][0][0] = 0x4EC68684L))), (safe_rshift_func_uint8_t_u_u((g_741[1] != g_167), l_394[0]))));
                --l_1200;
            }
        }
    }
    else
    { 
        int32_t l_1203 = 0xCEE9948CL;
        return l_1203;
    }
    return g_303[0][0];
}



static uint32_t  func_377(uint16_t  p_378, uint16_t  p_379, uint16_t  p_380)
{ 
    int16_t l_387 = (-1L);
    for (g_64 = 0; (g_64 <= 0); g_64 += 1)
    { 
        return l_387;
    }
    return g_388;
}



static uint16_t  func_389(const int16_t  p_390, uint32_t  p_391, int16_t  p_392, int8_t  p_393)
{ 
    int16_t l_400[5] = {0x1B63L,0x1B63L,0x1B63L,0x1B63L,0x1B63L};
    int32_t l_1072 = 0xDA2EB574L;
    uint16_t l_1081 = 0UL;
    int16_t l_1115[1][2];
    int32_t l_1156 = 1L;
    int64_t l_1158 = 0x5D88C6A46A7AD035LL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1115[i][j] = 2L;
    }
    if (func_395(l_400[3], l_400[2], l_400[2], l_400[3]))
    { 
        uint16_t l_1057 = 65535UL;
        l_1057++;
    }
    else
    { 
        int16_t l_1070 = 0x1780L;
        int8_t l_1071 = 1L;
        int32_t l_1082 = (-1L);
        l_1072 &= (safe_add_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(8UL, ((((p_390 , g_812) ^ ((((safe_add_func_int64_t_s_s((((safe_add_func_uint32_t_u_u((4UL ^ l_1070), l_400[4])) != p_393) , l_400[3]), 0xDCC876DA54AA897ELL)) ^ l_1071) && l_1071) >= 0UL)) & g_981[0]) <= l_400[3]))), p_391)), (-1L)));
        l_1082 ^= ((!((((safe_mul_func_uint16_t_u_u(((p_392 = g_741[1]) , ((((l_1072 = (l_1071 >= ((safe_mul_func_uint8_t_u_u((((l_1070 , ((safe_rshift_func_uint8_t_u_u((!g_521), g_981[0])) < g_39)) < 0xE085B0DEF44A66C5LL) && 6L), l_1071)) || l_1081))) ^ 0x65L) && p_393) || l_1071)), 65530UL)) | 0xF4DBDB272B98B582LL) <= p_393) , p_393)) ^ 18446744073709551612UL);
    }
    for (g_388 = 0; (g_388 < (-26)); --g_388)
    { 
        const uint64_t l_1096[1][5][5] = {{{1UL,1UL,1UL,1UL,1UL},{0x1CA857D445FD071FLL,0x439D51A1BC92F3AALL,0x1CA857D445FD071FLL,0x439D51A1BC92F3AALL,0x1CA857D445FD071FLL},{1UL,1UL,1UL,1UL,1UL},{0x1CA857D445FD071FLL,0x439D51A1BC92F3AALL,0x1CA857D445FD071FLL,0x439D51A1BC92F3AALL,0x1CA857D445FD071FLL},{1UL,1UL,1UL,1UL,1UL}}};
        int32_t l_1097 = 0xAD57A15FL;
        int32_t l_1159 = 2L;
        int i, j, k;
        if (g_620)
            break;
        for (l_1081 = 16; (l_1081 != 43); l_1081 = safe_add_func_uint16_t_u_u(l_1081, 9))
        { 
            uint16_t l_1095 = 9UL;
            int32_t l_1130 = 0xA91E6B59L;
            int32_t l_1132 = (-1L);
            int64_t l_1133 = (-3L);
            uint16_t l_1155 = 2UL;
            const uint32_t l_1157 = 7UL;
            l_1097 ^= ((p_391 && 1L) >= (safe_div_func_uint32_t_u_u(((safe_sub_func_int32_t_s_s(2L, (l_1072 = (safe_rshift_func_int8_t_s_u(((safe_div_func_int16_t_s_s((g_981[0] |= (((p_392 | g_479) == 0x7F091D44L) || 0x01A8435C6CEE5AC5LL)), l_1095)) == l_1096[0][4][4]), g_924))))) & p_393), p_391)));
            if ((((g_742 , (((safe_mul_func_uint16_t_u_u((g_620 = (l_1097 |= g_167)), ((p_390 , (((safe_sub_func_int64_t_s_s(l_1072, l_1096[0][3][2])) == 0x31L) <= g_860)) == l_1095))) == p_391) == g_739[1][0][0])) >= p_393) && 9L))
            { 
                uint64_t l_1114 = 0UL;
                g_721 = (safe_sub_func_int16_t_s_s((((safe_mod_func_int8_t_s_s((5L && (0UL != (safe_div_func_int8_t_s_s((safe_div_func_int8_t_s_s(l_1096[0][4][4], (p_393 , g_445[0][4]))), 249UL)))), 0x4DL)) || l_1095) ^ l_400[0]), p_392));
                l_1072 = (l_1115[0][1] ^= (p_393 && ((safe_mod_func_uint64_t_u_u((((safe_mod_func_int32_t_s_s((l_1114 = p_390), p_393)) | 0x0F6F2976FC3DEE91LL) != g_739[0][2][0]), 0x16AFFFB3614494E9LL)) != l_1095)));
            }
            else
            { 
                uint64_t l_1131 = 0UL;
                int32_t l_1140 = 1L;
                g_445[1][2] = (safe_rshift_func_int8_t_s_s((((safe_mod_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((((l_1132 = (safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(g_137, (0x3564L < (((251UL ^ ((l_1130 ^= (safe_sub_func_int32_t_s_s((safe_div_func_uint8_t_u_u((0L <= l_400[3]), p_391)), p_392))) && l_1096[0][4][2])) <= l_1131) != p_392)))), l_400[1]))) ^ (-3L)) != p_390), p_391)) , l_1133), 3UL)) <= g_560) >= g_860), p_391));
                g_445[1][2] &= (((safe_mul_func_int16_t_s_s(((((p_390 , (safe_rshift_func_uint16_t_u_u((((((g_743[0] > ((0x4F6F6FA08822C5B3LL | (safe_div_func_uint16_t_u_u((g_620--), (p_393 , 1L)))) || 0x651B0485L)) || p_390) != p_390) < l_1130) || 65530UL), l_1115[0][1]))) , p_392) > 0L) < 0x1274L), 0xB919L)) & 0x6396764FL) >= g_741[1]);
                return g_315;
            }
            l_1159 |= (((safe_add_func_int16_t_s_s(p_393, ((p_392 = ((safe_lshift_func_uint16_t_u_s((((safe_div_func_int64_t_s_s(((l_1072 = 0UL) == ((((l_1156 = (l_1097 = (safe_mul_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(((((safe_lshift_func_uint16_t_u_s((((0x27ABC0BA0F4ADF5DLL > (4UL != l_1155)) , 0x08A1L) , g_741[1]), 10)) && p_390) < 2UL) ^ 18446744073709551615UL), 0x0E46619DE9DA4719LL)), l_1096[0][2][1])))) <= l_1133) & p_391) > g_860)), l_1157)) >= l_1096[0][4][4]) || g_520[3][0][0]), 5)) > l_1158)) != p_390))) > l_1095) , g_521);
        }
    }
    return p_392;
}



static int32_t  func_395(uint16_t  p_396, uint64_t  p_397, int64_t  p_398, int32_t  p_399)
{ 
    int16_t l_419 = 7L;
    int32_t l_1000 = 0L;
    int32_t l_1008 = 5L;
    int32_t l_1025[2][2][3] = {{{0L,(-1L),0L},{0x9A27045DL,0x9A27045DL,0x9A27045DL}},{{0L,(-1L),0L},{0x9A27045DL,0x9A27045DL,0x9A27045DL}}};
    int i, j, k;
    for (p_398 = (-13); (p_398 <= 5); p_398++)
    { 
        int64_t l_418[1];
        int32_t l_466 = 0xA20FC249L;
        const uint16_t l_1049 = 0x4800L;
        int i;
        for (i = 0; i < 1; i++)
            l_418[i] = 0x0F248867B80CB62ALL;
        for (g_388 = 0; (g_388 < (-13)); g_388--)
        { 
            uint8_t l_465 = 0UL;
            int32_t l_1001[5][1][1] = {{{0x3CE93711L}},{{0x581DEDB5L}},{{0x3CE93711L}},{{0x581DEDB5L}},{{0x3CE93711L}}};
            int i, j, k;
            if ((l_466 |= ((safe_div_func_uint64_t_u_u(g_79, 1UL)) != (safe_lshift_func_uint16_t_u_u(((l_465 = (func_409(p_398, func_413((l_418[0] < l_418[0]), g_271[0], l_419, g_222), l_419) < 0x2AE1FD46L)) , l_465), g_79)))))
            { 
                g_445[1][1] = ((func_409(func_439(((safe_rshift_func_uint8_t_u_s(((((func_377(g_271[0], l_419, g_222) <= g_79) & g_305) ^ p_396) , g_315), 1)) , 18446744073709551609UL)), g_303[2][0], g_39) , g_79) || g_167);
                l_1000 = (safe_mod_func_int16_t_s_s(l_419, (func_185(func_471((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(g_222, (safe_rshift_func_int8_t_s_s((((p_399 & ((((l_419 <= l_418[0]) , p_396) , 0x10878E65L) != g_170)) <= g_445[1][2]) || l_419), p_399)))), 7))), p_398) && l_418[0])));
                l_1001[0][0][0] = l_1000;
            }
            else
            { 
                uint64_t l_1006 = 0xFC5299044DB0578FLL;
                int32_t l_1007 = 1L;
                uint32_t l_1009[3][3][1] = {{{18446744073709551615UL},{18446744073709551614UL},{18446744073709551615UL}},{{18446744073709551614UL},{18446744073709551615UL},{18446744073709551614UL}},{{18446744073709551615UL},{18446744073709551614UL},{18446744073709551615UL}}};
                int i, j, k;
                l_1007 = (0UL >= (l_1006 = (safe_rshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(0xD93A25D2L, (p_398 || l_1001[0][0][0]))), 0))));
                l_1007 |= l_419;
                --l_1009[1][0][0];
            }
        }
        for (l_419 = 0; (l_419 <= (-28)); l_419--)
        { 
            int16_t l_1034 = 0x4E5EL;
            if (l_418[0])
                break;
            if (p_399)
            { 
                uint64_t l_1018 = 0xB60ABF055FB26516LL;
                int32_t l_1031 = 9L;
                g_445[1][2] = (((((+(g_1033 = (!((safe_rshift_func_uint16_t_u_s((l_1018 = (p_396 = g_630)), 8)) & (safe_mod_func_int8_t_s_s((((l_466 = ((safe_sub_func_int16_t_s_s(((safe_div_func_int32_t_s_s((l_1025[0][0][1] == (((safe_mod_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_s((!((4294967287UL ^ p_397) == g_443[3])), p_399)) < 3UL) , l_1008), 0xE8D3F4E1L)) | l_1031) , g_167)), p_399)) > g_739[1][0][1]), p_397)) , g_1032)) , 4294967295UL) ^ p_398), 0x58L)))))) & 0x5EL) <= 18446744073709551615UL) , l_1031) || l_1034);
                g_445[0][1] = (safe_mul_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(0L, 2)), l_1049)), ((safe_sub_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(0x60C5L, p_397)), p_397)), 2L)) != g_222))), 0x50D78947L)), 5)) <= l_1049) , l_1025[0][0][1]), p_397)), l_418[0]));
            }
            else
            { 
                uint64_t l_1056 = 18446744073709551609UL;
                g_479 = g_721;
                l_1056 = 0x798A2101L;
            }
            return l_1034;
        }
    }
    return l_1008;
}



static uint32_t  func_409(const uint64_t  p_410, uint8_t  p_411, int16_t  p_412)
{ 
    return g_443[3];
}



static uint8_t  func_413(uint8_t  p_414, int64_t  p_415, uint32_t  p_416, uint8_t  p_417)
{ 
    uint64_t l_424[2];
    const int16_t l_436[2] = {0xA95DL,0xA95DL};
    int32_t l_461 = 3L;
    int32_t l_464 = 0xED159577L;
    int i;
    for (i = 0; i < 2; i++)
        l_424[i] = 0x8AB1B66BC57D9547LL;
    g_445[1][2] = (safe_div_func_uint8_t_u_u((p_414 ^= ((safe_rshift_func_int8_t_s_s((l_424[1] | (safe_sub_func_uint8_t_u_u(func_185(func_427(p_415, l_424[1], (safe_rshift_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(0x8D63L, g_171)), g_39)), l_436[0]), l_424[1]), (-1L)))), l_424[1])) && l_436[0])), (-3L)));
    l_464 ^= (+(safe_mod_func_uint32_t_u_u(1UL, func_454((g_303[2][0] == ((l_461 = (1UL ^ ((safe_add_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s(65533UL, g_443[3])) | 0x3B475195L), 0x839C4DF7FA71A296LL)) & 0L))) >= 0xDB75832F2F50FCE1LL)), l_436[0]))));
    l_464 &= (l_461 , (g_445[1][0] |= 0xAB34EFDBL));
    return g_17;
}



static uint64_t  func_427(int32_t  p_428, int16_t  p_429, int32_t  p_430, const uint16_t  p_431)
{ 
    uint32_t l_450 = 0xAF29779FL;
    l_450 = (safe_add_func_uint8_t_u_u((func_439(g_167) , (((safe_add_func_uint16_t_u_u(p_430, 0x691EL)) < g_388) && g_271[0])), 0x5EL));
    return l_450;
}



static int32_t  func_439(uint32_t  p_440)
{ 
    uint8_t l_447 = 0x7CL;
    for (g_64 = 0; (g_64 >= 15); g_64 = safe_add_func_uint64_t_u_u(g_64, 6))
    { 
        int64_t l_444 = 0x9CFB0ABCBBCD2E24LL;
        int32_t l_446 = 0x97F4D557L;
        l_446 = (g_445[1][2] |= ((l_444 = (g_443[3] = ((func_30(p_440, (9UL ^ p_440)) < 0L) , 0UL))) | 0x9A5CL));
        if (l_447)
            continue;
    }
    return g_443[3];
}



static int32_t  func_454(uint32_t  p_455, int32_t  p_456)
{ 
    uint8_t l_462 = 0xDBL;
    int32_t l_463 = 0xC6312C1EL;
    l_462 |= (-1L);
    l_463 |= (0UL ^ (p_455 || (g_79 , 0x96293FC5L)));
    return p_456;
}



static uint64_t  func_471(uint16_t  p_472)
{ 
    uint64_t l_537 = 18446744073709551607UL;
    int32_t l_955 = 0x06980F66L;
    int32_t l_975 = 7L;
    int32_t l_979 = 6L;
    int32_t l_983 = 0xCAFB8EDAL;
    uint16_t l_984[4] = {0xB2F8L,0xB2F8L,0xB2F8L,0xB2F8L};
    const int32_t l_999 = 0L;
    int i;
    for (g_64 = 0; (g_64 >= 0); g_64 -= 1)
    { 
        int16_t l_536 = (-1L);
        int32_t l_968 = 0xE310B1EEL;
        uint8_t l_970 = 0x04L;
        int32_t l_976 = 0x0621BF97L;
        int32_t l_977 = 0x33ED5039L;
        int32_t l_980 = (-5L);
        int32_t l_982 = 3L;
        for (p_472 = 0; (p_472 <= 0); p_472 += 1)
        { 
            int i, j;
            for (g_479 = 0; (g_479 >= 0); g_479 -= 1)
            { 
                int i;
                return g_443[p_472];
            }
            l_955 = ((g_443[(p_472 + 1)] > (g_303[3][0] = g_303[(g_64 + 2)][g_64])) == (func_480(g_137, (l_537 = (safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(func_176((func_490(g_171, g_222, g_443[(p_472 + 1)]) < p_472), g_170), g_443[3])), l_536))), p_472, l_536, g_170) ^ 0L));
        }
        for (g_521 = 0; (g_521 > 8); g_521 = safe_add_func_uint16_t_u_u(g_521, 7))
        { 
            int16_t l_974 = 0x4964L;
            int32_t l_978[5][1];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_978[i][j] = (-10L);
            }
            if ((safe_add_func_int8_t_s_s((1UL == 0xC93FL), ((l_955 , (safe_add_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_div_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_u(1UL, p_472)) == p_472), l_536)), g_860)), g_520[3][0][0]))) ^ g_171))))
            { 
                int32_t l_969 = 0x337421BEL;
                int32_t l_973[1][2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_973[i][j] = (-1L);
                }
                l_970++;
                if (g_303[2][0])
                    continue;
                ++l_984[3];
            }
            else
            { 
                if (p_472)
                    break;
                if (l_978[0][0])
                    break;
            }
            for (l_974 = 0; (l_974 <= 25); l_974 = safe_add_func_uint16_t_u_u(l_974, 9))
            { 
                g_924 = ((safe_div_func_uint32_t_u_u(((l_537 && ((((((0x70L & (safe_sub_func_int8_t_s_s(9L, (safe_lshift_func_int8_t_s_u(((safe_add_func_uint32_t_u_u(((safe_div_func_uint32_t_u_u(g_388, 4294967288UL)) ^ l_999), 0x1B304FF5L)) <= p_472), l_978[2][0]))))) != l_536) > g_168) <= g_168) , p_472) & p_472)) ^ (-9L)), 4294967295UL)) , g_812);
            }
        }
    }
    return p_472;
}



static int16_t  func_480(int32_t  p_481, int16_t  p_482, int8_t  p_483, uint64_t  p_484, const int32_t  p_485)
{ 
    uint32_t l_540 = 18446744073709551615UL;
    int32_t l_546[4][4][2];
    int32_t l_555 = 0x28121669L;
    int8_t l_557[5] = {4L,4L,4L,4L,4L};
    uint8_t l_561 = 0x35L;
    int32_t l_613[5][1];
    int64_t l_919[4][3] = {{0L,0L,0L},{0L,0L,0L},{0L,0L,0L},{0L,0L,0L}};
    uint32_t l_925 = 0x57D9DC7BL;
    uint64_t l_930 = 0xD8CA01E428ACA288LL;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
                l_546[i][j][k] = (-1L);
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_613[i][j] = (-9L);
    }
    if (g_443[3])
    { 
        int32_t l_541 = 0x52F921B1L;
        int32_t l_549 = (-1L);
        int32_t l_551[2];
        int16_t l_558 = 0x09DBL;
        int16_t l_559[1];
        uint64_t l_585 = 1UL;
        int i;
        for (i = 0; i < 2; i++)
            l_551[i] = 0L;
        for (i = 0; i < 1; i++)
            l_559[i] = 0xFF3AL;
        if ((((safe_rshift_func_int8_t_s_s(l_540, 7)) >= p_484) ^ l_541))
        { 
            const uint8_t l_544 = 249UL;
            int32_t l_547[3][2][3] = {{{0x7BE2BC12L,1L,1L},{0x7732DF8BL,0x53F8A4F2L,0x7732DF8BL}},{{0x7BE2BC12L,0x7BE2BC12L,1L},{0x938994FFL,0x53F8A4F2L,0x938994FFL}},{{0x7BE2BC12L,1L,1L},{0x7732DF8BL,0x53F8A4F2L,0x7732DF8BL}}};
            int i, j, k;
            if (g_170)
            { 
                return p_482;
            }
            else
            { 
                uint8_t l_545 = 1UL;
                int32_t l_548 = 0L;
                int32_t l_550 = 0L;
                int64_t l_552 = 0xEB184F4DF9F6BCFALL;
                int32_t l_553 = (-1L);
                int32_t l_554[5];
                int16_t l_556[1];
                int i;
                for (i = 0; i < 5; i++)
                    l_554[i] = (-1L);
                for (i = 0; i < 1; i++)
                    l_556[i] = 0x4D9AL;
                p_481 ^= (safe_mul_func_int16_t_s_s(((l_545 = (g_305 <= l_544)) , ((g_17 & l_545) || g_445[0][3])), g_39));
                l_561++;
                g_445[1][2] = 0xA5BBB0BCL;
            }
            for (g_521 = 0; (g_521 <= 0); g_521 += 1)
            { 
                uint16_t l_574 = 65535UL;
                g_445[0][3] = ((safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((safe_sub_func_int64_t_s_s(((l_546[1][1][1] & l_546[3][1][0]) ^ ((safe_add_func_uint64_t_u_u(p_485, g_520[1][1][0])) , 7UL)), 0xC07887B8A3ACC0A0LL)), g_315)) >= p_481), l_547[1][1][2])), l_557[0])) ^ g_520[3][0][0]);
                if (p_483)
                    continue;
                l_574--;
            }
            p_481 &= (l_551[1] >= g_560);
        }
        else
        { 
            g_445[1][2] ^= p_482;
        }
        for (p_484 = (-11); (p_484 >= 12); p_484 = safe_add_func_uint32_t_u_u(p_484, 2))
        { 
            uint32_t l_581 = 0x2DBA9DB8L;
            int32_t l_582 = 0L;
            int32_t l_583 = (-1L);
            int16_t l_584 = 0xFB0CL;
            for (l_561 = (-11); (l_561 > 48); ++l_561)
            { 
                return l_581;
            }
            --l_585;
        }
    }
    else
    { 
        int64_t l_597 = (-8L);
        int32_t l_615 = (-1L);
        const int8_t l_646 = 9L;
        int32_t l_913[1][4][3] = {{{0xEDFF9126L,0xEDFF9126L,0xEDFF9126L},{1L,1L,1L},{0xEDFF9126L,0xEDFF9126L,0xEDFF9126L},{1L,1L,1L}}};
        uint16_t l_949 = 0UL;
        int i, j, k;
        if ((((safe_add_func_int64_t_s_s(((l_615 &= (g_520[1][0][1] != (safe_rshift_func_uint16_t_u_u((g_614 = (safe_div_func_uint8_t_u_u(func_185((func_594(p_482, (l_597 = 0xDCL)) && p_481), l_546[3][1][0]), l_613[0][0]))), 8)))) , g_521), 0xA832B1C84418ADADLL)) != g_137) , g_167))
        { 
            int8_t l_629 = 1L;
            int32_t l_635 = 0xA21CE6FCL;
            int32_t l_911 = 0x57098E85L;
            int8_t l_912[1];
            int32_t l_923[5];
            int i;
            for (i = 0; i < 1; i++)
                l_912[i] = 0x7DL;
            for (i = 0; i < 5; i++)
                l_923[i] = 0L;
            g_445[0][4] = (~(safe_unary_minus_func_uint16_t_u(((safe_div_func_uint32_t_u_u((--g_620), (safe_mul_func_int16_t_s_s((g_630 = (p_482 = (safe_rshift_func_int8_t_s_s((safe_add_func_int64_t_s_s(func_30(g_520[1][0][1], func_454(g_103, l_629)), p_483)), g_37)))), l_629)))) & 0x6F2928B9L))));
            if (((l_615 >= (((safe_lshift_func_int8_t_s_s(((p_485 || ((safe_lshift_func_int8_t_s_u(l_635, 7)) >= ((safe_add_func_uint32_t_u_u(g_520[1][0][1], l_597)) <= g_445[0][3]))) < 4294967295UL), 0)) >= 0x2E7EL) , g_388)) != g_520[0][1][0]))
            { 
                uint8_t l_914 = 254UL;
                p_481 ^= 0x703908D1L;
                l_911 = (g_445[1][2] = (safe_rshift_func_int16_t_s_u(p_485, func_640(p_485, l_646, (safe_sub_func_int16_t_s_s(l_635, l_615)), p_482, l_546[3][1][0]))));
                --l_914;
            }
            else
            { 
                uint32_t l_920 = 2UL;
                g_445[1][3] = ((safe_rshift_func_int8_t_s_s(p_482, 5)) == 0xAF320F0AL);
                ++l_920;
                l_925++;
            }
        }
        else
        { 
            uint8_t l_950 = 255UL;
            for (g_812 = 6; (g_812 == 26); g_812++)
            { 
                l_930--;
            }
            for (l_540 = 0; (l_540 <= 1); l_540 += 1)
            { 
                int i;
                p_481 = (safe_add_func_int64_t_s_s(g_741[l_540], p_482));
                l_913[0][0][2] ^= (safe_mul_func_int16_t_s_s((65534UL < p_484), 0x7839L));
            }
            for (l_615 = 0; (l_615 == 9); l_615++)
            { 
                int32_t l_946 = 0L;
                g_742 = (safe_sub_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((safe_add_func_int32_t_s_s((l_546[3][1][0] &= (safe_unary_minus_func_uint32_t_u(g_64))), ((l_946 , ((((g_479 = (((((-4L) >= (safe_mod_func_uint16_t_u_u((l_949 , l_950), g_222))) , 0xCBL) <= g_739[0][2][0]) <= g_315)) | 4294967287UL) && g_924) , g_388)) < p_481))) != p_482), p_481)), 0xAF62L));
            }
        }
        for (p_481 = 0; (p_481 <= (-3)); p_481 = safe_sub_func_uint64_t_u_u(p_481, 9))
        { 
            g_445[1][4] = (l_913[0][2][2] ^= (safe_div_func_uint8_t_u_u(((-8L) >= (((((p_481 <= l_646) , g_812) != 0x0DL) && g_64) >= g_860)), p_481)));
            return g_79;
        }
    }
    return g_851;
}



static uint16_t  func_490(uint64_t  p_491, int64_t  p_492, int32_t  p_493)
{ 
    int16_t l_506 = 0x8DD6L;
    int32_t l_508 = 0xD2FEC2D7L;
    int32_t l_510 = 0x7D461E55L;
    for (g_479 = 12; (g_479 <= 9); g_479--)
    { 
        uint32_t l_507 = 2UL;
        int32_t l_509 = 0xA8574855L;
        for (p_491 = (-14); (p_491 <= 31); p_491++)
        { 
            uint16_t l_511[4];
            int i;
            for (i = 0; i < 4; i++)
                l_511[i] = 0x5792L;
            l_508 = (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint64_t_u_u((((safe_div_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((g_222 != (((((p_492 >= p_492) != 0x4408L) || l_506) , 0L) == 0x2FB1A346ECEDAAA3LL)), p_491)), g_64)) >= l_507) | g_79), g_479)), 14));
            l_509 = 0x5CB8CD81L;
            l_511[1]--;
        }
        l_510 = g_443[3];
    }
    l_510 &= (g_17 < func_514((safe_rshift_func_int8_t_s_s(0xA8L, (safe_rshift_func_int16_t_s_s((l_508 = (g_521 = (g_520[1][0][1] = (0xB6D5B299L == 0x323BC560L)))), p_492))))));
    return l_506;
}



static uint8_t  func_514(uint64_t  p_515)
{ 
    for (p_515 = (-14); (p_515 != 55); p_515 = safe_add_func_uint8_t_u_u(p_515, 3))
    { 
        uint64_t l_532 = 0xDBF535D0FB07C8B3LL;
        int32_t l_535 = 0x480D821AL;
        for (g_521 = 0; (g_521 >= (-23)); g_521--)
        { 
            if (g_388)
                break;
            if (g_170)
                break;
        }
        g_479 &= ((g_167 > (func_30(g_445[0][0], ((safe_lshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(l_532, (l_535 = (safe_mod_func_int64_t_s_s(p_515, 4L))))), 2)) ^ g_445[1][2])) > 65535UL)) > g_17);
    }
    return g_103;
}



static uint64_t  func_594(uint32_t  p_595, int8_t  p_596)
{ 
    int32_t l_601 = (-1L);
    int32_t l_602 = 0L;
    int32_t l_603 = 0xE293E516L;
    int32_t l_604 = 0xD61A87ECL;
    int32_t l_605 = 0xE0FE3026L;
    int32_t l_606 = 0x1C17BA4AL;
    int32_t l_607 = 0x01EFC0FEL;
    int32_t l_608[5] = {0L,0L,0L,0L,0L};
    int64_t l_609 = (-10L);
    uint64_t l_610 = 0x5FBACF1E2E06FD1DLL;
    int i;
    for (p_595 = (-15); (p_595 == 48); p_595++)
    { 
        uint8_t l_600 = 255UL;
        l_600 &= (0xC168L | 0x9605L);
    }
    l_610--;
    return p_595;
}



static uint16_t  func_640(int8_t  p_641, const uint8_t  p_642, int64_t  p_643, uint32_t  p_644, int64_t  p_645)
{ 
    uint8_t l_657 = 0x83L;
    int32_t l_665[3][5] = {{9L,(-1L),9L,0x2CDB755EL,0x2CDB755EL},{9L,(-1L),9L,0x2CDB755EL,0x2CDB755EL},{9L,(-1L),9L,0x2CDB755EL,0x2CDB755EL}};
    uint16_t l_906 = 0x63F4L;
    int32_t l_910 = 0x4593FBCCL;
    int i, j;
    for (p_643 = 0; (p_643 > 10); p_643 = safe_add_func_uint16_t_u_u(p_643, 3))
    { 
        uint16_t l_651[4][2] = {{4UL,4UL},{4UL,4UL},{4UL,4UL},{4UL,4UL}};
        int32_t l_660 = 0L;
        uint16_t l_664[4] = {0xEC0EL,0xEC0EL,0xEC0EL,0xEC0EL};
        int32_t l_883 = 0xE375A436L;
        int32_t l_884 = 0xEEA884BEL;
        int32_t l_889 = 0x967977BFL;
        int32_t l_892 = 0x5DD5046CL;
        int32_t l_893[4] = {(-8L),(-8L),(-8L),(-8L)};
        int32_t l_895 = 0x584D8BA2L;
        int32_t l_899 = 0xE552976CL;
        int32_t l_901 = 0xD8A863EAL;
        int16_t l_909 = 0x6127L;
        int i, j;
        l_665[0][1] = ((((l_651[3][0] |= (-10L)) < func_652((l_657 , (safe_rshift_func_int16_t_s_u(p_642, p_642))), l_660, p_643, g_137)) < l_660) , l_664[2]);
        for (g_630 = 1; (g_630 != (-18)); g_630--)
        { 
            int64_t l_887 = 0x0D5323A667183EEDLL;
            int32_t l_890 = 0x72692599L;
            int32_t l_896 = (-5L);
            int32_t l_898 = 0x1033A2C4L;
            int32_t l_902[3];
            int i;
            for (i = 0; i < 3; i++)
                l_902[i] = 0xD7A3927CL;
            if ((l_665[0][2] = p_642))
            { 
                l_660 = (l_664[2] != g_64);
            }
            else
            { 
                int32_t l_885 = 0x73EB8324L;
                int32_t l_886 = 0xAC08BE4CL;
                int32_t l_888 = 8L;
                int32_t l_891 = (-1L);
                int32_t l_894 = 0xF09B6E65L;
                int32_t l_897 = 0x4B0FAD27L;
                int32_t l_900 = 0x89C1A0B6L;
                int32_t l_903 = 0x111D284BL;
                int16_t l_904 = (-1L);
                int32_t l_905[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_905[i] = 4L;
                g_445[1][2] = (safe_unary_minus_func_int16_t_s((safe_lshift_func_int16_t_s_u((func_671(p_644, l_651[3][0], g_304) > g_167), 7))));
                ++l_906;
                if (g_520[2][1][1])
                    continue;
            }
        }
        if (l_909)
            continue;
    }
    l_910 = (l_665[2][1] = p_643);
    return p_642;
}



static int32_t  func_652(const uint8_t  p_653, int64_t  p_654, uint64_t  p_655, const uint8_t  p_656)
{ 
    uint32_t l_661 = 18446744073709551610UL;
    ++l_661;
    return l_661;
}



static int8_t  func_671(int16_t  p_672, int8_t  p_673, uint64_t  p_674)
{ 
    uint64_t l_676 = 0UL;
    int32_t l_677[4] = {0xE68EF656L,0xE68EF656L,0xE68EF656L,0xE68EF656L};
    int32_t l_685 = 0x4A5FECDDL;
    int32_t l_686[3][3][5] = {{{0L,0L,1L,(-10L),(-1L)},{0L,(-1L),(-1L),0L,0L},{0L,(-10L),(-10L),(-10L),(-10L)}},{{0L,(-1L),(-10L),1L,1L},{(-1L),0L,(-1L),(-10L),1L},{(-10L),0L,1L,0L,(-10L)}},{{(-1L),0L,0L,(-10L),0L},{0L,0L,1L,(-10L),(-1L)},{0L,(-1L),(-1L),0L,0L}}};
    int32_t l_850 = (-4L);
    int32_t l_877[4];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_877[i] = 0xC9A2477AL;
    l_677[0] = (0x0CC8CF31L >= ((p_673 >= ((~(0x59L >= ((g_17 <= g_479) , 0x27L))) || l_676)) , l_676));
lbl_814:
    l_677[0] |= g_520[1][0][1];
    if ((g_813 &= ((safe_rshift_func_uint16_t_u_u((+(safe_lshift_func_int16_t_s_u((func_490(l_677[0], ((l_686[0][1][0] = (l_685 = (--g_271[0]))) ^ (g_812 = func_185((safe_lshift_func_int8_t_s_s((func_30(p_672, (safe_mul_func_uint8_t_u_u(l_676, (func_691(l_677[0], g_170) != g_741[0])))) >= p_673), l_677[2])), g_739[0][2][0]))), l_676) >= g_170), g_17))), 12)) , 0xE1ACEA57L)))
    { 
        int32_t l_819 = 1L;
        uint64_t l_835 = 1UL;
        uint8_t l_836 = 0x4EL;
        if (g_64)
            goto lbl_814;
        if (g_479)
            goto lbl_821;
        if (((safe_mod_func_uint64_t_u_u(l_676, ((safe_rshift_func_uint8_t_u_u((((g_820 = (((g_315 , l_685) || (l_819 , g_812)) <= 18446744073709551606UL)) && p_672) < g_620), l_686[1][2][1])) & l_685))) , l_677[0]))
        { 
            g_742 = g_521;
lbl_821:
            g_742 = p_673;
            g_445[1][2] = (safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(((((safe_rshift_func_int16_t_s_s((((safe_div_func_uint8_t_u_u(1UL, 7UL)) || (safe_mul_func_uint8_t_u_u((l_835 ^= (0x5E9A2735L < ((safe_sub_func_uint32_t_u_u((~(g_315 , p_673)), l_819)) ^ p_673))), g_742))) , 0x25A7L), l_836)) == (-5L)) <= l_819) == l_819), g_39)), 0x08L));
        }
        else
        { 
            int32_t l_849 = 0x1AC1D178L;
            l_819 ^= p_674;
            l_677[0] ^= ((((safe_mod_func_uint8_t_u_u((((safe_lshift_func_uint16_t_u_s(65535UL, 6)) ^ (g_851 &= (((safe_mul_func_uint16_t_u_u((p_673 <= (((safe_mod_func_int32_t_s_s(0xD1B6BBFAL, (safe_mul_func_int8_t_s_s((((g_739[0][2][0] = 0x3805354F414471C1LL) < g_560) || 0x0ADF9774L), l_849)))) < l_849) != 0x1CL)), l_850)) | l_676) , l_849))) , 0x7EL), l_836)) || g_137) , 0x405B12BCAAC5A3CFLL) || 18446744073709551615UL);
        }
    }
    else
    { 
        const uint32_t l_852 = 4294967295UL;
        int32_t l_859[5][4][4] = {{{(-2L),1L,1L,(-2L)},{1L,(-2L),0xA9411AFEL,0xA9411AFEL},{1L,1L,(-2L),1L},{1L,0xA9411AFEL,0xA9411AFEL,1L}},{{0xA9411AFEL,1L,0xA9411AFEL,0xA9411AFEL},{1L,1L,(-2L),1L},{1L,0xA9411AFEL,0xA9411AFEL,1L},{0xA9411AFEL,1L,0xA9411AFEL,0xA9411AFEL}},{{1L,1L,(-2L),1L},{1L,0xA9411AFEL,0xA9411AFEL,1L},{0xA9411AFEL,1L,0xA9411AFEL,0xA9411AFEL},{1L,1L,(-2L),1L}},{{1L,0xA9411AFEL,0xA9411AFEL,1L},{0xA9411AFEL,1L,0xA9411AFEL,0xA9411AFEL},{1L,1L,(-2L),1L},{1L,0xA9411AFEL,0xA9411AFEL,1L}},{{0xA9411AFEL,1L,0xA9411AFEL,0xA9411AFEL},{1L,1L,(-2L),1L},{1L,0xA9411AFEL,0xA9411AFEL,1L},{0xA9411AFEL,1L,0xA9411AFEL,0xA9411AFEL}}};
        int32_t l_878[4];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_878[i] = (-10L);
        l_686[0][0][1] = (((((g_851 , (0xF2BB46EC19138673LL != 0x84590B85385DEB38LL)) != ((p_672 , g_443[2]) , l_852)) != g_520[2][1][1]) < l_677[2]) && l_852);
        g_860 = (safe_mod_func_uint16_t_u_u((l_685 ^= (l_852 , ((g_742 = (l_686[0][1][0] < (safe_sub_func_uint64_t_u_u(p_672, (l_859[4][0][0] &= ((safe_sub_func_int8_t_s_s((g_521 = ((l_677[0] || 9L) && p_673)), l_852)) ^ 0x13A689A7L)))))) > 9L))), g_743[1]));
        for (g_721 = (-8); (g_721 != 17); g_721++)
        { 
            int32_t l_864 = (-10L);
            int32_t l_865 = 0L;
            int32_t l_868 = 0xA6E6CBF8L;
            int32_t l_869 = 5L;
            int32_t l_870 = 0x1F653393L;
            int32_t l_871 = 0x76C1A8ECL;
            int32_t l_872 = (-1L);
            int32_t l_874 = 0xECCC2107L;
            int32_t l_875[1];
            uint32_t l_879[4][1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_875[i] = 0xAA23D5AFL;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_879[i][j] = 0UL;
            }
            for (p_673 = 2; (p_673 >= 0); p_673 -= 1)
            { 
                int32_t l_863 = 0x3E9282C6L;
                int32_t l_866 = 1L;
                int32_t l_867 = 0x6ED80725L;
                int32_t l_873[1];
                int8_t l_876 = 0L;
                int i;
                for (i = 0; i < 1; i++)
                    l_873[i] = (-1L);
                l_677[p_673] = l_677[p_673];
                l_879[3][0]++;
                l_875[0] = (-1L);
            }
        }
    }
    return g_882;
}



static uint32_t  func_691(int64_t  p_692, int8_t  p_693)
{ 
    uint32_t l_695 = 0x4DC9B79DL;
    int32_t l_740 = 4L;
    int32_t l_792 = 0L;
    int32_t l_795 = (-6L);
    int32_t l_803 = 0xEA1F4ABEL;
    int32_t l_804 = 0x87C04496L;
    int32_t l_805 = 0x2988B22DL;
    int32_t l_806 = 0x1ED9DA02L;
    int32_t l_807[1];
    int8_t l_808[5][2] = {{0xC7L,1L},{0x80L,1L},{0xC7L,0x80L},{0xF7L,0xF7L},{0xF7L,0x80L}};
    uint32_t l_809 = 0x80E9B217L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_807[i] = 1L;
    for (g_614 = 0; (g_614 <= 1); g_614 += 1)
    { 
        uint16_t l_694[4][5] = {{65530UL,0x401BL,0x4C65L,6UL,0x4C65L},{0x4C65L,0x4C65L,0x6F97L,6UL,0UL},{0x401BL,65530UL,65530UL,0x401BL,0x4C65L},{0x401BL,6UL,0x3605L,0x3605L,6UL}};
        uint64_t l_698 = 7UL;
        int32_t l_699 = 0xD34D6D19L;
        int64_t l_791 = 0x09A47B9C661C2FE1LL;
        int32_t l_793 = 3L;
        uint8_t l_797 = 0UL;
        int i, j;
        l_695 = (g_520[1][0][1] | l_694[1][4]);
        g_445[1][2] = (safe_sub_func_int64_t_s_s((l_695 > (g_520[1][0][1] & (l_699 = l_698))), func_700(((((p_693 == l_695) , g_305) || 0x121491CCL) , g_304), l_695, l_694[2][0])));
        for (p_693 = 1; (p_693 >= 0); p_693 -= 1)
        { 
            uint32_t l_764[2];
            int32_t l_796 = 0xDADBF2D4L;
            int i, j;
            for (i = 0; i < 2; i++)
                l_764[i] = 18446744073709551610UL;
            if (((safe_add_func_uint16_t_u_u(((g_445[g_614][(g_614 + 1)] || (safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((++g_743[0]) == (safe_lshift_func_uint16_t_u_u(p_692, (((((safe_lshift_func_uint8_t_u_u((!g_445[g_614][(g_614 + 1)]), 0)) == (18446744073709551609UL || p_693)) >= l_695) == g_64) <= 0L)))), g_17)), 0))) != 5UL), p_692)) > g_721))
            { 
                int i, j;
                g_445[p_693][(g_614 + 1)] = (safe_add_func_int64_t_s_s(((!((g_445[g_614][(g_614 + 1)] | (safe_mod_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u((l_699 = 0x1724L), 3)) < (((safe_div_func_int32_t_s_s((~p_692), (safe_sub_func_int16_t_s_s((l_740 = ((p_692 & p_692) , p_693)), p_692)))) > 0xCADBL) , p_692)) | p_692), l_695))) , g_170)) ^ g_743[0]), 0xDB9EDBCD45377107LL));
            }
            else
            { 
                return p_693;
            }
            for (l_699 = 1; (l_699 >= 0); l_699 -= 1)
            { 
                int64_t l_767[5];
                const int32_t l_768[3][3] = {{(-4L),(-4L),(-4L)},{(-1L),(-1L),(-1L)},{(-4L),(-4L),(-4L)}};
                int i, j;
                for (i = 0; i < 5; i++)
                    l_767[i] = (-1L);
                if (l_694[1][2])
                    break;
                g_445[g_614][(g_614 + 1)] = (l_740 = (((((+l_764[0]) , (((safe_mul_func_int8_t_s_s((((l_767[4] ^= p_693) >= 0x4D2C27210B4DAB2DLL) & p_692), l_768[0][2])) & p_693) <= g_445[g_614][(g_614 + 1)])) < g_39) , p_692) & 0UL));
                g_742 = (+((((((safe_add_func_int16_t_s_s(l_740, (safe_lshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u(((0xBFL || (safe_rshift_func_int8_t_s_s((p_693 <= (~((((((((safe_mod_func_uint8_t_u_u((~(safe_rshift_func_int16_t_s_s(((~(safe_div_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((safe_add_func_int16_t_s_s(p_693, g_167)), p_693)), 3L))) && 1UL), p_692))), g_79)) != p_692) | g_137) & p_693) & g_741[0]) || 4L) , g_520[0][1][1]) ^ 1UL))), p_693))) && l_767[2]), g_742)), g_443[3])))) >= g_39) >= g_521) >= l_768[0][2]) != l_791) | g_137));
            }
            for (l_695 = 0; (l_695 <= 1); l_695 += 1)
            { 
                int16_t l_794 = 0xC69BL;
                --l_797;
                g_742 = l_794;
                if (g_520[1][0][1])
                    continue;
            }
            for (l_792 = 0; (l_792 <= 1); l_792 += 1)
            { 
                uint16_t l_800 = 65528UL;
                l_699 = (l_796 ^= (g_445[1][2] = (g_741[0] && ((-6L) <= 0x9C2E319DL))));
                l_800--;
            }
        }
    }
    l_809++;
    return p_693;
}



static uint64_t  func_700(uint8_t  p_701, uint64_t  p_702, int16_t  p_703)
{ 
    int16_t l_724 = (-1L);
    int32_t l_727 = 0x5446FAC3L;
    int8_t l_731 = 0L;
    int32_t l_732 = 8L;
    l_732 ^= func_454(((safe_add_func_uint16_t_u_u((g_620 &= (safe_mul_func_uint16_t_u_u(func_708((((((safe_add_func_uint16_t_u_u((((((safe_rshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((((g_721 = p_701) > (safe_sub_func_int64_t_s_s(l_724, (((safe_lshift_func_int16_t_s_u(l_724, ((l_724 != 0x796C1EA7CBDC09D8LL) || 1L))) < 18446744073709551615UL) != g_443[3])))) , l_724), 3)), l_724)), g_388)), g_37)) >= p_701) >= l_724) >= 0xA642L) , l_727), p_703)) < 0x091E0BDE6F79BACFLL) | g_521) , g_305) && p_703), g_630), 0x1385L))), g_443[2])) & g_39), l_731);
    return l_731;
}



static uint16_t  func_708(const int32_t  p_709, int16_t  p_710)
{ 
    uint64_t l_728 = 0x4297A5FD6ADE0E86LL;
    int32_t l_729 = (-9L);
    int32_t l_730 = 0L;
    l_730 = ((((l_729 ^= ((g_388 >= (p_709 == l_728)) < (p_710 , p_709))) <= 0xB02DL) && p_709) || g_79);
    l_729 = g_520[1][0][1];
    return l_730;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_271[i], "g_271[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_303[i][j], "g_303[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_304, "g_304", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    transparent_crc(g_388, "g_388", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_443[i], "g_443[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_445[i][j], "g_445[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_479, "g_479", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_520[i][j][k], "g_520[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_521, "g_521", print_hash_value);
    transparent_crc(g_560, "g_560", print_hash_value);
    transparent_crc(g_614, "g_614", print_hash_value);
    transparent_crc(g_620, "g_620", print_hash_value);
    transparent_crc(g_630, "g_630", print_hash_value);
    transparent_crc(g_721, "g_721", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_739[i][j][k], "g_739[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_741[i], "g_741[i]", print_hash_value);

    }
    transparent_crc(g_742, "g_742", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_743[i], "g_743[i]", print_hash_value);

    }
    transparent_crc(g_812, "g_812", print_hash_value);
    transparent_crc(g_813, "g_813", print_hash_value);
    transparent_crc(g_820, "g_820", print_hash_value);
    transparent_crc(g_851, "g_851", print_hash_value);
    transparent_crc(g_860, "g_860", print_hash_value);
    transparent_crc(g_882, "g_882", print_hash_value);
    transparent_crc(g_924, "g_924", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_981[i], "g_981[i]", print_hash_value);

    }
    transparent_crc(g_1032, "g_1032", print_hash_value);
    transparent_crc(g_1033, "g_1033", print_hash_value);
    transparent_crc(g_1210, "g_1210", print_hash_value);
    transparent_crc(g_1373, "g_1373", print_hash_value);
    transparent_crc(g_1443, "g_1443", print_hash_value);
    transparent_crc(g_1493, "g_1493", print_hash_value);
    transparent_crc(g_1714, "g_1714", print_hash_value);
    transparent_crc(g_1876, "g_1876", print_hash_value);
    transparent_crc(g_2140, "g_2140", print_hash_value);
    transparent_crc(g_2239, "g_2239", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
