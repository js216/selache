// SPDX-License-Identifier: MIT
// cctest_csmith_5169a8ec.c --- cctest case csmith_5169a8ec (csmith seed 1365879020)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xec29f1cf */
/* @exp_ticks 0x460c */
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

// Options:   -s 1365879020 --concise --no-bitfields --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5 --no-jumps --no-float --no-pointers --no-volatiles --no-unary-plus-operator --max-funcs 6 -o /tmp/csmith_gen_bxmqqr4_/csmith.c

static long __undefined;



static int32_t g_3 = 1L;
static uint64_t g_29[1][2][2] = {{{0x06721F7D96711DB6LL,0x06721F7D96711DB6LL},{0x06721F7D96711DB6LL,0x06721F7D96711DB6LL}}};
static int32_t g_95 = 0xE6FCAC8AL;
static uint32_t g_100 = 0xA0DA2B3CL;
static uint32_t g_118 = 0xD5F2590CL;
static uint32_t g_135 = 1UL;
static int32_t g_144 = 0L;
static int64_t g_154 = 2L;
static int32_t g_170 = 2L;
static int64_t g_171 = 0x7DF7C478769263B3LL;
static uint8_t g_182 = 0xF8L;
static int8_t g_214[2] = {(-3L),(-3L)};
static int16_t g_217 = 0L;
static int64_t g_218 = 0xABE64536AC008CE3LL;
static uint64_t g_219 = 18446744073709551615UL;
static int16_t g_273 = 0x941DL;
static uint16_t g_314 = 65534UL;
static int32_t g_344[4][6][4] = {{{0xC7A90754L,(-1L),0xC7A90754L,0xC7A90754L},{(-1L),(-1L),0L,(-1L)},{(-1L),0xC7A90754L,0xC7A90754L,(-1L)},{0xC7A90754L,(-1L),0xC7A90754L,0xC7A90754L},{(-1L),(-1L),0L,(-1L)},{(-1L),0xC7A90754L,0xC7A90754L,(-1L)}},{{0xC7A90754L,(-1L),0xC7A90754L,0xC7A90754L},{(-1L),(-1L),0L,(-1L)},{(-1L),0xC7A90754L,0xC7A90754L,(-1L)},{0xC7A90754L,(-1L),0xC7A90754L,0xC7A90754L},{0xC7A90754L,0xC7A90754L,(-1L),0xC7A90754L},{0xC7A90754L,0L,0L,0xC7A90754L}},{{0L,0xC7A90754L,0L,0L},{0xC7A90754L,0xC7A90754L,(-1L),0xC7A90754L},{0xC7A90754L,0L,0L,0xC7A90754L},{0L,0xC7A90754L,0L,0L},{0xC7A90754L,0xC7A90754L,(-1L),0xC7A90754L},{0xC7A90754L,0L,0L,0xC7A90754L}},{{0L,0xC7A90754L,0L,0L},{0xC7A90754L,0xC7A90754L,(-1L),0xC7A90754L},{0xC7A90754L,0L,0L,0xC7A90754L},{0L,0xC7A90754L,0L,0L},{0xC7A90754L,0xC7A90754L,(-1L),0xC7A90754L},{0xC7A90754L,0L,0L,0xC7A90754L}}};
static int32_t g_364 = 0L;
static uint32_t g_402 = 0UL;
static int32_t g_600 = 0x4A59FD3DL;
static uint32_t g_947 = 0xA14F755FL;
static int64_t g_1111[4] = {0x94662AD773219B72LL,0x94662AD773219B72LL,0x94662AD773219B72LL,0x94662AD773219B72LL};
static int32_t g_1112 = 0x2560D671L;
static uint64_t g_1269 = 18446744073709551608UL;
static int64_t g_1300 = 0x4C113D2F0CE63601LL;
static uint8_t g_1339 = 0x96L;
static uint32_t g_1341 = 0xAAE7FDF4L;
static uint32_t g_1371 = 0UL;
static int32_t g_1441 = 0L;
static int32_t g_1486 = (-6L);
static int8_t g_1491 = 0x0EL;
static uint32_t g_1543 = 6UL;
static int64_t g_2038 = (-1L);
static int32_t g_2040 = 7L;
static uint64_t g_2046 = 0xB288035FA1B779F8LL;
static int32_t g_2166 = (-1L);
static uint32_t g_2266 = 0x9A2F2F00L;
static uint32_t g_2463 = 0x42472318L;
static int32_t g_2563[6][5][7] = {{{(-9L),0L,0xB69CAB00L,0x207DDBA3L,0x8F0F84E8L,(-1L),(-9L)},{(-9L),(-1L),1L,(-1L),(-4L),0x7551427DL,0x7FDF49CAL},{(-4L),0xE002B90FL,0x7CBC2F82L,0x74AE60C2L,(-9L),0x7551427DL,(-4L)},{1L,0x09A2158AL,0L,0x8F0F84E8L,(-1L),(-1L),0x79EE275AL},{0x4EF0E2D7L,(-4L),8L,0x86640F00L,(-7L),0x448FDAA1L,0x09A2158AL}},{{0x0F338651L,9L,0x74AE60C2L,1L,0x078E5F46L,(-4L),1L},{9L,0xE1141183L,0x2D452DAEL,0x4EF0E2D7L,0x4EF0E2D7L,0x2D452DAEL,0xE1141183L},{0L,8L,1L,0xBB2F91F7L,1L,0x9EDC6D5DL,0x09A2158AL},{0x0AD87357L,(-1L),1L,0x0293D037L,0x7FDF49CAL,(-7L),(-1L)},{0xE1141183L,2L,(-10L),0xBB2F91F7L,0x207DDBA3L,0L,0x7F5A6059L}},{{(-1L),(-1L),0x2BEFB82CL,0x4EF0E2D7L,(-1L),0x796FA723L,0x7FDF49CAL},{0x9EDC6D5DL,(-1L),0x0AD87357L,1L,(-1L),1L,0x7E7240F4L},{0xE1141183L,(-9L),0x758BD676L,0x86640F00L,0xF8CCB297L,0xF16E7D83L,0x207DDBA3L},{0xF8CCB297L,0x7CBC2F82L,0x0293D037L,0x8F0F84E8L,0xFB7D3D32L,8L,(-1L)},{(-7L),(-7L),0x7551427DL,0x74AE60C2L,0xBB2F91F7L,(-1L),0x74AE60C2L}},{{9L,(-7L),0x2D82D68AL,(-1L),0x207DDBA3L,0x8D0FACE9L,0x8F0F84E8L},{(-1L),0x7CBC2F82L,(-4L),0x207DDBA3L,0x2BEFB82CL,0x0AD87357L,0x86640F00L},{0x796FA723L,(-9L),(-1L),0x7E7240F4L,0xE1141183L,0xFB7D3D32L,1L},{1L,(-1L),0x262CD987L,0x7FDF49CAL,0x4EF0E2D7L,0x207DDBA3L,1L},{0x7CBC2F82L,4L,4L,0x7CBC2F82L,0xB69CAB00L,0x2D82D68AL,8L}},{{0x262CD987L,0xFC1BDF04L,(-7L),4L,0xE83BF565L,9L,0xA77E8D5DL},{0x7551427DL,0x0AD87357L,(-9L),0x0293D037L,0x448FDAA1L,(-1L),8L},{0x66A0D541L,0x2D82D68AL,1L,0xFB7D3D32L,0x818F510CL,0x26AE6882L,1L},{0L,0xFB7D3D32L,2L,0x8D0FACE9L,0x74AE60C2L,0xB69CAB00L,(-2L)},{0x796FA723L,(-1L),0x7F5A6059L,0x0293D037L,(-1L),(-7L),0x0F338651L}},{{(-7L),0L,0L,0x796FA723L,(-8L),0x34701434L,(-1L)},{4L,0x0293D037L,(-10L),0x2D452DAEL,(-10L),0x818F510CL,0x758BD676L},{0x74AE60C2L,(-10L),1L,(-3L),(-10L),(-3L),0x448FDAA1L},{0x66A0D541L,(-1L),0L,(-1L),(-8L),0xA60B1261L,0xAD809A13L},{0x4871F7BEL,0x9EDC6D5DL,0x8D0FACE9L,0x2D82D68AL,(-1L),(-8L),0x262CD987L}}};
static int32_t g_2745 = 0xDDB471C0L;
static uint8_t g_2878 = 255UL;
static int8_t g_2957 = 0L;
static uint32_t g_2958[3][4][6] = {{{0x796EC09CL,0x4CDC7EBBL,0xC63805A3L,0x71EEDBA6L,0x429FA82AL,0x429FA82AL},{0x4CDC7EBBL,0UL,0UL,0x4CDC7EBBL,4294967289UL,0x429FA82AL},{0xB28F19D6L,0x429FA82AL,0xC63805A3L,4294967294UL,0x71EEDBA6L,4294967294UL},{4294967289UL,0x18096429L,4294967289UL,4294967288UL,0x71EEDBA6L,0x796EC09CL}},{{0xC63805A3L,0x429FA82AL,0xB28F19D6L,4294967289UL,4294967289UL,0xB28F19D6L},{0UL,0UL,0x4CDC7EBBL,4294967289UL,0x429FA82AL,4294967288UL},{0xC63805A3L,0x4CDC7EBBL,0x796EC09CL,4294967288UL,0x796EC09CL,0x4CDC7EBBL},{4294967289UL,0xC63805A3L,0x796EC09CL,4294967294UL,0UL,4294967288UL}},{{0xB28F19D6L,4294967294UL,0x4CDC7EBBL,0x4CDC7EBBL,4294967294UL,0xB28F19D6L},{0x4CDC7EBBL,4294967294UL,0xB28F19D6L,0x71EEDBA6L,0UL,0x796EC09CL},{0x796EC09CL,0xC63805A3L,4294967289UL,0xC63805A3L,0x796EC09CL,4294967294UL},{0x796EC09CL,0x4CDC7EBBL,0xC63805A3L,0x71EEDBA6L,0x429FA82AL,0x429FA82AL}}};
static int32_t g_3056 = (-1L);
static uint16_t g_3166[6][4] = {{0UL,65530UL,0UL,65535UL},{0UL,65535UL,65535UL,0UL},{65535UL,65535UL,0UL,65535UL},{65535UL,65530UL,0UL,0UL},{65535UL,65535UL,65535UL,0UL},{0UL,65530UL,0UL,65535UL}};
static uint8_t g_3182 = 0x32L;



static int16_t  func_1(void);
static int32_t  func_4(int16_t  p_5, uint64_t  p_6);
static int64_t  func_16(uint32_t  p_17);
static uint32_t  func_31(uint64_t  p_32);
static int32_t  func_42(uint32_t  p_43);
static uint32_t  func_44(uint64_t  p_45, int16_t  p_46, uint32_t  p_47, int32_t  p_48);




static int16_t  func_1(void)
{ 
    uint16_t l_2[4] = {7UL,7UL,7UL,7UL};
    int32_t l_11 = (-4L);
    uint8_t l_28 = 1UL;
    int16_t l_1908 = 0x8186L;
    int32_t l_3185 = 0x6D5B09DDL;
    int i;
    for (g_3 = 3; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t l_20 = (-5L);
        int i;
        l_20 = func_4((safe_rshift_func_uint16_t_u_s((l_2[g_3] = l_2[g_3]), (((l_1908 = (g_3 < (((0x3E05L & (safe_rshift_func_int16_t_s_u((l_11 > (safe_add_func_uint16_t_u_u((safe_add_func_int64_t_s_s(func_16(((safe_mul_func_int8_t_s_s(l_20, (safe_lshift_func_int16_t_s_u((g_29[0][1][1] = ((~(safe_lshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_u(9L, 3)), 0))) ^ (g_3 , l_28))), g_3)))) || g_29[0][1][1])), g_3)), l_28))), g_3))) >= g_3) | 0x7DL))) >= g_3) || 0x7C5F180EL))), g_3);
    }
    g_1441 = ((-8L) == ((g_3166[2][3] = ((0xF26A9602D0F2126BLL & l_28) || (safe_sub_func_int32_t_s_s(((((safe_mod_func_uint16_t_u_u((safe_div_func_int32_t_s_s((((safe_add_func_uint32_t_u_u((0x01363214L | l_2[2]), g_2958[0][3][4])) ^ ((safe_add_func_uint8_t_u_u(((!(safe_rshift_func_int16_t_s_s(((g_314 = ((g_2745 == g_2958[1][2][4]) >= g_1491)) <= 9UL), l_2[1]))) , 0x21L), 0x19L)) <= 2L)) > 18446744073709551607UL), g_1441)), g_2166)) >= g_2463) ^ l_2[1]) , 0x6F8A5350L), g_2040)))) ^ g_218));
    l_3185 = ((((l_11 = (safe_div_func_uint64_t_u_u((l_11 >= l_2[0]), g_2463))) , (safe_div_func_int64_t_s_s((safe_div_func_int32_t_s_s((safe_mod_func_int64_t_s_s((safe_div_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((safe_unary_minus_func_uint16_t_u(((safe_sub_func_int64_t_s_s((g_154 == (g_3182 == g_3166[2][3])), (safe_sub_func_int32_t_s_s(g_1341, 0x9EDC00CFL)))) ^ l_28))), g_2040)) >= l_28), l_11)), l_11)), l_2[2])), l_11))) > l_28) > 65534UL);
    return g_2563[4][4][5];
}



static int32_t  func_4(int16_t  p_5, uint64_t  p_6)
{ 
    int32_t l_1916 = 0L;
    int32_t l_1923[5][1] = {{0L},{(-3L)},{0L},{(-3L)},{0L}};
    const uint32_t l_2064 = 18446744073709551610UL;
    int16_t l_2071 = 0x92D9L;
    int32_t l_2110 = (-1L);
    int8_t l_2159 = (-1L);
    uint64_t l_2186 = 1UL;
    int16_t l_2388 = 0x496FL;
    int16_t l_2401 = 0xE3CFL;
    int8_t l_2560 = (-5L);
    uint16_t l_2561 = 0xC73BL;
    uint64_t l_2564 = 18446744073709551615UL;
    uint8_t l_2650[3];
    int64_t l_2652 = 6L;
    int32_t l_2674[6][6] = {{0L,0xA123C4F3L,0L,0xA123C4F3L,0L,0xA123C4F3L},{0x4F019DAEL,0xA123C4F3L,0x4F019DAEL,0xA123C4F3L,0x4F019DAEL,0xA123C4F3L},{0L,0xA123C4F3L,0L,0xA123C4F3L,0L,0xA123C4F3L},{0x4F019DAEL,0xA123C4F3L,0x4F019DAEL,0xA123C4F3L,0x4F019DAEL,0xA123C4F3L},{0L,0xA123C4F3L,0L,0xA123C4F3L,0L,0xA123C4F3L},{0x4F019DAEL,0xA123C4F3L,0x4F019DAEL,0xA123C4F3L,0x4F019DAEL,0xA123C4F3L}};
    uint32_t l_2844 = 7UL;
    int64_t l_2877 = 0x53EFA6731D17FB0DLL;
    uint32_t l_2911[5][2] = {{7UL,1UL},{1UL,1UL},{1UL,1UL},{7UL,0xBDEFD5DAL},{1UL,0xBDEFD5DAL}};
    int32_t l_2964 = 0xED054B94L;
    int8_t l_3003 = 5L;
    uint16_t l_3022 = 0x19D4L;
    int32_t l_3032 = 1L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_2650[i] = 0x26L;
    if (((safe_mod_func_uint8_t_u_u((((safe_lshift_func_uint16_t_u_s(((++g_314) , (6UL & ((g_118 != (!((l_1916 , (safe_mul_func_uint8_t_u_u(p_5, (safe_add_func_uint8_t_u_u((((safe_div_func_int32_t_s_s((g_344[3][0][2] ^= (l_1923[3][0] = g_1341)), (safe_div_func_uint64_t_u_u((!(safe_sub_func_int64_t_s_s((((safe_unary_minus_func_int8_t_s(((((safe_add_func_int8_t_s_s((g_1441 < ((safe_lshift_func_uint8_t_u_s(l_1916, p_5)) >= p_6)), l_1916)) <= p_5) || 0x13B3B4C14219E143LL) & 4294967290UL))) , l_1916) ^ 0xCC00L), 0UL))), p_5)))) <= l_1916) | l_1916), 7L))))) && p_6))) , g_1486))), p_6)) < g_1491) | p_5), g_1486)) | g_118))
    { 
        const int32_t l_1947 = 0x82D5726CL;
        int32_t l_1962 = 0L;
        uint16_t l_1963 = 4UL;
        int64_t l_1988 = 0x2BB6BAB9F5ECD430LL;
        uint32_t l_1993 = 0x604F5A56L;
        int32_t l_2112[6][3][5] = {{{0L,0xCC519D9EL,0x6CDDFAD2L,0x60032A78L,(-3L)},{7L,(-5L),0L,1L,1L},{0x880A01EDL,0x60032A78L,0xCC519D9EL,1L,7L}},{{1L,0x6CDDFAD2L,(-3L),0x60032A78L,0x6CDDFAD2L},{0x73300C6EL,0xDB7ADFA4L,0xDED4387EL,7L,8L},{0x572B26BFL,0xDB7ADFA4L,9L,0x5B04D6BAL,0xCB99CD3FL}},{{0L,0x6CDDFAD2L,0x6CDDFAD2L,0L,0x5B04D6BAL},{(-5L),0x60032A78L,(-2L),0L,0xB66BBD50L},{0x6CDDFAD2L,(-5L),0x2F6C19D8L,0xCC519D9EL,0xCB99CD3FL}},{{1L,0xCC519D9EL,0x5B04D6BAL,0L,(-10L)},{0xFB1FF5F6L,1L,1L,0L,0x73300C6EL},{9L,0xB66BBD50L,0x2F6C19D8L,0x5B04D6BAL,7L}},{{0L,1L,(-10L),7L,0xCC519D9EL},{0L,1L,5L,0x60032A78L,0x60032A78L},{9L,(-5L),9L,1L,1L}},{{0xFB1FF5F6L,(-3L),0xCC519D9EL,1L,9L},{1L,0x73300C6EL,0xFE212810L,0x60032A78L,0x73300C6EL},{0x6CDDFAD2L,0xDB7ADFA4L,0xCC519D9EL,9L,8L}}};
        int i, j, k;
        g_1441 = p_5;
        if ((safe_div_func_int16_t_s_s((safe_div_func_int8_t_s_s(((~(safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u(p_5, ((safe_sub_func_uint32_t_u_u((g_1371 , (p_6 < (p_5 < ((0L ^ p_5) || ((1L || l_1947) >= 0x72EA201E4D4E5593LL))))), p_6)) && l_1947))) <= 7L), g_29[0][1][1])), 2))) , p_6), l_1923[2][0])), p_6)))
        { 
            int16_t l_1968 = 0x0A3FL;
            int32_t l_1987 = 0x86EDF3A9L;
            int32_t l_1992 = 2L;
            if (l_1947)
            { 
                int16_t l_1961 = 2L;
                for (g_1341 = 0; (g_1341 == 1); ++g_1341)
                { 
                    g_1441 &= (((4294967286UL || g_29[0][1][1]) != p_6) > p_5);
                    l_1962 = ((((safe_lshift_func_uint8_t_u_s((p_6 ^ g_1269), 7)) > ((safe_rshift_func_int8_t_s_u((((safe_unary_minus_func_uint64_t_u((safe_sub_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(1L, (safe_add_func_int16_t_s_s(((l_1961 = p_5) >= p_5), g_1341)))), p_6)))) < 0x339CEF5FB0A22C27LL) , l_1923[0][0]), 7)) , l_1923[1][0])) < p_5) == 0x372DL);
                }
            }
            else
            { 
                int16_t l_1976[1];
                int32_t l_1977[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1976[i] = (-1L);
                for (i = 0; i < 1; i++)
                    l_1977[i] = (-1L);
                if (l_1963)
                { 
                    return g_100;
                }
                else
                { 
                    int16_t l_1989 = (-1L);
                    int32_t l_1990 = 0x3F016B76L;
                    int32_t l_1991 = 0x99100D68L;
                    uint16_t l_2039 = 0UL;
                    g_364 = ((((((safe_lshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((0UL > l_1968) | (((!((g_1339--) == (((safe_rshift_func_uint8_t_u_s((safe_add_func_uint64_t_u_u(((l_1977[0] = l_1976[0]) > (((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u(g_1111[0], g_314)), (g_273 = ((l_1987 &= (g_1111[0] != (safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(((safe_mod_func_uint64_t_u_u(g_364, p_5)) || 8UL))), 6)))) > 0xC5D1B253L)))) , 0xECL) ^ (-1L))), l_1916)), 5)) , 0x83BAED5BE35B57D4LL) != g_170))) && l_1987) > l_1947)), p_6)), 0)) != 0xBEL) & l_1976[0]) , l_1977[0]) , g_344[3][0][2]) < g_1371);
                    l_1988 = p_6;
                    l_1993++;
                    l_1962 = ((safe_mul_func_int16_t_s_s(0x2445L, 65527UL)) != (safe_lshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((p_5 >= (g_314 = (((safe_lshift_func_int16_t_s_u(g_95, 0)) ^ g_100) != (safe_rshift_func_int16_t_s_u((l_1990 & 0xE628L), 7))))), p_5)), 7)));
                    l_1923[2][0] = (((safe_div_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(g_947, ((((safe_mod_func_int8_t_s_s((g_1491 = (safe_mul_func_uint8_t_u_u(0x3FL, (safe_add_func_int64_t_s_s(p_6, (safe_div_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(((0x998393840FC01168LL ^ (p_5 > (safe_mod_func_int16_t_s_s((safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((safe_div_func_int64_t_s_s(((g_947 < (((g_314 = (safe_lshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((g_2038 = p_5) , l_1923[1][0]), g_1543)), l_1990)) | l_2039), 5))) >= p_6) > g_1341)) & g_182), g_217)), l_1989)), (-9L))), p_5)), p_5)), g_2040)))) , 0xCAF67F0F3CA08335LL), l_1916)), 0x773E35BAL))))))), p_5)) ^ g_182) & 0xF3B1BC8EL) & l_1923[3][0]))) || l_1991), 1UL)) & g_402) != 0xE4L);
                }
            }
            return l_1962;
        }
        else
        { 
            int16_t l_2041[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
            int i;
            g_364 = l_2041[5];
        }
        for (g_218 = 0; (g_218 != (-2)); g_218--)
        { 
            uint8_t l_2055 = 0UL;
            l_1923[3][0] |= (safe_div_func_uint16_t_u_u(1UL, 0x893BL));
            l_2055 = (l_1923[3][0] || (((0x203EAC2CL ^ (g_2046 , ((safe_rshift_func_int16_t_s_u(p_5, 6)) == (safe_mod_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(0UL, (((l_1988 , ((((((l_1923[3][0] |= (((safe_rshift_func_uint8_t_u_s(0xCEL, l_1963)) && p_5) != g_2046)) >= g_170) , g_135) != g_402) & 1L) , l_1916)) && l_1923[1][0]) != l_1916))), g_214[1]))))) == 18446744073709551615UL) != l_1916));
            return p_6;
        }
        g_344[1][2][1] = (safe_lshift_func_int8_t_s_s(((((safe_lshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((g_947 = ((safe_sub_func_int16_t_s_s(l_2064, g_402)) < (l_1962 = (g_2040 || (l_1963 || (g_100 , (safe_lshift_func_int8_t_s_u(0x68L, 1)))))))) >= (l_2071 = (g_1486 = (((((safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((p_6 == p_6), 1)), p_6)) < g_29[0][1][1]) > p_5) , (-1L)) ^ l_2064)))) > 0x42L), g_214[1])), g_344[3][3][1])) | g_182) & 0x2865F101AEE60983LL) , g_947), p_5));
        for (g_1269 = 0; (g_1269 <= 0); g_1269 += 1)
        { 
            int32_t l_2082[3];
            int32_t l_2083 = 0L;
            int32_t l_2084 = 1L;
            uint32_t l_2113 = 0xA1331246L;
            int i;
            for (i = 0; i < 3; i++)
                l_2082[i] = 0xD1F498BBL;
            l_2084 = ((safe_add_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((0x906AEA7D4D301611LL & (safe_mul_func_int8_t_s_s(((g_314 = (((((g_214[0] , (l_2083 = (safe_add_func_uint64_t_u_u((safe_add_func_int32_t_s_s(p_5, (l_2082[0] = p_5))), p_6)))) ^ g_1441) ^ l_1993) , g_219) ^ p_6)) >= 0x7A74L), 0xF7L))), g_273)), l_1923[4][0])) ^ l_2084);
            g_1441 = (safe_rshift_func_uint16_t_u_u((l_1923[3][0] || (safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int8_t_s_u((l_1962 = 0xECL), p_5)) != (safe_lshift_func_uint16_t_u_s((l_1923[3][0] = 0x6E06L), 0))), 7))), (safe_add_func_int32_t_s_s((0xC4L == ((((((safe_sub_func_int8_t_s_s(((1L || (((safe_rshift_func_uint8_t_u_s(246UL, 4)) > g_182) > p_6)) >= g_100), l_1963)) , g_29[0][1][1]) , g_29[0][1][1]) , g_2038) && g_1341) , p_5)), g_154))));
            for (g_600 = 0; (g_600 >= 0); g_600 -= 1)
            { 
                int32_t l_2111 = 1L;
                int i, j;
                if ((((-8L) & (safe_div_func_uint8_t_u_u(((l_1923[(g_600 + 1)][g_1269] >= (g_273 ^= l_1923[(g_600 + 1)][g_600])) > (safe_rshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s((((safe_div_func_int64_t_s_s(l_1923[(g_600 + 1)][g_1269], (safe_unary_minus_func_int32_t_s((l_2082[0] || ((((((l_1916 , (l_2110 = (safe_sub_func_int32_t_s_s(p_6, 0x6FCB3D44L)))) <= 18446744073709551608UL) & g_344[3][0][2]) <= g_217) ^ 0xC09E94B55FDFE084LL) <= 0x63L)))))) , l_2083) , l_2111), p_5)), 5))), g_214[1]))) >= l_2082[1]))
                { 
                    int i, j;
                    l_1923[(g_1269 + 1)][g_1269] |= g_170;
                }
                else
                { 
                    int i, j;
                    l_2113++;
                }
                g_1441 &= (((((4L == 0x13L) | (safe_add_func_int32_t_s_s((g_344[3][0][2] , (p_5 ^ (safe_mul_func_int16_t_s_s(0x9322L, p_5)))), (p_6 || g_364)))) , g_2046) < 0xA2786DBBL) > l_2083);
            }
        }
    }
    else
    { 
        int8_t l_2126 = 3L;
        int32_t l_2141 = 0L;
        int64_t l_2157 = 0xF5DEA5663A7B909ELL;
        int32_t l_2226[7] = {0xA6BC5152L,0xA6BC5152L,0xA6BC5152L,0xA6BC5152L,0xA6BC5152L,0xA6BC5152L,0xA6BC5152L};
        int64_t l_2318 = 0x1D5ACCCBBB823FE9LL;
        int32_t l_2475 = (-1L);
        uint16_t l_2562 = 0xFF35L;
        int16_t l_2586 = 0xBA12L;
        int32_t l_2616 = 0L;
        int32_t l_2651 = (-1L);
        uint64_t l_2667 = 0UL;
        int i;
        l_2141 = ((safe_lshift_func_uint8_t_u_s((((p_5 > (g_1111[3] || (((safe_sub_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(g_214[0], l_2126)), ((safe_add_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(((safe_div_func_int8_t_s_s((((safe_unary_minus_func_uint64_t_u((safe_mul_func_int8_t_s_s((g_364 == ((0x74CAL != (((!(safe_lshift_func_uint8_t_u_u((l_2110 = ((safe_mul_func_int8_t_s_s(p_5, l_1923[3][0])) ^ 1L)), g_1341))) < g_144) < p_6)) & g_1371)), p_5)))) < g_1491) && g_1341), 0xB9L)) ^ g_29[0][1][1]), 0xB144C92F4940283BLL)), p_5)) <= 0x0F4E0582L))) , g_364) & p_5))) | 4294967295UL) | p_6), l_1923[3][0])) < p_5);
        for (g_118 = (-24); (g_118 > 16); ++g_118)
        { 
            const int64_t l_2158 = 0x258A076E21D9D5A2LL;
            int32_t l_2177 = 0x30668042L;
            int32_t l_2334 = 0x51CDF8AFL;
            int32_t l_2335[1];
            int32_t l_2362 = (-3L);
            int64_t l_2423 = 6L;
            uint16_t l_2427 = 8UL;
            int i;
            for (i = 0; i < 1; i++)
                l_2335[i] = 8L;
            l_2141 ^= (g_1111[3] == (safe_lshift_func_uint16_t_u_u(((((!1L) | g_1543) ^ ((((1L | (l_2159 = (((safe_mod_func_uint32_t_u_u(((safe_rshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((((safe_mod_func_uint64_t_u_u(18446744073709551610UL, (((l_2157 == 0x26DCL) , 0xDEA281CB734F3AC6LL) || 0x440F3316CC4AC1A9LL))) , g_273) , g_29[0][0][1]), 7)), p_5)), l_2158)) <= g_314), l_2158)) < 0xC1779945L) != 0x7F070B93287DF809LL))) || l_2157) != g_1300) && 0x61L)) && p_5), g_1339)));
            if ((l_1923[3][0] = ((g_214[0] = ((g_182 , g_29[0][1][1]) > (safe_mod_func_int8_t_s_s(0L, g_1341)))) , (safe_mod_func_int64_t_s_s((safe_sub_func_int16_t_s_s(1L, ((((g_1491 < p_5) | l_2159) || g_2166) & l_1923[3][0]))), 0x66B30DEB2529AADCLL)))))
            { 
                int8_t l_2196 = 0x66L;
                int32_t l_2197[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_2197[i] = 0xE4673553L;
                if ((safe_add_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((0x7A63F253L & 0x3A0CD4CCL), l_2126)), (safe_div_func_uint32_t_u_u(((((safe_add_func_uint32_t_u_u((l_2177 = p_5), (0x10AFC8D16E92721CLL > ((safe_lshift_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(0L, 5)), (p_6 == l_2186))), 0xD5D58A61L)) != p_6), 2)) < g_1111[3])))) || g_600) , 0x49930EB704B6A75ELL) || 4L), l_1923[1][0])))), g_214[0])))
                { 
                    uint64_t l_2193[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2193[i] = 0xC238827920EF119ELL;
                    if (g_100)
                        break;
                    l_2197[0] &= (safe_add_func_uint32_t_u_u((safe_div_func_int16_t_s_s((8L >= (p_5 | g_600)), (l_2177 ^= (0UL < ((((safe_rshift_func_int16_t_s_s(p_5, (l_2193[0] != (safe_div_func_int32_t_s_s((p_6 >= 1UL), l_2196))))) , l_2157) || l_1916) ^ 6L))))), 0xBC11F094L));
                    if (g_1371)
                        continue;
                }
                else
                { 
                    uint32_t l_2203 = 1UL;
                    int32_t l_2225 = (-1L);
                    g_2040 = (l_2157 , (0x5A16FD6BL && ((~((safe_div_func_uint32_t_u_u((p_5 & g_364), g_1441)) | (safe_mod_func_int16_t_s_s(p_6, (p_6 & p_6))))) ^ 0L)));
                    l_2203--;
                    l_2226[2] = (safe_add_func_uint32_t_u_u((g_600 > (g_273 = (18446744073709551612UL | (-1L)))), (safe_div_func_uint16_t_u_u((safe_add_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_div_func_uint16_t_u_u((0x4890L > ((g_29[0][1][1] = 0x5333C19B38E058E5LL) & (l_2225 = ((l_2141 = ((safe_add_func_int16_t_s_s(((!((safe_mul_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(0x8933L, ((safe_div_func_int16_t_s_s(1L, 1UL)) , g_214[0]))) , p_5), 0x68L)) | 0L)) >= 18446744073709551615UL), g_947)) != p_5)) == p_5)))), 0xC446L)), 10)), 1L)), 0x6F8FL))));
                    l_2177 = (safe_mul_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_u(((~(g_344[1][2][1] , p_5)) , l_2225), (l_1923[3][0] = (!(safe_mod_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_div_func_uint16_t_u_u((p_6 , (safe_lshift_func_int16_t_s_u(((g_29[0][1][1] ^ (1L != g_1543)) & 8L), 6))), 0x7243L)), 3L)), 6)), p_5)), l_1916)))))) , g_2166), g_1112));
                }
            }
            else
            { 
                uint32_t l_2249 = 0x925F8CBCL;
                const int64_t l_2285 = 0x2F79CD33335032BDLL;
                l_2177 &= l_2226[2];
                for (g_1441 = 4; (g_1441 >= 2); g_1441 -= 1)
                { 
                    if (l_2071)
                        break;
                }
                if (((safe_mod_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u(l_2249, (((l_1923[3][0] = (safe_add_func_uint64_t_u_u((safe_div_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_u((l_2177 ^= (safe_mul_func_int16_t_s_s((g_217 |= 0x0DE0L), 0xEF0FL))), 3)) == g_2046) == (safe_sub_func_uint8_t_u_u(0x29L, (safe_rshift_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u((l_2226[5] ^= g_2046), ((safe_div_func_int32_t_s_s(p_6, g_273)) <= g_170))) & l_2071), g_2266))))), g_2046)), l_2158))) == l_2186) && l_2064))) <= l_2126), g_1371)) | p_5))
                { 
                    int32_t l_2298 = 0xAC8A003BL;
                    l_2177 = ((1UL > (safe_sub_func_int16_t_s_s(((-5L) & l_2159), g_2038))) || g_135);
                    if (g_171)
                        break;
                    l_2226[4] |= (safe_mul_func_uint16_t_u_u(((safe_div_func_uint64_t_u_u((((g_947 = (((((safe_mul_func_int16_t_s_s(p_6, ((0x0380E3247AEC4389LL & (((g_217 < ((g_100 & p_5) ^ (safe_mul_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((((safe_rshift_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u((l_2177 = (g_1111[3] <= (g_314 = 1UL))), l_2285)) , l_2157), g_144)) , g_2040) != 4294967295UL), g_29[0][1][1])) , 0x2BA2B50AC9354810LL) , 0xC3BC5DCB075F10EALL), p_6)) , g_1269), (-6L))))) != p_5) , p_6)) & (-5L)))) | 1UL) >= 6L) > p_5) && g_154)) == p_5) & g_402), 0xB1AF2FF33E90625ELL)) , p_5), g_29[0][1][1]));
                    g_1441 &= (g_1486 &= (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((!((0x2D826076L && (p_5 > (safe_lshift_func_int8_t_s_s(((g_214[0] &= ((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s(1L)), (0xC7L != p_5))) > 0xA6CA1409L)) , g_214[0]), 1)))) , 18446744073709551615UL)), l_2298)), p_6)), 1L)));
                }
                else
                { 
                    if (p_5)
                        break;
                    g_364 = (((safe_div_func_int32_t_s_s((safe_unary_minus_func_int64_t_s((safe_add_func_uint64_t_u_u((safe_sub_func_int8_t_s_s(l_2285, (safe_sub_func_uint8_t_u_u(((l_2071 , (l_2177 &= g_1486)) >= ((safe_sub_func_uint32_t_u_u(4294967295UL, ((safe_div_func_uint16_t_u_u((p_6 == (0x3D19CC495C08166ELL != (safe_mod_func_int32_t_s_s(0xBD5B103EL, g_214[0])))), l_2158)) != l_2157))) , g_1441)), 6UL)))), 1L)))), l_2158)) || l_2285) >= g_1111[2]);
                    return l_2158;
                }
                l_2141 = (0UL <= (g_217 == ((g_3 > (l_2226[2] = (safe_mod_func_uint32_t_u_u(4294967287UL, p_5)))) >= ((safe_mod_func_uint16_t_u_u((p_5 , (((l_2318 , 0x2A96L) >= g_171) < 0xAE96L)), (-3L))) < l_2318))));
            }
            if ((safe_mod_func_int16_t_s_s((((l_1916 < (p_6 ^ ((safe_add_func_uint16_t_u_u(((l_2071 >= (safe_sub_func_int16_t_s_s(((~(l_2177 = (safe_add_func_int8_t_s_s(((safe_add_func_uint32_t_u_u((l_2226[2] || (l_2158 || (safe_mul_func_int8_t_s_s(((safe_div_func_int16_t_s_s((p_5 = ((p_5 , p_5) & g_2038)), 0xA64EL)) <= l_2126), l_1923[3][0])))), g_2040)) > 0xCD82L), g_1441)))) == g_95), 5L))) >= l_2158), p_6)) <= l_2158))) , g_170) == p_6), p_6)))
            { 
                uint32_t l_2336 = 8UL;
                ++l_2336;
            }
            else
            { 
                uint32_t l_2354 = 1UL;
                int32_t l_2360[3][4][4] = {{{(-4L),(-1L),(-4L),(-4L)},{(-1L),(-1L),9L,(-1L)},{(-1L),(-4L),(-4L),(-1L)},{(-4L),(-1L),(-4L),(-4L)}},{{(-1L),(-1L),9L,(-1L)},{(-1L),(-4L),(-4L),(-1L)},{(-4L),(-1L),(-4L),(-4L)},{(-1L),(-1L),9L,(-1L)}},{{(-1L),(-4L),(-4L),(-1L)},{(-4L),(-1L),(-4L),(-4L)},{(-1L),(-1L),9L,(-1L)},{(-1L),(-4L),(-4L),(-1L)}}};
                uint32_t l_2363 = 4294967295UL;
                int i, j, k;
                if (p_6)
                { 
                    int32_t l_2355 = 0x83336630L;
                    int32_t l_2356 = 0x834376C9L;
                    uint8_t l_2357 = 0x97L;
                    if (p_5)
                        break;
                    g_344[3][0][2] = (g_2040 == ((safe_rshift_func_uint8_t_u_s(((((safe_sub_func_uint32_t_u_u((~((safe_rshift_func_uint16_t_u_s((((safe_div_func_int64_t_s_s((g_154 && g_344[2][3][2]), (l_2356 = (((l_2355 = (safe_mod_func_uint64_t_u_u((!((p_6 <= (safe_lshift_func_int8_t_s_s((((l_2335[0] & ((((p_5 != ((safe_unary_minus_func_int8_t_s((l_2226[3] = p_5))) != g_170)) , 0x5811L) < 1UL) == l_2335[0])) && g_95) < g_100), 6))) > g_1491)), l_2354))) == l_2354) || l_1916)))) || 0xFFL) & p_5), 13)) >= p_5)), p_5)) < l_2157) , 1UL) && g_170), g_171)) , p_6));
                    --l_2357;
                }
                else
                { 
                    int32_t l_2361[7][6] = {{0x45AA547FL,0x45AA547FL,0xB405E1C4L,(-6L),(-7L),(-6L)},{(-10L),0x45AA547FL,(-10L),0L,0xB405E1C4L,0xB405E1C4L},{(-1L),(-10L),(-10L),(-1L),0x45AA547FL,(-6L)},{(-6L),(-1L),0xB405E1C4L,(-1L),(-6L),0L},{(-1L),(-6L),0L,0L,(-6L),(-1L)},{(-10L),(-1L),0x45AA547FL,(-6L),0x45AA547FL,(-1L)},{0x45AA547FL,(-10L),0L,0xB405E1C4L,0xB405E1C4L,0L}};
                    int32_t l_2374 = 0L;
                    int i, j;
                    ++l_2363;
                    l_2374 = ((safe_mod_func_uint64_t_u_u(0xB23ACA0FDC5CBC4CLL, (-1L))) < ((safe_lshift_func_int8_t_s_s(g_3, 2)) == (safe_mod_func_int32_t_s_s(l_2126, (l_2361[6][2] = 6UL)))));
                    l_2177 &= (safe_lshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_u((!((g_2046 >= ((l_2141 ^ 0UL) == (p_6 != (safe_mod_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u(((((l_2388 | (safe_mod_func_int64_t_s_s(0L, ((((g_947 ^= ((((safe_rshift_func_int16_t_s_u((safe_div_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u(g_2166, g_214[0])), l_2354)), p_5)), p_6)), g_214[0])) , p_6) <= 8UL) == 0xC53DED2EL)) != l_2354) <= l_1923[3][0]) , p_5)))) >= l_2401) == g_600) & (-1L)), p_5)), 4)) >= l_2363), p_6)), p_5))))) >= 0x6F1828A5L)), 8)) , 0xF924L), 11));
                }
                if (g_100)
                    break;
            }
            for (l_2071 = 19; (l_2071 > (-10)); --l_2071)
            { 
                uint32_t l_2411 = 4294967295UL;
                int32_t l_2424 = (-1L);
                int32_t l_2425 = 0x347ABEE6L;
                uint32_t l_2426[5][1];
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_2426[i][j] = 0x064A5F1FL;
                }
                if (g_344[3][0][2])
                    break;
                l_2427 = ((!(p_6 == ((safe_rshift_func_int16_t_s_s(((((safe_mod_func_uint64_t_u_u(g_100, (safe_mul_func_int16_t_s_s((l_2335[0] = ((l_2426[1][0] = ((l_2411 > ((l_2411 ^ ((g_1543 < (safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((l_2424 = ((safe_unary_minus_func_int16_t_s((p_5 = (safe_lshift_func_int8_t_s_s(((p_6 , (g_314++)) < ((safe_rshift_func_int8_t_s_s(l_2423, g_118)) && 0L)), 7))))) >= 0x546261EA6A0701C3LL)), 0xBFL)), l_2411))) , 0x55C8L)) && l_1916)) || l_2425)) != p_6)), 65526UL)))) >= l_2411) != p_6) < g_29[0][0][1]), 9)) <= g_2046))) != g_100);
                l_2425 = g_344[2][4][1];
            }
        }
        l_2141 = (p_5 , (p_6 < g_1543));
        if (p_6)
        { 
            int32_t l_2430 = 0L;
            int32_t l_2458[6];
            int32_t l_2486 = 0xC658DBA9L;
            uint32_t l_2548 = 0x83D60052L;
            int32_t l_2556 = 0x028794B1L;
            uint16_t l_2559 = 0x79EBL;
            uint32_t l_2583 = 0xBDA94BE8L;
            uint16_t l_2591[5] = {0x89DFL,0x89DFL,0x89DFL,0x89DFL,0x89DFL};
            int32_t l_2619[5] = {0xCB876FB7L,0xCB876FB7L,0xCB876FB7L,0xCB876FB7L,0xCB876FB7L};
            int i;
            for (i = 0; i < 6; i++)
                l_2458[i] = 6L;
            for (l_2157 = 0; (l_2157 <= 3); l_2157 += 1)
            { 
                int32_t l_2454 = 4L;
                g_2040 = (g_1543 > (safe_mul_func_uint8_t_u_u(p_5, ((l_2430 || (safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((g_3 > (safe_lshift_func_uint8_t_u_u(g_214[0], 7))), (safe_mul_func_int8_t_s_s((l_2141 |= (safe_sub_func_uint16_t_u_u(g_218, (g_171 != g_144)))), g_364)))), 0L))) != g_314))));
                for (g_154 = 0; (g_154 <= 3); g_154 += 1)
                { 
                    g_1486 |= (safe_mul_func_uint8_t_u_u(((((safe_sub_func_int8_t_s_s((l_2226[2] = (l_2064 < (safe_mul_func_uint16_t_u_u((7L > (g_29[0][0][1] < ((safe_sub_func_uint16_t_u_u(p_5, (~(p_5 & (((safe_mod_func_int64_t_s_s(p_5, (safe_add_func_int8_t_s_s(0x6BL, l_2430)))) >= (-9L)) != 0UL))))) && p_5))), 0xCD8BL)))), 0x82L)) <= l_2430) >= l_2454) != (-10L)), 8L));
                    l_2458[5] ^= (l_1923[3][0] = ((g_2038 != ((!(safe_sub_func_uint32_t_u_u(l_2454, ((((p_6 < ((g_29[0][1][1] ^= p_6) , (p_5 & (((g_1491 < 0UL) != 0x026B8207L) == 0xA9A7L)))) || l_2430) , p_5) > p_6)))) , g_1341)) == p_5));
                }
                if (p_5)
                    continue;
            }
            for (g_947 = 14; (g_947 != 38); ++g_947)
            { 
                int8_t l_2461[7][6] = {{0x2EL,0xE3L,0x58L,1L,0x35L,2L},{0x93L,0L,0x7FL,0x35L,0x7FL,0L},{0x93L,2L,0x35L,1L,0x58L,0xE3L},{0x2EL,0x35L,0x93L,1L,1L,0x93L},{0x35L,0x35L,0L,0x2EL,0x58L,1L},{0L,2L,1L,0L,0x7FL,0L},{1L,0L,1L,0xE3L,0x35L,1L}};
                int32_t l_2462 = 0x1FBDFC3CL;
                uint32_t l_2474 = 0x70DE597FL;
                int i, j;
                g_2463++;
                g_2040 = (safe_lshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_s(((l_2462 = 1L) , (((safe_lshift_func_int16_t_s_u(0xCD8AL, l_2458[5])) > (((g_402 == (l_2475 &= ((safe_add_func_uint64_t_u_u(0x68348C4F5E58E936LL, l_2461[1][3])) | l_2474))) < g_118) & g_402)) == 6L)), g_1112)), 4));
                for (g_2046 = 0; (g_2046 <= 0); g_2046 += 1)
                { 
                    uint32_t l_2487 = 0x1C5431FEL;
                    uint8_t l_2504 = 1UL;
                    int i, j;
                    l_2110 &= (safe_rshift_func_uint16_t_u_u(((-1L) == (((((safe_div_func_int64_t_s_s(l_1923[(g_2046 + 1)][g_2046], (l_1923[(g_2046 + 1)][g_2046] , (safe_rshift_func_int16_t_s_u(((safe_div_func_uint32_t_u_u((p_5 , (l_2486 ^= (g_2463 = (l_2474 , ((-1L) | (safe_lshift_func_int16_t_s_s(l_2458[4], g_95))))))), 0x5A35E39BL)) & l_2461[1][2]), 2))))) ^ 65535UL) > g_2266) | 0x1FB6F934533FE832LL) || l_2487)), l_2458[1]));
                    g_344[3][0][2] = (p_5 && (l_2458[1] && (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s(((safe_add_func_uint8_t_u_u((((safe_sub_func_uint64_t_u_u((g_29[0][0][1] = ((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u(65535UL, (p_5 ^ 0x379FL))), (18446744073709551610UL | (safe_sub_func_int32_t_s_s(p_6, g_344[1][0][2]))))) > p_6)), p_6)) >= 0x6CL) < p_5), p_5)) , g_100), g_217)), l_2462)), l_2504))));
                    l_2226[2] = p_5;
                    g_2040 = ((safe_add_func_int8_t_s_s((safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u(g_1339, ((safe_lshift_func_int8_t_s_u((g_214[g_2046] = ((safe_div_func_int8_t_s_s(((((safe_sub_func_int64_t_s_s((l_2475 > (l_2486 ^ ((((safe_mul_func_int16_t_s_s((p_5 != p_6), g_1112)) < 0x180BFAA9L) < 0x24E9L) ^ g_2046))), g_344[3][0][2])) || g_600) != l_2159) >= l_2141), l_1923[(g_2046 + 1)][g_2046])) <= 2L)), p_5)) > 0L))), 0x3535FC04L)), g_2046)) <= p_6);
                    g_1486 = ((((g_314--) >= (safe_div_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((l_1923[3][0] = (safe_rshift_func_uint16_t_u_u(p_6, (safe_lshift_func_int8_t_s_s(((safe_sub_func_int8_t_s_s((((((0xA8E6L ^ (safe_rshift_func_int8_t_s_u((g_214[g_2046] ^= (0xB701L | ((l_2126 | ((safe_rshift_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u((~(g_171 &= 0L)), (safe_lshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((0x92AFCC111B11D94FLL >= (safe_div_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_s((7L ^ p_6), 1)) , 0xD5395C27DF2ADE8ALL) == 0x5C428DD50135A30FLL), g_100))), 3)), 4)))) && l_2458[3]) < 0L), l_2226[2])) >= 0x566DL)) ^ g_154))), l_2548))) , 4L) < 0xFE96L) && 6UL) && p_5), p_6)) || g_273), 2))))), l_2126)) , g_1111[3]), l_2226[2]))) , g_95) > 0x9C4AL);
                }
            }
            if ((g_1339 < (g_170 != (((((g_2040 = ((g_214[1] = ((safe_sub_func_uint16_t_u_u(g_2463, ((((((-1L) >= (safe_sub_func_uint64_t_u_u((((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((((l_2141 &= l_2556) & ((l_2458[3] = 8L) <= (l_2486 = (l_2560 = ((safe_mul_func_uint16_t_u_u((p_5 , 0xD6DEL), 65529UL)) , l_2559))))) == g_1339))), l_2561)) , l_2561) , 3UL), l_2126))) >= 0x2B2FL) ^ l_2064) == 0xEE60385AL) == p_5))) && l_2226[2])) <= l_2226[2])) <= 0x0CDCD57CL) || g_29[0][1][1]) , l_2562) || 250UL))))
            { 
                int64_t l_2587 = 0x5DF28E343258A842LL;
                int32_t l_2653 = (-1L);
                int32_t l_2654 = 0xAFDE423EL;
                int32_t l_2655[6];
                uint32_t l_2656 = 0x487E545DL;
                int i;
                for (i = 0; i < 6; i++)
                    l_2655[i] = 0xA10415ABL;
                g_1441 = ((-7L) == (l_2226[2] = g_2563[4][4][5]));
                for (l_2110 = 0; (l_2110 <= 0); l_2110 += 1)
                { 
                    int i;
                    ++l_2564;
                    l_2141 = g_1111[l_2110];
                }
                if (g_1269)
                { 
                    uint32_t l_2571 = 0xA24E9A0FL;
                    l_2571 = (safe_sub_func_uint32_t_u_u(8UL, ((safe_lshift_func_uint16_t_u_s(p_5, 0)) != p_6)));
                    l_2586 = (((safe_div_func_int16_t_s_s(((p_5 == (safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_unary_minus_func_int8_t_s((safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s(l_2583, (g_29[0][0][1] = p_6))), (-1L))))), (0UL != (l_2226[2] || (((safe_mul_func_uint16_t_u_u((l_2571 < p_6), p_6)) | 0L) || l_2186))))), p_5))) | g_2166), l_2571)) < 0xEE473DEE0E052A1ALL) == p_6);
                    l_2141 &= g_1341;
                }
                else
                { 
                    int64_t l_2588[1][1][7];
                    int32_t l_2589 = 0xC979FC63L;
                    int32_t l_2590 = 0x3115064DL;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 7; k++)
                                l_2588[i][j][k] = 1L;
                        }
                    }
                    l_2591[0]--;
                    return p_6;
                }
                for (g_1543 = 0; (g_1543 >= 19); ++g_1543)
                { 
                    int64_t l_2600 = 0xE3143777F57E70EBLL;
                    if (l_1916)
                        break;
                    l_2141 = (safe_add_func_uint8_t_u_u(((g_214[1] = (safe_mul_func_int16_t_s_s((l_2600 , g_2563[4][4][5]), 3UL))) , ((p_6 , (safe_rshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((18446744073709551615UL > (safe_div_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((l_2226[2] |= g_1543) > ((safe_add_func_int64_t_s_s((((safe_rshift_func_uint8_t_u_u(l_2591[0], 0)) , p_6) || 0xFBL), p_6)) , g_1112)), p_6)), p_5))), l_2600)), 0))) ^ p_6)), p_5));
                    l_2226[5] = (safe_unary_minus_func_uint32_t_u((((((0x31861279L || (safe_sub_func_uint8_t_u_u((0xBD6DL >= l_2616), ((g_154 > (g_314 ^= (safe_add_func_int16_t_s_s(g_1491, (-6L))))) == l_2619[2])))) || 0x898C8629F0943486LL) < 0UL) ^ l_2600) ^ 0x7EC7L)));
                    g_1486 = ((((((~((safe_mod_func_int32_t_s_s((g_1371 || ((g_314 &= ((l_2458[5] = (safe_div_func_uint32_t_u_u((safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(((p_5 > (((((l_1923[3][0] &= (g_1111[3] == ((((((safe_mod_func_int64_t_s_s((safe_mod_func_int16_t_s_s(0x0E7BL, ((((safe_add_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(((safe_unary_minus_func_int64_t_s(((p_5 > ((((((((safe_mod_func_uint32_t_u_u(((safe_div_func_int32_t_s_s(((safe_div_func_int16_t_s_s(((g_947 = ((safe_mul_func_int16_t_s_s(((l_2600 , (safe_sub_func_uint32_t_u_u((l_2600 , l_2600), l_2650[0]))) < l_2600), p_6)) <= p_5)) & g_3), g_1543)) >= l_2556), 0x6121924DL)) < p_6), l_2651)) , 1UL) | 0xADL) && 0xB6E3L) && 0x67480F18410D833ELL) == l_2587) , g_1112) && g_273)) > g_219))) && 0x17CD4EC3L), l_2562)), l_2475)) < p_6), 65528UL)) == 0x0CEFAB250151140CLL) > 9L) | 0xCBL))), l_2600)) >= p_5) , 0L) ^ (-1L)) != 0xB3D1BFA56354A16FLL) , g_344[2][4][0]))) || p_5) >= 1L) | g_1486) < 2L)) != p_6), l_2562)), p_5)), 0x6168C955L))) >= l_2591[3])) , l_2652)), l_2586)) != 0xFA0DL)) == g_29[0][1][1]) || 0xFAL) && g_1543) , g_1111[3]) < l_2126);
                }
                ++l_2656;
            }
            else
            { 
                l_1923[3][0] |= l_2616;
            }
        }
        else
        { 
            uint16_t l_2672 = 0UL;
            const int32_t l_2673 = 0xD4A1A591L;
            int32_t l_2675 = 0xAE94A2C0L;
            int32_t l_2694 = 0x46A8D604L;
            l_2674[0][0] ^= ((safe_lshift_func_int16_t_s_u((((((g_2463 = (g_2166 == 0x0B3FL)) != ((safe_add_func_int16_t_s_s((g_217 = (safe_lshift_func_uint8_t_u_s(g_947, 5))), (safe_add_func_int16_t_s_s(p_6, 1UL)))) <= (l_2667 = p_6))) != ((l_1923[3][0] = (l_2672 = ((++g_314) & (l_2110 = ((l_2475 = ((safe_add_func_int16_t_s_s(((g_2038 != g_600) == 0x10CA352DL), p_5)) | 0x9270L)) | p_5))))) , g_344[1][1][3])) , p_6) & l_2673), 8)) , 4L);
            l_2675 = 2L;
            g_1486 ^= (safe_mod_func_int8_t_s_s(((safe_unary_minus_func_int16_t_s((safe_mul_func_uint8_t_u_u(l_2672, (safe_rshift_func_int16_t_s_s(l_2318, (((safe_lshift_func_int16_t_s_u(g_171, 14)) < (safe_sub_func_uint8_t_u_u((l_2675 >= (safe_lshift_func_int8_t_s_s(l_2071, 2))), ((((safe_mul_func_uint8_t_u_u((!g_1111[3]), ((l_2694 ^= (safe_div_func_int16_t_s_s((0xC1L < l_2675), 0x5C01L))) | 0x0FD9L))) == l_2673) & p_5) <= l_2064)))) == 18446744073709551615UL))))))) ^ l_2674[3][4]), p_5));
            g_1441 = (safe_mod_func_int64_t_s_s((safe_mod_func_uint8_t_u_u(((l_2475 , ((((safe_sub_func_uint16_t_u_u(p_5, p_5)) == ((safe_add_func_uint64_t_u_u((p_6 = g_1112), p_5)) <= g_2463)) != (((l_2226[5] = (((safe_sub_func_int8_t_s_s((!(g_144 = (safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s(0xF9L, 1L)), 0L)))), 253UL)) , l_1923[3][0]) > 251UL)) <= p_5) , p_5)) != 0x497AL)) && l_2651), g_1341)), g_2266));
        }
    }
    l_1923[1][0] = (((g_3 , (0x9948L >= ((((safe_add_func_uint8_t_u_u(l_2674[3][2], 1UL)) > (safe_div_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((((g_1300 = ((safe_rshift_func_uint8_t_u_u((l_2388 ^ (((~(l_2388 , ((safe_div_func_int8_t_s_s(((((p_5 ^ 0x3C72C9087F040DC1LL) || 0UL) == p_5) & 0xE9B8L), g_1491)) , p_5))) & 0xDA7C094CL) ^ g_218)), 2)) > l_2186)) || g_344[0][1][0]) > 0x5AE84F0BL), 0xF85738048A7833B3LL)) , 65535UL), g_218))) , 8UL) , (-1L)))) | g_1491) <= l_2674[1][4]);
    if ((safe_sub_func_int64_t_s_s(l_2560, (((((safe_mul_func_int16_t_s_s(p_5, 7UL)) | (((((safe_lshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s((l_2674[0][0] = ((l_1923[3][0] < 0x0A4D19B9BA4FBF22LL) , g_29[0][1][1])), g_219)), l_2159)) > g_1441) , p_5) >= 8UL) , 0xC751L)) != l_2650[0]) >= 0UL) && g_95))))
    { 
        uint8_t l_2737 = 255UL;
        g_144 = g_182;
        l_2110 &= ((p_6 = (safe_rshift_func_int16_t_s_u(l_1916, p_6))) >= (safe_div_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((p_5 != (l_1923[4][0] &= ((safe_lshift_func_uint8_t_u_s((l_2737 , (safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u(((g_2046 , (p_5 | ((g_1112 == 1UL) < 1UL))) > 255UL), 1)), l_2737))), p_5)) <= p_5))), p_5)), g_2040)));
    }
    else
    { 
        int32_t l_2742 = 1L;
        int32_t l_2746[1][7][3] = {{{0xA0139831L,0x4A8101BBL,0x4A8101BBL},{0x4A8101BBL,0xF95B1B59L,0xA5B2FDD4L},{0xA0139831L,0xF95B1B59L,0xA0139831L},{0x46947CFFL,0x4A8101BBL,0xA5B2FDD4L},{0x46947CFFL,0x46947CFFL,0x4A8101BBL},{0xA0139831L,0x4A8101BBL,0x4A8101BBL},{0x4A8101BBL,0xF95B1B59L,0xA5B2FDD4L}}};
        uint8_t l_2783 = 0xAFL;
        int32_t l_2926 = 1L;
        int16_t l_3013[2][3] = {{0x4336L,0x4336L,0x4336L},{0L,0L,0L}};
        uint64_t l_3014 = 0xDEFE6BD6235051DFLL;
        int16_t l_3066[6][3] = {{(-7L),(-7L),1L},{0x360EL,0x360EL,0xC6B9L},{(-7L),(-7L),1L},{0x360EL,0x360EL,0xC6B9L},{(-7L),(-7L),1L},{0x360EL,0x360EL,0xC6B9L}};
        int64_t l_3112[1][6];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 6; j++)
                l_3112[i][j] = (-2L);
        }
        l_2742 = p_5;
        for (l_2401 = 0; (l_2401 <= 29); l_2401 = safe_add_func_int64_t_s_s(l_2401, 9))
        { 
            l_2746[0][0][0] |= (g_2745 = g_214[0]);
        }
        if ((safe_mul_func_int8_t_s_s((l_2742 , p_5), ((l_1923[4][0] = ((((p_5 && 0x227AL) | 0x381417C0L) != (((((safe_add_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s((l_2746[0][0][0] && (((safe_sub_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(0L, 0xDD4DL)), g_214[1])) == 0x3B623FC31126B0A6LL) | (-1L))), g_2266)) || 8L), l_2746[0][0][0])) || 1UL) >= 3UL) | p_6) & 0x94L)) , p_5)) , g_217))))
        { 
            int8_t l_2777 = (-1L);
            int32_t l_2780 = (-10L);
            int32_t l_2781 = (-1L);
            int32_t l_2782[3][3];
            uint16_t l_2924 = 1UL;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2782[i][j] = (-1L);
            }
            l_2746[0][4][2] = (((!l_2746[0][0][2]) , (1UL | ((safe_mod_func_uint16_t_u_u((safe_add_func_int16_t_s_s((safe_mod_func_int32_t_s_s(p_6, (safe_lshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u((g_947++), ((safe_mod_func_uint8_t_u_u(((safe_unary_minus_func_uint8_t_u(p_6)) < (safe_mod_func_uint16_t_u_u(l_2652, (safe_lshift_func_uint8_t_u_u(l_2777, (safe_mod_func_int8_t_s_s((l_1923[3][0] &= 0x27L), 247UL))))))), g_2563[2][3][0])) && p_6))), l_2777)))), g_219)), l_2186)) || g_214[0]))) >= l_2746[0][0][0]);
            --l_2783;
            if (p_6)
            { 
                uint8_t l_2822 = 0x9EL;
                uint8_t l_2841 = 248UL;
                int32_t l_2843 = 0L;
                int32_t l_2876 = 1L;
                g_1441 = (safe_mul_func_uint8_t_u_u(p_6, l_2782[2][2]));
                l_2110 |= (safe_sub_func_int32_t_s_s(0x2F5C4169L, (safe_sub_func_int32_t_s_s(((g_214[0] |= ((((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((((g_2166 = l_2780) , ((safe_sub_func_int16_t_s_s(g_1486, 0x8B83L)) & (safe_div_func_uint8_t_u_u((l_2746[0][4][2] = ((g_170 <= (~(safe_add_func_uint32_t_u_u((~(safe_div_func_int8_t_s_s(l_2783, (l_2159 | (-5L))))), (-1L))))) != g_364)), l_2742)))) > l_2742), l_2782[2][2])), g_1491)) | l_1923[3][0]) == g_2040) | 0xE6F326BE6E03454FLL)) ^ 0UL), 0L))));
                if ((safe_mod_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(((((safe_div_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(g_273, g_144)), ((g_118 , g_1111[3]) && (safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(l_2777, ((65534UL | 0x4F22L) || 1UL))), l_2780))))) == 9L), p_5)) | 0xC4BE616573E58CCFLL) , g_2266) >= g_600), 4)), p_5)))
                { 
                    int32_t l_2832 = 1L;
                    int32_t l_2842 = 3L;
                    g_2745 ^= (safe_mod_func_uint64_t_u_u((p_5 != l_2822), (safe_div_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((0xBC2F2F6F81B83C2CLL >= 5UL), p_6)), g_214[1]))));
                    l_2746[0][0][0] = (((~(safe_mod_func_int8_t_s_s(p_5, (((l_2843 = ((l_2842 ^= (((((((safe_lshift_func_uint16_t_u_s(1UL, 15)) , ((l_2832 ^= g_100) && g_1111[3])) , ((((safe_add_func_int16_t_s_s((safe_add_func_int8_t_s_s(((((!(safe_unary_minus_func_int8_t_s(((248UL > (((4294967295UL & (p_5 , (-3L))) | p_5) == l_2650[1])) && 65535UL)))) > g_1491) == l_2832) < l_2832), g_95)), 4L)) > 2UL) < l_2783) || l_2822)) & g_1112) <= l_2841) , 0xD86D24595AECB1E1LL) ^ l_2777)) > l_2841)) , 0xA09692C7L) , l_2844)))) , 1L) <= 0UL);
                    l_2843 = ((!p_5) , g_29[0][1][1]);
                    l_2842 ^= (g_2166 ^ ((((safe_sub_func_int8_t_s_s((p_6 == ((g_29[0][0][0] , (safe_mod_func_int32_t_s_s((((g_1341 || g_135) == (safe_mod_func_int32_t_s_s(((safe_lshift_func_int8_t_s_u(((p_6 != l_2564) == g_135), 5)) , p_5), g_217))) > 0xD22EL), (-7L)))) == 0x7B9C110CFBC12303LL)), l_2832)) >= p_6) <= g_402) > l_2564));
                }
                else
                { 
                    uint32_t l_2866 = 0x6F36098EL;
                    int32_t l_2875[2][1];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_2875[i][j] = (-10L);
                    }
                    g_344[3][0][2] = (((safe_add_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s(((safe_sub_func_uint8_t_u_u(((0UL == ((safe_add_func_int64_t_s_s((((safe_add_func_uint64_t_u_u(1UL, 0x3C71A007AA75BB3BLL)) > (((l_2866 != (g_2266 , l_2866)) | (((safe_div_func_uint16_t_u_u((g_314 = ((safe_add_func_int32_t_s_s(((((safe_mul_func_int16_t_s_s(((safe_mod_func_int8_t_s_s(g_364, g_1441)) ^ g_402), 0x651BL)) & l_2781) != 7UL) < g_1339), g_600)) , 0xD05AL)), p_5)) > p_6) , 0L)) == g_218)) ^ p_6), 0x7737F7B92D22373BLL)) == l_2822)) || l_2674[5][1]), p_6)) | p_5), g_214[0])), g_1339)) ^ g_947), g_1111[3])) & g_1371) != p_6);
                    g_144 = p_5;
                    g_2878++;
                }
            }
            else
            { 
                int16_t l_2904 = (-9L);
                for (l_2777 = 4; (l_2777 != 12); l_2777 = safe_add_func_uint16_t_u_u(l_2777, 8))
                { 
                    g_344[3][0][2] = g_344[3][0][2];
                }
                g_344[3][0][2] ^= ((safe_rshift_func_uint8_t_u_u(l_2742, 2)) && (safe_sub_func_int16_t_s_s((((g_600 <= l_2742) | ((((((l_2746[0][0][0] = p_6) & ((((safe_lshift_func_uint16_t_u_s(((~p_5) | ((!(g_314 = (l_2742 < p_6))) & 0xEAA054D6L)), p_6)) , 0L) != 3UL) && (-10L))) >= p_6) > 0xAAF97AC8532E0DA3LL) | g_2166) , p_5)) | 1L), p_6)));
                g_1486 ^= (((l_1923[3][0] |= (p_5 , (p_5 , ((safe_mul_func_uint8_t_u_u((p_6 , (safe_sub_func_int8_t_s_s(((((safe_rshift_func_int8_t_s_u((safe_add_func_uint32_t_u_u((--g_947), (safe_mod_func_int16_t_s_s(1L, (p_6 ^ (((l_2110 = (safe_unary_minus_func_int8_t_s((l_2904 != ((safe_add_func_uint8_t_u_u(((safe_div_func_int64_t_s_s((((safe_rshift_func_int16_t_s_s((g_2563[4][4][5] < 4294967294UL), l_2782[2][2])) , p_6) >= g_2166), l_2904)) != l_2911[2][0]), g_95)) >= p_6))))) , 65535UL) , 0xBE31277DEBDF8802LL)))))), l_2674[0][2])) , g_1491) | p_6) && (-1L)), 4UL))), g_2745)) , 0L)))) != 1L) == p_5);
                g_344[0][3][3] |= (safe_div_func_uint8_t_u_u(p_5, g_2563[1][2][4]));
            }
            for (g_95 = 0; (g_95 != (-8)); g_95 = safe_sub_func_uint8_t_u_u(g_95, 8))
            { 
                int8_t l_2927[5][2][1] = {{{0x95L},{0xF2L}},{{0x95L},{0xF2L}},{{0x95L},{0xF2L}},{{0x95L},{0xF2L}},{{0x95L},{0xF2L}}};
                int32_t l_2928 = 0xB2D65299L;
                int32_t l_2931 = 0xC6A89A28L;
                uint8_t l_2932[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_2932[i] = 255UL;
                for (g_1491 = 4; (g_1491 >= 0); g_1491 -= 1)
                { 
                    uint64_t l_2925 = 0xE679FC3A66B140F2LL;
                    int32_t l_2929 = 0x0339B7ABL;
                    int32_t l_2930[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_2930[i] = 0L;
                    l_2926 = (((safe_lshift_func_uint8_t_u_s(p_5, 3)) , (((2L == g_170) , g_1371) == (l_2746[0][0][0] = (safe_div_func_int16_t_s_s(0L, (safe_add_func_uint32_t_u_u((((safe_lshift_func_int8_t_s_s((p_6 | ((((g_344[0][5][0] > p_6) && l_2924) , 1L) >= l_2783)), 3)) , l_2925) , g_214[0]), g_2046))))))) , 0x8D0EA2B1L);
                    if (p_5)
                        continue;
                    l_2932[0]--;
                    if (p_6)
                        continue;
                }
                g_364 = (~((safe_sub_func_uint32_t_u_u(g_1111[2], (safe_mul_func_uint16_t_u_u((((safe_sub_func_int64_t_s_s((safe_div_func_int64_t_s_s((p_5 & ((p_5 == (!(((safe_mod_func_uint64_t_u_u(((l_2674[5][1] = (g_2878 , (safe_lshift_func_int16_t_s_s(((l_2926 &= (p_6 ^ (safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((l_2780 = (g_2266 , ((safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s(l_2110, l_2650[0])), l_2928)) < l_2746[0][1][0]))) || p_5), g_214[0])), l_2388)))) & 0UL), g_2957)))) , l_2927[2][1][0]), 0x77DB47A44FEE73A4LL)) == g_2463) == p_5))) & 0xFB4DDBF65CC80925LL)), g_1371)), l_2927[3][0][0])) , g_29[0][1][0]) , g_154), (-2L))))) , g_2958[1][2][4]));
            }
            for (g_218 = (-11); (g_218 <= (-10)); g_218 = safe_add_func_uint64_t_u_u(g_218, 7))
            { 
                int32_t l_2963 = 0xFC57A976L;
                for (g_1339 = 27; (g_1339 > 2); g_1339--)
                { 
                    uint32_t l_2965 = 1UL;
                    ++l_2965;
                    g_364 = (g_344[2][1][3] = g_1112);
                    if (p_6)
                        continue;
                    g_2745 &= (((l_2781 ^= (((safe_lshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((~((safe_unary_minus_func_uint64_t_u((safe_add_func_uint64_t_u_u(0UL, (l_2777 , (safe_add_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u((l_2782[0][1] > g_2038), 4294967290UL)) , ((safe_add_func_uint64_t_u_u(g_344[3][0][2], l_2777)) == g_29[0][0][0])), g_95))))))) > 65535UL)), 0UL)) >= l_2782[1][1]), p_6)), l_2964)) > p_5) || 0L)) <= 0x0EL) == l_2782[2][2]);
                }
                return g_1111[0];
            }
        }
        else
        { 
            uint64_t l_2984 = 0UL;
            uint8_t l_2998[3][2];
            int32_t l_3006 = 0xD3BA20DFL;
            uint64_t l_3015 = 18446744073709551615UL;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_2998[i][j] = 0x4FL;
            }
            l_2984--;
            g_1441 = (safe_add_func_int16_t_s_s((((((g_29[0][1][1] = p_6) || ((safe_unary_minus_func_int32_t_s(((safe_mod_func_uint8_t_u_u(((l_2926 = (((-9L) | (((safe_sub_func_int32_t_s_s(g_947, ((safe_add_func_int8_t_s_s((0UL ^ (l_2998[1][0] , (safe_mul_func_uint8_t_u_u((g_1339 = (safe_sub_func_int8_t_s_s(l_2998[2][1], 0xB9L))), p_6)))), l_2746[0][6][0])) | l_3003))) , 1UL) & l_2650[0])) || p_5)) , p_6), g_1341)) >= 0x475FL))) , p_6)) & 0UL) | p_6) < l_2742), p_6));
            l_3015 = (g_344[2][4][0] = ((((safe_sub_func_int32_t_s_s((g_1269 | ((g_273 &= ((-3L) <= ((((l_3006 = ((g_314--) ^ l_3006)) , (safe_sub_func_uint32_t_u_u(p_5, ((l_2998[1][0] & g_2563[3][2][2]) , ((safe_div_func_int64_t_s_s((g_1341 <= g_1300), l_2650[0])) < l_3013[1][1]))))) <= l_3014) < g_1371))) , 0x67L)), 0UL)) & 0x67L) == l_2401) < l_2998[1][0]));
        }
        for (g_2957 = 0; (g_2957 <= 1); g_2957 += 1)
        { 
            int32_t l_3030[4][6] = {{(-1L),1L,1L,(-1L),0x32E26089L,(-1L)},{(-1L),0x32E26089L,(-1L),1L,1L,(-1L)},{0L,0L,1L,0L,1L,0L},{1L,0x32E26089L,0L,0L,0x32E26089L,1L}};
            int32_t l_3031 = 1L;
            int32_t l_3033 = 0x7699BC66L;
            int32_t l_3109 = (-1L);
            int16_t l_3152 = (-1L);
            int i, j;
            l_3033 ^= (g_144 = (((((((safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((((l_3022 = g_214[g_2957]) , (safe_lshift_func_uint8_t_u_u((!(safe_sub_func_int8_t_s_s(p_5, p_6))), p_6))) <= 0x76390F2DL), 3)), (p_6 , (l_1923[2][0] = (((((l_3031 = ((safe_mul_func_uint16_t_u_u(((l_3030[1][4] = (((((1L && 0x6AC2L) ^ (-10L)) < (-9L)) != 0xD4C74F6DE2DC3A14LL) , (-1L))) ^ g_2958[2][1][1]), p_5)) , p_6)) > 0x7CL) == p_6) < g_214[g_2957]) == 0UL))))) | 9L) != 0L) > l_3032) , 0xECF2L) >= 0x9BF7L) || 0xA81FL));
            l_1923[3][0] = (safe_lshift_func_int16_t_s_u(2L, 5));
            for (l_2877 = 0; (l_2877 <= 0); l_2877 += 1)
            { 
                int32_t l_3054[1][3][3] = {{{0x06FB38ACL,0L,0x06FB38ACL},{(-1L),(-1L),(-1L)},{0x06FB38ACL,0L,0x06FB38ACL}}};
                uint32_t l_3057 = 0xEA1C80A5L;
                uint32_t l_3126 = 8UL;
                int i, j, k;
                l_2674[(l_2877 + 2)][(g_2957 + 2)] |= ((safe_div_func_int32_t_s_s(((safe_unary_minus_func_uint16_t_u(((g_1111[(g_2957 + 2)] == ((safe_lshift_func_int8_t_s_s((g_2040 ^ (((((safe_div_func_uint64_t_u_u((((safe_rshift_func_uint8_t_u_s(g_2958[0][2][2], 7)) <= ((l_2926 ^= g_1111[3]) > (~(safe_mod_func_uint64_t_u_u(p_6, ((safe_sub_func_int8_t_s_s((((((g_214[0] = (l_3054[0][2][1] |= ((l_1923[g_2957][l_2877] &= ((((g_171 , (safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((0UL & 1UL), 0)), p_5))) ^ 0xA974A186L) , g_1111[g_2957]) >= g_402)) ^ p_5))) != (-9L)) < 0x7BFBF638443C1AC8LL) && g_344[3][0][2]) >= g_1111[(g_2957 + 2)]), p_6)) || l_2561)))))) ^ 0x30A3L), p_5)) && 0x20A99421L) <= p_5) <= g_2563[1][1][6]) ^ 0x39AD069EL)), g_364)) != g_182)) || 1L))) | p_6), g_1300)) == p_5);
                for (g_171 = 0; g_171 < 1; g_171 += 1)
                {
                    for (g_2463 = 0; g_2463 < 7; g_2463 += 1)
                    {
                        for (l_2159 = 0; l_2159 < 3; l_2159 += 1)
                        {
                            l_2746[g_171][g_2463][l_2159] = (-1L);
                        }
                    }
                }
                for (l_2564 = 0; (l_2564 <= 0); l_2564 += 1)
                { 
                    int32_t l_3055 = 0L;
                    int i, j, k;
                    ++l_3057;
                    l_2746[0][3][1] ^= ((((safe_sub_func_uint32_t_u_u(0x08F6845FL, g_29[l_2564][g_2957][(l_2564 + 1)])) || (((safe_sub_func_int64_t_s_s(((g_2463 >= (l_3030[0][1] , ((p_6 == (safe_mul_func_uint8_t_u_u(((g_100 > (l_3066[2][1] == 2L)) , 0UL), l_3022))) & g_170))) < 4294967294UL), 0x02AA3614588A94E3LL)) || g_2958[0][3][2]) != 5UL)) , g_1371) , p_5);
                    l_3033 |= (safe_add_func_int64_t_s_s((safe_mul_func_int16_t_s_s(((3L <= (l_3031 < (((safe_add_func_int16_t_s_s(g_144, (((safe_sub_func_uint8_t_u_u((((~l_3030[1][4]) == (g_2463 && (safe_mod_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((~(g_135 == ((0x02E7C59DL != p_6) <= g_1543))) , (-3L)), l_3013[1][0])), 1L)) >= 0xDD0F2861L) ^ g_1111[2]), l_3066[3][0])))) , l_3013[0][2]), (-1L))) ^ l_3030[0][0]) , 0x6109L))) , l_2844) & p_6))) > g_314), g_3)), 0x0F0211ADA6562DFCLL));
                    g_2040 = l_3057;
                    g_344[0][3][0] = ((safe_mul_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s((-4L), ((l_2674[(l_2564 + 5)][(l_2877 + 3)] ^ ((safe_rshift_func_int8_t_s_s((l_2110 = (safe_sub_func_uint16_t_u_u(((l_2746[0][0][0] = ((safe_rshift_func_int16_t_s_u(g_344[2][5][1], 4)) == ((l_1923[2][0] = l_2746[0][0][0]) ^ ((((l_3066[2][1] & (0x9923L & ((0x9BL | g_2958[0][0][3]) ^ l_2742))) , g_2046) < g_947) || 0x6F1409AFL)))) , l_2674[(l_2877 + 2)][(g_2957 + 2)]), g_2040))), l_2674[(l_2564 + 5)][(l_2877 + 3)])) , 253UL)) , l_3055))) & p_6) >= 0x7A938AE0L), p_6)) != l_3031);
                }
                for (l_2401 = 2; (l_2401 >= 0); l_2401 -= 1)
                { 
                    int i, j;
                    return l_3066[(l_2877 + 2)][(l_2877 + 1)];
                }
                for (g_154 = 0; (g_154 >= 0); g_154 -= 1)
                { 
                    uint32_t l_3095 = 4294967295UL;
                    const uint64_t l_3123 = 0x437E9AFA9B7AAF38LL;
                    g_344[1][4][2] ^= (safe_add_func_int16_t_s_s(p_6, l_3095));
                    g_344[2][0][0] = (l_3066[3][0] >= (0x2FL >= ((safe_div_func_uint8_t_u_u((((((((((((safe_add_func_uint32_t_u_u(((!((((safe_lshift_func_int8_t_s_u((l_2926 = (0x8FL == (((safe_lshift_func_int8_t_s_s(l_3109, 4)) <= (((l_3112[0][4] && ((g_947 = (l_1923[2][0] = ((safe_sub_func_int32_t_s_s(((safe_sub_func_int32_t_s_s((((safe_mod_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((((safe_mul_func_int16_t_s_s(((l_3123 >= (safe_mul_func_int8_t_s_s((((l_3030[1][4] <= 0x5D2552667F7C7D19LL) && l_3013[0][2]) ^ l_3054[0][2][1]), l_3095))) , g_314), p_6)) >= 252UL) | g_402), (-1L))), l_3126)) < l_3033) <= 0x0BBA1B1DL), 4294967292UL)) , g_2563[4][4][5]), g_29[0][1][1])) && g_344[2][0][2]))) <= g_2563[4][4][5])) & p_5) <= l_2561)) | g_344[2][4][1]))), 7)) && g_100) || l_3126) || 0L)) >= 0x29L), 0x0BB46C92L)) != p_6) ^ g_218) <= g_2038) , g_1341) ^ g_214[g_2957]) >= 7UL) , g_314) >= 0x6AB6C0FEL) ^ 0x5B0EAAC2EA2F6164LL) ^ l_3054[0][2][1]), 0xB4L)) > g_2957)));
                    return g_219;
                }
            }
            for (g_1269 = 0; (g_1269 <= 0); g_1269 += 1)
            { 
                int32_t l_3127 = 1L;
                int i, j;
                l_1923[(g_1269 + 1)][g_1269] = ((0x82332512L | (++g_947)) , l_2674[0][0]);
                g_144 = (l_2159 < (safe_lshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_u(((g_2266 , p_5) >= l_2877), ((safe_lshift_func_uint16_t_u_u(65535UL, 5)) , (((((0x63BCB7E0L || (safe_rshift_func_uint16_t_u_u(((((l_2674[0][0] |= ((safe_sub_func_int8_t_s_s(g_3, p_6)) || l_3127)) > l_2561) || 2UL) , g_182), 15))) != p_5) & 0xC7E5FE4CL) , 0UL) == g_1441)))) | p_5), g_29[0][1][1])));
                if (g_1111[3])
                    continue;
                l_3152 = ((safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((l_3109 , 1UL), (((safe_mod_func_int32_t_s_s((g_364 = (g_2745 |= (safe_sub_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((((((65535UL > (safe_lshift_func_int16_t_s_u(l_2746[0][5][0], 14))) >= g_118) != 0UL) > 0xCB92L) != g_3056), p_6)), p_5)))), 4294967295UL)) != g_100) , g_219))), l_2746[0][6][2])) && g_2040);
                for (g_118 = 0; (g_118 <= 0); g_118 += 1)
                { 
                    int i, j, k;
                    l_2926 |= g_29[g_118][g_2957][g_2957];
                    l_2746[0][2][1] = 0x84B57F98L;
                }
            }
        }
    }
    return l_2159;
}



static int64_t  func_16(uint32_t  p_17)
{ 
    const int32_t l_30 = 0x281C1D99L;
    int32_t l_39 = 0xD579DEB4L;
    uint32_t l_40 = 18446744073709551607UL;
    int32_t l_41 = 0L;
    int32_t l_1907 = 0xE43B2E82L;
    l_1907 = (l_30 == func_31((safe_mul_func_uint16_t_u_u((l_41 = (safe_lshift_func_uint8_t_u_s(((((((0x385D06F62939C010LL > 0x07C1ABDF11CAF1E2LL) ^ (safe_lshift_func_int16_t_s_u((g_29[0][0][0] ^ (l_39 |= ((l_30 != 0UL) , (-10L)))), l_30))) , 0x24B1L) , l_39) , l_40) > l_30), 0))), 0x2BE7L))));
    return l_40;
}



static uint32_t  func_31(uint64_t  p_32)
{ 
    int32_t l_65 = 0x194E4064L;
    const int32_t l_66 = 7L;
    int32_t l_1802 = 0xD5C84266L;
    int32_t l_1803 = 0x4E11D5A3L;
    int32_t l_1804 = 0xFDF258EEL;
    int32_t l_1806 = 0xD4A9B551L;
    int32_t l_1808 = 0xB6676CBBL;
    int32_t l_1809 = (-8L);
    int32_t l_1811[6];
    uint64_t l_1814 = 0x1C689AA79FAE9180LL;
    uint16_t l_1863 = 65526UL;
    int i;
    for (i = 0; i < 6; i++)
        l_1811[i] = 0x042AFC65L;
    if (p_32)
    { 
        int32_t l_67 = 1L;
        int32_t l_1801 = 0x5155DC41L;
        int32_t l_1805 = 0x07BB8BCBL;
        int32_t l_1807[2][7][6] = {{{1L,0xD427F52FL,0xE08F18CFL,0xBB157A87L,0x2810ED79L,1L},{0L,0x95C0CBFDL,(-9L),9L,1L,1L},{0xE08F18CFL,0xCEB495FEL,0xCEB495FEL,0xE08F18CFL,0x99907BF9L,0xF05ACFF7L},{0xBB157A87L,0L,0xE08F18CFL,0x12B4E7E2L,0x45543F91L,(-9L)},{(-7L),1L,0xC513BC32L,1L,0x45543F91L,0x95C0CBFDL},{9L,0L,0xD427F52FL,0x2810ED79L,0x99907BF9L,9L},{1L,0xCEB495FEL,0xC7403F22L,0xCEB495FEL,1L,1L}},{{0xF05ACFF7L,0xC513BC32L,0x45543F91L,0xE08F18CFL,0xFD8FF9B7L,8L},{(-9L),(-7L),0xE08F18CFL,0xC513BC32L,9L,8L},{0x95C0CBFDL,1L,0x45543F91L,0xD427F52FL,0x12B4E7E2L,1L},{9L,1L,0xC7403F22L,0xC7403F22L,1L,9L},{1L,0x12B4E7E2L,0xD427F52FL,0x45543F91L,1L,0x95C0CBFDL},{8L,9L,0xC513BC32L,0xE08F18CFL,(-7L),(-9L)},{8L,0xFD8FF9B7L,0xE08F18CFL,0x45543F91L,0xC513BC32L,0xF05ACFF7L}}};
        int8_t l_1810[3];
        int64_t l_1812 = 0x155BE03668EA47F0LL;
        int16_t l_1813[2][3] = {{0x5C18L,0x5C18L,0x5C18L},{1L,1L,1L}};
        int32_t l_1862[1];
        int32_t l_1864 = (-1L);
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1810[i] = (-1L);
        for (i = 0; i < 1; i++)
            l_1862[i] = 0x646C18FAL;
        l_65 = func_42((func_44(g_3, g_29[0][1][1], (safe_div_func_uint16_t_u_u(g_29[0][0][1], (safe_rshift_func_int8_t_s_u(((g_29[0][1][1] & (safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s((0x68L >= 0x9BL), (safe_lshift_func_int16_t_s_s(((safe_div_func_int8_t_s_s(((((safe_lshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u((p_32 = l_65), l_65)), l_65)) < l_65) > l_66) != l_67), l_67)) , p_32), 5)))), g_29[0][0][0]))) >= 247UL), 7)))), l_67) < 4294967295UL));
        l_1814++;
        l_1806 |= (l_1807[1][5][0] > (safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_u(0x057EL, (((safe_div_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u((((--g_1339) , (safe_add_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((safe_div_func_int16_t_s_s((((safe_unary_minus_func_uint8_t_u((!(g_1371 != (p_32 & (safe_mod_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(p_32, ((safe_rshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((((safe_mul_func_uint16_t_u_u((g_29[0][1][1] == ((((~p_32) ^ 0xC370A285L) || 0x9BE74620L) == 8UL)), g_1269)) , l_65) < 0x29F26D839E826E8ALL) < (-7L)), g_1491)), 0)) == g_3))), 0x00L)) > 0x7DL), (-1L)))))))) != g_402) || p_32), l_1802)), p_32)), g_1491))) > g_171), 1UL)), 15)) , p_32), p_32)) > l_1812) & g_182))), p_32)));
        l_1864 = (l_1807[0][2][5] = (((safe_mod_func_int32_t_s_s(p_32, (safe_rshift_func_uint8_t_u_s((((safe_add_func_uint32_t_u_u(l_1803, ((p_32 <= 0x19L) || (safe_lshift_func_uint16_t_u_u((l_1801 = (safe_lshift_func_int16_t_s_s((g_217 = (l_1809 |= ((g_1300 < ((((l_1805 = (p_32 , 3L)) , p_32) <= g_29[0][0][0]) | g_1371)) || g_214[0]))), l_1862[0]))), 3))))) | g_219) >= l_1863), g_1269)))) != g_118) != l_1807[1][5][5]));
        for (g_1112 = 9; (g_1112 < 8); g_1112 = safe_sub_func_int8_t_s_s(g_1112, 1))
        { 
            int16_t l_1881[5][4][6] = {{{(-1L),0x4DD8L,0xB4D6L,0xCD94L,1L,0x63B6L},{0x4DD8L,1L,4L,0xCD94L,0x5412L,0x517DL},{(-1L),3L,0xDA0CL,0x517DL,0x517DL,0xDA0CL},{0x193CL,0x193CL,(-2L),0x5274L,5L,0x4DD8L}},{{4L,0xB4D6L,5L,0L,1L,(-2L)},{3L,4L,5L,0xDA0CL,0x193CL,0x4DD8L},{0xA100L,0xDA0CL,(-2L),1L,(-2L),0xDA0CL},{1L,(-2L),0xDA0CL,0xA100L,5L,0x517DL}},{{0xDA0CL,5L,4L,3L,0L,0x63B6L},{0L,5L,0xB4D6L,4L,5L,(-1L)},{0x5274L,(-2L),0x193CL,0x193CL,(-2L),0x5274L},{0x517DL,0xDA0CL,3L,(-1L),0x193CL,0xA100L}},{{0xCD94L,4L,1L,0x4DD8L,1L,0xB4D6L},{0xCD94L,0xB4D6L,0x4DD8L,(-1L),5L,1L},{0x517DL,0x193CL,0L,0x193CL,0x517DL,1L},{0x5274L,3L,0x63B6L,4L,0x5412L,0L}},{{0L,1L,(-1L),3L,1L,0L},{0xDA0CL,0x4DD8L,0x63B6L,0xA100L,1L,1L},{1L,0L,0xA346L,0L,0L,0xDA0CL},{0xB4D6L,1L,0x63B6L,0L,3L,4L}}};
            int32_t l_1893[6][4][4] = {{{(-2L),0L,1L,(-1L)},{0x487D0605L,0L,0L,(-2L)},{0L,(-1L),0x99D9B752L,(-1L)},{0x1AC9C56AL,1L,(-2L),(-1L)}},{{0x99D9B752L,1L,(-7L),0xBE2A733FL},{(-1L),(-7L),0L,(-2L)},{(-1L),0x65BFF065L,(-7L),0x204B4BFEL},{0x99D9B752L,(-2L),(-2L),0x99D9B752L}},{{0x1AC9C56AL,(-2L),0x99D9B752L,(-4L)},{0L,0x204B4BFEL,0L,0x8E11E6DEL},{0x487D0605L,0xBE2A733FL,1L,0x8E11E6DEL},{(-2L),0x204B4BFEL,(-1L),(-4L)}},{{0x65BFF065L,(-2L),0x65BFF065L,0x99D9B752L},{1L,(-2L),(-1L),0x204B4BFEL},{0x8E11E6DEL,0x65BFF065L,(-4L),(-2L)},{(-1L),(-7L),(-4L),0xBE2A733FL}},{{0x8E11E6DEL,1L,(-1L),(-1L)},{1L,1L,0x65BFF065L,(-1L)},{0x65BFF065L,(-1L),(-1L),(-2L)},{(-2L),0L,1L,(-1L)}},{{0x487D0605L,0L,0L,(-2L)},{0L,(-1L),0x99D9B752L,(-1L)},{0x1AC9C56AL,1L,(-2L),(-1L)},{0x99D9B752L,1L,(-7L),0xBE2A733FL}}};
            int32_t l_1894 = 1L;
            int i, j, k;
            l_1894 ^= ((safe_lshift_func_int16_t_s_u(p_32, 7)) <= (safe_sub_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u(((((safe_sub_func_int16_t_s_s((((safe_rshift_func_int16_t_s_s(((((safe_sub_func_int32_t_s_s(0xBFE8C6AFL, ((l_1808 |= g_273) != g_1341))) , (safe_mod_func_int32_t_s_s((l_1881[3][1][0] ^= (g_344[3][0][2] = 0xCBE7A5E9L)), (g_118 & (safe_mod_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((!((safe_mul_func_int8_t_s_s(l_1809, 4L)) & 0L)), l_1802)), p_32)), p_32)), p_32)))))) ^ g_1111[0]) < 0x5BD2D5B2L), 8)) , p_32) & 0x6B91L), l_1893[4][3][2])) || 0x7822C1909E3FC3F7LL) & l_1893[0][1][2]) <= g_144), p_32)) <= g_100), 0xD18DD3D1L)));
        }
    }
    else
    { 
        int32_t l_1895[2];
        int32_t l_1896 = 0xA2F390B9L;
        int32_t l_1897 = 0xE36DC38EL;
        int32_t l_1898 = 0x6BAF78E9L;
        int32_t l_1899 = 0x8D4B4DBCL;
        int32_t l_1900[7] = {0x5294F0AFL,(-8L),(-8L),0x5294F0AFL,(-8L),(-8L),0x5294F0AFL};
        int32_t l_1901 = 1L;
        uint32_t l_1902 = 18446744073709551615UL;
        int i;
        for (i = 0; i < 2; i++)
            l_1895[i] = (-3L);
        l_1902++;
    }
    l_1803 = 0x6296ED0EL;
    l_1802 = (safe_rshift_func_uint8_t_u_s(p_32, 7));
    return p_32;
}



static int32_t  func_42(uint32_t  p_43)
{ 
    uint32_t l_876 = 4294967295UL;
    int32_t l_917 = 0x15E88212L;
    uint32_t l_920 = 18446744073709551607UL;
    const int8_t l_936 = (-1L);
    uint64_t l_946 = 0x873CB7A9C106E5E7LL;
    int32_t l_950 = 5L;
    int32_t l_952 = 0x78D3A611L;
    int16_t l_995[1];
    int8_t l_1004 = 0xECL;
    int32_t l_1023 = 0x57550756L;
    int32_t l_1067 = 0x2DE224D9L;
    int8_t l_1087 = 0x63L;
    int8_t l_1121 = 0xFAL;
    uint16_t l_1166[6][3][7] = {{{0xBE23L,0x1A6FL,0x64E2L,65535UL,3UL,0xBE23L,5UL},{3UL,0xE3A4L,0xD333L,0x7B2FL,0x75A0L,0xF216L,0xE3A4L},{0xD9DBL,0xA18EL,0x4B1AL,0xD9DBL,0x81CBL,0x64E2L,3UL}},{{65531UL,0x8576L,0x4B1AL,2UL,0x2255L,65528UL,65528UL},{0x8576L,3UL,0xD333L,3UL,0x8576L,0xA3D9L,0xFA9AL},{1UL,5UL,0x64E2L,0xFA9AL,65535UL,0xD804L,0x75A0L}},{{0x4B1AL,0x75A0L,0xA46DL,2UL,0x75A0L,65535UL,5UL},{1UL,0xFA9AL,0xF216L,0xED90L,0x1A6FL,1UL,3UL},{0x8576L,65528UL,0xA18EL,6UL,65535UL,65531UL,0x8576L}},{{65531UL,3UL,2UL,65535UL,1UL,65531UL,0xA18EL},{0xD9DBL,0xE3A4L,1UL,0xFA9AL,0xFA9AL,1UL,0xE3A4L},{0x64E2L,0xA3D9L,0x6D10L,0x81CBL,0xB26BL,65533UL,1UL}},{{3UL,0xD804L,0UL,0UL,65528UL,0xD333L,1UL},{0xA18EL,65535UL,1UL,0x81CBL,0xD804L,0xFA9AL,0x4B1AL},{0x4B1AL,1UL,65534UL,0xBE23L,0UL,0xF216L,0xBE23L}},{{3UL,65531UL,0xD333L,65533UL,0xBE23L,0UL,0xA3D9L},{0xBE23L,65531UL,0x75A0L,5UL,1UL,1UL,1UL},{0xA46DL,1UL,1UL,0xA46DL,0xB26BL,3UL,0xD804L}}};
    int32_t l_1222 = 1L;
    uint32_t l_1270 = 0x111345E0L;
    int32_t l_1301 = 0x36CEA912L;
    uint64_t l_1554 = 0xC0A2A17BB693B5A4LL;
    int32_t l_1723 = 0x5C43AE67L;
    uint32_t l_1757 = 18446744073709551612UL;
    int32_t l_1781 = 2L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_995[i] = 0x6290L;
    for (g_171 = 0; (g_171 <= (-19)); g_171 = safe_sub_func_int32_t_s_s(g_171, 3))
    { 
        int64_t l_874 = (-7L);
        int32_t l_879 = 0x13A2B9D8L;
        int32_t l_908 = 0x975528B2L;
        int32_t l_918 = 1L;
        int32_t l_919[5] = {1L,1L,1L,1L,1L};
        int16_t l_1062[5] = {(-10L),(-10L),(-10L),(-10L),(-10L)};
        int32_t l_1165 = 0L;
        uint64_t l_1176 = 0xB6D839D274579683LL;
        int16_t l_1211[5][3][6] = {{{6L,0xD38EL,(-1L),(-1L),1L,1L},{0xB182L,(-1L),(-1L),(-1L),(-1L),0xB182L},{(-1L),(-1L),0xB182L,1L,1L,(-1L)}},{{(-1L),0xD38EL,6L,0xD38EL,(-1L),(-1L)},{(-1L),(-1L),0xD38EL,1L,0xFF4CL,0xFF4CL},{(-1L),1L,1L,(-1L),6L,0xFF4CL}},{{0xB182L,0xFF4CL,0xD38EL,(-1L),1L,(-1L)},{6L,(-1L),6L,1L,1L,(-1L)},{0xD38EL,0xFF4CL,0xB182L,6L,6L,0xB182L}},{{1L,1L,(-1L),6L,0xFF4CL,1L},{0xD38EL,(-1L),(-1L),1L,(-1L),(-1L)},{6L,0xD38EL,(-1L),(-1L),1L,1L}},{{0xB182L,(-1L),(-1L),(-1L),(-1L),0xB182L},{(-1L),(-1L),0xB182L,1L,1L,(-1L)},{(-1L),0xD38EL,6L,0xD38EL,(-1L),(-1L)}}};
        int16_t l_1223 = (-9L);
        uint32_t l_1232[7][2][1] = {{{2UL},{2UL}},{{0xC60130D9L},{2UL}},{{2UL},{0xC60130D9L}},{{2UL},{2UL}},{{0xC60130D9L},{2UL}},{{2UL},{0xC60130D9L}},{{2UL},{2UL}}};
        int64_t l_1236 = 8L;
        int i, j, k;
        g_344[3][0][2] = p_43;
        if ((g_364 = l_874))
        { 
            int64_t l_875 = 0xA20BF48C2E7B24FCLL;
            int32_t l_893[4][1][2] = {{{(-2L),1L}},{{(-2L),1L}},{{(-2L),1L}},{{(-2L),1L}}};
            int32_t l_906 = 0x81C65793L;
            int32_t l_907 = 0xB575247BL;
            int32_t l_909 = (-10L);
            uint32_t l_958 = 4294967295UL;
            int i, j, k;
            l_876++;
            if (l_879)
                continue;
            l_909 = (safe_rshift_func_uint16_t_u_s(((((safe_mod_func_int32_t_s_s((p_43 , (safe_add_func_uint32_t_u_u((safe_div_func_uint32_t_u_u(((g_182 &= (p_43 != ((((l_908 = ((safe_mod_func_int16_t_s_s((!((l_893[0][0][1] |= (safe_lshift_func_int8_t_s_u(g_135, 7))) || (((safe_rshift_func_uint8_t_u_u((g_144 & ((++g_314) & l_879)), 2)) >= (l_907 |= (l_906 |= (safe_div_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((0x31ACL && (safe_mod_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(0x26L, 0)) , 0UL), (-1L)))) <= l_893[0][0][1]), g_402)), l_879))))) | p_43))), g_219)) | p_43)) <= l_876) , 0x093738AEF083F46CLL) || 0xB64FA6279DD09AF2LL))) & l_879), g_217)), 0x5109E778L))), l_876)) , g_600) , l_893[0][0][1]) == (-1L)), 2));
            for (g_118 = 0; (g_118 == 53); g_118++)
            { 
                int16_t l_937 = 0xF407L;
                int32_t l_938 = 0x964C4EF1L;
                int32_t l_951[3][2] = {{0x930A0A97L,0x919B9089L},{0x930A0A97L,0x930A0A97L},{0x919B9089L,0x930A0A97L}};
                int i, j;
                l_917 = (safe_lshift_func_uint8_t_u_u(p_43, (!(safe_lshift_func_int8_t_s_s((-5L), 7)))));
                l_920++;
                l_906 ^= (l_938 = (!((0L && (g_182++)) < ((0UL || (((l_893[0][0][1] = (safe_lshift_func_int16_t_s_s((l_908 = ((safe_div_func_int64_t_s_s(l_920, ((l_876 , 0x9E6B5083L) & (safe_mod_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(g_154, 6)) != (safe_sub_func_int64_t_s_s((g_314 > l_936), g_3))), l_937))))) || 5L)), 3))) < l_937) , l_936)) < 0UL))));
                l_917 &= ((((safe_mul_func_uint8_t_u_u((g_182++), (((p_43 == (l_938 = (safe_mod_func_int64_t_s_s(((!g_219) < (g_29[0][1][1] < l_946)), (g_947 = l_906))))) , l_937) <= ((l_951[0][1] = (safe_lshift_func_uint16_t_u_s((++g_314), (((((safe_unary_minus_func_uint16_t_u(((safe_add_func_int16_t_s_s(((((g_402 && 0UL) , p_43) < 0xE80FC6764FF33F63LL) || l_951[0][1]), 0xDE77L)) > g_344[1][1][1]))) != p_43) <= g_144) >= l_951[0][1]) == l_958)))) | p_43)))) && p_43) || 251UL) & g_217);
                if ((safe_mul_func_int8_t_s_s((255UL || (((((g_947 = ((((l_917 |= ((g_135 != (safe_mul_func_uint16_t_u_u(l_893[0][0][1], (safe_lshift_func_uint16_t_u_u((l_908 = ((safe_rshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s(0x0597L, ((safe_mod_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(l_938, ((((safe_div_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(l_951[2][0], ((safe_mod_func_int64_t_s_s((((safe_unary_minus_func_int16_t_s(((((safe_mod_func_int32_t_s_s(l_874, (-3L))) < g_314) <= 0xAA53512CDEFEAA80LL) | g_95))) && g_144) || p_43), p_43)) & 0x69L))) || l_893[1][0][1]), g_144)) < 65532UL) == p_43) > g_170))), 0x7B9FL)) , l_936))), g_947)) ^ g_314)), l_918))))) , g_364)) & (-4L)) | 0xC30CL) && g_135)) , l_946) , 0xB874L) > 0x7F6DL) || p_43)), 0x0CL)))
                { 
                    return p_43;
                }
                else
                { 
                    int8_t l_982 = 0L;
                    if (l_879)
                        break;
                    if (l_982)
                        break;
                    return g_402;
                }
            }
        }
        else
        { 
            int32_t l_1002 = (-3L);
            int32_t l_1005 = 0x32435348L;
            uint64_t l_1028 = 1UL;
            int32_t l_1065 = 0xDC10D590L;
            int32_t l_1066 = 0x362EBB6EL;
            int32_t l_1068 = (-1L);
            uint32_t l_1070 = 0xFAB44E0CL;
            uint32_t l_1088 = 1UL;
            uint32_t l_1140 = 18446744073709551606UL;
            uint16_t l_1167 = 0x0C2DL;
            uint16_t l_1197[3][5] = {{65535UL,0x3C68L,0x3C68L,65535UL,0x3C68L},{0xE0D9L,0xE0D9L,6UL,0xE0D9L,0xE0D9L},{0x3C68L,65535UL,0x3C68L,0x3C68L,0x3C68L}};
            int32_t l_1227 = (-2L);
            int32_t l_1228 = 7L;
            int32_t l_1231 = 9L;
            int i, j;
            for (g_154 = 0; (g_154 >= 0); g_154 -= 1)
            { 
                int32_t l_1003[2][2][1] = {{{1L},{0x1DD7DF3CL}},{{1L},{0x1DD7DF3CL}}};
                int32_t l_1006 = 1L;
                int32_t l_1007 = 0xF1D2C4F6L;
                int i, j, k;
                g_144 |= (safe_sub_func_uint32_t_u_u(((l_1007 ^= ((((safe_mul_func_int8_t_s_s((l_917 = ((l_1006 = (g_171 > (l_1005 = (l_908 , (safe_mod_func_int8_t_s_s((safe_sub_func_int32_t_s_s((l_950 &= (((((safe_mod_func_uint32_t_u_u(((l_908 |= (((l_919[4] = ((((safe_mod_func_int8_t_s_s((((l_995[0] ^= 0xDEA2FDEFL) | (l_1003[1][0][0] = (g_219 & ((safe_sub_func_uint16_t_u_u(g_273, (safe_mod_func_uint64_t_u_u(p_43, (safe_rshift_func_int16_t_s_s(((((p_43 | g_344[1][5][0]) && 1L) != 255UL) ^ l_1002), 5)))))) , g_135)))) == p_43), g_600)) > p_43) != 0xEFDD3C29L) > p_43)) || g_3) >= l_1004)) , 0UL), p_43)) , g_364) != g_3) && 18446744073709551610UL) , p_43)), l_874)), p_43)))))) >= l_1002)), g_314)) & g_364) , p_43) , p_43)) == l_918), 1UL));
                for (g_402 = 0; (g_402 <= 0); g_402 += 1)
                { 
                    int i, j, k;
                    return g_29[g_402][(g_154 + 1)][g_402];
                }
            }
            g_344[0][1][1] = l_917;
            if ((g_364 = ((l_1005 = l_1005) , (safe_sub_func_int64_t_s_s(p_43, (g_273 || (safe_unary_minus_func_int32_t_s((l_919[4] == ((0xE543L > g_95) , ((safe_add_func_int64_t_s_s(l_918, g_154)) && 0x1EC7L)))))))))))
            { 
                l_1005 = p_43;
                for (l_950 = 0; (l_950 <= 28); ++l_950)
                { 
                    uint32_t l_1024 = 18446744073709551609UL;
                    int32_t l_1027[5][6] = {{0xC4BC4506L,0xF34C860AL,0xC4BC4506L,0xC4BC4506L,0xF34C860AL,0xC4BC4506L},{0xC4BC4506L,0xF34C860AL,0xC4BC4506L,0xC4BC4506L,0xF34C860AL,0xC4BC4506L},{0xC4BC4506L,0xF34C860AL,0xC4BC4506L,0xC4BC4506L,0xF34C860AL,0xC4BC4506L},{0xC4BC4506L,0xF34C860AL,0xC4BC4506L,0xC4BC4506L,0xF34C860AL,0xC4BC4506L},{0xC4BC4506L,0xF34C860AL,0xC4BC4506L,0xC4BC4506L,0xF34C860AL,0xC4BC4506L}};
                    int i, j;
                    l_1005 ^= (l_1023 |= (safe_div_func_int8_t_s_s((((((8L || (safe_sub_func_uint64_t_u_u((((safe_sub_func_uint64_t_u_u((p_43 , p_43), (g_118 == g_217))) >= (((safe_div_func_uint8_t_u_u(1UL, (l_952 = l_917))) < 0L) > 0x8460L)) , p_43), p_43))) , g_273) && p_43) , g_344[3][0][2]) != 6L), p_43)));
                    --l_1024;
                    ++l_1028;
                    return g_273;
                }
            }
            else
            { 
                uint64_t l_1060 = 0UL;
                int32_t l_1069[7];
                int32_t l_1139 = (-2L);
                int i;
                for (i = 0; i < 7; i++)
                    l_1069[i] = 4L;
                for (l_908 = 15; (l_908 == (-12)); l_908--)
                { 
                    const uint64_t l_1049[5][5] = {{0UL,0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL,0UL}};
                    int32_t l_1063 = 0x6F9B294AL;
                    int32_t l_1064[3][6] = {{0x3E30EE62L,(-1L),0x3E30EE62L,(-1L),0x3E30EE62L,(-1L)},{0L,(-1L),0L,(-1L),0L,(-1L)},{0x3E30EE62L,(-1L),0x3E30EE62L,(-1L),0x3E30EE62L,(-1L)}};
                    int i, j;
                    g_344[3][0][2] = (l_919[2] = (p_43 , (safe_sub_func_uint64_t_u_u(((g_182 = p_43) & (safe_mod_func_uint32_t_u_u((safe_div_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s((((((((((safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s(((safe_div_func_int64_t_s_s(1L, 0x04CEF891CF556E5ALL)) >= ((g_95 < (l_1002 & (safe_mod_func_uint64_t_u_u(g_344[3][0][2], l_1049[3][2])))) == g_402)), 255UL)) != 0x55DC9BADL), 6)) >= g_154) >= l_919[4]) , 0L) & p_43) && l_874) , g_29[0][1][0]) , g_3) && 0x17L), 0x6CCAE58DL)) ^ p_43) <= l_946), p_43)), 0xC7EF2868L))), l_1049[0][2]))));
                    l_918 = (safe_lshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(((l_1005 ^= ((l_919[4] | (l_1062[4] = (safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u(((((safe_mul_func_int16_t_s_s((g_182 >= l_1060), (!(((0x67L & 1UL) < 0x98C9353BE7306E69LL) == (p_43 > g_214[0]))))) , 0xF638D91952DF0F04LL) <= p_43) , l_874), g_214[0])), 12)))) == 0L)) == p_43), p_43)), 9));
                    ++l_1070;
                    return p_43;
                }
                for (g_219 = (-25); (g_219 != 9); g_219++)
                { 
                    g_344[3][2][2] = (((g_214[0] = (safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u(l_919[0], ((safe_mul_func_int16_t_s_s(((safe_mod_func_uint64_t_u_u((((l_1069[3] > p_43) & (safe_rshift_func_int16_t_s_u(g_217, 7))) , (l_1066 = ((l_946 < (l_1023 = ((((g_314 = p_43) | ((g_29[0][1][1] = ((g_182 = (((((1UL >= l_1087) , p_43) ^ 6UL) == g_273) ^ g_29[0][1][1])) > l_1060)) <= l_920)) <= l_1088) != l_995[0]))) , p_43))), g_218)) != l_1060), 1L)) != 0x60E54016L))) <= 0xA1764C9508CBD5FALL) > 5L), 0x1086L)), 0))) ^ 0xAFL) < (-10L));
                }
                if ((safe_add_func_int32_t_s_s((((((safe_add_func_uint8_t_u_u(g_3, (((g_1112 = (safe_div_func_uint32_t_u_u((g_1111[3] &= (safe_mul_func_int16_t_s_s(0x57ECL, (((safe_sub_func_int32_t_s_s((l_1068 |= (safe_mod_func_int32_t_s_s(g_219, g_344[2][4][2]))), (safe_add_func_uint64_t_u_u(((g_182 = ((((l_919[4] &= (safe_mul_func_uint16_t_u_u((g_314 ^= (safe_mod_func_uint32_t_u_u((g_947++), p_43))), 4UL))) == (safe_mod_func_uint64_t_u_u(((-1L) | p_43), l_1060))) ^ g_218) > 0x97L)) & p_43), g_219)))) , 1UL) & 6UL)))), l_1069[3]))) != l_1062[4]) || l_1069[2]))) < p_43) , l_919[4]) ^ l_1028) | l_995[0]), p_43)))
                { 
                    g_144 ^= (safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((p_43 == (l_1005 = (safe_div_func_int64_t_s_s(l_1121, (g_1111[3] = (g_218 = p_43)))))), g_100)) , (safe_mod_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(g_154, ((l_908 |= (safe_add_func_uint16_t_u_u(0x7FBCL, ((safe_div_func_int8_t_s_s((((!(((((g_217 = 0L) && p_43) || g_1112) && 0xA25009DC52BB1CE1LL) , 0x43D2A606DD97FDD9LL)) || p_43) & 0x07L), l_919[3])) ^ 0x0279E5B64D0949D8LL)))) | 7L))), g_1111[3]))), g_273)), 0xA5L));
                    if (p_43)
                        continue;
                }
                else
                { 
                    uint32_t l_1137 = 0x76982C6EL;
                    int32_t l_1138[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1138[i] = (-8L);
                    l_1139 |= (l_1138[1] = (safe_div_func_int64_t_s_s(((l_1137 = (safe_add_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(p_43, ((l_874 != p_43) , l_1002))) != (l_1069[3] = p_43)), p_43))) <= (((65535UL == (-1L)) >= l_1088) , g_135)), g_95)));
                    g_364 = (p_43 ^ 0xA05CL);
                    l_1138[0] = (l_1066 = l_950);
                    if (p_43)
                        continue;
                    return p_43;
                }
                --l_1140;
                l_1167 = (g_217 <= ((safe_mod_func_int16_t_s_s((g_273 = (((1L | (safe_mul_func_uint32_t_u_u(4294967295UL, (((safe_mul_func_int16_t_s_s(((l_1068 &= (((safe_sub_func_int16_t_s_s((((safe_unary_minus_func_int8_t_s((safe_mod_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u(((safe_unary_minus_func_int8_t_s((0x32B7L <= (l_1065 >= ((safe_sub_func_int32_t_s_s((l_1005 = l_1028), ((((((safe_sub_func_uint64_t_u_u((g_219 = (g_1111[0] == l_1165)), 0xA59A631FF492E514LL)) | l_1062[2]) , l_1060) ^ g_273) || l_919[2]) , g_95))) <= (-1L)))))) != l_1166[2][2][6]), l_995[0])) & 0xF52359B5569C4C0CLL) < 0UL), g_947)) == g_217) || p_43), l_1060)))) <= p_43) && g_154), p_43)) , (-5L)) > 0xEBA6739C31B20B65LL)) == g_344[0][3][0]), p_43)) <= 0x622F210BL) < 0UL)))) , p_43) & (-1L))), l_1002)) != l_936));
            }
            g_364 = g_600;
            for (l_1067 = 0; (l_1067 != (-18)); --l_1067)
            { 
                uint32_t l_1175 = 0x4F1BC224L;
                int32_t l_1184 = 0x2272FC78L;
                int32_t l_1185 = 0xE020927DL;
                uint32_t l_1189 = 18446744073709551608UL;
                int32_t l_1226 = 0x5170F42DL;
                for (g_170 = 0; (g_170 <= 3); g_170 += 1)
                { 
                    int i;
                    l_1023 = g_1111[g_170];
                    g_344[3][0][2] = (l_919[4] = (g_144 = (0x57AEB9C64C7B8612LL > 0x35C0C6285197FD8ALL)));
                    return g_100;
                }
                l_1185 |= ((safe_mul_func_int8_t_s_s(((!((((l_917 &= (p_43 != g_171)) && (safe_mul_func_int16_t_s_s((l_1175 = 0x2A3CL), 3L))) <= l_1176) && (p_43 >= (~(--g_182))))) != (((safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(l_1184, g_600)), p_43)) & l_1065) & p_43)), 0x56L)) && p_43);
                for (l_1087 = 21; (l_1087 == 2); l_1087 = safe_sub_func_int32_t_s_s(l_1087, 3))
                { 
                    return p_43;
                }
                if (((safe_unary_minus_func_uint64_t_u(((g_217 = l_995[0]) && p_43))) != ((l_1189 && (((((safe_unary_minus_func_uint16_t_u(g_1112)) , g_170) , ((safe_add_func_int8_t_s_s((safe_add_func_int32_t_s_s(((p_43 || (safe_sub_func_int64_t_s_s((l_1068 &= 0x9C8DDC3B13BCD0BALL), 0x1CE969D165A80ACCLL))) ^ 0x7205EDCF4AA7C863LL), 0x5D71007EL)), g_182)) != l_1197[0][1])) != l_936) <= p_43)) || 0L)))
                { 
                    int32_t l_1201[5][5] = {{(-1L),0L,5L,0L,(-1L)},{0L,0x94BA3953L,0L,0L,0x94BA3953L},{(-1L),(-1L),0xB6BB97A8L,0L,0xB6BB97A8L},{0x94BA3953L,0x94BA3953L,0x9E6BF7A9L,0x94BA3953L,0x94BA3953L},{0xB6BB97A8L,0L,0xB6BB97A8L,(-1L),(-1L)}};
                    int32_t l_1209 = (-1L);
                    uint32_t l_1210 = 0xDB175DC0L;
                    int i, j;
                    l_1210 = ((((~(((safe_mod_func_int32_t_s_s(l_919[4], ((((l_1201[4][4] = 0x305AL) > (g_314 = (safe_div_func_uint8_t_u_u((((((safe_mul_func_uint16_t_u_u(p_43, ((l_1184 = (0xB50DL & ((l_950 ^= (safe_unary_minus_func_int32_t_s((p_43 && (((l_908 ^ (safe_lshift_func_int16_t_s_s(l_1062[4], 12))) , 1L) || p_43))))) == 0xB5C33DAC13CB9B89LL))) < p_43))) | l_1209) & l_1185) & 0x52D2L) == 3UL), l_1209)))) , g_600) , 7L))) , 0x86L) != g_154)) == g_182) != g_219) != l_1175);
                    l_1211[0][0][4] = (g_947 && (-4L));
                }
                else
                { 
                    uint32_t l_1221 = 0x0DB8CAC0L;
                    int32_t l_1224 = 0x645016C1L;
                    int32_t l_1225 = (-1L);
                    int32_t l_1229 = 0L;
                    int32_t l_1230[4] = {0x9EB63317L,0x9EB63317L,0x9EB63317L,0x9EB63317L};
                    int i;
                    l_917 = (((p_43 > (0xFDL ^ (((safe_mul_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(((0x1C7EA1A41ED9F1BDLL <= ((((!(safe_mul_func_uint16_t_u_u((g_314 = ((l_1005 |= (g_364 && (((safe_add_func_int8_t_s_s((l_1189 , (g_600 == (-9L))), 1UL)) == p_43) & l_1167))) & g_118)), 0x1771L))) > l_919[1]) | l_1221) , 0xF9B43974290399E2LL)) <= 0x3891599FL), l_1221)) >= 1L) || 0x8469L), 7L)) , g_95) , g_402))) >= p_43) , l_1222);
                    l_1232[2][0][0]--;
                }
            }
        }
        for (l_918 = 0; (l_918 <= 0); l_918 += 1)
        { 
            int32_t l_1235[5][4][6] = {{{0x14274D9EL,2L,0xD2FB7183L,0L,0x337960AEL,0x337960AEL},{0x337960AEL,(-1L),(-1L),0x337960AEL,0L,1L},{0L,0x14274D9EL,0x30D43356L,(-1L),0xD2FB7183L,(-1L)},{0x121A1C62L,0L,0x1CFF5974L,(-1L),0xD2FB7183L,0L}},{{0L,0x14274D9EL,0x337960AEL,0x14274D9EL,0L,(-1L)},{0x1CFF5974L,(-1L),1L,1L,0x337960AEL,0x121A1C62L},{1L,2L,0L,(-1L),2L,0x121A1C62L},{(-1L),0L,1L,1L,0L,(-1L)}},{{2L,(-1L),0x337960AEL,0xD2FB7183L,0x1CFF5974L,0L},{(-1L),0L,0x1CFF5974L,0x30D43356L,0L,(-1L)},{(-1L),1L,0x30D43356L,0xD2FB7183L,0x30D43356L,1L},{2L,0x1CFF5974L,(-1L),1L,1L,0x337960AEL}},{{(-1L),0L,0xD2FB7183L,(-1L),0x121A1C62L,0x30D43356L},{1L,0L,2L,1L,1L,2L},{0x121A1C62L,0x121A1C62L,2L,(-1L),0L,2L},{0x14274D9EL,0x30D43356L,(-1L),0xD2FB7183L,(-1L),2L}},{{(-9L),0x14274D9EL,(-1L),2L,0x121A1C62L,2L},{2L,2L,2L,0L,0L,(-1L)},{0L,0L,(-1L),(-1L),1L,0L},{(-1L),(-1L),1L,(-1L),0L,0L}}};
            uint64_t l_1237[6][4][2] = {{{0x2285D04C8643B4C2LL,0x734C0D7DA1E1B879LL},{0x5556B7F4EF936135LL,0x339C77534DAB6023LL},{7UL,0x5556B7F4EF936135LL},{0UL,4UL}},{{0UL,0x5556B7F4EF936135LL},{7UL,0x339C77534DAB6023LL},{0x5556B7F4EF936135LL,0x734C0D7DA1E1B879LL},{0x2285D04C8643B4C2LL,0xC77AFD708144BC16LL}},{{18446744073709551612UL,0UL},{0UL,7UL},{0xD569E5DEF81A458ALL,7UL},{0UL,0UL}},{{18446744073709551612UL,0xC77AFD708144BC16LL},{0x2285D04C8643B4C2LL,0x734C0D7DA1E1B879LL},{0x5556B7F4EF936135LL,0x339C77534DAB6023LL},{7UL,0x5556B7F4EF936135LL}},{{0UL,4UL},{0UL,0x5556B7F4EF936135LL},{7UL,0x339C77534DAB6023LL},{0x5556B7F4EF936135LL,0x734C0D7DA1E1B879LL}},{{0x2285D04C8643B4C2LL,0xC77AFD708144BC16LL},{18446744073709551612UL,0UL},{0UL,7UL},{0xD569E5DEF81A458ALL,7UL}}};
            int i, j, k;
            l_1235[0][2][1] = l_995[l_918];
            ++l_1237[4][3][0];
            for (g_219 = 0; (g_219 <= 0); g_219 += 1)
            { 
                int i;
                g_364 = (l_1062[(g_219 + 3)] , p_43);
            }
        }
    }
    if ((((safe_rshift_func_int16_t_s_u(0x8405L, 5)) && ((g_273 ^= ((((g_29[0][1][1] |= (safe_rshift_func_uint16_t_u_u(((!p_43) & (safe_add_func_int32_t_s_s(((safe_div_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u(65532UL, 9)) ^ ((g_402 | (p_43 | (((p_43 && ((0xF498902AL != (-6L)) <= g_144)) , p_43) < p_43))) < (-1L))) & g_100), g_314)) & l_876), p_43))), 5))) ^ p_43) < 0x6B45L) , p_43)) == 0x07F1L)) & l_917))
    { 
        int64_t l_1281[7] = {0L,0L,0L,0L,0L,0L,0L};
        int32_t l_1298 = 0x577BECC3L;
        int32_t l_1299 = 3L;
        int i;
        for (l_950 = 3; (l_950 >= 0); l_950 -= 1)
        { 
            int i;
            l_917 &= (safe_lshift_func_int8_t_s_u(((l_952 = (g_182 ^= (g_1111[l_950] <= (g_1111[l_950] < ((safe_lshift_func_uint8_t_u_u(0UL, g_1111[l_950])) <= g_1111[l_950]))))) > (g_1269 = ((0x2BD4L && (safe_add_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((((safe_sub_func_int32_t_s_s(g_364, 0UL)) <= g_1112) == 0xBAF5L), g_600)) != p_43), p_43)) && g_100), 4L))) || p_43))), 6));
            l_1023 ^= (l_1270 , (g_1111[l_950] >= (p_43 < (((safe_rshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_u(g_217, 12)) && g_1111[1]) , ((((safe_sub_func_int8_t_s_s((l_950 | ((((safe_rshift_func_int8_t_s_u((l_952 = (g_214[1] != l_1281[2])), 5)) , g_1111[l_950]) ^ 0UL) , 0x58L)), g_219)) <= 5UL) , p_43) > 250UL)), 0xC235L)), 4)) || g_1111[3]) || l_995[0]))));
            for (g_182 = 0; (g_182 <= 0); g_182 += 1)
            { 
                int i;
                if (l_995[g_182])
                    break;
                for (l_920 = 0; (l_920 <= 3); l_920 += 1)
                { 
                    int i, j, k;
                    return g_344[l_920][(g_182 + 4)][l_920];
                }
            }
        }
        g_364 = (l_1301 = (safe_sub_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_u(((l_952 = ((g_1300 = ((safe_sub_func_int32_t_s_s(g_600, (g_214[0] && (safe_sub_func_uint16_t_u_u((g_144 <= ((l_1299 = (((((safe_div_func_int32_t_s_s(0x30F768EBL, ((((safe_add_func_int64_t_s_s(p_43, ((g_214[1] = (((safe_mod_func_uint8_t_u_u((l_1298 |= ((l_1087 & (p_43 > l_1270)) != p_43)), 9UL)) , g_344[2][1][2]) || l_1281[2])) && l_1281[2]))) && p_43) != p_43) && l_1299))) >= g_135) != 3UL) & l_1281[2]) != p_43)) > g_154)), (-1L)))))) || g_1269)) , g_95)) < p_43), l_1281[5])) && p_43), l_1023)));
    }
    else
    { 
        g_344[1][2][3] = 2L;
    }
    for (l_1067 = (-30); (l_1067 <= 14); l_1067 = safe_add_func_uint64_t_u_u(l_1067, 5))
    { 
        return g_154;
    }
    for (g_219 = 0; (g_219 <= 0); g_219 += 1)
    { 
        int32_t l_1319 = 0L;
        uint32_t l_1324 = 0xD30A910AL;
        int32_t l_1346 = 0x6FD90B27L;
        uint32_t l_1409[6] = {0xB2AAB1DFL,0xB2AAB1DFL,0xB2AAB1DFL,0xB2AAB1DFL,0xB2AAB1DFL,0xB2AAB1DFL};
        int32_t l_1440[4] = {8L,8L,8L,8L};
        uint16_t l_1449 = 0xA7AFL;
        int32_t l_1503 = 0x01B71D68L;
        uint8_t l_1645 = 0UL;
        int16_t l_1738 = 0L;
        uint64_t l_1758 = 18446744073709551615UL;
        int32_t l_1799 = 0xCDF663B2L;
        int i;
        if ((safe_lshift_func_uint16_t_u_u(((0xE620D31A59D76055LL ^ ((safe_mul_func_int16_t_s_s(0x1CDCL, ((safe_lshift_func_uint8_t_u_s((((safe_lshift_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((l_917 = (((l_995[g_219] == ((0x6CL <= g_273) > ((((((~(safe_mul_func_int16_t_s_s(((g_364 ^= (safe_lshift_func_int16_t_s_u((((((((g_154 |= ((l_1319 = 0L) , ((safe_sub_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u(5UL, l_1121)) && g_947), g_135)) >= 0x42L))) >= g_100) == 1UL) & 1UL) >= 0x7CCD567DF114D325LL) | 0x8279D3E83FC83DE2LL) >= l_1324), 8))) ^ 0x48391E3FL), g_219))) && p_43) ^ l_1324) > g_95) < 0x1B1089E4L) > (-7L)))) == 0xECL) >= g_118)), g_95)), p_43)) , g_1300) <= 0L), 5)) > l_950))) , 0xF722B690D1358FE9LL)) != 0x9E5D09E410044C1FLL), g_217)))
        { 
            int16_t l_1331 = 9L;
            int32_t l_1355 = (-1L);
            int32_t l_1372 = 0L;
            uint64_t l_1410 = 1UL;
            const uint64_t l_1422 = 18446744073709551615UL;
            int32_t l_1439 = (-1L);
            int32_t l_1444[4][7][2] = {{{0x34BB36E9L,0x0DF633D4L},{0x8B92F3BFL,0x3FBE0B22L},{1L,0x8B92F3BFL},{(-1L),3L},{(-1L),0x8B92F3BFL},{1L,0x3FBE0B22L},{0x8B92F3BFL,0x0DF633D4L}},{{0x34BB36E9L,0x8B92F3BFL},{3L,(-1L)},{(-1L),0x1598091AL},{0x34BB36E9L,0x3FBE0B22L},{0x1598091AL,0x3FBE0B22L},{0x34BB36E9L,0x1598091AL},{(-1L),(-1L)}},{{3L,0x8B92F3BFL},{0x34BB36E9L,0x0DF633D4L},{0x8B92F3BFL,0x3FBE0B22L},{1L,0x8B92F3BFL},{(-1L),3L},{(-1L),0x8B92F3BFL},{1L,0x3FBE0B22L}},{{0x8B92F3BFL,0x0DF633D4L},{0x34BB36E9L,0x8B92F3BFL},{3L,(-1L)},{(-1L),0x1598091AL},{0x34BB36E9L,0x3FBE0B22L},{0x1598091AL,0x3FBE0B22L},{0x34BB36E9L,0x1598091AL}}};
            uint64_t l_1469 = 18446744073709551615UL;
            int i, j, k;
            for (g_144 = 0; (g_144 >= 0); g_144 -= 1)
            { 
                uint32_t l_1329 = 4294967290UL;
                int32_t l_1345 = 4L;
                int32_t l_1442 = 0L;
                int32_t l_1443 = 0x88EC8059L;
                int32_t l_1445 = 0xF56E39F9L;
                int32_t l_1448 = 0xC571BB92L;
                int32_t l_1456 = 0x2B8C12B5L;
                uint32_t l_1479 = 1UL;
                for (l_1270 = 0; (l_1270 <= 0); l_1270 += 1)
                { 
                    int32_t l_1340 = 0x175694B8L;
                    uint16_t l_1356 = 9UL;
                    int i, j, k;
                    g_1341 &= (((((safe_lshift_func_uint8_t_u_u((((safe_add_func_int8_t_s_s(((l_1340 = (g_29[g_144][(g_219 + 1)][l_1270] & (g_344[3][0][2] > (((p_43 && (l_1329 |= 0x1608195FL)) , (1UL | (safe_unary_minus_func_int32_t_s(l_1331)))) & (g_1339 ^= (l_1319 = ((((g_217 = ((safe_sub_func_uint64_t_u_u((g_1269++), (safe_add_func_int64_t_s_s(((!((0xA570FB96343A6767LL <= p_43) , l_1331)) ^ 0xD1L), 0x358B92B87064A90DLL)))) == g_1300)) ^ p_43) > g_364) != 0xF2ADL))))))) , g_1300), l_1331)) || g_154) & 0x0A79L), 5)) < g_29[l_1270][g_144][g_144]) > 0x653AAD6CA862512ALL) != l_995[g_219]) , l_920);
                    g_344[3][0][2] = (((((safe_lshift_func_uint16_t_u_s(p_43, (l_1331 & (l_1346 &= (!(l_1345 = (0xB5L ^ (0x2B8366073156BCBELL || (l_1319 = 0L))))))))) & ((((safe_rshift_func_uint8_t_u_s(p_43, 5)) != (safe_mul_func_int16_t_s_s(((-9L) < g_1341), p_43))) & 0x41ADL) , l_1329)) , g_29[0][1][1]) , g_1300) & 4294967288UL);
                    l_1372 = (safe_add_func_int64_t_s_s(p_43, (safe_mul_func_uint16_t_u_u((l_1319 = (((((((l_1340 = (((l_1355 &= 0UL) || (l_1356 = l_1331)) && (safe_add_func_uint64_t_u_u(g_100, l_1346)))) ^ ((safe_sub_func_uint32_t_u_u(((--g_314) & (g_1371 = ((safe_mod_func_uint16_t_u_u((l_1345 = (safe_lshift_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(0xD2BBBFE10D0D8725LL, ((safe_mod_func_uint8_t_u_u(((g_219 & 65533UL) >= p_43), l_1331)) , l_1345))) ^ 0xEC6CL), 12))), g_344[3][0][2])) != g_170))), 0x39B9D475L)) && g_29[0][0][0])) , g_218) | 0xBEL) , l_1023) <= p_43) > l_1331)), g_1341))));
                    l_1340 = (safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(l_1372, ((safe_add_func_uint32_t_u_u(((((((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(((g_29[g_144][(g_219 + 1)][l_1270] < (safe_div_func_uint64_t_u_u((safe_sub_func_int32_t_s_s(p_43, (safe_lshift_func_int8_t_s_u((safe_add_func_uint32_t_u_u((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((l_1355 = p_43), ((safe_rshift_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u((p_43 | ((safe_sub_func_int16_t_s_s(p_43, ((safe_lshift_func_int16_t_s_u(g_214[0], g_3)) > g_219))) == p_43)), g_364)) || 2UL), 0)) ^ p_43))), g_219)), g_135)), 2)))), g_214[0]))) < 0x0325B859L), g_214[0])), 4)) < g_1111[3]), g_29[0][0][1])) <= l_1409[1]) == g_95) == 0xECL) || g_182) < g_1371), 4294967289UL)) || g_217))), 7)) < (-7L)), l_1410)), 0));
                }
                if ((safe_mod_func_int8_t_s_s(0x96L, ((safe_mul_func_uint8_t_u_u(p_43, 0xD5L)) || 0UL))))
                { 
                    uint8_t l_1415 = 0xC7L;
                    int32_t l_1423[6][7] = {{0x3C7520C4L,0x20798FCCL,0x3C7520C4L,0L,0x3C7520C4L,0x20798FCCL,0x3C7520C4L},{0x123F83B5L,0x3E150F2BL,0x68A1DB0BL,9L,9L,0x68A1DB0BL,0x3E150F2BL},{0L,0x20798FCCL,(-6L),0x20798FCCL,0L,0x20798FCCL,(-6L)},{9L,9L,0x68A1DB0BL,0x3E150F2BL,0x123F83B5L,0x123F83B5L,0x3E150F2BL},{0x3C7520C4L,0L,0x3C7520C4L,0x20798FCCL,0x3C7520C4L,0L,0x3C7520C4L},{9L,0x3E150F2BL,0x3E150F2BL,9L,0x123F83B5L,0x68A1DB0BL,0x68A1DB0BL}};
                    int i, j;
                    ++l_1415;
                    l_1423[1][2] = (((safe_lshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(l_1422, 0x5B26L)), g_219)) > 0x3DB52DFDL) , (-1L));
                    g_344[1][3][2] = (((l_917 == (0xE2L & (g_182 = (safe_mul_func_int8_t_s_s((((l_1409[1] & (safe_unary_minus_func_int64_t_s((safe_mul_func_uint8_t_u_u((l_995[g_219] ^ ((safe_rshift_func_int16_t_s_u((g_273 = ((l_950 = ((safe_sub_func_uint32_t_u_u((p_43 ^ (safe_mul_func_int8_t_s_s(l_1372, ((~(~0xB185D339L)) == 0UL)))), p_43)) > p_43)) , g_364)), l_1423[1][2])) || l_1355)), 0xF3L))))) >= p_43) >= g_29[0][0][0]), 0x03L))))) < p_43) && l_1331);
                }
                else
                { 
                    int16_t l_1446 = 4L;
                    int32_t l_1447 = 0L;
                    --l_1449;
                    l_1447 = ((safe_mul_func_uint16_t_u_u(0x8A77L, (255UL != g_135))) , (safe_sub_func_uint64_t_u_u(18446744073709551607UL, (((l_1456 > (g_214[0] |= ((((0xC6L >= ((safe_add_func_int32_t_s_s(((3UL ^ l_950) ^ p_43), l_1422)) <= g_217)) <= g_1111[3]) , 6L) < 0xB879L))) & p_43) >= p_43))));
                    l_917 ^= (safe_mod_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((((((safe_lshift_func_int8_t_s_u((g_218 ^ (safe_mod_func_uint8_t_u_u(0UL, ((l_1469 <= 0xBFB7L) | (l_1445 & g_1111[2]))))), 4)) != p_43) , p_43) ^ p_43) >= g_344[3][0][2]), 7)), g_1339)) , g_95), p_43));
                    l_950 = g_182;
                    g_344[2][4][0] = (((g_182 ^ ((safe_lshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((p_43 == (safe_mul_func_int8_t_s_s((!l_1479), (((l_1446 && (safe_rshift_func_int16_t_s_s(l_1447, 13))) < (safe_sub_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((g_1486 ^ ((((safe_add_func_uint32_t_u_u(0xF23834BBL, g_3)) == 7L) > g_1300) >= g_118)), l_995[g_219])), p_43))) == 0x2905L)))), l_1222)) , g_135), p_43)), 12)) | 1UL)) != g_214[0]) ^ g_364);
                }
                if (l_1456)
                    continue;
            }
            if ((((safe_rshift_func_uint16_t_u_u((g_1491 = p_43), 6)) , (((safe_sub_func_int8_t_s_s((~(safe_lshift_func_uint8_t_u_s((safe_mod_func_int8_t_s_s((((safe_add_func_uint16_t_u_u((((((-1L) <= 0xAA4FL) & g_171) <= ((l_1503 = (0x5D5BL != (safe_mul_func_int16_t_s_s((p_43 , g_214[1]), p_43)))) || p_43)) , l_1166[0][1][6]), 1UL)) >= 0xD6F4L) && p_43), l_1331)), 1))), p_43)) , g_154) , 255UL)) < 255UL))
            { 
                int64_t l_1504 = 1L;
                int32_t l_1546 = 0L;
                int32_t l_1547 = 0L;
                int32_t l_1548 = 0xF5DD572EL;
                int32_t l_1549 = 0L;
                int32_t l_1550 = 0L;
                int32_t l_1552 = 0x7614EA02L;
                int32_t l_1553 = 8L;
                int16_t l_1642 = 0x34DCL;
                int32_t l_1643 = 0x1D48F1C0L;
                l_1504 |= l_1469;
                if (l_1023)
                    continue;
                if ((safe_mod_func_int32_t_s_s(p_43, (g_364 &= (18446744073709551615UL == ((g_170 |= (safe_rshift_func_int8_t_s_u(0x76L, 0))) , (safe_mul_func_uint16_t_u_u(l_1504, ((l_952 = (((l_1449 , (g_217 || p_43)) != p_43) ^ p_43)) | 0x6DL)))))))))
                { 
                    uint32_t l_1517 = 0x6FD32E4FL;
                    l_1355 = ((p_43 ^ ((((safe_sub_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((((p_43 <= ((((l_1517 || (g_1111[0] <= ((((safe_sub_func_int32_t_s_s((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((~(((safe_div_func_int32_t_s_s((!0xC4EAL), l_1346)) != g_171) , 248UL)), 1)) , g_1111[1]), g_100)), 3L)), 0x4A1E976DL)) ^ 3UL) != p_43) != l_1067))) | 4294967295UL) <= (-4L)) == g_1112)) , g_219) && l_1372), (-1L))), 1L)) != l_936) || l_1004) > l_1444[1][5][1])) || l_1504);
                    if (l_1517)
                        break;
                }
                else
                { 
                    uint16_t l_1544 = 0xE914L;
                    int32_t l_1545 = 0xB1F47D85L;
                    int32_t l_1551 = 0x2D382AE1L;
                    g_364 = (g_29[0][1][1] && ((~(safe_div_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(((p_43 ^ (g_1339 <= ((safe_div_func_int64_t_s_s(((((g_154 >= ((l_1544 ^= (g_1543 ^= (safe_lshift_func_uint8_t_u_u(g_600, 1)))) ^ (g_314 | (l_1545 = (l_1504 == g_154))))) && 0UL) == 0x055E7F34L) <= p_43), 0x1C90164FEA01766FLL)) < p_43))) ^ l_920), p_43)), 0xF0L)), g_219))) ^ g_1486));
                    --l_1554;
                    l_1355 = ((g_1111[3] & (p_43 >= (safe_add_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_s(0UL, l_1422)) != (l_1551 = (g_1111[3] || (((g_1300 <= (((safe_lshift_func_int8_t_s_u((((((l_1439 = p_43) & l_1545) | 0x7BCCL) >= 0x9EB713DCF1EE05C2LL) ^ p_43), g_95)) == g_1269) > p_43)) , (-1L)) != g_217)))) , 0xCE215398A33B1E4BLL), (-8L))))) != p_43);
                }
                g_344[1][2][3] = (((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((9L != (0xED0DL == (safe_sub_func_int64_t_s_s(l_1121, ((safe_sub_func_uint8_t_u_u(((l_1503 = p_43) <= ((l_1549 |= (safe_add_func_int16_t_s_s((safe_sub_func_int8_t_s_s((((((safe_add_func_int8_t_s_s(((-1L) >= (l_1444[2][0][1] |= (safe_add_func_uint64_t_u_u(((l_1440[3] = ((safe_rshift_func_int8_t_s_u(1L, 7)) & (((((safe_div_func_uint64_t_u_u((safe_add_func_int32_t_s_s(((safe_add_func_uint64_t_u_u(g_273, 0xA41981436AF4D8CDLL)) < 0UL), p_43)), l_1548)) || g_273) == 1UL) , 0xAE19DB9283D83B65LL) ^ (-1L)))) | g_1111[3]), 1UL)))), g_29[0][1][1])) , g_3) < g_218) || l_1548) && p_43), g_214[0])), 0x5B3FL))) == 4294967295UL)), 255UL)) & l_1346))))), 0UL)) , (-2L)), g_1269)), 2)), l_1552)) == 0x51A7L) > 0xCAA5L);
                for (l_1547 = 0; (l_1547 <= 0); l_1547 += 1)
                { 
                    int32_t l_1611 = 0x62497951L;
                    int32_t l_1612 = 0xC895EBD0L;
                    int32_t l_1644 = (-1L);
                    int i;
                    l_1612 = (safe_mod_func_int16_t_s_s((((l_1440[(g_219 + 1)] = p_43) < ((((l_1611 = ((l_1372 ^= ((((g_171 |= g_218) , ((safe_rshift_func_uint16_t_u_s((l_1355 = (l_1346 = (0x88DFL ^ l_1439))), (g_273 = (safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s(((safe_sub_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((safe_add_func_int8_t_s_s(p_43, ((safe_mod_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((0UL >= ((p_43 != 0x5FL) && p_43)), l_1449)) == 3UL), 0xCDL)) == g_1543))), 0x078C1CE29EE016C3LL)), g_1300)), l_1552)) , p_43), (-1L))), l_1553))))) < l_952)) || l_1504) || p_43)) > g_1486)) > 255UL) & l_1324) > p_43)) , 0L), p_43));
                    l_1355 = ((0xE81BL > (l_1553 = (safe_lshift_func_uint16_t_u_u((l_1440[(g_219 + 1)] |= ((((((safe_mul_func_int8_t_s_s((l_1549 = (g_214[0] = p_43)), l_1372)) <= l_1067) , l_1612) ^ ((g_344[3][0][2] < (safe_mul_func_int8_t_s_s(g_29[0][1][0], g_29[0][1][1]))) || l_1372)) != g_29[0][0][1]) , p_43)), 7)))) | p_43);
                    l_1440[0] = (l_1346 |= (safe_mul_func_int8_t_s_s((((((safe_add_func_int32_t_s_s((((safe_sub_func_int32_t_s_s(((l_1549 = ((safe_mul_func_int8_t_s_s(0xECL, (0x5959D90005828F68LL && (g_29[0][1][1]++)))) < ((((l_876 , ((++g_1269) & ((p_43 < (safe_div_func_uint64_t_u_u(((g_100 = (((((((g_344[3][0][2] || (((safe_rshift_func_int8_t_s_s((((safe_div_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((p_43 > l_1547), l_1331)), l_1004)) >= p_43) | p_43), 7)) | 0x87F7L) , l_1355)) > p_43) == g_1341) , 0x240A3378L) ^ 0xE48F4D4FL) < p_43) && 8UL)) , l_1440[(g_219 + 1)]), l_1550))) < 0xEDL))) != p_43) > g_218) , p_43))) ^ l_995[0]), 0x9A5E9AD6L)) || p_43) >= p_43), 0x441E3066L)) < 0x739EL) | 0x0281312AL) <= l_1546) == p_43), l_1504)));
                    l_1611 = (g_600 , (!(safe_lshift_func_int16_t_s_u(g_1486, 6))));
                    --l_1645;
                }
            }
            else
            { 
                l_1503 |= (-1L);
                if (p_43)
                    continue;
            }
        }
        else
        { 
            uint32_t l_1675[6] = {0xA810BC1FL,0xA810BC1FL,0x14EDC276L,0xA810BC1FL,0xA810BC1FL,0x14EDC276L};
            uint32_t l_1693[7][6] = {{0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L},{0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L},{0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L},{0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L},{0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L},{0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L},{0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L,0x1F6D3784L}};
            int32_t l_1696 = 0x9AB15511L;
            int32_t l_1697 = 0x11432EEBL;
            int i, j;
            l_917 = ((safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u(18446744073709551610UL, ((safe_add_func_uint16_t_u_u((safe_div_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_u((safe_div_func_int32_t_s_s((safe_unary_minus_func_int64_t_s((((safe_rshift_func_uint16_t_u_u(g_1486, 5)) <= (safe_mod_func_int16_t_s_s(((l_1440[0] = 0UL) , (safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u((l_1067 , g_273), 6)) > ((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s((l_1440[2] = (safe_rshift_func_int16_t_s_u((0UL ^ (p_43 & 0x9DC520DDL)), 3))), p_43)), p_43)) > 3L)), g_214[1]))), 0x1711L))) == g_1339))), l_946)), l_1675[3])) >= g_29[0][1][1]), l_946)), l_1675[0])) >= g_1111[3]))), g_214[1])) <= (-5L));
            for (l_946 = 0; (l_946 <= 0); l_946 += 1)
            { 
                uint64_t l_1722 = 0xDD778F463FE881F1LL;
                for (l_950 = 0; (l_950 <= 3); l_950 += 1)
                { 
                    int32_t l_1678 = 0L;
                    int i, j, k;
                    l_1440[l_946] = (safe_rshift_func_int8_t_s_s((l_1023 = (((l_1678 ^= g_29[g_219][(l_946 + 1)][(l_946 + 1)]) != (((l_1696 = (safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s(((!(safe_mod_func_uint32_t_u_u((!(l_1440[l_950] & (((safe_add_func_int64_t_s_s(((l_1693[1][3] = (g_171 == (l_1675[(l_950 + 1)]--))) & 0x64L), (safe_rshift_func_uint16_t_u_u(65535UL, 0)))) , p_43) & 0x9FL))), p_43))) > l_1087), 4)) ^ p_43), g_3)) == g_95), g_273))) > p_43) & g_135)) && 4294967286UL)), l_1697));
                    l_1696 |= (safe_add_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_sub_func_int64_t_s_s((g_171 |= ((safe_mod_func_uint8_t_u_u(((p_43 | ((safe_mul_func_int8_t_s_s(((l_995[g_219] > (safe_mul_func_int16_t_s_s((g_273 = (((((safe_mul_func_uint16_t_u_u(p_43, (((safe_mul_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(18446744073709551611UL, (g_29[0][1][1] &= (safe_div_func_uint32_t_u_u((l_1722 = (((safe_mul_func_int16_t_s_s(1L, p_43)) > l_1693[1][3]) , g_1111[1])), l_1409[1]))))), (-1L))) ^ l_1723) != g_218))) >= (-8L)) >= g_214[0]) , (-4L)) & g_182)), l_1675[(l_950 + 1)]))) , g_344[3][0][2]), l_1675[3])) | g_344[3][0][2])) == l_1693[1][3]), g_1441)) < g_118)), g_1341)), p_43)), 0L)), p_43));
                }
                for (g_1341 = 0; (g_1341 <= 0); g_1341 += 1)
                { 
                    int i, j, k;
                    l_1697 ^= (g_29[g_219][(g_219 + 1)][(l_946 + 1)] , l_1696);
                    l_1440[3] = (((((safe_div_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(((l_1023 ^ ((safe_div_func_int8_t_s_s(3L, (safe_rshift_func_uint16_t_u_u(((!(safe_add_func_int64_t_s_s((~l_1440[3]), ((0x96F26AFB7E36B109LL ^ (((l_1697 = (1UL > l_1675[0])) , (g_947 ^ 0x84L)) == p_43)) , 0xA61E426B016D6F61LL)))) & g_1300), g_214[0])))) < 0UL)) == p_43), 6)) || g_600), g_214[0])) & p_43) & 0x0FL) < g_29[0][1][1]) ^ l_1738);
                    if (l_1675[3])
                        continue;
                }
            }
            if (l_1697)
                continue;
            l_1023 = (safe_sub_func_uint16_t_u_u((++g_314), 65535UL));
        }
        l_1346 &= ((safe_div_func_uint8_t_u_u(p_43, ((l_952 = (safe_mul_func_int8_t_s_s((((0xBAE4L != (((((safe_div_func_uint32_t_u_u(((safe_mod_func_int64_t_s_s(l_1440[3], (safe_rshift_func_uint8_t_u_u(((l_1166[3][2][5] <= ((g_1441 ^= l_946) & (p_43 > (safe_add_func_int32_t_s_s(0x4386ED2FL, p_43))))) | 0x0327B38AL), 0)))) , g_118), p_43)) <= 9UL) | g_1543) , l_1440[3]) , l_1757)) > 0xE867L) < 0x037DCE41590D6A19LL), g_118))) , p_43))) , l_952);
        if (p_43)
            break;
        g_1486 &= (l_1758 != (safe_add_func_uint32_t_u_u(((l_917 = (((safe_div_func_int16_t_s_s((0UL < (safe_mod_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((((p_43 && (safe_rshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_u((((l_1781 &= (safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(0xA1DEL, (safe_lshift_func_int8_t_s_s(p_43, (l_1440[3] = (p_43 < l_1319)))))), 0x02BD4DC4L))) >= 0x8808L) != g_214[1]), 4)) ^ 1UL), l_1723)), p_43))) >= 0x8CL) , 1L), g_135)), p_43)) >= p_43), 0xBCCFL))), g_344[0][3][3])) && 0x2E9BL) , l_1738)) > g_1371), g_364)));
        for (l_950 = 0; l_950 < 4; l_950 += 1)
        {
            l_1440[l_950] = 0L;
        }
        for (l_1723 = 0; (l_1723 >= 0); l_1723 -= 1)
        { 
            uint8_t l_1794[3][1][6] = {{{0x2CL,255UL,246UL,255UL,0x2CL,246UL}},{{255UL,0x2CL,246UL,246UL,0x2CL,255UL}},{{0x22L,255UL,0xF7L,0x2CL,0xF7L,255UL}}};
            int32_t l_1800 = 1L;
            int i, j, k;
            l_1800 |= (safe_add_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((l_1319 = (((safe_mul_func_int16_t_s_s(((0x69E5C1CEL < l_1440[3]) != (safe_lshift_func_uint16_t_u_u((l_1794[0][0][1] , (0xCBL | ((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((l_1222 ^ (l_1781 = l_995[0])), 1)), 7)) > (p_43 || 0x82FFL)))), l_1799))), 0xAF15L)) < 1UL) > p_43)), 1)), p_43)), 4294967295UL)) == 0xD7A4L), 0x0DEEL));
            if (p_43)
                break;
            return p_43;
        }
    }
    return p_43;
}



static uint32_t  func_44(uint64_t  p_45, int16_t  p_46, uint32_t  p_47, int32_t  p_48)
{ 
    uint16_t l_74 = 0x41F9L;
    int32_t l_75 = 5L;
    int32_t l_88 = 1L;
    uint64_t l_89 = 0x7A741179D740F48BLL;
    const uint8_t l_168[6] = {0x5EL,0x5EL,0x5EL,0x5EL,0x5EL,0x5EL};
    int8_t l_272 = 0xFFL;
    uint32_t l_284 = 4UL;
    uint8_t l_366 = 255UL;
    int8_t l_373 = 1L;
    int32_t l_381 = 0L;
    int32_t l_383[7][3][2] = {{{0xB7D95851L,0xD20E8FBAL},{1L,0xBAFA0411L},{0xBAFA0411L,(-4L)}},{{0xF841FF86L,(-4L)},{0xBAFA0411L,0xBAFA0411L},{1L,0xD20E8FBAL}},{{0xB7D95851L,0L},{5L,0x5B3E65E9L},{(-4L),5L}},{{(-8L),4L},{(-8L),5L},{(-4L),0x5B3E65E9L}},{{5L,0L},{0xB7D95851L,0xD20E8FBAL},{1L,0xBAFA0411L}},{{0xBAFA0411L,(-4L)},{0xF841FF86L,(-4L)},{0xBAFA0411L,0xBAFA0411L}},{{1L,0xD20E8FBAL},{0xB7D95851L,0L},{5L,0x5B3E65E9L}}};
    int64_t l_393 = 0x6D97829FDDACF115LL;
    uint32_t l_401 = 18446744073709551612UL;
    uint16_t l_419 = 0x80A9L;
    uint8_t l_533 = 5UL;
    const uint16_t l_549[6][4] = {{0x195FL,65532UL,0UL,0UL},{65531UL,65531UL,0x195FL,0UL},{0x05B0L,65532UL,0x05B0L,0x195FL},{0x05B0L,0x195FL,0x195FL,0x05B0L},{65531UL,0x195FL,0UL,0x195FL},{0x195FL,65532UL,0UL,0UL}};
    int16_t l_552 = (-8L);
    uint32_t l_716[6][5][7] = {{{1UL,18446744073709551606UL,18446744073709551615UL,18446744073709551615UL,9UL,0x65197E05L,18446744073709551608UL},{18446744073709551615UL,0UL,18446744073709551612UL,9UL,0x482B49EDL,0x482B49EDL,9UL},{0UL,0xE0B86E02L,0UL,18446744073709551614UL,4UL,0x34183E67L,0UL},{0x85448A60L,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551608UL,0x3078027FL,18446744073709551615UL},{18446744073709551615UL,1UL,18446744073709551615UL,18446744073709551615UL,1UL,0x34183E67L,0xD4762F34L}},{{1UL,9UL,0xFA0C7430L,18446744073709551615UL,18446744073709551615UL,0x482B49EDL,1UL},{0x3D511CD5L,18446744073709551615UL,18446744073709551615UL,0x34183E67L,0x9110ACE2L,18446744073709551615UL,18446744073709551612UL},{0UL,3UL,0x65197E05L,1UL,18446744073709551615UL,0x50EBDB3EL,18446744073709551612UL},{6UL,0xFA0C7430L,18446744073709551615UL,3UL,18446744073709551612UL,0x3078027FL,0x3078027FL},{0UL,0x9110ACE2L,18446744073709551606UL,0x9110ACE2L,0UL,0x3D511CD5L,0x482B49EDL}},{{18446744073709551614UL,0x65197E05L,0x0C0E8AA3L,18446744073709551615UL,18446744073709551615UL,0x7325AF52L,0x835EB180L},{2UL,0x34183E67L,18446744073709551615UL,0x7325AF52L,18446744073709551615UL,18446744073709551615UL,0x84AE3771L},{18446744073709551614UL,18446744073709551615UL,18446744073709551615UL,0x482B49EDL,0xFA0C7430L,1UL,0UL},{0UL,0x50EBDB3EL,1UL,1UL,5UL,0x7325AF52L,6UL},{6UL,6UL,5UL,6UL,1UL,3UL,0x0C0E8AA3L}},{{0UL,6UL,0x85448A60L,18446744073709551615UL,18446744073709551614UL,0xE0B86E02L,0x9110ACE2L},{1UL,0x50EBDB3EL,3UL,18446744073709551615UL,3UL,0x50EBDB3EL,1UL},{18446744073709551611UL,18446744073709551615UL,0x50EBDB3EL,18446744073709551615UL,0UL,0x84AE3771L,5UL},{0x835EB180L,0x34183E67L,18446744073709551615UL,0UL,18446744073709551614UL,0xA70FC6FDL,0UL},{1UL,0x65197E05L,0x50EBDB3EL,1UL,0x3078027FL,0x006333DAL,0x34183E67L}},{{0x50EBDB3EL,0x9110ACE2L,3UL,0x84AE3771L,6UL,0x65197E05L,0x006333DAL},{0x835EB180L,0xFA0C7430L,0x85448A60L,0UL,0xFA0C7430L,18446744073709551615UL,0x482B49EDL},{0xFA0C7430L,3UL,5UL,0UL,0x7325AF52L,0x26A39C5BL,1UL},{0x0C0E8AA3L,0x835EB180L,1UL,0x84AE3771L,0x9110ACE2L,0x84AE3771L,1UL},{0UL,0UL,18446744073709551615UL,1UL,0UL,4UL,18446744073709551612UL}},{{0x482B49EDL,18446744073709551611UL,18446744073709551615UL,0UL,1UL,0x3078027FL,1UL},{18446744073709551615UL,0x9110ACE2L,0x0C0E8AA3L,18446744073709551615UL,0UL,3UL,6UL},{18446744073709551614UL,0UL,18446744073709551606UL,18446744073709551615UL,0x9110ACE2L,18446744073709551615UL,0x835EB180L},{18446744073709551615UL,0x84AE3771L,18446744073709551615UL,18446744073709551615UL,0x7325AF52L,18446744073709551615UL,0x34183E67L},{0x26A39C5BL,18446744073709551615UL,0x65197E05L,6UL,0xFA0C7430L,18446744073709551615UL,3UL}}};
    int8_t l_863 = (-1L);
    int i, j, k;
    if (((safe_sub_func_int16_t_s_s(9L, (safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_s((((l_75 = l_74) || (safe_add_func_int32_t_s_s(0L, (((p_47 && (safe_mod_func_int64_t_s_s((l_88 = (p_47 | (safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s((l_75 = ((safe_lshift_func_uint16_t_u_u((8UL | p_47), p_48)) <= p_48)), p_45)), l_88)), l_74)))), l_89))) > g_29[0][1][1]) < 0x5F2AL)))) , l_75), p_45)) , 0xF1L), g_29[0][1][1])))) | g_3))
    { 
        int8_t l_90 = 4L;
        p_48 = l_90;
    }
    else
    { 
        int64_t l_99 = 0xF8796DE133A9B92FLL;
        int32_t l_101 = 0x37692072L;
        uint32_t l_153 = 0xCD19B671L;
        int8_t l_156 = 0xF1L;
        int32_t l_211 = 0x1834DD5DL;
        int32_t l_236 = 0xBD88DAB5L;
        int32_t l_289 = (-1L);
        uint8_t l_363 = 0xDDL;
        int32_t l_378 = (-1L);
        int32_t l_380 = 6L;
        int32_t l_382[6][3][4] = {{{0x306F493AL,0x306F493AL,0xA0A62E1FL,0x752087CFL},{(-1L),(-1L),(-1L),0xA0A62E1FL},{(-1L),0xA0A62E1FL,0xA0A62E1FL,(-1L)}},{{0x306F493AL,0xA0A62E1FL,0x752087CFL,0xA0A62E1FL},{0xA0A62E1FL,(-1L),0x752087CFL,0x752087CFL},{0x306F493AL,0x306F493AL,0xA0A62E1FL,0x752087CFL}},{{(-1L),0x306F493AL,0x752087CFL,(-1L)},{0x752087CFL,(-1L),(-1L),0x752087CFL},{0xA0A62E1FL,(-1L),(-1L),(-1L)}},{{(-1L),0x306F493AL,(-1L),(-1L)},{0xA0A62E1FL,0xA0A62E1FL,(-1L),(-1L)},{0x752087CFL,0x306F493AL,0x752087CFL,(-1L)}},{{0x752087CFL,(-1L),(-1L),0x752087CFL},{0xA0A62E1FL,(-1L),(-1L),(-1L)},{(-1L),0x306F493AL,(-1L),(-1L)}},{{0xA0A62E1FL,0xA0A62E1FL,(-1L),(-1L)},{0x752087CFL,0x306F493AL,0x752087CFL,(-1L)},{0x752087CFL,(-1L),(-1L),0x752087CFL}}};
        int i, j, k;
        for (p_48 = (-18); (p_48 >= (-27)); p_48 = safe_sub_func_int8_t_s_s(p_48, 9))
        { 
            return l_88;
        }
        if ((g_3 , (safe_rshift_func_int8_t_s_u(((((((g_95 = 0xC9L) | 0x17L) != (g_29[0][1][1] | ((safe_add_func_uint32_t_u_u(0xDF337836L, g_3)) , (((!((g_100 |= (l_99 = (l_75 &= g_29[0][1][1]))) | 9UL)) >= g_29[0][0][1]) < 2UL)))) || 0x2E5CE9E3C4023A1BLL) < l_89) <= 0L), l_101))))
        { 
            uint8_t l_113 = 0xCAL;
            int32_t l_130[3];
            int i;
            for (i = 0; i < 3; i++)
                l_130[i] = (-1L);
            p_48 = (((!p_48) != (safe_add_func_int8_t_s_s((g_29[0][1][1] >= (safe_rshift_func_int8_t_s_s((safe_div_func_int16_t_s_s(((((safe_add_func_uint64_t_u_u(((++l_113) < (((safe_sub_func_int16_t_s_s(((g_118 = l_99) <= 0x9CD2C718CA4024FFLL), (safe_unary_minus_func_uint32_t_u(p_48)))) >= ((safe_mod_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s(p_46, ((((safe_lshift_func_uint16_t_u_s(g_3, 12)) ^ l_74) > p_47) | l_130[2]))), l_101)), 0xD91AL)) , p_46), g_29[0][1][1])) > 18446744073709551615UL)) == (-7L))), l_75)) | 0x6FL) >= l_74) <= 0UL), p_48)), l_101))), p_47))) ^ p_45);
            p_48 = ((safe_mul_func_uint8_t_u_u(((p_47 , l_89) < g_100), (safe_rshift_func_int16_t_s_s((g_135 = p_46), l_130[2])))) , ((0xF805AAA4L < (safe_div_func_uint8_t_u_u(l_113, p_46))) & l_99));
            for (g_135 = 0; (g_135 <= 0); g_135 += 1)
            { 
                return p_46;
            }
            for (p_45 = (-1); (p_45 <= 45); p_45 = safe_add_func_uint64_t_u_u(p_45, 1))
            { 
                int32_t l_142 = 0xE4B99A09L;
                int32_t l_169 = 0L;
                const int32_t l_197 = 0x2EBF5661L;
                for (g_95 = (-29); (g_95 != (-26)); g_95 = safe_add_func_int16_t_s_s(g_95, 3))
                { 
                    int32_t l_143[1][2];
                    int32_t l_155[4];
                    int32_t l_178 = 6L;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_143[i][j] = 0xFFB5D179L;
                    }
                    for (i = 0; i < 4; i++)
                        l_155[i] = (-1L);
                    l_142 &= l_130[0];
                    l_143[0][0] &= g_29[0][1][0];
                    p_48 = (g_144 = p_48);
                    g_144 ^= (safe_mod_func_int64_t_s_s((safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s((l_155[1] = ((safe_add_func_int16_t_s_s(0x916AL, (g_154 = l_153))) == g_29[0][1][1])), 0)) , l_156), 6)), (safe_mod_func_int64_t_s_s(g_29[0][0][0], l_142))));
                    p_48 = ((l_178 = (safe_rshift_func_uint8_t_u_s((((((safe_sub_func_uint8_t_u_u((((g_29[0][0][0] = (l_155[1] = ((!(p_46 = (((safe_rshift_func_uint8_t_u_s(((safe_unary_minus_func_uint8_t_u(((~((((l_168[3] || ((-1L) || l_130[2])) & (p_47++)) && 0x93B6L) <= (((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(g_144, g_100)), 0x146BL)) <= 0x685BL) , l_130[0]))) >= 8UL))) != p_46), 0)) , l_168[3]) ^ p_46))) , 0x3DACF38B77237EC0LL))) < 0x3EE271D16DB7C975LL) ^ l_101), p_45)) >= l_130[2]) > l_156) | 18446744073709551608UL) <= 0L), l_169))) & 0x20L);
                }
                if (p_45)
                    break;
                for (p_47 = 0; (p_47 > 4); p_47 = safe_add_func_uint8_t_u_u(p_47, 8))
                { 
                    uint32_t l_181 = 4294967288UL;
                    l_181 = l_130[2];
                }
                p_48 = ((((g_182 , ((((!((safe_lshift_func_uint8_t_u_s(l_130[2], 1)) , (g_29[0][1][1] = (((safe_mul_func_uint8_t_u_u(((0xE9L < g_171) != (((safe_add_func_uint32_t_u_u(((l_99 != (l_113 <= (safe_div_func_int64_t_s_s(((safe_unary_minus_func_uint16_t_u((safe_mul_func_int8_t_s_s(g_29[0][1][0], p_48)))) || l_89), g_135)))) < p_45), 0xA4B03959L)) , l_197) || g_3)), l_74)) != 0x47A7A27731F37730LL) ^ 0xA509L)))) != l_169) == l_113) & g_118)) || p_46) < p_47) ^ l_113);
            }
        }
        else
        { 
            int8_t l_213 = 0xAFL;
            int32_t l_216 = 0xE71845DBL;
            for (g_170 = 17; (g_170 <= 20); g_170++)
            { 
                uint64_t l_212 = 0UL;
                int32_t l_215[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_215[i] = (-4L);
                l_213 = (safe_mul_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(p_48, (safe_rshift_func_uint8_t_u_s(((l_153 , ((!(((((l_211 ^= (((safe_rshift_func_int8_t_s_s(p_48, 7)) >= p_45) || ((l_101 = p_45) & ((safe_sub_func_int32_t_s_s(p_48, 8UL)) , p_47)))) < l_212) , (-1L)) <= p_47) || l_212)) != l_168[3])) , g_118), p_45)))), p_48));
                g_219--;
            }
        }
        l_236 |= (safe_mod_func_uint64_t_u_u((l_88 = ((g_214[0] |= (safe_sub_func_int8_t_s_s((safe_mod_func_int8_t_s_s(l_101, (safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s(p_45, 0x5121L)), l_211)))), ((safe_div_func_int8_t_s_s((g_218 ^ ((safe_div_func_int16_t_s_s(g_29[0][1][1], p_48)) < p_47)), l_168[3])) & l_156)))) <= g_135)), l_89));
        for (g_144 = (-25); (g_144 <= (-8)); g_144++)
        { 
            uint32_t l_271 = 0xBC23E960L;
            uint16_t l_290 = 65529UL;
            int32_t l_291 = (-1L);
            uint64_t l_349 = 0x6207C1DD5F38A1A9LL;
            int32_t l_379[6] = {(-7L),(-7L),0x5CDF09FEL,(-7L),(-7L),0x5CDF09FEL};
            uint16_t l_384 = 65527UL;
            int i;
            l_88 = (safe_mul_func_int16_t_s_s(p_46, (safe_lshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((p_47 >= ((-3L) <= (safe_mul_func_int8_t_s_s(((((l_101 = ((safe_div_func_uint8_t_u_u(((((safe_unary_minus_func_uint8_t_u((((!(((0x0A5D863CB28DBC52LL & ((safe_unary_minus_func_int32_t_s(((((((safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((l_211 = ((!(g_273 = (0x5D6FB8A8D5B538ADLL & (safe_mod_func_int32_t_s_s(((l_88 | ((safe_add_func_int16_t_s_s(l_271, 0xB4F9L)) == p_48)) , l_272), 9UL))))) , g_273)), l_271)), 0x4A9AL)), g_118)) == p_48) , l_271) ^ 1UL) , (-1L)) < p_45))) & 1L)) == 0x61L) , l_271)) | g_217) ^ g_182))) > 0xA45CE233F4ACB368LL) >= l_101) && g_171), p_45)) == p_47)) && 0UL) , g_214[1]) != 0x940D45DDL), 0x86L)))), l_271)) || 0x82BABF48L), g_182)) < p_47), 4)), 0xF0CBL)), 5)), 11))));
            if ((l_271 != (safe_sub_func_uint8_t_u_u(g_154, (0xC5DEAE1BL < (safe_lshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((((l_272 || (l_284 || (l_291 = (l_290 = (safe_mod_func_int32_t_s_s(((((safe_mod_func_uint8_t_u_u(((p_47 >= l_289) <= p_45), 0xD3L)) > l_168[0]) >= g_29[0][1][1]) < 3UL), g_214[0])))))) || g_182) && 8L), l_153)), l_271)), 0x6C616794L)), 0)))))))
            { 
                uint32_t l_312[5][4][6] = {{{4294967293UL,0x0E69D747L,0xB4DDBDFAL,4294967293UL,4294967293UL,0UL},{0x4B5358D9L,0xD53BAC82L,4294967295UL,0x8DACBC9DL,0xD823547AL,3UL},{4294967295UL,9UL,4294967286UL,0UL,0xD823547AL,0xEBA5A16BL},{4294967293UL,0xD53BAC82L,0x503CBCB4L,0xD53BAC82L,4294967293UL,1UL}},{{4294967295UL,0x0E69D747L,1UL,0UL,4294967293UL,4294967295UL},{0xF7DF0B75L,4294967291UL,5UL,0x0E69D747L,0x6267926DL,4294967295UL},{0UL,0x7CAE2238L,1UL,0xF7DF0B75L,0x7CAE2238L,1UL},{0x6267926DL,0x8DACBC9DL,0x503CBCB4L,0xD823547AL,4294967295UL,0xEBA5A16BL}},{{0x8DACBC9DL,4294967293UL,4294967286UL,1UL,9UL,3UL},{0x8DACBC9DL,0UL,4294967295UL,0xD823547AL,1UL,0UL},{0x6267926DL,4294967295UL,0xB4DDBDFAL,0xF7DF0B75L,0UL,0x503CBCB4L},{0UL,0x4B5358D9L,4294967292UL,0x0E69D747L,4294967295UL,4294967295UL}},{{0xF7DF0B75L,0x4B5358D9L,0x965CC1D9L,0UL,0UL,0x965CC1D9L},{4294967295UL,4294967295UL,0xC13450B3L,0xD53BAC82L,1UL,0xD1281726L},{4294967293UL,0UL,3UL,0UL,9UL,0xC13450B3L},{4294967295UL,4294967293UL,3UL,0x8DACBC9DL,4294967295UL,0xD1281726L}},{{0x4B5358D9L,0x8DACBC9DL,0xC13450B3L,4294967293UL,0x7CAE2238L,0x965CC1D9L},{4294967293UL,0x7CAE2238L,0x965CC1D9L,9UL,0x6267926DL,4294967295UL},{0xD53BAC82L,4294967291UL,4294967292UL,9UL,4294967293UL,0x503CBCB4L},{4294967293UL,0x0E69D747L,0xB4DDBDFAL,4294967293UL,4294967293UL,0UL}}};
                int16_t l_313 = 0x75E5L;
                int i, j, k;
                g_314 |= (safe_add_func_uint64_t_u_u((safe_div_func_uint8_t_u_u((1UL || ((((safe_mod_func_int16_t_s_s((p_45 >= (safe_add_func_uint64_t_u_u((g_135 && 0x7B596F50L), ((safe_mul_func_int16_t_s_s((~(safe_add_func_uint16_t_u_u(0xEBDFL, (safe_rshift_func_int16_t_s_s((g_273 = (safe_add_func_uint8_t_u_u((l_75 = p_45), (((~(safe_mul_func_uint8_t_u_u((((((l_168[2] | l_312[2][0][1]) ^ 0x0B33L) ^ p_45) , 0L) || p_48), 0UL))) ^ l_291) ^ g_29[0][1][1])))), 13))))), g_171)) > 1L)))), l_312[2][0][1])) != l_313) , l_312[2][0][1]) == 8L)), 0xC9L)), g_218));
                l_236 |= l_313;
            }
            else
            { 
                int64_t l_316 = 0x84529F8FE393522ELL;
                int32_t l_342 = (-1L);
                int32_t l_365 = (-10L);
                l_316 = (safe_unary_minus_func_uint32_t_u(l_168[0]));
                p_48 = (247UL != ((((safe_add_func_int32_t_s_s(g_29[0][0][1], (g_29[0][1][1] != (p_46 > (~(l_99 && l_99)))))) != (safe_add_func_int64_t_s_s(((safe_div_func_uint16_t_u_u(1UL, l_75)) & g_218), l_290))) && p_48) == p_47));
                for (g_171 = (-23); (g_171 > 18); ++g_171)
                { 
                    uint64_t l_343[2][7] = {{5UL,3UL,3UL,5UL,18446744073709551615UL,0x0C68FD03CFEF64EFLL,18446744073709551615UL},{5UL,3UL,3UL,5UL,18446744073709551615UL,0x0C68FD03CFEF64EFLL,18446744073709551615UL}};
                    int i, j;
                    g_344[3][0][2] = (safe_sub_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u(((((safe_sub_func_int32_t_s_s(g_118, (safe_rshift_func_int16_t_s_u((p_47 || (safe_mod_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((p_46 = g_171), (safe_lshift_func_int16_t_s_s(p_47, 7)))) , p_45), 0x92L))), (safe_sub_func_uint64_t_u_u((l_342 = g_217), l_272)))))) < p_45) , l_343[0][4]) == l_343[0][4]), 3)) && g_154) , g_135), 0xBB62B9BB11EFF711LL));
                    return g_118;
                }
                p_48 |= (l_366 = (safe_add_func_uint64_t_u_u((l_365 &= ((((safe_add_func_int8_t_s_s((l_349 <= g_218), (safe_mod_func_int32_t_s_s((g_364 = ((safe_mul_func_int16_t_s_s((l_349 < (g_29[0][1][0] ^ ((0L ^ ((p_46 ^ (safe_rshift_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s(((((safe_mul_func_uint8_t_u_u(((!l_284) && g_218), l_363)) , p_46) <= g_171) & g_100), g_364)), 4)) || l_284), l_316))) < l_272)) ^ l_342))), p_46)) ^ g_95)), g_344[1][1][2])))) & l_316) , p_46) & 4L)), l_271)));
                l_236 &= (safe_sub_func_int16_t_s_s(g_135, (l_349 , (l_365 , (safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(l_373, (l_75 = (g_314++)))), (((((safe_mul_func_int8_t_s_s(p_48, l_365)) <= 8UL) == 8UL) != 1UL) | 1UL)))))));
            }
            ++l_384;
        }
        g_402 = (((safe_rshift_func_int16_t_s_s(((l_289 = (safe_add_func_uint16_t_u_u((g_314 = (((safe_lshift_func_uint16_t_u_u(p_46, 9)) & l_393) < (((((safe_lshift_func_int16_t_s_s(l_378, ((0xA8C5L || (safe_lshift_func_uint16_t_u_u(0x0FECL, (safe_mul_func_int16_t_s_s(0x1839L, (((((((!p_47) < g_214[0]) , 65526UL) != l_393) < p_46) != (-5L)) | 0x07L)))))) >= g_29[0][0][0]))) , g_135) , l_373) , l_401) == g_29[0][1][0]))), p_46))) , p_45), g_364)) , g_29[0][0][0]) ^ 0xFE5A6F23L);
    }
    l_88 = p_46;
    g_344[3][3][0] = ((++p_45) & (((((((l_381 == (safe_lshift_func_int16_t_s_u(l_272, ((g_364 || (safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(((0x28839783L || (((g_29[0][1][1] < (((safe_div_func_uint16_t_u_u(p_46, (((safe_div_func_int32_t_s_s((((((g_218 > g_118) , 0x9BL) | g_171) > l_284) > 0x3CA22450F5EE5510LL), l_383[0][0][1])) != p_46) && g_29[0][1][1]))) , l_75) != 0x729DA96A55C0BEE4LL)) , 0UL) , g_402)) == g_344[3][0][2]), 12)) & p_46), (-3L)))) < 0x72D3BC9D936B85FALL)))) == l_74) && g_214[1]) | g_170) , p_47) > l_373) <= g_144));
    for (g_171 = 1; (g_171 >= 0); g_171 -= 1)
    { 
        int32_t l_415 = 0x5CA66366L;
        int32_t l_416 = 0x803EDB0BL;
        int32_t l_417 = 0x5313655EL;
        int32_t l_418 = 0x23E02C39L;
        int i;
        ++l_419;
        return g_214[g_171];
    }
    for (g_154 = 1; (g_154 >= 0); g_154 -= 1)
    { 
        int8_t l_443 = (-7L);
        int32_t l_444 = (-1L);
        int32_t l_445 = 0x091062EFL;
        int32_t l_447 = 1L;
        int32_t l_485 = (-9L);
        int32_t l_487 = 1L;
        int32_t l_488 = 9L;
        int32_t l_491 = (-1L);
        int32_t l_495 = (-5L);
        int32_t l_497 = 0x974F8D43L;
        int32_t l_503 = 0L;
        int64_t l_543 = 0L;
        int32_t l_550[2][3][5] = {{{0x21034903L,0x6E49509FL,0x6E49509FL,0x6E49509FL,0x86D0986AL},{0xE2E95BB5L,0x50A13648L,0x9423FCD3L,0x9423FCD3L,0x50A13648L},{0x86D0986AL,0L,7L,0x4587AF16L,0x4587AF16L}},{{0xFFB1C195L,(-7L),0xFFB1C195L,0x9423FCD3L,0x7370EED9L},{(-1L),0x6E49509FL,0x4587AF16L,0x6E49509FL,(-1L)},{0xFFB1C195L,0xE2E95BB5L,(-7L),0x50A13648L,(-7L)}}};
        uint16_t l_634 = 4UL;
        int32_t l_692 = (-10L);
        int8_t l_741 = 1L;
        int32_t l_752 = 0x81B34652L;
        uint8_t l_849 = 0x47L;
        int32_t l_869 = 0L;
        int i, j, k;
        p_48 = (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_u(g_214[g_154], 3)), (((safe_lshift_func_int16_t_s_u(p_48, 13)) > ((g_344[3][0][2] = l_284) >= (0x6915950CL ^ ((((safe_rshift_func_uint8_t_u_u(((g_214[g_154] > (safe_sub_func_int64_t_s_s(((safe_mod_func_uint32_t_u_u((!p_46), (safe_add_func_uint16_t_u_u(g_214[g_154], p_47)))) <= g_214[g_154]), 18446744073709551615UL))) == 0xDE5C421F52606973LL), p_47)) ^ g_217) , p_46) || g_364)))) <= 0x30L)));
        if ((g_144 = p_45))
        { 
            const uint16_t l_437 = 0x2226L;
            uint32_t l_440 = 18446744073709551612UL;
            int32_t l_448 = 1L;
            int32_t l_449 = 0xD658C919L;
            int32_t l_492 = 0L;
            int32_t l_493[4] = {6L,6L,6L,6L};
            uint32_t l_504 = 1UL;
            int16_t l_532 = (-1L);
            uint64_t l_551 = 0x532CAB0F51D359E2LL;
            int i;
            if ((g_344[1][2][2] ^ l_437))
            { 
                int8_t l_438 = 0L;
                int32_t l_439 = 0L;
                int32_t l_446[1][3][6] = {{{0L,0x7AD1C559L,1L,0x7AD1C559L,0L,0L},{0x7AD1C559L,0L,0L,0L,0L,0x7AD1C559L},{0xA687B620L,0x7AD1C559L,(-1L),0L,(-1L),0x7AD1C559L}}};
                uint32_t l_450 = 0x43558DE3L;
                int i, j, k;
                l_440++;
                if (l_437)
                    break;
                l_450--;
                if (g_154)
                    break;
            }
            else
            { 
                const uint64_t l_453 = 9UL;
                if (l_453)
                    break;
            }
            for (l_401 = 0; (l_401 <= 1); l_401 += 1)
            { 
                int32_t l_480 = 0xDCFD5DADL;
                int32_t l_481 = (-1L);
                int32_t l_483 = 0xD6852035L;
                int32_t l_484 = (-1L);
                int32_t l_489 = 0L;
                int32_t l_490 = 1L;
                int32_t l_496 = 0L;
                int32_t l_500 = (-10L);
                int32_t l_501 = 0x464D603FL;
                int i;
                p_48 = (safe_lshift_func_int8_t_s_s(g_218, ((safe_add_func_int64_t_s_s(((((safe_add_func_uint64_t_u_u((p_48 > ((l_383[1][0][1] ^= ((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int16_t_s(g_217)), 11)) || ((safe_mul_func_uint16_t_u_u((((safe_div_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((l_447 ^ (safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((~(~((safe_mod_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((g_214[l_401] = ((0x7147C9C7L & (((l_480 = ((((safe_unary_minus_func_uint32_t_u(((g_29[0][1][1] >= 0xDEDAL) >= 0UL))) & p_45) & l_443) | p_47)) ^ l_168[3]) || p_48)) , p_47)), 9UL)) == p_48), p_45)) != g_402))) | p_45), 14)), 0))), g_364)) == 0x5AL), 1L)) , g_154) >= g_144), l_481)) && g_3))) ^ l_481)), 0x9C7C9A296DCEA92ALL)) , 0xCDC6EACAF97B9BFELL) < g_154) < g_100), 1UL)) < g_171)));
                p_48 = g_344[3][1][1];
                for (g_170 = 0; (g_170 <= 1); g_170 += 1)
                { 
                    int32_t l_482 = 0xD94CEC3EL;
                    int32_t l_486 = 0xD924322CL;
                    int32_t l_494 = 0L;
                    int32_t l_498 = 0x5939E3DAL;
                    int32_t l_499[1];
                    int16_t l_502[7][1] = {{0x1F35L},{0x1F35L},{0x3A67L},{0x1F35L},{0x1F35L},{0x3A67L},{0x1F35L}};
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_499[i] = (-3L);
                    --l_504;
                    g_364 = l_499[0];
                }
                p_48 = g_214[0];
                l_490 = (safe_add_func_uint8_t_u_u(p_48, (safe_add_func_int16_t_s_s(((l_493[1] || (safe_div_func_int8_t_s_s(g_182, (g_214[g_154] = (safe_sub_func_int32_t_s_s(p_47, (safe_rshift_func_int16_t_s_u((!(safe_rshift_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_u(((((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((((p_47 & ((safe_mod_func_int16_t_s_s((((((g_219 && (((g_218 = ((safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(l_532, l_533)), g_314)) , p_46)) && l_168[3]) ^ l_491)) == g_344[3][0][2]) == g_344[0][5][2]) , g_135) | 1UL), 0x0A3EL)) , g_364)) | l_168[3]) , 8L), g_144)), p_45)) > l_488) == l_383[6][1][0]) & g_135), p_45)) <= l_449) == l_493[1]) >= g_144), 9))), 14)))))))) == 0xA1948986L), g_29[0][1][1]))));
            }
            g_344[3][0][2] = (l_485 |= (safe_unary_minus_func_int64_t_s((((0xBAA7L && (((((g_29[0][0][0] > (g_217 = (1L > (((l_88 |= ((safe_rshift_func_uint8_t_u_u((l_551 ^= (((safe_div_func_uint8_t_u_u((((safe_div_func_uint64_t_u_u((safe_div_func_int16_t_s_s(((((l_543 && ((!0x701AL) >= (safe_sub_func_int8_t_s_s((safe_sub_func_int16_t_s_s((((4UL & (((-1L) == l_549[3][3]) && l_493[1])) >= 0UL) < p_45), p_45)), l_487)))) != g_402) && 0x59L) < 0xB7L), g_214[0])), g_219)) ^ p_48) < 1UL), (-1L))) < l_550[1][0][2]) && p_45)), p_48)) <= p_48)) , 1L) | l_552)))) || 2UL) > p_46) | p_48) > g_95)) && 0xB88FL) , g_344[1][5][3]))));
            for (g_273 = 0; (g_273 <= 0); g_273 += 1)
            { 
                int8_t l_599 = (-2L);
                int32_t l_601 = 0L;
                int i;
                l_88 &= (g_214[g_154] , (((l_449 = (safe_sub_func_uint64_t_u_u((g_217 | l_419), (l_487 |= ((safe_add_func_uint8_t_u_u(l_75, ((l_551 , (safe_mod_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((((p_45 != (l_383[2][0][1] = (!(0L != 0x7AL)))) >= g_344[0][2][3]) == g_29[0][1][1]) ^ l_89), g_344[1][0][2])), g_144)), g_3))) & p_48))) > 0xE62DL))))) && p_47) , 0xD063C3C1L));
                if (l_487)
                { 
                    uint32_t l_564 = 4294967295UL;
                    int i;
                    l_564 &= p_48;
                    g_144 = ((g_214[g_154] ^= (safe_rshift_func_int8_t_s_u((p_48 | p_47), ((safe_add_func_int64_t_s_s(((safe_mul_func_int8_t_s_s(0L, ((((safe_mod_func_uint64_t_u_u((g_402 , ((safe_lshift_func_int8_t_s_u((safe_div_func_uint8_t_u_u(l_564, p_48)), g_154)) , 0xF24C3A53F2285380LL)), 3L)) == l_448) , g_182) , p_47))) > p_48), 0xE1538F552A9BC05BLL)) != 0x9264L)))) <= 4UL);
                    l_601 = (safe_lshift_func_uint8_t_u_s((((l_549[3][3] , (safe_rshift_func_uint16_t_u_u((l_503 = (safe_add_func_uint32_t_u_u((l_447 &= (--p_47)), ((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s(0xEB04L, 6)) ^ ((((((((g_214[g_154] >= 0L) != (g_182 &= ((safe_div_func_uint64_t_u_u((g_219 &= (safe_mul_func_uint8_t_u_u(((g_600 ^= (p_46 = (safe_add_func_uint8_t_u_u((g_214[g_154] & ((((g_364 >= ((safe_mod_func_int16_t_s_s(((l_88 = (((safe_sub_func_int16_t_s_s((l_533 , g_217), l_599)) < 0x9EL) ^ l_393)) ^ 255UL), g_402)) & g_100)) < g_402) , g_214[g_154]) & p_48)), g_154)))) , g_217), 0x14L))), 0x741FC93D087EAC85LL)) > p_48))) | g_144) | 1L) || 4294967295UL) || g_135) , l_448) || g_314)), l_599)) == g_29[0][1][1])))), 0))) ^ 0x06L) > 0x05L), l_552));
                }
                else
                { 
                    return g_171;
                }
                return p_45;
            }
        }
        else
        { 
            int64_t l_602 = 0x1D81B07ABB2BDB58LL;
            int32_t l_603 = 0L;
            int32_t l_604 = 0xC4FB278AL;
            int32_t l_605 = (-1L);
            int32_t l_606 = 1L;
            int32_t l_607 = 0L;
            uint32_t l_608[6] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL};
            int i;
            if (g_214[g_154])
                break;
            for (l_74 = 0; (l_74 <= 1); l_74 += 1)
            { 
                uint64_t l_623 = 0xE7EF652DF5830393LL;
                --l_608[5];
                for (l_88 = 0; (l_88 <= 1); l_88 += 1)
                { 
                    l_75 = (((safe_sub_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u((g_182--), 7)), (0xA7ABL & g_171))) < ((safe_rshift_func_int8_t_s_s(((safe_mod_func_int16_t_s_s(1L, l_623)) || ((safe_div_func_int32_t_s_s(g_118, ((safe_mod_func_int64_t_s_s((((l_383[1][0][1] = 0xEEA6L) ^ 65531UL) && 0x63L), g_171)) , l_497))) < p_48)), g_402)) ^ g_214[1])) ^ g_29[0][1][1]);
                }
                if (g_3)
                    continue;
            }
            if (p_46)
                break;
        }
        if (g_214[0])
        { 
            uint64_t l_628 = 18446744073709551610UL;
            int32_t l_631 = 0xACB7DD6AL;
            int32_t l_632 = (-8L);
            int32_t l_633[1];
            int i;
            for (i = 0; i < 1; i++)
                l_633[i] = 0xBB030C00L;
            for (g_144 = 1; (g_144 >= 0); g_144 -= 1)
            { 
                --l_628;
            }
            l_634--;
            for (g_118 = 0; (g_118 <= 1); g_118 += 1)
            { 
                if (l_633[0])
                    break;
            }
            for (l_444 = 0; (l_444 <= 1); l_444 += 1)
            { 
                int16_t l_662 = (-8L);
                int32_t l_691 = 0xC2603719L;
                for (l_503 = 1; (l_503 >= 0); l_503 -= 1)
                { 
                    int32_t l_637 = 0x941E399DL;
                    l_631 = ((((l_637 >= (((safe_add_func_uint64_t_u_u(l_503, (safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((safe_div_func_int64_t_s_s((((((((safe_div_func_int32_t_s_s((p_48 ^= ((g_600 , (g_218 = (((0x615C4608L != g_144) , (l_447 = ((l_383[1][0][1] = (0x8EL & 0xD8L)) != g_154))) , 8L))) ^ 0x61E61F8CEC9F266ALL)), g_217)) , g_218) , 1UL) ^ (-9L)) && 0L) == 0xE71ED894L) , l_637), 0xDA1EA6EB077D1D34LL)), g_214[g_154])), 4294967295UL)))) == g_217) , g_218)) & 0xAFBABC1C82289A06LL) , l_632) < g_273);
                    l_662 = ((((safe_unary_minus_func_int64_t_s((((l_633[0] ^ (safe_add_func_int64_t_s_s((l_495 = (!(safe_rshift_func_int8_t_s_u(((0xAE5AC33CL | (p_48 != (((l_633[0] >= (safe_sub_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((0x35D95E9AL >= (p_48 , (safe_add_func_int16_t_s_s(0xF8F8L, 0xDE37L)))), 3)), p_45)), (-10L)))) && g_214[0]) < g_314))) != 4294967295UL), 2)))), p_45))) < p_46) | g_100))) , g_314) && l_373) != p_46);
                }
                g_344[1][3][0] = (safe_lshift_func_uint16_t_u_s((~l_662), ((safe_sub_func_uint8_t_u_u((l_692 &= ((safe_mul_func_int8_t_s_s(l_552, ((safe_mul_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((safe_mod_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(((0x6863FD92401AC011LL | p_48) >= (safe_add_func_int64_t_s_s(g_100, ((((l_550[0][2][1] |= (safe_rshift_func_uint16_t_u_s(((l_632 > (((((safe_mul_func_uint16_t_u_u(((((safe_rshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_s((l_691 = (((!(p_47 , g_214[1])) != g_182) <= l_662)), 0)) & g_100), 0xD16A8805L)), 6)) || g_344[3][2][1]) , l_549[3][1]) | l_662), 1UL)) || l_691) & l_533) > 0x4DL) || 1UL)) <= 0xF7F9D405L), 6))) | l_628) ^ p_45) ^ p_47)))), 7L)), l_662)), 0x5166L)) != g_144), 0x38L)) , p_48))) <= g_600)), p_47)) >= l_443)));
                if (p_45)
                    continue;
            }
        }
        else
        { 
            uint32_t l_699 = 1UL;
            int32_t l_718 = 0x057E2BCCL;
            int32_t l_846 = 0xBF3DE983L;
            int32_t l_847[7][4] = {{(-1L),(-1L),(-1L),0L},{(-1L),5L,(-1L),0x4012CE8CL},{0x4012CE8CL,0xBE7FA1E2L,0xC112E2A3L,5L},{0xBAF9AB54L,0xC112E2A3L,0xC112E2A3L,0xBAF9AB54L},{0x4012CE8CL,0L,(-1L),(-1L)},{(-1L),0x3D07D00FL,(-1L),0xA32A142FL},{(-1L),0xA32A142FL,0x5EA5D805L,0xA32A142FL}};
            int i, j;
            if ((safe_lshift_func_int16_t_s_s((p_46 ^= (safe_mod_func_int32_t_s_s((safe_mod_func_int32_t_s_s(0xFA4A87EFL, l_699)), p_47))), 14)))
            { 
                uint32_t l_700 = 1UL;
                l_700 &= p_48;
            }
            else
            { 
                int32_t l_717 = (-1L);
                int32_t l_742 = 0xC9416A23L;
                int i;
                l_447 ^= (safe_lshift_func_uint16_t_u_u((!((safe_add_func_int32_t_s_s((safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((l_718 = ((((((safe_add_func_uint64_t_u_u(((g_214[g_154] = ((safe_add_func_int32_t_s_s(p_46, ((p_45 || ((g_218 &= ((l_495 < g_314) >= (l_75 = g_214[1]))) & (safe_add_func_uint32_t_u_u(p_47, (p_48 = g_144))))) > p_45))) , l_716[4][2][1])) != g_402), (-8L))) && l_366) , p_46) < l_495) ^ 1L) != l_717)), 2)), g_600)), p_47)) && 0xFAL)), p_46));
                for (l_75 = 0; l_75 < 2; l_75 += 1)
                {
                    g_214[l_75] = 0xCAL;
                }
                l_742 |= (safe_mod_func_uint8_t_u_u(0x24L, (safe_sub_func_int64_t_s_s(((l_550[1][2][4] & (((safe_unary_minus_func_int64_t_s(((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((((((((p_45 || ((safe_mul_func_uint16_t_u_u((((safe_div_func_int64_t_s_s(((l_495 = (((((0xBC2FAB2E2FA5B43BLL < ((safe_lshift_func_int8_t_s_s((0xF5CB1D82L && ((--g_314) <= ((g_344[2][2][3] = (safe_mul_func_int16_t_s_s((1UL != ((((!p_47) != p_45) , g_170) <= g_118)), g_214[g_154]))) & l_419))), g_218)) > g_273)) < 0xC9L) , 0UL) , g_273) < 0xBAL)) | g_171), l_741)) & 3UL) , 65535UL), 0xC0F2L)) > p_47)) >= g_3) & g_214[g_154]) , 0x2066L) | l_445) && l_533) == p_47) <= l_487), g_3)), l_717)) , g_214[0]))) <= 9UL) && l_699)) != l_699), 0x65DAE5544DB41C7ALL))));
                l_497 |= p_47;
                g_344[3][0][2] |= (g_214[g_154] <= (safe_mul_func_uint16_t_u_u((l_752 = (((18446744073709551615UL >= (safe_mul_func_int8_t_s_s((g_118 , (safe_unary_minus_func_uint8_t_u((((((((safe_add_func_uint8_t_u_u((((safe_add_func_int64_t_s_s(((g_154 <= 1UL) < (p_48 >= (((g_364 |= l_168[3]) , (-1L)) | g_600))), (-1L))) <= g_29[0][1][1]) <= 0xFF2E8658A57FA2A7LL), p_45)) == l_503) != l_742) || g_273) || 0x0779L) != l_533) || l_718)))), 1L))) != 3L) & p_46)), p_45)));
            }
            if ((safe_unary_minus_func_int8_t_s((safe_add_func_uint16_t_u_u(g_144, (safe_div_func_uint8_t_u_u((((l_487 |= (l_75 ^= p_47)) >= ((safe_rshift_func_int16_t_s_u(l_718, ((safe_div_func_int32_t_s_s(g_273, (safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(((safe_add_func_int16_t_s_s((l_444 ^ 4294967295UL), (((safe_rshift_func_int16_t_s_u(p_47, g_170)) <= g_217) < g_170))) == l_699), 1)) > (-9L)), l_752)))) > g_214[g_154]))) != p_46)) && l_89), l_699)))))))
            { 
                uint32_t l_791[1];
                int8_t l_839 = 0x55L;
                int i;
                for (i = 0; i < 1; i++)
                    l_791[i] = 0x3ED3FD90L;
                if (p_48)
                    break;
                for (g_217 = 0; (g_217 <= 4); g_217 += 1)
                { 
                    uint16_t l_778 = 65532UL;
                    int32_t l_790 = 0xA61B208EL;
                    if (p_45)
                        break;
                    p_48 |= (((safe_sub_func_int32_t_s_s(((safe_add_func_uint16_t_u_u(((((l_168[3] , (safe_add_func_int64_t_s_s(((g_171 = (g_218 = (safe_mul_func_int8_t_s_s((g_214[0] = p_45), (g_182 = g_217))))) == l_778), (safe_div_func_uint8_t_u_u(((g_29[0][1][1] = (safe_unary_minus_func_int8_t_s((l_550[1][2][4] = (safe_add_func_int32_t_s_s((((((safe_unary_minus_func_uint32_t_u(l_401)) <= (safe_div_func_uint16_t_u_u((!(safe_mul_func_int16_t_s_s(((p_47 , (g_154 | l_790)) , l_791[0]), l_445))), p_45))) || g_314) == g_29[0][1][0]) <= 4L), 1UL)))))) == g_154), 248UL))))) ^ p_45) && g_154) & l_752), 0x6510L)) | (-6L)), g_219)) , p_47) , l_791[0]);
                    if (p_47)
                        break;
                }
                if ((((safe_mul_func_int8_t_s_s(0x1CL, (g_214[g_154] | (--p_47)))) , (-6L)) , (safe_mod_func_uint8_t_u_u(((safe_div_func_int16_t_s_s((safe_add_func_int64_t_s_s(g_3, ((safe_mod_func_uint64_t_u_u((safe_div_func_int8_t_s_s((g_218 , l_495), ((safe_lshift_func_uint8_t_u_s((((safe_div_func_int32_t_s_s((g_135 < l_699), l_791[0])) , p_46) <= p_46), 3)) ^ 0L))), 0x0AEFB2DAAB20F1DFLL)) <= 4UL))), l_791[0])) , l_718), g_364))))
                { 
                    g_344[3][4][1] = (safe_mul_func_uint16_t_u_u(l_791[0], (-5L)));
                    g_344[2][5][3] = (p_45 & g_273);
                }
                else
                { 
                    uint64_t l_814[5] = {0xF25B0632252C98C4LL,0xF25B0632252C98C4LL,0xF25B0632252C98C4LL,0xF25B0632252C98C4LL,0xF25B0632252C98C4LL};
                    int i;
                    --l_814[2];
                }
                for (l_485 = 1; (l_485 >= 0); l_485 -= 1)
                { 
                    uint64_t l_821 = 1UL;
                    int32_t l_840 = 0x7C76F708L;
                    p_48 = (((safe_lshift_func_int8_t_s_s(((p_45 > (g_118 != ((g_273 == (0xA10C121528BEC256LL || l_718)) != (g_217 = g_171)))) != (((safe_rshift_func_int8_t_s_s((g_218 , 0x4EL), l_821)) , p_48) & l_699)), 0)) >= g_118) == p_47);
                    g_344[2][5][0] = (l_840 = ((((safe_div_func_uint16_t_u_u(((l_443 | l_821) && ((safe_div_func_uint8_t_u_u((((249UL >= 0xC0L) <= ((safe_lshift_func_int8_t_s_u(((safe_mod_func_uint16_t_u_u((((safe_div_func_uint8_t_u_u(((p_45 <= 1UL) != (safe_mod_func_int8_t_s_s(((!((safe_sub_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(0xE2L, 3)), l_839)) , 0x59FCDAA9L)) , l_821), 9UL))), 0x07L)) , g_314) > 1UL), l_839)) >= (-10L)), 5)) && g_118)) , 0UL), l_821)) ^ p_46)), g_402)) , 65535UL) && g_214[1]) , 1L));
                }
            }
            else
            { 
                int64_t l_848 = (-10L);
                for (l_495 = (-20); (l_495 <= 4); l_495++)
                { 
                    return g_182;
                }
                for (l_284 = 1; (l_284 <= 35); l_284 = safe_add_func_uint32_t_u_u(l_284, 5))
                { 
                    int8_t l_845 = 0x96L;
                    l_849--;
                    return l_543;
                }
                g_144 ^= ((~(1UL > ((safe_unary_minus_func_int8_t_s(g_171)) <= p_46))) , (g_219 ^ ((g_100 != ((g_600 && (safe_add_func_uint64_t_u_u(l_752, 0x5603513BB585D425LL))) > 3UL)) , g_219)));
            }
            l_381 |= ((safe_mul_func_uint8_t_u_u((((safe_unary_minus_func_uint8_t_u(((safe_sub_func_int8_t_s_s((-1L), g_29[0][1][1])) , l_495))) | (l_863 != (-1L))) == 0x0AL), (l_443 & g_154))) , p_46);
            if ((((!(l_869 |= ((safe_lshift_func_int8_t_s_u((-1L), 3)) && (p_47 <= 0x1B82AC728E87D0A1LL)))) < p_47) & p_45))
            { 
                for (g_170 = 0; (g_170 < 10); ++g_170)
                { 
                    l_487 = p_48;
                }
            }
            else
            { 
                return p_47;
            }
        }
    }
    return g_214[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_29[i][j][k], "g_29[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_214[i], "g_214[i]", print_hash_value);

    }
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    transparent_crc(g_219, "g_219", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_314, "g_314", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_344[i][j][k], "g_344[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_364, "g_364", print_hash_value);
    transparent_crc(g_402, "g_402", print_hash_value);
    transparent_crc(g_600, "g_600", print_hash_value);
    transparent_crc(g_947, "g_947", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1111[i], "g_1111[i]", print_hash_value);

    }
    transparent_crc(g_1112, "g_1112", print_hash_value);
    transparent_crc(g_1269, "g_1269", print_hash_value);
    transparent_crc(g_1300, "g_1300", print_hash_value);
    transparent_crc(g_1339, "g_1339", print_hash_value);
    transparent_crc(g_1341, "g_1341", print_hash_value);
    transparent_crc(g_1371, "g_1371", print_hash_value);
    transparent_crc(g_1441, "g_1441", print_hash_value);
    transparent_crc(g_1486, "g_1486", print_hash_value);
    transparent_crc(g_1491, "g_1491", print_hash_value);
    transparent_crc(g_1543, "g_1543", print_hash_value);
    transparent_crc(g_2038, "g_2038", print_hash_value);
    transparent_crc(g_2040, "g_2040", print_hash_value);
    transparent_crc(g_2046, "g_2046", print_hash_value);
    transparent_crc(g_2166, "g_2166", print_hash_value);
    transparent_crc(g_2266, "g_2266", print_hash_value);
    transparent_crc(g_2463, "g_2463", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_2563[i][j][k], "g_2563[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2745, "g_2745", print_hash_value);
    transparent_crc(g_2878, "g_2878", print_hash_value);
    transparent_crc(g_2957, "g_2957", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_2958[i][j][k], "g_2958[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3056, "g_3056", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_3166[i][j], "g_3166[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3182, "g_3182", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
