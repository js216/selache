// SPDX-License-Identifier: MIT
// cctest_csmith_33a880e0.c --- cctest case csmith_33a880e0 (csmith seed 866681056)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1e49fb68 */
/* @exp_ticks 0x3d14d3 */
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

// Options:   -s 866681056 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 55 -o /tmp/csmith_gen_afbfnfhk/csmith.c

static long __undefined;



static volatile int8_t g_3 = 0x39L;
static const int64_t g_11 = 0xFE64FD9E2A8D3A18LL;
static int32_t g_38 = 0x3C5AD058L;
static uint8_t g_40[3] = {7UL,7UL,7UL};
static uint32_t g_58 = 0x38E5EFB4L;
static uint64_t g_105[1] = {0x65C771C75621C9A8LL};
static int8_t g_134 = 6L;
static int64_t g_137 = 0L;
static uint32_t g_144 = 0UL;
static int32_t g_173 = (-7L);
static uint16_t g_185[4][3] = {{0x8C99L,0x8C99L,0x8B03L},{0x8C99L,0x8C99L,0x8B03L},{0x8C99L,0x8C99L,0x8B03L},{0x8C99L,0x8C99L,0x8B03L}};
static uint32_t g_226 = 0x6958104EL;
static int64_t g_230 = 0x6036A63138755624LL;
static int32_t g_241[4][4] = {{0xB46BF440L,0xB46BF440L,0xB46BF440L,0xB46BF440L},{0xB46BF440L,0xB46BF440L,0xB46BF440L,0xB46BF440L},{0xB46BF440L,0xB46BF440L,0xB46BF440L,0xB46BF440L},{0xB46BF440L,0xB46BF440L,0xB46BF440L,0xB46BF440L}};
static int32_t g_298 = 0x21493796L;
static int32_t g_301[4][5] = {{6L,6L,6L,6L,6L},{1L,0x96D2B076L,1L,0x96D2B076L,1L},{6L,6L,6L,6L,6L},{1L,0x96D2B076L,1L,0x96D2B076L,1L}};
static int32_t g_316 = 0xA15CE652L;
static uint32_t g_358 = 0x1B915A60L;
static uint32_t g_381 = 18446744073709551615UL;
static int32_t g_393 = 0xF0CE087CL;
static int32_t g_490 = 0x02CF99B6L;
static uint64_t g_584 = 0x85F0BA095CF3CF5CLL;
static int32_t g_717 = 0L;
static uint16_t g_754 = 65535UL;
static uint32_t g_797 = 0xF37115AAL;
static uint32_t g_826 = 4UL;
static int32_t g_865 = 0x8FC63D3AL;
static int64_t g_914 = 0x7393F12748CBF1F4LL;
static int32_t g_915 = 0xD0D8C71CL;
static int32_t g_916 = (-1L);
static int32_t g_917 = 6L;
static uint32_t g_927 = 3UL;
static int32_t g_992 = 0L;
static int64_t g_1002 = 0xA56E3C019AF0EF3DLL;
static uint8_t g_1050 = 249UL;
static uint32_t g_1051 = 0x2027AECEL;
static uint16_t g_1061 = 5UL;
static uint8_t g_1062 = 0x59L;
static int8_t g_1143 = (-8L);
static uint16_t g_1260 = 1UL;
static int8_t g_1261 = 0L;
static uint32_t g_1264 = 0x7ABB0528L;
static uint32_t g_1427 = 1UL;
static int32_t g_1445[2][5][5] = {{{0xEA9BC83DL,0x926B9ECFL,0x926B9ECFL,0xEA9BC83DL,1L},{0xA1F79C8BL,0x963A32CCL,0xA1F79C8BL,6L,0xA1F79C8BL},{0xEA9BC83DL,0xEA9BC83DL,9L,0x926B9ECFL,1L},{0x722FD8DFL,6L,1L,6L,0x722FD8DFL},{1L,0x926B9ECFL,9L,0xEA9BC83DL,0xEA9BC83DL}},{{0xA1F79C8BL,6L,0xA1F79C8BL,0x963A32CCL,0xA1F79C8BL},{1L,0xEA9BC83DL,0x926B9ECFL,0x926B9ECFL,0xEA9BC83DL},{0x722FD8DFL,0x963A32CCL,1L,0x963A32CCL,0x722FD8DFL},{0xEA9BC83DL,0x926B9ECFL,0x926B9ECFL,0xEA9BC83DL,1L},{0xA1F79C8BL,0x963A32CCL,0xA1F79C8BL,6L,0xA1F79C8BL}}};
static int16_t g_1528 = 0x73AEL;
static uint32_t g_1668 = 0x5595C5DFL;
static uint16_t g_1709 = 0x4FBBL;
static int32_t g_1856 = 0x136C11C5L;
static int64_t g_1896 = 0x15ADF326BFD92C56LL;
static const uint64_t g_1911 = 18446744073709551615UL;
static int32_t g_1941 = 1L;
static uint8_t g_2261 = 0x2FL;
static int32_t g_2277 = 8L;
static int32_t g_2372[4][4] = {{(-2L),(-9L),(-9L),(-2L)},{0L,(-9L),0x8256F9BCL,(-9L)},{(-9L),0x6CCE99E7L,0x8256F9BCL,0x8256F9BCL},{0L,0L,(-9L),0x8256F9BCL}};
static int32_t g_2394 = 0xBB82892EL;
static uint8_t g_2710 = 0x58L;
static uint8_t g_2881 = 0x3FL;



static int32_t  func_1(void);
static uint64_t  func_4(int8_t  p_5, const int8_t  p_6, int16_t  p_7, uint16_t  p_8, const uint64_t  p_9);
static int32_t  func_12(int32_t  p_13, uint64_t  p_14, int32_t  p_15);
static int32_t  func_21(int32_t  p_22, int32_t  p_23);
static const int64_t  func_26(uint32_t  p_27, uint32_t  p_28, uint32_t  p_29);
static uint32_t  func_30(uint64_t  p_31, int32_t  p_32);
static uint8_t  func_35(uint8_t  p_36);
static uint8_t  func_69(int16_t  p_70);
static const uint64_t  func_86(const uint64_t  p_87, int64_t  p_88, const int32_t  p_89, uint32_t  p_90, int32_t  p_91);
static uint32_t  func_92(int64_t  p_93, uint8_t  p_94);
static uint8_t  func_111(uint32_t  p_112, uint32_t  p_113);
static uint32_t  func_116(int8_t  p_117, const uint16_t  p_118, int16_t  p_119, const uint32_t  p_120, int32_t  p_121);
static uint16_t  func_131(int16_t  p_132, int16_t  p_133);
static uint8_t  func_152(uint8_t  p_153, uint64_t  p_154);
static int32_t  func_156(const int64_t  p_157);
static int16_t  func_164(uint8_t  p_165, int8_t  p_166);
static int16_t  func_167(int8_t  p_168, uint16_t  p_169);
static uint16_t  func_206(const int32_t  p_207, uint32_t  p_208, int32_t  p_209);
static const int32_t  func_210(uint32_t  p_211, const int32_t  p_212, int32_t  p_213, uint64_t  p_214);
static const int32_t  func_246(const uint16_t  p_247, uint32_t  p_248);
static int8_t  func_271(uint32_t  p_272);
static int32_t  func_277(uint16_t  p_278, uint64_t  p_279, int8_t  p_280, int32_t  p_281);
static int16_t  func_321(int16_t  p_322, uint8_t  p_323);
static int64_t  func_326(int32_t  p_327, uint32_t  p_328);
static uint8_t  func_339(uint8_t  p_340, uint32_t  p_341, int8_t  p_342, uint64_t  p_343, int32_t  p_344);
static const uint16_t  func_353(int64_t  p_354, uint64_t  p_355);
static int32_t  func_435(int8_t  p_436);
static int8_t  func_441(uint64_t  p_442, int16_t  p_443, uint16_t  p_444);
static uint64_t  func_472(uint32_t  p_473, uint32_t  p_474, uint16_t  p_475, uint64_t  p_476, int64_t  p_477);
static uint8_t  func_485(int32_t  p_486, uint16_t  p_487, int64_t  p_488, int32_t  p_489);
static int64_t  func_498(uint64_t  p_499, const int64_t  p_500, int8_t  p_501, int8_t  p_502, uint32_t  p_503);
static uint32_t  func_529(uint32_t  p_530, int32_t  p_531, const uint8_t  p_532);
static int32_t  func_535(uint16_t  p_536, int8_t  p_537, uint32_t  p_538, uint64_t  p_539);
static uint8_t  func_554(uint32_t  p_555, int32_t  p_556, int32_t  p_557, int32_t  p_558, uint32_t  p_559);
static uint64_t  func_560(uint64_t  p_561, const uint32_t  p_562, uint16_t  p_563, uint32_t  p_564, uint16_t  p_565);
static uint64_t  func_566(uint16_t  p_567, int64_t  p_568, uint32_t  p_569, uint64_t  p_570, uint64_t  p_571);
static uint32_t  func_591(int32_t  p_592);
static const int32_t  func_614(int32_t  p_615, uint32_t  p_616, uint64_t  p_617, int32_t  p_618);
static int64_t  func_625(const int32_t  p_626, uint16_t  p_627, uint8_t  p_628, int64_t  p_629, uint16_t  p_630);
static const uint64_t  func_659(uint32_t  p_660);
static uint32_t  func_683(int64_t  p_684);
static uint16_t  func_688(int32_t  p_689, uint32_t  p_690, uint8_t  p_691, int32_t  p_692, uint32_t  p_693);
static int16_t  func_698(uint16_t  p_699, uint16_t  p_700);
static uint8_t  func_711(uint64_t  p_712, uint32_t  p_713, uint32_t  p_714);
static uint64_t  func_723(const int32_t  p_724, int32_t  p_725, uint32_t  p_726, const int8_t  p_727);
static const uint32_t  func_737(int32_t  p_738, uint32_t  p_739);
static const uint64_t  func_746(int64_t  p_747, uint16_t  p_748, int32_t  p_749);
static int16_t  func_750(uint32_t  p_751, int32_t  p_752, int64_t  p_753);
static const int8_t  func_757(int32_t  p_758);
static uint8_t  func_779(uint32_t  p_780);
static uint32_t  func_838(uint32_t  p_839, uint32_t  p_840);
static int16_t  func_848(int32_t  p_849, uint64_t  p_850, int64_t  p_851);
static int8_t  func_883(int8_t  p_884);
static int8_t  func_889(const uint32_t  p_890, int16_t  p_891, int32_t  p_892);
static uint16_t  func_900(uint64_t  p_901, int16_t  p_902);




static int32_t  func_1(void)
{ 
    uint64_t l_10 = 0x3921DED680444555LL;
    uint16_t l_2912 = 1UL;
    int64_t l_2927 = (-1L);
    if ((+(g_3 && (g_2881 |= (func_4(l_10, l_10, g_3, l_10, g_11) ^ 0L)))))
    { 
        uint8_t l_2882 = 0xCFL;
        g_992 = l_2882;
        return g_1264;
    }
    else
    { 
        int32_t l_2883 = (-6L);
        int8_t l_2894 = 0x36L;
        uint64_t l_2905[2][1];
        int32_t l_2915 = 0xF3EEB61AL;
        uint16_t l_2916[3][4] = {{65530UL,65532UL,65530UL,0xEFACL},{65530UL,0xEFACL,0xEFACL,65530UL},{1UL,0xEFACL,8UL,0xEFACL}};
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_2905[i][j] = 0xFCA3B2B246E684FCLL;
        }
        l_2883 = l_10;
        g_241[1][3] = (safe_mod_func_uint16_t_u_u(((g_2261 | (0x0701D0CEE169FECBLL <= (safe_lshift_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(l_2894, (safe_rshift_func_int8_t_s_s(g_1709, l_2894)))), g_1445[1][2][0])) == g_1896), l_10)) < g_2710), 7)))) , l_2894), g_992));
        l_2916[1][1] = ((safe_rshift_func_int8_t_s_s(l_2883, (safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_int8_t_s_s((g_134 = (l_2905[0][0] = 3L)), (l_2915 = (safe_rshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u((l_2912 & ((safe_lshift_func_int8_t_s_s(g_301[3][3], 5)) <= 4294967295UL)), 0L)), g_1062))))), g_144)), l_2912)))) && l_2883);
    }
    g_917 = (((g_105[0] = (safe_div_func_int32_t_s_s((!((((g_1528 = (safe_rshift_func_uint8_t_u_u((g_40[2] = (g_301[3][3] , (safe_lshift_func_uint16_t_u_s((0xDDE0L ^ (((~(g_1002 = l_10)) , ((safe_div_func_int64_t_s_s((g_58 >= (-1L)), l_2927)) & l_2912)) | (-5L))), 7)))), 4))) != 5UL) > l_2912) && l_10)), g_226))) >= 18446744073709551613UL) ^ l_10);
    return l_10;
}



static uint64_t  func_4(int8_t  p_5, const int8_t  p_6, int16_t  p_7, uint16_t  p_8, const uint64_t  p_9)
{ 
    uint64_t l_18[5][4] = {{18446744073709551615UL,0x10DD013D0BB94D0FLL,1UL,0x67EE39F3FAA32F3FLL},{0x10DD013D0BB94D0FLL,1UL,1UL,0x10DD013D0BB94D0FLL},{18446744073709551613UL,0x67EE39F3FAA32F3FLL,1UL,0x1A05132D7AF2C9A1LL},{0x10DD013D0BB94D0FLL,18446744073709551615UL,1UL,18446744073709551615UL},{18446744073709551615UL,1UL,18446744073709551613UL,18446744073709551615UL}};
    int32_t l_2878 = 0x06F669F6L;
    int32_t l_2880[5][2] = {{0x795FCA1BL,0x74D7E792L},{0x74D7E792L,0x795FCA1BL},{0x74D7E792L,0x74D7E792L},{0x795FCA1BL,0x74D7E792L},{0x74D7E792L,0x795FCA1BL}};
    int i, j;
    l_2880[2][0] = ((func_12((l_2878 = (safe_div_func_uint8_t_u_u(l_18[2][1], (safe_div_func_int32_t_s_s(func_21(((safe_add_func_int64_t_s_s(g_3, func_26(l_18[3][3], func_30(p_8, l_18[2][1]), g_1911))) < g_301[1][2]), p_8), g_2372[1][3]))))), p_7, g_1445[1][4][3]) , p_5) >= g_2372[1][0]);
    return g_58;
}



static int32_t  func_12(int32_t  p_13, uint64_t  p_14, int32_t  p_15)
{ 
    int8_t l_2879 = (-1L);
    l_2879 = (-1L);
    return g_301[1][4];
}



static int32_t  func_21(int32_t  p_22, int32_t  p_23)
{ 
    uint32_t l_2877 = 0x96A6A537L;
    g_490 &= ((((safe_mod_func_int64_t_s_s((1L <= ((((safe_div_func_int64_t_s_s(l_2877, (-1L))) != p_22) , 0xE1L) <= l_2877)), p_23)) , 0x1EE803CAL) , 0x1C49B3CEL) & 0x1846DADDL);
    return g_38;
}



static const int64_t  func_26(uint32_t  p_27, uint32_t  p_28, uint32_t  p_29)
{ 
    int16_t l_2862[4] = {0x9E64L,0x9E64L,0x9E64L,0x9E64L};
    int32_t l_2869 = (-6L);
    int16_t l_2870 = 1L;
    int32_t l_2871 = (-2L);
    int32_t l_2872 = 0x3AC37707L;
    int i;
    l_2872 = (safe_rshift_func_int8_t_s_u((l_2862[3] = g_992), (safe_sub_func_int16_t_s_s(0x8508L, ((l_2871 = (g_915 = ((l_2870 = (((safe_mod_func_int8_t_s_s(3L, (g_1143 = (safe_rshift_func_int16_t_s_u((0x0AB24E8504F8E3B1LL >= l_2869), 11))))) > g_1709) , g_2261)) < g_241[1][3]))) >= p_29)))));
    return p_29;
}



static uint32_t  func_30(uint64_t  p_31, int32_t  p_32)
{ 
    uint64_t l_37 = 0x6AF9031EA0627E80LL;
    int32_t l_56[2];
    int32_t l_57 = (-1L);
    uint32_t l_59[5] = {1UL,1UL,1UL,1UL,1UL};
    uint32_t l_66 = 0x5C01CF56L;
    uint32_t l_2787 = 0xD771CA85L;
    const int16_t l_2806 = 9L;
    int i;
    for (i = 0; i < 2; i++)
        l_56[i] = 5L;
    if ((safe_add_func_int32_t_s_s((func_35(l_37) , ((safe_div_func_int64_t_s_s((func_35((safe_lshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u(((func_35((g_40[2] = (!func_35((((((func_35((((l_57 = ((safe_add_func_int32_t_s_s((safe_div_func_uint16_t_u_u((((l_56[1] |= ((safe_sub_func_int32_t_s_s(((-4L) >= 0UL), 4294967295UL)) >= l_37)) , p_31) > p_31), g_38)), l_37)) & 255UL)) != p_31) , p_31)) , p_32) || l_56[0]) < g_11) > p_31) & p_31))))) & 0xA67B11082E70D5DDLL) , p_31), l_37)), 2))) , g_40[2]), p_31)) | g_11)), g_11)))
    { 
        int32_t l_60 = 0L;
        int32_t l_2784 = 0x12A9B9C7L;
        int32_t l_2786 = 0xB680F411L;
        int32_t l_2792[2];
        int i;
        for (i = 0; i < 2; i++)
            l_2792[i] = 0x1B98E54BL;
lbl_2782:
        l_59[4] = (g_40[2] ^ ((l_56[1] = (g_58 = g_11)) > g_11));
        if (((p_32 > l_60) < l_59[1]))
        { 
            uint64_t l_61 = 0xCEC8E4446CA37EADLL;
            int32_t l_2785 = 1L;
            int32_t l_2793 = 0x19BF0FF6L;
            int32_t l_2794 = 0xA21779FBL;
            uint32_t l_2795 = 4294967287UL;
            l_61++;
            for (p_31 = 8; (p_31 != 8); p_31 = safe_add_func_int32_t_s_s(p_31, 5))
            { 
                l_66 = (g_38 = 0x80627DBDL);
            }
            if ((safe_mul_func_uint8_t_u_u(func_69(func_35(p_32)), (safe_mod_func_uint64_t_u_u(((safe_add_func_int32_t_s_s((safe_div_func_int32_t_s_s(((safe_mod_func_int8_t_s_s(0L, l_61)) , (-1L)), 0x80A99D19L)), g_2372[1][0])) , g_1445[1][4][3]), l_66)))))
            { 
                int32_t l_2783 = 0x74671ABDL;
                int32_t l_2790 = 0x6A3E7CCAL;
                int32_t l_2791[5][1][5] = {{{0x9E056BC0L,0x61AB6C6CL,0x8E6B3507L,0x61AB6C6CL,0x9E056BC0L}},{{0L,0x21365EB5L,0x8EA786B1L,1L,0x21365EB5L}},{{0x9E056BC0L,0x8EA786B1L,0x8EA786B1L,0x9E056BC0L,1L}},{{0x61AB6C6CL,0x9E056BC0L,0x8E6B3507L,0x21365EB5L,0x21365EB5L}},{{0L,0x9E056BC0L,0L,1L,0x9E056BC0L}}};
                int i, j, k;
                if (g_393)
                    goto lbl_2782;
                l_2787++;
                l_2795--;
            }
            else
            { 
                int64_t l_2809 = 0x30A8D1FE2DB7E245LL;
                int16_t l_2810[1][1][4];
                int32_t l_2815 = 0x6CC670AFL;
                int64_t l_2818 = 0xE6A077310CFF1326LL;
                int32_t l_2819[5] = {0L,0L,0L,0L,0L};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 4; k++)
                            l_2810[i][j][k] = 0xF962L;
                    }
                }
                l_57 ^= ((((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((((safe_lshift_func_int16_t_s_u(((((((safe_lshift_func_int8_t_s_u(l_2806, 1)) >= ((safe_mul_func_uint16_t_u_u(((((p_31 = 1UL) , (((l_56[1] , l_2809) & g_226) > p_32)) >= 6L) & 9L), p_32)) < 1UL)) | l_2809) , 4294967289UL) | l_2809) | l_2809), 13)) != g_1264) != g_105[0]), l_59[3])), l_2810[0][0][2])) >= (-1L)) | 0x32E1L) , 0L);
                l_56[1] = (p_31 | g_137);
                l_2819[4] = ((g_1002 ^= (safe_lshift_func_uint16_t_u_s((p_32 && ((safe_rshift_func_uint8_t_u_u((g_2261 = ((((--g_1709) == (g_185[2][1]--)) != ((safe_lshift_func_int16_t_s_u((!(safe_mod_func_uint32_t_u_u((++g_1051), (safe_lshift_func_int16_t_s_s(l_2818, 6))))), 10)) > (p_32 ^ l_2793))) , g_358)), l_61)) <= g_1896)), 13))) || p_32);
            }
        }
        else
        { 
            for (g_1061 = 0; (g_1061 != 49); g_1061 = safe_add_func_int32_t_s_s(g_1061, 7))
            { 
                int32_t l_2843 = (-1L);
                if (p_32)
                    break;
                l_2786 &= ((p_32 == (safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(g_717, ((g_1261 = (safe_rshift_func_int8_t_s_s(((g_914 = ((safe_add_func_int8_t_s_s(p_31, (((safe_sub_func_int64_t_s_s((l_57 |= (g_1143 <= g_1445[1][4][3])), l_2843)) , 0x5D8E38C16A49D448LL) >= p_32))) <= p_31)) , p_31), 6))) | p_32))), 6UL))) , l_2792[1]);
            }
            for (g_1427 = 5; (g_1427 >= 29); g_1427++)
            { 
                int32_t l_2851 = 0x27AD584CL;
                int32_t l_2858 = 1L;
                uint64_t l_2859 = 0x8CB818990CA8B82ELL;
                l_2859 &= ((safe_unary_minus_func_int32_t_s(g_914)) <= (safe_div_func_int32_t_s_s((safe_add_func_uint8_t_u_u((l_2851 = (l_2792[0] = p_32)), ((0x65L | ((((safe_mod_func_int32_t_s_s(((safe_mul_func_int8_t_s_s((((safe_div_func_int64_t_s_s((l_2858 = (-4L)), 0x6D1830D18BF31C21LL)) < g_301[1][3]) , (-4L)), p_32)) ^ (-9L)), 0x705F6430L)) , p_31) != g_717) > 0UL)) , g_58))), 0xC9ADF5DCL)));
            }
        }
    }
    else
    { 
        g_490 &= p_32;
    }
    return l_59[1];
}



static uint8_t  func_35(uint8_t  p_36)
{ 
    int64_t l_39 = (-10L);
    --g_40[2];
    return p_36;
}



static uint8_t  func_69(int16_t  p_70)
{ 
    uint32_t l_76 = 0x95AE89E6L;
    int32_t l_2690 = 0xE5BF41FAL;
    int8_t l_2769 = (-2L);
    const uint16_t l_2771 = 0x5687L;
    int8_t l_2772 = (-1L);
    for (p_70 = 2; (p_70 >= 0); p_70 -= 1)
    { 
        uint32_t l_73 = 0x1EA5693CL;
        int32_t l_74[3][3];
        int32_t l_75 = 0x6D594933L;
        uint32_t l_2689 = 0x5618B002L;
        int32_t l_2738 = 0x0D42EF81L;
        uint64_t l_2768[3];
        int32_t l_2770 = 0x0CF2612AL;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                l_74[i][j] = 0x5CA36B4EL;
        }
        for (i = 0; i < 3; i++)
            l_2768[i] = 0x83B6B32591B8897ALL;
        for (g_38 = 2; (g_38 >= 0); g_38 -= 1)
        { 
            int i;
            l_76 = ((l_75 &= (g_40[g_38] != ((l_74[0][1] = ((safe_mul_func_int16_t_s_s(p_70, (g_58 ^ 0xE0EF155D26181089LL))) , l_73)) >= 0xCBL))) , g_38);
            for (l_75 = (-15); (l_75 >= (-15)); l_75--)
            { 
                int32_t l_2691 = 9L;
                uint8_t l_2709 = 0x63L;
                l_2691 = ((safe_mod_func_uint64_t_u_u((l_2690 = (!((safe_add_func_int16_t_s_s((l_2689 = (((safe_rshift_func_int8_t_s_u((((func_86(g_40[g_38], g_38, p_70, func_92(p_70, p_70), g_38) , 0xD078F2DBL) <= p_70) || p_70), g_1445[1][3][2])) , p_70) ^ p_70)), 0xDA56L)) != 2L))), g_301[3][3])) == p_70);
                g_241[1][3] &= ((g_40[p_70] , ((!(!((safe_rshift_func_int16_t_s_u(((+l_76) || ((((safe_mod_func_int8_t_s_s(0x66L, ((!((+(safe_lshift_func_uint8_t_u_u((safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s(((safe_div_func_int32_t_s_s(g_40[g_38], 0x8759AA8BL)) , 1L), p_70)), g_301[3][4])), g_40[g_38]))) >= p_70)) & l_2691))) , l_2709) | g_40[g_38]) >= g_2710)), g_1050)) , 0x54A002A8L))) , g_865)) , p_70);
                l_74[0][1] = l_2691;
            }
            g_241[1][3] |= (safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u((((safe_rshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((g_914 , (((l_75 = ((((((!(g_584 ^= (safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u((l_74[0][1] &= 1UL), 65530UL)), 9)) < (safe_rshift_func_uint16_t_u_s(8UL, g_40[p_70]))), 5)), l_2689)), 13)), l_75)))) & 0xDB3EC19EBD71A659LL) , l_73) ^ 0x3DL) , 0xB6D6F3A8E1EA729CLL) > 0x2DED64BCDB8F6877LL)) > l_2689) == p_70)), 0x63L)), l_73)) != 1UL) , 1UL) || p_70), p_70)), g_40[g_38])) ^ g_40[p_70]) & l_2738), 2)), l_76));
        }
        for (g_992 = 2; (g_992 >= 0); g_992 -= 1)
        { 
            uint8_t l_2773 = 255UL;
            int i;
            g_490 |= ((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((((safe_unary_minus_func_int32_t_s((safe_mul_func_int8_t_s_s((((safe_sub_func_uint16_t_u_u(((g_40[g_992] > (safe_sub_func_int16_t_s_s(1L, ((safe_rshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s(((safe_div_func_int64_t_s_s((((l_2690 , (((~((g_1261 ^= (((((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((l_2769 = (safe_rshift_func_int8_t_s_s(l_2768[1], 1))), g_40[g_992])), g_134)) , 0x115630C8569DD020LL) >= g_1896) >= p_70) != 1L)) <= 0x8FL)) <= g_40[g_992]) < l_2690)) , 0x4C39F147L) == 0xA7522A31L), g_1896)) , l_2770), g_381)), 1)) == g_185[2][1])))) , l_2771), l_2772)) , g_40[g_992]) != g_1002), l_2770)))) || g_40[0]) & 0x6152A9F80729BEAFLL), g_358)), 0x26F5L)), p_70)))), g_38)) || l_2773);
        }
    }
    return p_70;
}



static const uint64_t  func_86(const uint64_t  p_87, int64_t  p_88, const int32_t  p_89, uint32_t  p_90, int32_t  p_91)
{ 
    const uint32_t l_98[5] = {0x455642E0L,0x455642E0L,0x455642E0L,0x455642E0L,0x455642E0L};
    int32_t l_124 = (-1L);
    int8_t l_2625 = 1L;
    uint64_t l_2630[4];
    int16_t l_2652 = (-4L);
    uint32_t l_2684 = 4294967295UL;
    int i;
    for (i = 0; i < 4; i++)
        l_2630[i] = 0xB6B642FA745F0DB5LL;
    g_105[0] = (safe_div_func_int16_t_s_s(l_98[4], (safe_rshift_func_int8_t_s_s(l_98[4], ((func_92((safe_div_func_int16_t_s_s(g_38, (safe_add_func_int8_t_s_s(1L, l_98[4])))), p_91) , l_98[4]) | p_87)))));
    for (p_88 = 0; (p_88 != 19); p_88++)
    { 
        uint32_t l_114[4][1] = {{1UL},{0UL},{1UL},{0UL}};
        int32_t l_115 = 5L;
        int32_t l_127 = 0x4EEA40FDL;
        int i, j;
        if ((~(safe_add_func_uint16_t_u_u((g_105[0] >= ((func_111((g_58 ^= ((l_114[2][0] = 0xDE593F29L) != l_115)), (l_127 = func_116((l_124 = (safe_div_func_uint16_t_u_u(((((2L || 18446744073709551606UL) & p_88) <= g_38) > p_87), g_40[2]))), l_98[3], p_89, l_98[4], l_98[1]))) , 0xB0L) != 0x33L)), 0x8BD1L))))
        { 
            for (g_137 = 0; (g_137 == 2); g_137 = safe_add_func_uint64_t_u_u(g_137, 8))
            { 
                return p_90;
            }
        }
        else
        { 
            uint32_t l_2651 = 0UL;
            uint32_t l_2674 = 9UL;
            int32_t l_2683[2];
            int i;
            for (i = 0; i < 2; i++)
                l_2683[i] = 0xCA3B3342L;
            if (l_2625)
            { 
                l_2630[1] = (((l_124 && g_241[3][3]) , g_2261) ^ (safe_lshift_func_int16_t_s_u((p_89 != 0L), 7)));
            }
            else
            { 
                uint64_t l_2671 = 7UL;
                int32_t l_2679 = 0x74285450L;
                l_124 = (safe_mod_func_int8_t_s_s((l_2652 = (safe_div_func_int16_t_s_s((safe_sub_func_int64_t_s_s(1L, (safe_sub_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(p_90, (!(safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u(((((((safe_sub_func_int8_t_s_s((!(p_87 <= (p_91 || 0UL))), p_88)) >= l_127) <= g_241[3][3]) >= l_2651) | p_87) == 0x302E3DB5BED2F1D9LL), 1)), g_134))))), 0xC1L)))), l_124))), 3UL));
                if (l_2651)
                    continue;
                l_127 = (((safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s(((safe_mul_func_int8_t_s_s((((((0x56EDL > ((g_105[0] = ((safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(l_2671, (safe_mod_func_int16_t_s_s((((p_91 , (((--l_2674) == (((((safe_mul_func_uint8_t_u_u((l_2679 &= 0UL), p_91)) | g_137) == g_1528) == l_2651) | g_2394)) && (-10L))) & l_2671) == l_2651), 3UL)))) , p_90), g_1264)), 0x13L)) | 18446744073709551612UL), l_2671)) && g_2372[1][0]), (-1L))), l_115)) > g_1062)) <= l_114[2][0])) | g_1260) , l_2674) , 0x2D1BDF88L) , 0x8DL), 0x96L)) & 8UL), l_2625)), p_88)) >= g_1143) <= g_241[2][3]);
            }
            l_2684 ^= (safe_mod_func_int32_t_s_s(((l_114[1][0] < g_241[2][2]) > (safe_unary_minus_func_uint32_t_u((l_124 |= ((l_2683[1] |= g_301[2][3]) == ((l_2674 , 0xFBFED4CD3A99A505LL) < p_90)))))), (-5L)));
            for (g_1528 = (-4); (g_1528 > 24); g_1528++)
            { 
                if (l_127)
                    break;
            }
        }
    }
    g_917 = ((safe_add_func_uint32_t_u_u(g_105[0], 0x2B5FCD29L)) , (l_124 = l_2630[1]));
    return g_393;
}



static uint32_t  func_92(int64_t  p_93, uint8_t  p_94)
{ 
    int8_t l_95 = 0x94L;
    return l_95;
}



static uint8_t  func_111(uint32_t  p_112, uint32_t  p_113)
{ 
    uint64_t l_2611 = 18446744073709551613UL;
    int64_t l_2612 = 0x226E67594ED7E7D2LL;
    int32_t l_2613 = 0xFF3F21FCL;
    for (p_113 = 0; (p_113 != 56); p_113 = safe_add_func_uint8_t_u_u(p_113, 7))
    { 
        int32_t l_130 = 0x7EB49816L;
        g_241[1][3] = (l_130 ^ func_131(g_134, p_112));
        g_241[1][3] = ((safe_sub_func_int32_t_s_s(((safe_mod_func_int16_t_s_s(((safe_add_func_int16_t_s_s((((l_2613 = ((g_1427 < (((safe_add_func_uint32_t_u_u(l_2611, (((((248UL >= ((g_1709 > (-8L)) <= (-3L))) , p_113) < 0UL) < l_2612) && p_113))) || g_358) || 0UL)) < g_316)) ^ 1UL) , l_2611), g_914)) & 0x424695BDL), l_2611)) < g_584), g_2261)) && 0x785072E8L);
        for (g_992 = 2; (g_992 >= 0); g_992 -= 1)
        { 
            uint8_t l_2620 = 7UL;
            uint16_t l_2622[3][4][2];
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_2622[i][j][k] = 0xB282L;
                }
            }
            for (g_1856 = 0; (g_1856 <= 2); g_1856 += 1)
            { 
                int32_t l_2614 = 0x5610D94BL;
                int32_t l_2621 = 0xCFC967BCL;
                int i, j;
                g_316 ^= (l_2614 &= g_185[(g_1856 + 1)][g_992]);
                l_2622[0][2][0] = (safe_lshift_func_int16_t_s_u((((0x1415L > (safe_unary_minus_func_uint8_t_u((safe_mul_func_uint16_t_u_u((((-3L) ^ (l_2620 >= (((l_2621 ^= (((l_2614 = ((6L && g_11) <= g_927)) ^ (-1L)) >= g_1002)) && 0xA3L) == g_134))) , g_173), l_130))))) && p_112) >= g_927), 6));
                if (l_2614)
                    break;
            }
        }
    }
    l_2613 = (p_113 ^ p_113);
    return p_112;
}



static uint32_t  func_116(int8_t  p_117, const uint16_t  p_118, int16_t  p_119, const uint32_t  p_120, int32_t  p_121)
{ 
    int32_t l_126 = 0x8462BD54L;
    l_126 ^= (safe_unary_minus_func_uint8_t_u(p_119));
    return l_126;
}



static uint16_t  func_131(int16_t  p_132, int16_t  p_133)
{ 
    int32_t l_135 = 0L;
    int32_t l_136 = (-1L);
    g_137 = func_92(((-1L) & ((0x7CL > ((p_132 <= (l_135 = 0x26467E2BL)) ^ l_136)) , 0xCA122FC4L)), p_132);
    g_144 = ((~(((!(safe_mod_func_uint64_t_u_u(p_132, (g_137 = func_35(((safe_sub_func_uint16_t_u_u(p_133, (0xF256DA86L == ((g_11 , 0xD68C9157L) & p_133)))) , p_133)))))) > g_105[0]) >= l_135)) , p_132);
    for (g_58 = 0; (g_58 != 21); g_58 = safe_add_func_uint16_t_u_u(g_58, 3))
    { 
        int16_t l_149[5] = {1L,1L,1L,1L,1L};
        uint32_t l_155 = 1UL;
        int i;
        l_136 |= func_116(g_11, (safe_lshift_func_int8_t_s_s((l_149[1] , (safe_lshift_func_uint8_t_u_s(func_152(func_35(l_155), l_149[4]), 6))), 4)), p_132, g_1445[1][4][3], g_2372[1][1]);
    }
    return g_105[0];
}



static uint8_t  func_152(uint8_t  p_153, uint64_t  p_154)
{ 
    uint32_t l_2483 = 0x4DCD9D77L;
    int32_t l_2516 = 0L;
    int32_t l_2521 = 1L;
    int32_t l_2523 = 0L;
    int32_t l_2524[5] = {0L,0L,0L,0L,0L};
    uint8_t l_2530 = 0xCFL;
    int i;
    for (p_154 = 0; (p_154 <= 2); p_154 += 1)
    { 
        const uint32_t l_174 = 0xEE9290BCL;
        int64_t l_2495 = 0x0B8C48D8964DE2B7LL;
        int32_t l_2511 = 0x2351220FL;
        int32_t l_2515 = 0xC0CB13FEL;
        int32_t l_2518 = 1L;
        int32_t l_2519 = 0L;
        int32_t l_2522[1][4] = {{0xB0517A80L,0xB0517A80L,0xB0517A80L,0xB0517A80L}};
        int16_t l_2540 = 0xDA83L;
        uint64_t l_2551[1];
        uint32_t l_2587[4][5] = {{0UL,0xCBF76AEAL,0UL,0UL,0xCBF76AEAL},{0xCBF76AEAL,18446744073709551611UL,0UL,0xCBF76AEAL,0UL},{0UL,0xCBF76AEAL,0x5CB54685L,0xCBF76AEAL,0UL},{1UL,0UL,0x5CB54685L,0x13CDBD6CL,0UL}};
        int i, j;
        for (i = 0; i < 1; i++)
            l_2551[i] = 0xCB5FA20A4ED214AFLL;
        if (func_156((safe_rshift_func_uint8_t_u_u(((-6L) != (safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(func_164((((g_38 , (((g_2277 &= (func_167(p_153, (~(func_116(((safe_mul_func_uint8_t_u_u(((g_144 & p_154) & g_105[0]), p_154)) , 0xCEL), p_154, g_173, l_174, l_174) , l_174))) >= g_301[0][3])) , 65535UL) | p_153)) , g_241[1][3]) || 3L), l_174), 10)) | g_301[1][3]), g_105[0]))), l_174))))
        { 
            uint16_t l_2480 = 0x6AA4L;
            int32_t l_2496 = 2L;
            uint32_t l_2498[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
            int32_t l_2512 = 0L;
            int32_t l_2520[4] = {0x0C1025C5L,0x0C1025C5L,0x0C1025C5L,0x0C1025C5L};
            uint16_t l_2525 = 1UL;
            int i;
            for (g_1264 = 0; (g_1264 < 48); g_1264++)
            { 
                return p_154;
            }
            if (((safe_sub_func_int64_t_s_s((+(((safe_rshift_func_int16_t_s_u(l_2480, ((p_154 > ((safe_sub_func_uint64_t_u_u((l_2483 < (((((safe_sub_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u((!(safe_mod_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(l_2495, g_1896)), p_153))), 0x206A5C4793DF492BLL)), 3)), l_2483)) ^ 0x0EB3C8779F4BA177LL) >= 0xFF7B7536L) <= g_1709) | 0x59035544L)), 0x332EBC8B097A41D9LL)) >= g_1002)) & p_153))) < l_2480) == p_154)), p_154)) >= g_914))
            { 
                int8_t l_2497 = 0x4AL;
                --l_2498[2];
            }
            else
            { 
                int16_t l_2510 = 0x4732L;
                int32_t l_2513 = 0xF36F9A41L;
                int32_t l_2514 = 0xF1E5D940L;
                int32_t l_2517[5] = {0x292E7F3DL,0x292E7F3DL,0x292E7F3DL,0x292E7F3DL,0x292E7F3DL};
                int i;
                l_2510 &= (l_2483 > (safe_lshift_func_int16_t_s_s(0xE4A1L, (!(safe_div_func_uint64_t_u_u(((g_1062 = (safe_mul_func_int16_t_s_s(((4294967286UL == (((safe_mod_func_uint8_t_u_u((3UL ^ 6L), l_2483)) > l_2496) , p_153)) & g_2277), 1UL))) <= l_174), p_154))))));
                l_2525--;
                l_2512 = l_2519;
            }
            l_2511 = (l_2530 |= (g_915 = ((g_1528 &= p_154) | (g_230 != ((l_2512 = (safe_mul_func_int8_t_s_s(((g_1445[0][4][0] , l_2516) != (-1L)), g_584))) && (-1L))))));
        }
        else
        { 
            g_316 ^= ((safe_unary_minus_func_int16_t_s(((safe_mul_func_uint16_t_u_u((g_40[2] ^ (g_2261 = (safe_unary_minus_func_int8_t_s((safe_sub_func_int64_t_s_s((p_153 , (~((safe_sub_func_uint32_t_u_u(l_2540, (((((safe_div_func_int8_t_s_s((g_584 || (-1L)), (-1L))) || g_134) != g_1709) , g_40[p_154]) && g_1002))) , 8L))), p_154)))))), p_154)) & (-1L)))) , g_185[2][0]);
        }
        if (l_2530)
            continue;
        for (g_1261 = 0; (g_1261 < (-5)); g_1261 = safe_sub_func_uint16_t_u_u(g_1261, 7))
        { 
            int32_t l_2561 = 0xD0073860L;
            int32_t l_2563 = 0L;
            l_2524[0] = 0x743F1279L;
            g_490 = (safe_div_func_uint64_t_u_u((((((g_1002 , (safe_rshift_func_int16_t_s_s(((((safe_rshift_func_int16_t_s_u((((l_2551[0] > (g_826 || ((p_153 ^ 0L) , 18446744073709551615UL))) < 4294967288UL) , g_241[2][1]), 7)) && 0xB8CF7F7171CDA7B2LL) , g_1051) > g_1668), 8))) , g_915) >= 0xF94AL) > 0x336E535EL) > g_105[0]), 0x2083E0356649A1DBLL));
            if ((g_105[0] , (!((safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((l_2511 = (safe_add_func_uint16_t_u_u((l_2561 < g_2261), ((4UL == p_153) <= g_40[2])))), 0L)), 65534UL)) , g_992))))
            { 
                int32_t l_2562[1][1][1];
                uint32_t l_2564[4];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_2562[i][j][k] = 0xC776A97BL;
                    }
                }
                for (i = 0; i < 4; i++)
                    l_2564[i] = 0UL;
                --l_2564[3];
                g_241[0][2] = (l_2522[0][2] = (~(g_992 = ((safe_lshift_func_int8_t_s_u((g_40[0] < ((p_154 , (l_2524[1] = g_1261)) & ((safe_sub_func_int16_t_s_s(g_105[0], 1L)) > l_2511))), 5)) | p_153))));
                g_241[1][3] |= (safe_div_func_int64_t_s_s(0x609E2674E640C830LL, 0x5F17763D9F30D44DLL));
            }
            else
            { 
                l_2522[0][0] |= ((safe_mul_func_uint16_t_u_u((!((safe_rshift_func_uint8_t_u_s(l_2551[0], (l_2587[0][0] = (safe_add_func_int8_t_s_s((g_185[2][1] <= (g_40[0] < (safe_sub_func_uint8_t_u_u((0xC01B4885L || g_1260), p_154)))), 0x22L))))) > g_301[3][3])), g_992)) >= p_153);
            }
        }
    }
    for (g_1941 = 0; (g_1941 < (-9)); g_1941 = safe_sub_func_int16_t_s_s(g_1941, 3))
    { 
        int32_t l_2600 = 0L;
        for (l_2521 = 0; (l_2521 <= 3); l_2521 += 1)
        { 
            int i, j;
            if (g_2372[l_2521][l_2521])
                break;
            for (g_797 = 0; (g_797 <= 3); g_797 += 1)
            { 
                int i, j;
                return g_2372[g_797][l_2521];
            }
        }
        for (g_797 = 0; (g_797 != 42); g_797 = safe_add_func_int32_t_s_s(g_797, 6))
        { 
            uint8_t l_2592 = 0x65L;
            if (l_2592)
                break;
            l_2600 = (safe_div_func_int64_t_s_s((p_153 >= (+(g_1445[0][3][4] , (((((((g_1061 != (safe_sub_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(g_1528, l_2600)) , 0x350DL), l_2600))) != g_717) & 0xFE25906DBD9CEB9ELL) & 0xADA7L) | p_154) > g_58) != g_173)))), p_154));
            for (l_2592 = 0; (l_2592 <= 2); l_2592 += 1)
            { 
                int i;
                l_2516 &= (l_2600 = ((((g_40[l_2592] <= ((g_915 , (l_2524[1] = (safe_mod_func_int8_t_s_s(g_301[3][3], (-6L))))) <= 0xFBL)) <= g_40[l_2592]) , l_2483) , p_154));
            }
        }
        g_241[1][3] = p_154;
    }
    return g_2372[1][0];
}



static int32_t  func_156(const int64_t  p_157)
{ 
    uint32_t l_2305 = 7UL;
    int32_t l_2321 = (-1L);
    int32_t l_2322 = 0x951BA67AL;
    uint8_t l_2342 = 250UL;
    int32_t l_2373 = 0x0CEDC5D9L;
    int32_t l_2374 = 1L;
    int64_t l_2375 = (-2L);
    int32_t l_2376[4][1] = {{0x59904F48L},{6L},{0x59904F48L},{6L}};
    int32_t l_2377 = 0x1AE9F69DL;
    uint16_t l_2378 = 0x3114L;
    uint64_t l_2397 = 0UL;
    int i, j;
    if ((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((!(~((safe_mod_func_int32_t_s_s((((((safe_div_func_int8_t_s_s((g_754 && ((l_2305 , (safe_rshift_func_int16_t_s_s(p_157, 4))) <= (safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((g_1528 = (l_2305 != l_2305)), 0x7D5CL)), p_157)), l_2305)), 2)), l_2305)))), g_1260)) , l_2305) , g_226) ^ p_157) == l_2305), g_927)) | g_301[0][2]))))), 15)), g_230)))
    { 
        int32_t l_2327[1];
        int32_t l_2408 = 0x6886C0C1L;
        int i;
        for (i = 0; i < 1; i++)
            l_2327[i] = 6L;
        for (g_2277 = 7; (g_2277 != (-18)); g_2277 = safe_sub_func_int64_t_s_s(g_2277, 5))
        { 
            uint32_t l_2320 = 18446744073709551609UL;
            int32_t l_2325[3];
            int32_t l_2326 = 0x29283B3EL;
            int i;
            for (i = 0; i < 3; i++)
                l_2325[i] = 0x41E95583L;
            g_490 = l_2320;
            if ((((l_2322 |= (l_2321 = 0x9E63F67EL)) ^ ((((-5L) == (l_2327[0] ^= (l_2326 = (safe_mod_func_int32_t_s_s(l_2320, (l_2325[1] = p_157)))))) | g_1143) & 0xE9BE0C675D5321F9LL)) >= l_2305))
            { 
                if (g_298)
                    break;
                l_2327[0] = p_157;
                return p_157;
            }
            else
            { 
                int32_t l_2349[3][5];
                int32_t l_2350[2];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_2349[i][j] = 1L;
                }
                for (i = 0; i < 2; i++)
                    l_2350[i] = 0xAAC8ECF5L;
                l_2350[0] &= (safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u((((((-6L) ^ (g_226 = (safe_lshift_func_int8_t_s_s((safe_div_func_uint8_t_u_u(l_2327[0], (safe_sub_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u((l_2342++), (safe_rshift_func_uint8_t_u_s((l_2305 && ((safe_add_func_uint64_t_u_u((l_2349[0][3] = (g_358 && 0x91L)), 2UL)) , 0xCC24EC3DA1DC6167LL)), l_2327[0])))), l_2322)) , 4UL) == 4294967286UL), p_157)))), p_157)))) | p_157) <= g_2277) > p_157), g_1002)), 0x7BL));
            }
            l_2327[0] = ((((safe_rshift_func_int16_t_s_u(((+p_157) , (safe_sub_func_int8_t_s_s((safe_mod_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(((l_2327[0] && (safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_int16_t_s_s(((l_2325[2] = ((safe_sub_func_int32_t_s_s(p_157, ((((0x1C72L != l_2327[0]) , 65535UL) , 247UL) | p_157))) | 4294967295UL)) , g_185[2][1]), g_316)), p_157)), g_917))) , g_1668), g_2277)) | l_2327[0]), l_2321)), 0x4DL))), 13)) == p_157) >= g_717) , g_1062);
        }
        for (g_2277 = (-9); (g_2277 <= 19); g_2277++)
        { 
            int16_t l_2370 = 8L;
            int32_t l_2371[1];
            int i;
            for (i = 0; i < 1; i++)
                l_2371[i] = 0x77F2A7D2L;
            --l_2378;
            for (g_1050 = 0; (g_1050 <= 0); g_1050 += 1)
            { 
                int i, j;
                return l_2376[(g_1050 + 3)][g_1050];
            }
            if (p_157)
                break;
        }
        if (((g_1896 ^ (l_2377 , g_2277)) < (safe_rshift_func_uint16_t_u_u(((g_1528 ^= (safe_add_func_int8_t_s_s((safe_mul_func_int8_t_s_s(g_2261, 0x63L)), 1L))) > l_2322), p_157))))
        { 
            int32_t l_2398 = 1L;
            g_241[1][3] |= ((((((safe_div_func_uint64_t_u_u((l_2397 = ((((g_226--) , ((((safe_rshift_func_int16_t_s_s((~(g_2394 = (g_1528 = p_157))), 2)) || (safe_mul_func_uint8_t_u_u((l_2376[0][0] ^ (p_157 , p_157)), p_157))) || p_157) >= g_230)) , 0x2344281AL) <= p_157)), p_157)) , l_2398) == 0x815FL) , l_2398) , p_157) ^ l_2327[0]);
            for (g_490 = 0; (g_490 == 7); g_490++)
            { 
                if (p_157)
                    break;
            }
        }
        else
        { 
            int32_t l_2412 = 0L;
            int32_t l_2414 = 0xAC5AB28EL;
            int32_t l_2417[2][3];
            uint32_t l_2420 = 0xCFFE72DAL;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2417[i][j] = 0xD724704BL;
            }
            if (((l_2327[0] = p_157) ^ (safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((p_157 & g_105[0]), (+(safe_add_func_uint64_t_u_u(l_2408, g_301[3][3]))))), 0x96L))))
            { 
                int32_t l_2409 = 0x1693D75AL;
                int32_t l_2410 = 1L;
                int32_t l_2411 = 0x39B5FBEAL;
                int32_t l_2413 = 0x2CE09F5DL;
                int32_t l_2415 = (-1L);
                int32_t l_2416[3][1][5] = {{{(-2L),0x015E95F3L,0x015E95F3L,(-2L),5L}},{{(-2L),0x69092E32L,0x8ED1618BL,0x8ED1618BL,0x69092E32L}},{{5L,0x015E95F3L,0x8ED1618BL,0L,0L}}};
                int64_t l_2418 = 3L;
                int32_t l_2419[1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_2419[i] = (-9L);
                g_992 = l_2409;
                ++l_2420;
            }
            else
            { 
                int64_t l_2429 = 1L;
                l_2429 = ((safe_mul_func_uint16_t_u_u(((((l_2322 , ((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((g_1261 | l_2420) & (l_2321 = l_2327[0])), p_157)), p_157)) <= p_157)) <= p_157) < 0x3197ED7BF542A65DLL) || 18446744073709551615UL), 0x16E2L)) ^ (-4L));
                return l_2322;
            }
            l_2414 = (((((l_2412 = (((safe_rshift_func_int8_t_s_u((7L != 0x1A1AAC5724FBD116LL), (p_157 ^ ((p_157 != 4294967288UL) <= g_358)))) & (-7L)) != 0xC1C1A239L)) , 0UL) && l_2412) >= g_381) != 0x7EL);
        }
    }
    else
    { 
        uint64_t l_2448 = 5UL;
        int32_t l_2457 = 0x8577B20EL;
        for (l_2375 = 0; (l_2375 != 13); l_2375++)
        { 
            g_917 ^= 1L;
            for (g_1260 = 0; (g_1260 > 56); g_1260 = safe_add_func_int32_t_s_s(g_1260, 8))
            { 
                uint8_t l_2449 = 0x3BL;
                g_490 = (((g_185[3][2] < (safe_rshift_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(g_40[1], ((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(0L, p_157)), l_2448)), l_2449)) && 0UL))), p_157)), 1))) , 0UL) ^ (-1L));
                return p_157;
            }
            l_2457 = (safe_div_func_uint16_t_u_u(((+(safe_mul_func_int8_t_s_s((-1L), (((safe_mul_func_uint16_t_u_u(g_58, 1L)) >= (g_1261 = (((p_157 , l_2342) == g_230) , p_157))) == p_157)))) , 0UL), g_1445[1][4][3]));
        }
        for (g_393 = 0; (g_393 > 12); ++g_393)
        { 
            int64_t l_2463 = 0x4D7BE09A97A776B0LL;
            for (g_358 = 27; (g_358 > 42); g_358 = safe_add_func_int16_t_s_s(g_358, 1))
            { 
                l_2376[3][0] = (+0xA49CD445L);
            }
            if ((g_797 < (0x3A04L <= l_2463)))
            { 
                int32_t l_2470 = 0x85D47AC8L;
                l_2470 = (safe_rshift_func_int16_t_s_u((((+(!(safe_rshift_func_uint16_t_u_s(g_1260, (l_2322 = (((((((g_1856 != g_173) > g_1709) > l_2321) || p_157) ^ l_2470) ^ 0x5DL) > 3L)))))) > g_1062) < p_157), 14));
                l_2470 = (g_1002 , (g_917 < (g_40[2] = (safe_mod_func_int64_t_s_s(0xB486CB6ABAD6F230LL, ((0x32F3ADDCL > l_2457) ^ p_157))))));
            }
            else
            { 
                l_2376[0][0] = (l_2463 & (4294967295UL ^ g_11));
            }
        }
        return l_2374;
    }
    return p_157;
}



static int16_t  func_164(uint8_t  p_165, int8_t  p_166)
{ 
    const int32_t l_2284 = 0x9F90AAE9L;
    uint32_t l_2291 = 1UL;
    l_2291 |= ((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_add_func_uint64_t_u_u(((((l_2284 , ((g_1528 = (((((safe_lshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s((((safe_div_func_uint16_t_u_u(p_165, g_134)) == ((g_992 = l_2284) , g_1002)) & 0xCB4D54BEL), (-8L))), g_241[3][3])) >= 1UL) , l_2284) && (-6L)) <= l_2284)) || p_166)) | l_2284) <= p_165) & 0xD77A0547L), 0xC5D5796D3B6FD18CLL)) , g_1427), l_2284)), 0x8446L)) , 0xF1CA8D80L);
    for (g_226 = 0; (g_226 <= 26); ++g_226)
    { 
        return g_1260;
    }
    return l_2291;
}



static int16_t  func_167(int8_t  p_168, uint16_t  p_169)
{ 
    int64_t l_181 = (-1L);
    int32_t l_2262 = 0x4834C0ADL;
    int32_t l_2275 = 1L;
    int32_t l_2276[3];
    int i;
    for (i = 0; i < 3; i++)
        l_2276[i] = (-8L);
    for (g_134 = 0; (g_134 != 0); g_134 = safe_add_func_int16_t_s_s(g_134, 5))
    { 
        uint32_t l_177 = 0x534C0AFDL;
        int32_t l_178 = 1L;
        l_178 = ((l_177 &= 0x74B0L) >= (((l_181 = ((((p_169 && (((l_178 == ((safe_add_func_int32_t_s_s(p_169, 0x248EFB74L)) , g_173)) >= l_178) >= g_105[0])) , 1L) | 0x4883L) | p_169)) & p_169) != g_11));
        for (l_181 = 19; (l_181 < 23); l_181++)
        { 
            int32_t l_184 = 0x5359DE98L;
            g_185[2][1] ^= l_184;
        }
    }
    if (func_35(g_40[2]))
    { 
        int32_t l_196 = 0L;
        int32_t l_197 = 0x652DBFB6L;
        l_197 = ((safe_add_func_uint16_t_u_u(l_181, ((((safe_sub_func_uint64_t_u_u(p_168, (safe_lshift_func_int8_t_s_u(((p_169 > (safe_mul_func_uint8_t_u_u((func_92((safe_mod_func_uint8_t_u_u(((l_196 < 0x6E19BD86L) , g_137), p_168)), l_196) <= l_196), 2UL))) , 0x76L), 2)))) || 5L) | g_144) < 0x2234L))) ^ l_181);
    }
    else
    { 
        int8_t l_219 = 0L;
        int32_t l_227 = 0xE77DE156L;
        for (p_169 = 2; (p_169 >= 17); p_169++)
        { 
            int32_t l_224 = 0x01A1B521L;
            int32_t l_2263[3][4][5] = {{{(-2L),0x3C100A80L,(-2L),0xB59DAE0CL,(-1L)},{0L,0L,(-1L),0L,0L},{(-2L),0L,0x3C100A80L,0L,0x3C100A80L},{0x3C100A80L,0x3C100A80L,(-1L),0L,0x8FFFCABCL}},{{0L,(-2L),(-2L),0L,0x3C100A80L},{0L,0L,0xB59DAE0CL,0xB59DAE0CL,0L},{0x3C100A80L,(-2L),0xB59DAE0CL,(-1L),(-1L)},{(-2L),0x3C100A80L,(-2L),0xB59DAE0CL,(-1L)}},{{0L,0L,(-1L),0L,0L},{(-2L),0L,0x3C100A80L,0L,0x3C100A80L},{0x3C100A80L,0x3C100A80L,(-1L),0L,0x8FFFCABCL},{0L,(-2L),(-2L),0L,0x3C100A80L}}};
            uint64_t l_2274 = 0xA94FC32D7BAEB20ELL;
            int i, j, k;
            if (((4L <= (safe_mod_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((g_2261 ^= (safe_mul_func_uint8_t_u_u((func_206(func_210(func_92(((65535UL & ((safe_sub_func_int32_t_s_s((safe_sub_func_int32_t_s_s(((l_219 = p_169) == (safe_lshift_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u((((func_92(l_181, l_224) , g_40[2]) , 0x4F655B79L) , p_168), 3L)) , 0UL), p_168))), g_58)), 0x1CC493F2L)) || p_169)) , p_169), l_224), p_168, g_173, g_105[0]), g_173, l_227) <= g_105[0]), g_1445[1][0][3]))), 15)) != p_169), p_169))) ^ p_169))
            { 
                l_2263[1][2][3] = (l_2262 = 1L);
                if (g_185[2][1])
                    break;
                if (l_2263[1][0][0])
                    break;
            }
            else
            { 
                int32_t l_2273 = (-7L);
                l_2274 = (((l_2263[1][2][3] = (safe_unary_minus_func_int8_t_s(l_219))) ^ p_168) < ((safe_add_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u(((((g_1427 ^= (p_168 , ((safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(0xC586E7D6FD02EF2ALL, g_105[0])), g_1051)) == 8UL))) || p_169) , p_169) , l_2273), 4294967295UL)) == 0x6D08437CA675132CLL), l_224)) == 1UL));
                g_241[1][3] = p_169;
            }
        }
    }
    l_2275 = l_2262;
    return l_2276[0];
}



static uint16_t  func_206(const int32_t  p_207, uint32_t  p_208, int32_t  p_209)
{ 
    int32_t l_237 = 0x02CFFAFFL;
    int32_t l_258 = 0x417789D2L;
    int32_t l_2178 = 1L;
    int32_t l_2179[1];
    uint8_t l_2180 = 0x27L;
    int8_t l_2207 = 1L;
    uint8_t l_2232 = 0xF2L;
    int i;
    for (i = 0; i < 1; i++)
        l_2179[i] = 0x0AF2B17DL;
    for (p_208 = 0; (p_208 < 46); p_208 = safe_add_func_int64_t_s_s(p_208, 1))
    { 
        int8_t l_240 = 3L;
        int32_t l_252 = 1L;
        int32_t l_254 = 0L;
        int32_t l_255 = 0x2613D90FL;
        int32_t l_259 = 1L;
        uint8_t l_2192 = 255UL;
        int32_t l_2193[3][5][1] = {{{(-4L)},{1L},{(-4L)},{1L},{(-4L)}},{{1L},{(-4L)},{1L},{(-4L)},{1L}},{{(-4L)},{1L},{(-4L)},{1L},{(-4L)}}};
        int i, j, k;
        if (p_209)
        { 
            const uint64_t l_238[3] = {0UL,0UL,0UL};
            uint16_t l_239 = 65535UL;
            int32_t l_242 = 0xCE0B2961L;
            int i;
            if (((((((g_40[2]--) , (safe_div_func_int16_t_s_s((g_173 < ((g_137 = g_230) > (safe_mul_func_int16_t_s_s((l_237 , (func_35(l_237) == l_238[1])), l_238[1])))), (-1L)))) >= l_239) , l_240) == l_238[1]) <= 0x8430C375L))
            { 
                g_241[1][3] = g_173;
                g_241[0][3] ^= l_237;
            }
            else
            { 
                uint32_t l_243 = 18446744073709551612UL;
                --l_243;
                g_241[1][3] = (func_210(l_238[0], func_246(l_242, p_208), g_40[2], l_240) <= 0xF6L);
                if (l_240)
                    break;
            }
            for (g_144 = 25; (g_144 >= 46); ++g_144)
            { 
                if (p_207)
                    break;
                if (g_105[0])
                    continue;
                return g_144;
            }
        }
        else
        { 
            int32_t l_253 = 1L;
            int32_t l_256 = 0L;
            int32_t l_257 = (-1L);
            uint8_t l_260 = 255UL;
            ++l_260;
            l_256 = ((safe_add_func_uint16_t_u_u(((l_257 = p_207) || l_237), l_255)) , ((safe_sub_func_int32_t_s_s(3L, (-3L))) , (-1L)));
        }
        if (g_134)
        { 
            int8_t l_269 = (-1L);
            int32_t l_2167 = (-10L);
            l_2167 = (((safe_lshift_func_int8_t_s_u(l_269, 0)) > g_105[0]) & ((~func_271(l_258)) ^ 0x53L));
        }
        else
        { 
            uint16_t l_2172 = 0xC29AL;
            int32_t l_2175 = (-10L);
            int32_t l_2177[1][3];
            int16_t l_2208[3][3][2] = {{{0x9299L,0x9299L},{0x9299L,0x9299L},{0x9299L,0x9299L}},{{0x9299L,0x9299L},{0x9299L,0x9299L},{0x9299L,0x9299L}},{{0x9299L,0x9299L},{0x9299L,0x9299L},{0x9299L,0x9299L}}};
            uint32_t l_2254[4][1][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2177[i][j] = 2L;
            }
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_2254[i][j][k] = 1UL;
                }
            }
            p_209 = p_208;
            if ((safe_sub_func_int64_t_s_s(((safe_div_func_int64_t_s_s((l_2172 , (safe_div_func_uint32_t_u_u((g_58 != (g_915 ^= (p_207 < ((0xC3CCA502L > l_2172) , 0x1DC3F50AL)))), 0xC7D6F5B8L))), p_209)) , l_2172), l_2172)))
            { 
                int32_t l_2176[4][1][4] = {{{(-8L),(-8L),0x11227B2BL,0x11227B2BL}},{{(-8L),(-8L),0x11227B2BL,0x11227B2BL}},{{(-8L),(-8L),0x11227B2BL,0x11227B2BL}},{{(-8L),(-8L),0x11227B2BL,0x11227B2BL}}};
                int i, j, k;
                l_2175 = (p_209 = p_208);
                ++l_2180;
                p_209 = ((safe_div_func_uint8_t_u_u((safe_div_func_int64_t_s_s((l_2192 = ((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u(((((~0xA59FCAC4L) || ((g_1896 |= (-1L)) != 0xA588CA89D9722198LL)) <= g_1050) || l_259), g_1051)), 6)) | 0x60L)), 0x3461B4E598885926LL)), l_2176[2][0][1])) >= l_2193[1][1][0]);
            }
            else
            { 
                uint32_t l_2209 = 0x50EF1980L;
                l_2208[0][1][1] = ((safe_unary_minus_func_uint32_t_u((+((safe_mod_func_int8_t_s_s(((((p_209 && (((safe_unary_minus_func_int8_t_s((safe_rshift_func_int8_t_s_u(0L, g_1668)))) & (((g_1896 ^= ((safe_sub_func_int16_t_s_s(((((safe_add_func_int64_t_s_s((((++g_1427) >= 0L) != g_1261), p_209)) , g_226) ^ l_2180) || p_208), p_208)) == 0x0F2739FAL)) <= 0x82A042B626283EB6LL) < g_137)) , p_207)) & (-9L)) == 0x92956CAAL) | 3UL), p_208)) | g_1941)))) | l_2207);
                ++l_2209;
            }
            if (g_241[1][3])
            { 
                int8_t l_2218 = 0x80L;
                l_2175 = (safe_sub_func_int64_t_s_s(((safe_lshift_func_int16_t_s_u(((safe_add_func_uint32_t_u_u(g_241[0][0], (p_209 &= l_2218))) , (safe_mod_func_uint16_t_u_u((l_255 ^= (!g_1427)), ((safe_sub_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_s((g_1260 = (safe_mul_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u(((g_1061--) & 0L), l_2232)) <= 0x9DD3AAE62C7B5586LL), 0x284EL))), 14)) || 18446744073709551609UL), l_2193[0][0][0])) , p_207)))), 12)) > g_40[1]), l_2207));
            }
            else
            { 
                int32_t l_2247 = (-1L);
                l_2177[0][2] &= ((safe_add_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s(0L, (safe_sub_func_int64_t_s_s(((l_237 = (safe_lshift_func_uint8_t_u_u(0xE8L, (((0x9D19L < ((safe_rshift_func_int16_t_s_u(((safe_sub_func_int32_t_s_s((((((((((safe_mul_func_int16_t_s_s(p_207, p_207)) <= (-1L)) > l_2175) && 0x1572L) , 0x8BL) && p_207) < g_1261) != 0x91B09621D6DA7177LL) , l_2247), p_209)) >= g_1050), l_240)) != g_40[2])) ^ 0L) < 1L)))) | 65535UL), 0xBCF3236CC905C8F2LL)))) && 6UL), l_2247)) != l_254);
                l_2254[2][0][0] = ((g_1264 = (safe_div_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((safe_add_func_int16_t_s_s((((((l_2178 = (g_241[1][3] != (l_255 = (l_2247 |= g_144)))) || 0xA0320C8CL) , g_230) >= g_1896) , l_2192), 0xE81AL)), p_207)) != g_393), l_254))) , l_2247);
                g_490 = ((safe_div_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((l_254 &= (safe_sub_func_int32_t_s_s((p_209 = ((0x41L >= p_208) || l_2232)), g_754))), g_1050)), g_1061)) && g_1260);
            }
        }
    }
    return g_992;
}



static const int32_t  func_210(uint32_t  p_211, const int32_t  p_212, int32_t  p_213, uint64_t  p_214)
{ 
    uint64_t l_225 = 18446744073709551615UL;
    g_226 = ((l_225 == (l_225 ^ 0xF0EA3918L)) == (-1L));
    return p_212;
}



static const int32_t  func_246(const uint16_t  p_247, uint32_t  p_248)
{ 
    const int16_t l_249 = 1L;
    return l_249;
}



static int8_t  func_271(uint32_t  p_272)
{ 
    int8_t l_285[2];
    uint32_t l_286 = 0xC927E87AL;
    int32_t l_287[5][2] = {{0x1445D630L,0x1445D630L},{0x1445D630L,0x1445D630L},{0x1445D630L,0x1445D630L},{0x1445D630L,0x1445D630L},{0x1445D630L,0x1445D630L}};
    int8_t l_2166 = 0x4CL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_285[i] = 0x58L;
    for (g_134 = 0; (g_134 <= 2); g_134 += 1)
    { 
        int8_t l_282[5];
        int16_t l_283 = 0xD34CL;
        int32_t l_299[4];
        int32_t l_300[2][5][4] = {{{(-2L),0x12714A00L,0xA68498C8L,0xB9C88E31L},{0xAFD50193L,(-1L),0xAFD50193L,0xB9C88E31L},{0xA68498C8L,0x12714A00L,(-2L),(-7L)},{0xC6AC741EL,0L,0x12714A00L,0x12714A00L},{3L,3L,0x12714A00L,0xAFD50193L}},{{0xC6AC741EL,1L,(-2L),0L},{0xA68498C8L,(-2L),0xAFD50193L,(-2L)},{0xAFD50193L,(-2L),0xA68498C8L,0x12714A00L},{(-1L),0xA68498C8L,0xAFD50193L,0L},{3L,0xB9C88E31L,0xB9C88E31L,3L}}};
        int32_t l_2153[5][4] = {{0x5D24370AL,(-1L),0x0C41C1BAL,(-1L)},{(-1L),0xDC6379F9L,0x0C41C1BAL,0x0C41C1BAL},{0x5D24370AL,0x5D24370AL,(-1L),0x0C41C1BAL},{0L,0xDC6379F9L,0L,(-1L)},{0L,(-1L),(-1L),0L}};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_282[i] = 2L;
        for (i = 0; i < 4; i++)
            l_299[i] = 0L;
        if (g_11)
            break;
        for (g_226 = 0; (g_226 <= 2); g_226 += 1)
        { 
            int32_t l_288 = 0xADBFCEA1L;
            int32_t l_296 = 4L;
            int32_t l_297[4];
            uint64_t l_302 = 0xAC4E5C6B9971AD17LL;
            uint16_t l_2165 = 0x9945L;
            int i, j;
            for (i = 0; i < 4; i++)
                l_297[i] = 2L;
            if ((((((((((safe_div_func_int8_t_s_s(g_185[g_134][g_226], (((safe_div_func_int32_t_s_s(func_277(func_92(func_246(g_11, p_272), p_272), l_282[1], g_144, l_283), (-1L))) != (-1L)) , g_226))) && p_272) | p_272) && 0L) | l_285[1]) , g_185[g_134][g_226]) & g_11) || l_286) | g_173))
            { 
                g_241[1][3] ^= (l_287[1][1] |= (g_185[2][1] && 4294967295UL));
                if (g_185[g_134][g_226])
                    continue;
            }
            else
            { 
                uint8_t l_293 = 1UL;
                int32_t l_294[2];
                int64_t l_295 = (-2L);
                int i;
                for (i = 0; i < 2; i++)
                    l_294[i] = (-1L);
                l_288 &= (l_287[1][1] = g_137);
                l_294[1] ^= ((safe_rshift_func_uint8_t_u_s(((l_287[4][0] , (safe_rshift_func_int8_t_s_s(p_272, (l_293 > p_272)))) ^ (-1L)), g_40[1])) > p_272);
                l_302--;
            }
            if ((g_241[1][0] = ((g_11 & (safe_lshift_func_uint16_t_u_u(l_299[1], ((-5L) <= 0UL)))) , p_272)))
            { 
                uint32_t l_307 = 0UL;
                l_307--;
                l_296 = ((safe_sub_func_uint16_t_u_u((g_105[0] < ((safe_rshift_func_int8_t_s_s(0x04L, 2)) , ((safe_mul_func_uint16_t_u_u(((((0x98L < (g_316 ^= l_297[1])) < 0x5F7AC17AL) >= 251UL) > l_283), l_282[2])) != p_272))), 0UL)) && l_307);
                return g_226;
            }
            else
            { 
                uint32_t l_2038 = 0xBE2CC63AL;
                int32_t l_2164 = (-9L);
                int i, j;
                l_297[2] ^= ((l_302 , 0x01C2L) | (safe_mod_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s(func_321((safe_mul_func_uint8_t_u_u((func_326(g_185[3][2], g_241[1][3]) <= p_272), l_2038)), p_272), g_58)) & 248UL) >= l_2153[2][3]), l_288)));
                l_287[2][1] ^= ((-1L) ^ l_299[2]);
                g_241[1][3] = ((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((l_2038 != ((((l_2038 < (safe_sub_func_uint16_t_u_u((g_185[(g_134 + 1)][g_226] = ((l_2164 = (g_992 ^= (((safe_rshift_func_uint8_t_u_s((g_40[g_134] |= (0x71L && (0x5756L < p_272))), 6)) && g_1896) , g_241[3][1]))) == 0xD0561FBEL)), l_2038))) , l_2165) || p_272) >= l_2165)), g_241[2][0])), l_2166)) , l_2038);
            }
        }
    }
    return p_272;
}



static int32_t  func_277(uint16_t  p_278, uint64_t  p_279, int8_t  p_280, int32_t  p_281)
{ 
    uint16_t l_284 = 0x359BL;
    return l_284;
}



static int16_t  func_321(int16_t  p_322, uint8_t  p_323)
{ 
    uint32_t l_2039 = 0x5A8518D9L;
    int32_t l_2040 = 0x58A916D2L;
    int32_t l_2075 = 0L;
    uint16_t l_2092[4] = {0x4EE7L,0x4EE7L,0x4EE7L,0x4EE7L};
    int16_t l_2123 = 0x1E38L;
    int i;
    if ((l_2039 ^= g_1427))
    { 
        l_2040 = g_105[0];
        g_915 = g_1050;
    }
    else
    { 
        uint32_t l_2052 = 0x1F9D6750L;
        int32_t l_2053 = 0x9CD78C45L;
        uint32_t l_2144[4][3] = {{1UL,1UL,1UL},{0xC959D826L,0xC959D826L,0xC959D826L},{1UL,1UL,1UL},{0xC959D826L,0xC959D826L,0xC959D826L}};
        int i, j;
        if ((1L > (safe_rshift_func_int16_t_s_u((p_322 = (~((safe_add_func_int64_t_s_s((l_2053 = (safe_mul_func_uint8_t_u_u(((p_323 != p_322) , (safe_lshift_func_int8_t_s_s((safe_add_func_int64_t_s_s(g_1061, 5UL)), p_323))), l_2052))), g_316)) == 0x4BD9L))), 0))))
        { 
            uint16_t l_2060[3][2] = {{0xC743L,0xC743L},{6UL,0xC743L},{0xC743L,6UL}};
            int32_t l_2071 = (-3L);
            int i, j;
            if (l_2039)
            { 
                int8_t l_2058 = (-5L);
                int32_t l_2072 = 0x443042B4L;
                l_2072 = (((safe_rshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((((((l_2058 , (-2L)) || (+(l_2060[1][1] = 0x9AL))) <= ((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(((((safe_mod_func_uint16_t_u_u((g_1427 || p_322), 0xDCB3L)) , p_323) != 0x20L) <= 0x8392502AL), 0)), 0L)), g_301[0][1])) <= p_322), 6)) | g_1445[1][4][3])) , 0xA0F8B96CL) , p_323), l_2071)), p_322)) < p_323) == (-1L));
            }
            else
            { 
                int16_t l_2084 = 0L;
                int32_t l_2087 = 0L;
                int32_t l_2093 = 0L;
                int32_t l_2094 = (-3L);
                g_241[1][0] = ((((((g_1050 = (safe_rshift_func_uint16_t_u_u(((g_40[2] || (p_323 > l_2075)) | (0x549F8FD9L != 0xF35853DCL)), p_323))) , 0xA7234E3EL) , g_865) || 0xB7B59F43D8449D59LL) < g_914) , g_865);
                l_2071 = ((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s((l_2052 == (safe_sub_func_int64_t_s_s(l_2084, (g_914 & g_865)))), p_322)) || g_241[1][3]), g_797)), 4)) , p_323);
                l_2094 = (l_2093 = (safe_mod_func_uint64_t_u_u(((((l_2087 = p_322) >= ((!l_2075) , (((g_826 & (safe_rshift_func_int8_t_s_s(((g_1261 = (+((g_1143 = p_322) > g_927))) || l_2052), 1))) && l_2092[3]) | p_323))) <= g_58) < p_323), g_1051)));
            }
            l_2053 |= (safe_mod_func_int32_t_s_s((p_323 >= (l_2071 = ((g_1002 = ((safe_add_func_uint32_t_u_u((--g_1051), (safe_mod_func_int32_t_s_s((p_322 || ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((0xE4E6C976A3FAF33DLL || (!(g_137 ^ l_2060[0][1]))) <= p_322), 6)), p_322)) || g_1427)), p_322)))) || p_322)) != g_358))), p_322));
            for (g_1709 = 0; (g_1709 <= 4); g_1709 = safe_add_func_uint64_t_u_u(g_1709, 9))
            { 
                g_915 = (safe_sub_func_uint16_t_u_u((l_2052 , l_2071), (l_2092[0] == (((((g_1002 > 7L) , l_2052) > p_322) < 0xE5L) >= 0xAAE7E1CAL))));
                l_2053 = (g_1528 < ((safe_lshift_func_uint16_t_u_u(l_2060[1][1], 13)) , p_322));
            }
        }
        else
        { 
            int8_t l_2120[5] = {0x19L,0x19L,0x19L,0x19L,0x19L};
            int i;
            g_915 = ((safe_sub_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((l_2120[1] >= (((safe_lshift_func_int16_t_s_s((l_2123 != (p_322 > (safe_lshift_func_int16_t_s_u(0xF665L, l_2092[0])))), 11)) > g_40[2]) & 0x47L)), g_1427)), 0x9BL)) > g_40[2]);
            if (g_865)
                goto lbl_2126;
lbl_2126:
            g_241[1][0] = 1L;
            if (l_2039)
            { 
                uint32_t l_2127 = 0x1AA75636L;
                ++l_2127;
                l_2040 = (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s(0xCEL, (safe_lshift_func_uint8_t_u_u(p_323, 5)))) ^ ((g_241[0][3] != ((safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((safe_add_func_uint16_t_u_u(0xD23FL, g_865)) || l_2123), p_322)), g_230)) & p_323)) , g_230)), 2)), p_322));
                l_2144[3][2]--;
            }
            else
            { 
                return g_11;
            }
        }
        g_316 = (((((p_323--) != (l_2053 &= (0xB3FB18994CCDB6E3LL >= ((safe_div_func_uint32_t_u_u((safe_add_func_uint32_t_u_u(((((g_1445[1][4][3] && l_2075) , l_2123) , l_2092[0]) == g_301[3][4]), p_322)), 0xAFB62125L)) != (-1L))))) , 0x25L) < 0x8DL) ^ 1L);
        g_241[1][3] = (246UL & 0xC7L);
    }
    return p_323;
}



static int64_t  func_326(int32_t  p_327, uint32_t  p_328)
{ 
    int16_t l_336 = 0L;
    int32_t l_2035 = (-4L);
    int32_t l_2036[5][1] = {{0x1A00AACCL},{1L},{0x1A00AACCL},{1L},{0x1A00AACCL}};
    int32_t l_2037 = 0xD3057A7AL;
    int i, j;
    for (p_327 = (-12); (p_327 != 18); p_327 = safe_add_func_uint64_t_u_u(p_327, 2))
    { 
        for (p_328 = (-10); (p_328 > 30); ++p_328)
        { 
            int32_t l_335 = (-1L);
            l_336 = ((((p_327 < p_328) , (safe_rshift_func_int16_t_s_u((l_335 ^= 0x13ADL), 14))) | (g_316 = (g_241[0][2] |= (-1L)))) < 0xB9B91C45L);
        }
    }
    l_2037 = (l_2036[0][0] |= (l_2035 = (safe_mul_func_uint8_t_u_u(func_339(l_336, (~(-10L)), (l_336 == func_277((((func_92(l_336, g_58) <= p_327) != g_134) , p_328), l_336, p_327, l_336)), l_336, l_336), g_1260))));
    g_316 = l_2036[0][0];
    return g_1050;
}



static uint8_t  func_339(uint8_t  p_340, uint32_t  p_341, int8_t  p_342, uint64_t  p_343, int32_t  p_344)
{ 
    const uint32_t l_347 = 0xF82136C5L;
    int32_t l_348 = 3L;
    int32_t l_382 = 0x116317C2L;
    int32_t l_407[5][2][4] = {{{0x0FDE94F9L,0L,0x0FDE94F9L,(-4L)},{0x0FDE94F9L,(-4L),(-4L),0x0FDE94F9L}},{{0x46247B45L,(-4L),1L,(-4L)},{(-4L),0L,1L,1L}},{{0x46247B45L,0x46247B45L,(-4L),1L},{0x0FDE94F9L,0L,0x0FDE94F9L,(-4L)}},{{0x0FDE94F9L,(-4L),(-4L),0x0FDE94F9L},{0x46247B45L,(-4L),1L,(-4L)}},{{(-4L),0L,1L,1L},{0x46247B45L,0x46247B45L,(-4L),1L}}};
    uint32_t l_445[5][2][2] = {{{0x34C931D8L,0x34C931D8L},{0x34C931D8L,0x34C931D8L}},{{0x34C931D8L,0x34C931D8L},{0x34C931D8L,0x34C931D8L}},{{0x34C931D8L,0x34C931D8L},{0x34C931D8L,0x34C931D8L}},{{0x34C931D8L,0x34C931D8L},{0x34C931D8L,0x34C931D8L}},{{0x34C931D8L,0x34C931D8L},{0x34C931D8L,0x34C931D8L}}};
    uint8_t l_453 = 0UL;
    int32_t l_2034 = 0xB8FA55DBL;
    int i, j, k;
    if ((l_348 ^= (!(l_347 == p_344))))
    { 
        uint8_t l_356[3];
        int32_t l_380 = (-1L);
        int32_t l_384 = 0x2A5C8871L;
        uint32_t l_385 = 1UL;
        int32_t l_406 = 0x6E228729L;
        int64_t l_421[3][3] = {{5L,5L,5L},{0x0C5D144D0A465377LL,3L,0x0C5D144D0A465377LL},{5L,5L,5L}};
        int i, j;
        for (i = 0; i < 3; i++)
            l_356[i] = 254UL;
        for (p_344 = 0; (p_344 <= 2); p_344 += 1)
        { 
            int64_t l_383 = (-5L);
            int32_t l_392 = 0xC3A3F2C9L;
            uint32_t l_398 = 0xBADB9BABL;
            int32_t l_404 = (-1L);
            int32_t l_405 = 0L;
            uint8_t l_408 = 0xC8L;
            if (((g_381 ^= (safe_mod_func_uint32_t_u_u((l_380 = (safe_lshift_func_uint16_t_u_s(func_353(g_241[1][3], l_356[2]), (l_356[2] >= 0x302B97F0L)))), g_137))) | p_342))
            { 
                int32_t l_388 = (-5L);
                --l_385;
                if (l_388)
                    break;
            }
            else
            { 
                int32_t l_391 = 0x130779B6L;
                l_392 &= (((func_116(g_301[3][3], g_40[2], ((safe_div_func_uint64_t_u_u((p_343 == g_301[0][1]), l_391)) || l_348), g_134, g_40[2]) , p_343) , (-1L)) < 0x925829D655A31A03LL);
            }
            g_316 ^= ((g_393 = g_298) || ((((g_11 >= ((safe_sub_func_int32_t_s_s((g_241[1][3] ^= (((((g_185[2][2] = (((((((safe_add_func_uint32_t_u_u((l_398 , func_277(l_383, p_342, l_348, p_343)), 0L)) || g_185[2][1]) >= l_347) ^ g_230) != 0xD0FCF4C6L) != 1UL) != l_383)) , g_298) >= 0xF2F3D993827F1B1ALL) , l_384) > g_38)), p_340)) != 0xD309EBA8E936A677LL)) | g_11) == g_173) >= 0xD6L));
            for (g_358 = 0; (g_358 <= 3); g_358 += 1)
            { 
                int64_t l_399 = 0L;
                int32_t l_400 = (-9L);
                int32_t l_401 = 8L;
                int32_t l_402 = (-1L);
                int32_t l_403[3][5] = {{0x8688869DL,0x8688869DL,0x8688869DL,0x8688869DL,0x8688869DL},{0x8DE84D26L,0x8DE84D26L,0x8DE84D26L,0x8DE84D26L,0x8DE84D26L},{0x8688869DL,0x8688869DL,0x8688869DL,0x8688869DL,0x8688869DL}};
                int i, j;
                l_408++;
                l_392 |= g_301[p_344][p_344];
            }
        }
        if ((((g_144 = ((p_344 = ((safe_rshift_func_int8_t_s_u((l_382 <= (l_406 = l_382)), 0)) > (g_38 , (safe_unary_minus_func_uint64_t_u((safe_mul_func_uint8_t_u_u((18446744073709551606UL == l_407[1][1][0]), l_380))))))) , 5UL)) == p_341) < g_298))
        { 
            int32_t l_420 = 0L;
            int32_t l_422[3];
            int i;
            for (i = 0; i < 3; i++)
                l_422[i] = 9L;
            l_422[0] = ((l_384 &= (func_92(((safe_mod_func_uint8_t_u_u(l_348, (p_342 , l_385))) | ((safe_mod_func_uint64_t_u_u(((((p_343 ^ l_385) , p_340) <= l_420) > l_380), p_342)) != l_421[1][1])), g_185[3][0]) && 6L)) & g_301[1][1]);
        }
        else
        { 
            uint32_t l_433 = 18446744073709551615UL;
            int32_t l_434 = 0xD3A1E4A6L;
            for (p_341 = 0; (p_341 > 36); p_341 = safe_add_func_uint16_t_u_u(p_341, 1))
            { 
                l_434 = func_353((g_230 |= func_277((safe_div_func_uint32_t_u_u(g_241[1][3], (p_343 , ((safe_add_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((l_421[2][1] | (l_433 |= 1UL)) >= g_173), p_341)), l_348)) , (-1L)), l_434)) | 0L)))), l_384, g_134, l_434)), l_434);
            }
        }
        l_407[2][1][2] = func_435(l_347);
    }
    else
    { 
        l_382 = ((p_342 = func_441(l_445[4][0][1], ((((safe_lshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_u((+l_445[4][1][1]), func_246((safe_lshift_func_uint16_t_u_u((g_185[2][2] = func_435(l_453)), p_343)), p_344))), g_393)) , l_407[1][0][1]) || g_144) , 9L), p_340)) & p_343);
    }
    l_407[2][0][3] = (0L ^ ((safe_lshift_func_uint16_t_u_u(((((g_1002 | (safe_mul_func_int16_t_s_s(p_342, (safe_lshift_func_uint8_t_u_s((g_40[2] = (safe_unary_minus_func_uint8_t_u(((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s(0x1103L, g_490)) == g_1856), g_11)) != l_453), g_241[1][3])) ^ 1L)))), 4))))) , 0xFFFFDB7DL) || l_445[4][0][1]) < l_348), 0)) && g_717));
    l_2034 |= (safe_lshift_func_int16_t_s_s(((l_348 = ((!(5L > (l_453 >= ((~(((safe_add_func_uint16_t_u_u(((l_382 &= (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u(l_445[4][1][1], (l_407[1][1][0] = p_344))), 4))) & 0x207EL), g_1709)) | 1L) != g_1264)) | g_381)))) == p_344)) & g_1261), l_445[4][0][1]));
    return l_2034;
}



static const uint16_t  func_353(int64_t  p_354, uint64_t  p_355)
{ 
    uint16_t l_357 = 0x7201L;
    int32_t l_359 = 7L;
    int32_t l_373 = 0xD63B712DL;
    int32_t l_374 = 1L;
    l_359 ^= (l_357 , g_358);
    for (g_358 = 0; (g_358 <= 2); g_358 += 1)
    { 
        int8_t l_372 = (-8L);
        uint32_t l_377 = 0xE3D29711L;
        if (g_11)
            break;
        g_316 = func_92(((p_354 = (safe_lshift_func_int8_t_s_s((func_116(p_354, (safe_sub_func_int16_t_s_s(1L, (func_35((safe_mod_func_uint64_t_u_u((p_355 > ((l_374 = ((safe_div_func_uint8_t_u_u((g_40[2] = (l_373 &= (safe_mod_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u(((l_359 = p_354) , l_372), g_134)) >= 255UL) != p_354), l_372)))), 0x41L)) ^ l_372)) | p_355)), 0xA4354AD2E39DC23CLL))) == 6L))), g_134, p_355, p_355) , 3L), l_372))) , (-1L)), l_357);
        for (l_359 = 3; (l_359 >= 0); l_359 -= 1)
        { 
            int8_t l_375 = (-8L);
            int32_t l_376 = 0xC099B40CL;
            for (l_373 = 3; (l_373 >= 0); l_373 -= 1)
            { 
                int i, j;
                g_241[1][3] |= g_301[(g_358 + 1)][(g_358 + 2)];
                if (p_354)
                    continue;
                l_377++;
            }
            for (l_357 = 0; (l_357 <= 2); l_357 += 1)
            { 
                g_241[1][3] = (0xE5FAA0FE71AB90A9LL & func_92(g_144, (l_376 = p_355)));
                if (p_355)
                    continue;
            }
        }
    }
    return l_359;
}



static int32_t  func_435(int8_t  p_436)
{ 
    int64_t l_439[2][5];
    int32_t l_440 = 0xA8D414C4L;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_439[i][j] = 0L;
    }
    l_439[0][0] &= (safe_lshift_func_uint8_t_u_u((g_185[1][2] | 0x8B60CCDDFB4A65A1LL), 2));
    l_440 = 1L;
    return l_439[0][0];
}



static int8_t  func_441(uint64_t  p_442, int16_t  p_443, uint16_t  p_444)
{ 
    uint8_t l_479 = 0xF4L;
    int32_t l_521[3][5] = {{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L}};
    int64_t l_1886 = 0L;
    uint64_t l_2005 = 0xA3DC98F95DEA88E3LL;
    int i, j;
    for (g_358 = 0; (g_358 <= 3); g_358 += 1)
    { 
        uint16_t l_457 = 0x4293L;
        uint32_t l_478 = 0UL;
        uint8_t l_519[4];
        int32_t l_520 = 0x98CBFC96L;
        const uint16_t l_1926[2] = {1UL,1UL};
        int32_t l_1947 = (-1L);
        int16_t l_1971 = 0x5047L;
        int32_t l_1992 = 0xD7171C72L;
        int32_t l_1993 = 0x41F656F0L;
        int32_t l_1994 = 0x37626D9FL;
        int32_t l_1995 = 0L;
        int32_t l_1996 = 0xE9C098B3L;
        int32_t l_1997 = 4L;
        int16_t l_1998 = 0x1990L;
        int32_t l_1999 = 0xF49A512FL;
        int32_t l_2000 = 0x1C433983L;
        int32_t l_2001 = 4L;
        int32_t l_2002 = 0xCC9E0718L;
        int32_t l_2003 = (-4L);
        int32_t l_2004 = 0x21902CABL;
        int i;
        for (i = 0; i < 4; i++)
            l_519[i] = 1UL;
        l_521[2][3] = (l_520 = ((safe_add_func_uint64_t_u_u(((+l_457) | ((safe_add_func_uint8_t_u_u(p_444, ((safe_rshift_func_uint16_t_u_u((l_519[1] &= ((safe_rshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((safe_sub_func_int32_t_s_s((safe_add_func_uint16_t_u_u((func_472(l_478, func_246(g_393, l_479), g_105[0], p_444, l_478) , l_479), l_479)), p_442)), g_11)), p_442)) >= 0UL)), 13)) >= p_443))) , p_444)), p_443)) == 18446744073709551606UL));
        if ((((l_521[1][3] = (((l_520 = g_230) <= (0x766ECD9DL < (safe_unary_minus_func_int32_t_s((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((safe_mod_func_int8_t_s_s((-3L), 0xACL)), p_442)), p_442)))))) , p_443)) >= 3L) >= p_443))
        { 
            uint8_t l_1855 = 0UL;
            int64_t l_1857 = 0x290596882331D04BLL;
            int32_t l_1887 = (-1L);
            for (g_137 = 0; (g_137 <= 3); g_137 += 1)
            { 
                int i, j;
                g_1856 &= (l_1855 = ((func_529((g_301[g_137][g_137] ^ (safe_mod_func_int8_t_s_s((((g_241[g_137][g_137] = func_535(p_444, (safe_div_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(p_444, (l_519[2] >= l_479))), p_443)), g_301[g_137][g_137], g_381)) == g_11) >= 65535UL), l_520))), p_444, p_442) , g_301[3][3]) , p_444));
                if (p_442)
                    break;
                if (l_1857)
                    break;
            }
            if ((l_1887 = (safe_mod_func_int8_t_s_s((((((!(safe_lshift_func_uint16_t_u_s((l_520 < ((safe_rshift_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((~(safe_add_func_uint32_t_u_u(((((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_div_func_int32_t_s_s(((g_185[2][1] = (((l_1855 > l_479) & ((safe_add_func_uint32_t_u_u((safe_sub_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((+(safe_unary_minus_func_int8_t_s(((safe_mod_func_int32_t_s_s(((l_479 <= l_1855) != 7UL), p_442)) == g_826)))), 0xC5L)) && p_442), l_1857)), 0xEA004FDAL)) ^ p_444)) & 0x5D4F7E021C5E7A66LL)) < p_444), 0xBE561DF5L)), g_1062)), l_521[2][3])) , 8L) , l_1855) != l_1857), l_479))), l_519[1])), 2)) >= 0x5C09728BL)), 15))) <= 65534UL) <= 255UL) , g_11) || p_442), l_1886))))
            { 
                g_1896 = (((safe_sub_func_uint64_t_u_u(((((safe_lshift_func_int16_t_s_s(g_1062, 9)) < (safe_rshift_func_uint16_t_u_u(p_443, 6))) , (safe_add_func_uint16_t_u_u(l_519[1], p_442))) >= (-6L)), p_444)) || 0x82BCL) , (-8L));
                return l_478;
            }
            else
            { 
                uint16_t l_1897[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1897[i] = 65535UL;
                l_1897[0]--;
            }
            if ((safe_mul_func_int8_t_s_s((g_381 | (!(l_520 |= (safe_sub_func_uint16_t_u_u(((!(safe_div_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((l_1855 > (!(g_584 &= (0x29D038F7L == (g_865 ^ g_40[2]))))), 1L)) ^ 0x26L), g_1911))) >= l_1857), g_134))))), 0xE4L)))
            { 
                g_915 &= (l_521[2][3] = 0xB6DBB947L);
                return g_1445[1][3][3];
            }
            else
            { 
                int16_t l_1924 = 0xFE45L;
                int32_t l_1925 = 6L;
                int32_t l_1942 = (-1L);
                g_915 |= ((g_865 && (((safe_add_func_int32_t_s_s(((((safe_mul_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(0L, (((p_442 < (safe_div_func_uint16_t_u_u((g_865 ^ g_316), g_917))) && p_443) , p_444))), l_1924)) <= 0x1365EA3AL), g_241[1][3])), l_1924)) != l_457) <= l_1925) & 7UL), 6UL)) , l_1926[0]) != p_442)) && l_1925);
                l_1942 &= (safe_div_func_int16_t_s_s(((((g_1941 = (safe_lshift_func_int16_t_s_s((l_520 = ((0x0DL ^ (((((g_584 = (((safe_add_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(((p_442 = l_478) == ((safe_mul_func_uint8_t_u_u(((safe_div_func_int64_t_s_s((g_185[3][2] != (safe_add_func_uint32_t_u_u(0xB2448B0EL, l_1886))), (-9L))) >= l_1887), l_1855)) >= p_444)), g_58)) && l_1925) > g_1264), p_443)) < g_1061) == g_754)) || l_521[2][3]) || p_444) >= 9UL) > p_444)) <= p_444)), l_1925))) < l_1925) , l_1886) & 0UL), l_457));
                g_490 = (~(~(safe_lshift_func_uint8_t_u_u(l_519[0], (++g_1050)))));
            }
        }
        else
        { 
            g_915 = 0x4E5C3918L;
        }
        l_1947 = (safe_mod_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u((((g_1260 >= (safe_unary_minus_func_int32_t_s(g_1062))) ^ (p_443 , (safe_div_func_int32_t_s_s((((l_520 = 0xDA422123L) || (-4L)) < g_1911), l_1886)))) | l_1886), p_442)) && p_444) || 0x1F60E3FBL), 0xF9L));
        for (g_381 = 0; (g_381 <= 2); g_381 += 1)
        { 
            int32_t l_1980[5][1][1] = {{{0x31FACD94L}},{{8L}},{{0x31FACD94L}},{{8L}},{{0x31FACD94L}}};
            int64_t l_1989[4][4] = {{0x97669C631FEB1912LL,0L,0xD70718B89FE3C283LL,0L},{(-4L),0x3D2F7BC4FFED2922LL,(-1L),0xD70718B89FE3C283LL},{0L,0x3D2F7BC4FFED2922LL,0x3D2F7BC4FFED2922LL,0L},{0x3D2F7BC4FFED2922LL,0L,(-4L),0x97669C631FEB1912LL}};
            int i, j, k;
            for (g_917 = 2; (g_917 >= 0); g_917 -= 1)
            { 
                int i, j;
                return g_185[g_917][g_917];
            }
            if (((safe_add_func_uint64_t_u_u((safe_add_func_int16_t_s_s(g_185[g_358][g_381], (((safe_mod_func_int8_t_s_s((((safe_mod_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((p_443 = (safe_lshift_func_int16_t_s_s((g_185[g_358][g_381] | g_1445[1][4][3]), p_444))), l_1971)), 0x56149FFAL)), p_444)) >= l_1926[1]) > 0x0713CBF81887A8A8LL), 1UL)) == 0xF8AE5B606D6D6755LL) == 0xF22B52CD767EE54CLL))), (-1L))) <= g_301[2][2]))
            { 
                int i, j;
                g_241[g_358][g_381] = (-4L);
                l_1947 = (safe_rshift_func_int16_t_s_u((((+1L) , (l_521[2][3] = 0xE757CC3CB5133150LL)) || 8L), 8));
                g_490 = (g_298 || (safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u(g_185[g_358][g_381], 15)), ((g_241[1][1] |= (~l_1980[4][0][0])) | (safe_lshift_func_int8_t_s_u(0x8EL, g_1264))))));
            }
            else
            { 
                int64_t l_1988[5][2] = {{8L,8L},{8L,8L},{8L,8L},{8L,8L},{8L,8L}};
                int i, j;
                l_520 = (g_40[2] & g_393);
                l_1980[2][0][0] &= (safe_sub_func_int16_t_s_s(((safe_unary_minus_func_int8_t_s((safe_rshift_func_uint8_t_u_s((5L && l_1988[4][1]), 4)))) && l_1989[2][0]), ((l_520 = (safe_rshift_func_uint8_t_u_u(((p_442 & 0xD9276F29CBB38630LL) >= 0xA8L), 5))) & 0x9467L)));
            }
            l_2005++;
        }
    }
    l_521[2][3] = ((!4294967289UL) , (p_443 < (safe_add_func_int8_t_s_s((((((g_40[2] |= (((((0x01ADFE173DBE0A3CLL > (((((p_444 != 1UL) ^ 0x08L) | l_521[2][3]) & g_105[0]) , l_1886)) != l_479) != p_442) , 0xB13BL) >= g_38)) != l_2005) >= l_2005) != l_2005) < p_442), 0UL))));
    return g_173;
}



static uint64_t  func_472(uint32_t  p_473, uint32_t  p_474, uint16_t  p_475, uint64_t  p_476, int64_t  p_477)
{ 
    uint64_t l_480 = 2UL;
    const uint8_t l_483 = 0xE3L;
    int32_t l_497[1][2];
    uint8_t l_518[2][2][2] = {{{0x0CL,0x0CL},{0x0CL,0x0CL}},{{0x0CL,0x0CL},{0x0CL,0x0CL}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_497[i][j] = 6L;
    }
    l_480--;
    l_497[0][1] = (func_116(p_476, l_483, (l_497[0][1] &= (!(func_485(l_480, g_490, p_475, g_316) ^ p_475))), l_483, l_480) && 1UL);
    l_518[0][0][0] = (l_497[0][1] ^ ((func_35((func_498(p_475, p_476, l_497[0][1], p_475, l_483) , l_497[0][1])) > p_473) & (-3L)));
    return g_241[1][3];
}



static uint8_t  func_485(int32_t  p_486, uint16_t  p_487, int64_t  p_488, int32_t  p_489)
{ 
    uint64_t l_495 = 1UL;
    int32_t l_496[2];
    int i;
    for (i = 0; i < 2; i++)
        l_496[i] = (-10L);
    l_496[1] = (safe_lshift_func_int16_t_s_u(func_92(p_487, (((safe_mul_func_int8_t_s_s(func_246(p_487, g_298), 0x99L)) , p_487) == l_495)), 15));
    return g_134;
}



static int64_t  func_498(uint64_t  p_499, const int64_t  p_500, int8_t  p_501, int8_t  p_502, uint32_t  p_503)
{ 
    uint32_t l_506 = 18446744073709551606UL;
    int32_t l_509 = 1L;
    int32_t l_510 = 0xD72166DEL;
    int32_t l_511 = (-1L);
    int32_t l_512 = 0L;
    int32_t l_513 = 0x7FD844EAL;
    int32_t l_514[1][3];
    uint64_t l_515 = 0xEC7BC6D4CECA912DLL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_514[i][j] = (-4L);
    }
    g_316 = ((p_502 , 7L) >= 65526UL);
    l_509 &= (safe_add_func_uint8_t_u_u((g_40[2] |= ((l_506 <= (p_502 <= (safe_lshift_func_uint8_t_u_u((p_499 , g_185[2][1]), g_490)))) != l_506)), l_506));
    --l_515;
    return g_11;
}



static uint32_t  func_529(uint32_t  p_530, int32_t  p_531, const uint8_t  p_532)
{ 
    uint32_t l_1840 = 1UL;
    int32_t l_1841[5][1] = {{6L},{8L},{6L},{8L},{6L}};
    int32_t l_1842 = 0x93C1530BL;
    int64_t l_1843 = 0L;
    int i, j;
    if (((safe_mod_func_int16_t_s_s((-1L), (safe_add_func_int64_t_s_s(((safe_rshift_func_int8_t_s_s(((((safe_sub_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s(p_530, (safe_sub_func_uint16_t_u_u(((l_1841[0][0] = ((g_1445[1][4][2] | (((safe_div_func_uint64_t_u_u((l_1840 |= ((safe_lshift_func_uint8_t_u_s(((g_584 ^= (1UL == g_144)) || p_531), 0)) && (-1L))), g_1002)) <= l_1841[0][0]) <= p_530)) == g_1061)) > p_530), 0xCBEAL)))), 4)) ^ p_530) , g_915), g_173)) == l_1842) , l_1843) , g_1264), g_134)) | 0x68L), g_1528)))) , p_531))
    { 
        const int32_t l_1850 = 1L;
        int32_t l_1851 = 0L;
        l_1841[0][0] &= (((safe_sub_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(p_531, (((l_1842 = (safe_mul_func_uint16_t_u_u(((g_40[2] == (0UL != (((p_532 < l_1850) != g_173) > p_532))) == 0xDD32C8F0L), 0x4C5CL))) && 8L) & p_532))), p_530)) <= p_531) || 0xED37L);
        l_1841[2][0] &= 0xA2990C09L;
        l_1851 &= p_532;
    }
    else
    { 
        uint8_t l_1852 = 1UL;
        ++l_1852;
    }
    return g_917;
}



static int32_t  func_535(uint16_t  p_536, int8_t  p_537, uint32_t  p_538, uint64_t  p_539)
{ 
    int8_t l_548 = 0x0DL;
    int32_t l_549 = 0x3DC72B96L;
    uint16_t l_1537 = 65529UL;
    int32_t l_1780 = 0x28201664L;
    int64_t l_1810 = 0xBA24AE7014CC3713LL;
    int32_t l_1812 = 0x14B0EE2AL;
    int32_t l_1813 = 0x2C3EF162L;
    l_1780 = ((((safe_mod_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(((++g_185[3][1]) , (((0x3B79L != (((l_549 ^= (p_539 , (safe_add_func_uint8_t_u_u(func_554((func_560((func_566(((4294967288UL <= (p_536 >= 0x8636L)) , 6UL), l_548, l_548, g_393, p_536) , g_1051), l_548, g_1260, g_1445[0][4][3], l_1537) <= 0x417657591B35E2A2LL), p_539, p_536, p_536, g_11), 0xBBL)))) | 0x537A8A2FL) ^ g_1260)) ^ p_537) <= 4L)), l_1537)) , 65534UL), l_1537)) == 0x3AD39534L) , l_548) >= 3L);
    if ((safe_mul_func_int16_t_s_s((safe_add_func_int64_t_s_s((((safe_mod_func_uint64_t_u_u(((p_536 = (safe_lshift_func_uint8_t_u_s(0x66L, (p_538 ^ (~((((g_241[1][3] , (safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u((0x90L ^ g_916), l_548)) ^ 4294967295UL) || l_1780), 4)), p_538))) | 0x03810EF2L) , l_549) | p_539)))))) != 0x5D0CL), g_185[3][2])) & g_1445[1][1][0]) , 0x879D75802356A160LL), l_1780)), g_916)))
    { 
        int8_t l_1806 = 0x66L;
        int32_t l_1807 = 0x8D68954FL;
        l_1807 = ((safe_mul_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((p_539 = (((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s(5UL, 6)), 4)) != (g_914 = 0xBEA8535ECB3EB04ELL)) >= 0UL)), (safe_mul_func_uint16_t_u_u(0x1485L, l_549)))), l_1806)) <= g_490);
    }
    else
    { 
        int64_t l_1808 = (-8L);
        int32_t l_1809 = (-3L);
        int32_t l_1811 = (-3L);
        int32_t l_1814 = 4L;
        int32_t l_1815 = (-1L);
        int32_t l_1816[3][5] = {{1L,1L,1L,1L,1L},{0x883E5ABBL,0x883E5ABBL,0x883E5ABBL,0x883E5ABBL,0x883E5ABBL},{1L,1L,1L,1L,1L}};
        uint16_t l_1817 = 1UL;
        int i, j;
        l_1817--;
        return p_539;
    }
    return g_144;
}



static uint8_t  func_554(uint32_t  p_555, int32_t  p_556, int32_t  p_557, int32_t  p_558, uint32_t  p_559)
{ 
    const int16_t l_1590 = (-10L);
    uint64_t l_1632 = 9UL;
    int32_t l_1643 = 0L;
    int32_t l_1666[2][4][3] = {{{0L,8L,0L},{0L,8L,0L},{0L,8L,0L},{0L,8L,0L}},{{0L,8L,0L},{0L,8L,0L},{0L,8L,0L},{0L,8L,0L}}};
    uint16_t l_1682 = 0x80EFL;
    int16_t l_1734 = 0x8CE7L;
    int32_t l_1735 = 0L;
    int32_t l_1736 = 0xE9EE8DF0L;
    int32_t l_1737 = 5L;
    const int32_t l_1765 = 0x683F9AADL;
    uint32_t l_1767[4];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1767[i] = 0xA56497C2L;
    if ((((p_555 && (safe_sub_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(255UL, l_1590)), (+(g_185[1][2] &= (safe_sub_func_int64_t_s_s((8L <= 7UL), 0x364E721D7265E8B2LL))))))) , g_316) > l_1590))
    { 
        uint8_t l_1604[4][2][5] = {{{0x20L,0x0CL,0x0CL,0x20L,0x20L},{6UL,0xE0L,6UL,0xE0L,6UL}},{{0x20L,0x20L,0x0CL,0x0CL,0x20L},{9UL,0xE0L,9UL,0xE0L,9UL}},{{0x20L,0x0CL,0x0CL,0x20L,0x20L},{6UL,0xE0L,6UL,0xE0L,6UL}},{{0x20L,0x20L,0x0CL,0x0CL,0x20L},{9UL,0xE0L,9UL,0xE0L,9UL}}};
        int64_t l_1615 = (-2L);
        uint32_t l_1667 = 0UL;
        int32_t l_1681 = 0xC210F7B4L;
        int64_t l_1697 = 0x5188BF8A2EB720FFLL;
        int i, j, k;
lbl_1710:
        for (g_1261 = 0; (g_1261 <= 12); g_1261++)
        { 
            int8_t l_1603 = 0xB2L;
            l_1603 = (safe_mod_func_int8_t_s_s((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(8L, (~(((p_558 != (g_1002 |= (p_559 != (g_584 = l_1590)))) , 0x6509648CL) < (-8L))))), 65532UL)), 0xD3L));
        }
        if (l_1604[1][0][4])
        { 
            uint64_t l_1605 = 0xC73BAD78D2213FFCLL;
            int32_t l_1616 = 0x637D4386L;
            int32_t l_1617[4] = {0xB655D3C7L,0xB655D3C7L,0xB655D3C7L,0xB655D3C7L};
            int i;
            g_915 ^= (g_11 == ((((l_1605 = g_914) != ((((g_185[2][1] ^= ((l_1616 = (p_556 = (((safe_mul_func_int8_t_s_s((~(safe_sub_func_int16_t_s_s(g_1050, ((safe_mod_func_int32_t_s_s((((((safe_rshift_func_int16_t_s_u((p_556 || p_559), 5)) > 0x5A2FA9B2L) == g_826) || 0UL) && l_1590), 0xEC9D90EBL)) & g_1143)))), 0xBAL)) != g_1050) > l_1615))) , 0UL)) == g_865) < g_1050) != l_1617[2])) > g_11) >= l_1590));
            g_316 ^= (-1L);
        }
        else
        { 
            uint32_t l_1633 = 3UL;
            g_241[3][1] = ((safe_unary_minus_func_int8_t_s((0x5B53L == (safe_sub_func_uint32_t_u_u(((((safe_lshift_func_int16_t_s_u((+0xA0L), 6)) , (safe_mod_func_uint8_t_u_u((safe_add_func_int32_t_s_s((safe_div_func_int32_t_s_s(((((safe_mul_func_int8_t_s_s((-1L), (l_1615 , 250UL))) >= l_1632) && p_556) >= l_1633), l_1633)), 0x52D0DC76L)), 250UL))) , 0x1F2C8B94D8907B3ELL) <= 8L), 0x71F8FDFAL))))) < p_557);
        }
        if (g_58)
        { 
            int8_t l_1642[2][3][4] = {{{0xEDL,0xEDL,0xEDL,0xEDL},{0xEDL,0xEDL,0xEDL,0xEDL},{0xEDL,0xEDL,0xEDL,0xEDL}},{{0xEDL,0xEDL,0xEDL,0xEDL},{0xEDL,0xEDL,0xEDL,0xEDL},{0xEDL,0xEDL,0xEDL,0xEDL}}};
            int32_t l_1669[5] = {0x3EEB1E0BL,0x3EEB1E0BL,0x3EEB1E0BL,0x3EEB1E0BL,0x3EEB1E0BL};
            int i, j, k;
            if (((l_1615 == (safe_sub_func_int16_t_s_s(p_557, ((g_584 = (safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((p_558 = ((((((safe_add_func_uint64_t_u_u(((l_1604[1][1][0] > (((l_1642[0][2][1] || g_916) || p_555) <= 0x40181C46EB88B0D5LL)) == 8L), p_559)) < p_557) , p_556) ^ p_555) > p_558) | p_556)) || l_1642[1][0][0]), l_1590)), p_559))) , g_144)))) >= 1UL))
            { 
                uint16_t l_1644 = 0x1C96L;
                int32_t l_1647 = 0xABB2B2C1L;
                --l_1644;
                l_1647 |= (-1L);
            }
            else
            { 
                uint8_t l_1656[5];
                int32_t l_1665[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_1656[i] = 1UL;
                for (i = 0; i < 5; i++)
                    l_1665[i] = 0x4731F965L;
                l_1669[0] = ((safe_add_func_int64_t_s_s((g_230 = ((safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((g_1062 = (safe_lshift_func_int16_t_s_u((((g_358 < ((l_1656[3] < (+(l_1666[0][3][1] = (((safe_div_func_int32_t_s_s((+((safe_rshift_func_uint8_t_u_s(((l_1665[1] |= (g_105[0] | (safe_mul_func_uint8_t_u_u((((l_1643 ^= (p_555 || l_1590)) & p_557) == g_797), g_1261)))) ^ l_1656[3]), p_558)) && l_1604[1][0][4])), l_1590)) > l_1666[0][3][0]) , l_1667)))) ^ g_38)) & l_1604[1][0][4]) != 0UL), g_992))), 0)), l_1642[0][2][1])) , g_11)), 0x87C02DE4CBAE4CAFLL)) & g_1668);
            }
            for (g_797 = 0; (g_797 <= 1); g_797 += 1)
            { 
                int16_t l_1680 = 0x86A1L;
                int32_t l_1698 = 5L;
                g_241[0][1] = (p_555 >= (safe_div_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((l_1669[3] = (safe_lshift_func_int8_t_s_u(((((g_230 , (l_1681 = ((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u(((l_1680 && p_558) , 0xA8ACL), 12)), g_1260)) != p_558))) != p_555) , 0x5FCE42E712CBA714LL) ^ g_230), l_1669[0]))), l_1682)), p_555)));
                p_558 |= (safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u(p_559, (l_1615 < (safe_div_func_uint32_t_u_u((--g_826), g_1002))))), 5)), ((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((((l_1698 = l_1697) || p_557) && 1L), g_717)), g_301[1][0])) , l_1642[0][2][1])));
                p_558 = (((((g_1709 |= (g_754 && ((safe_add_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(g_241[1][3], (safe_add_func_int64_t_s_s((-3L), g_1261)))), g_717)), 0x07A9L)), 1UL)) || l_1698))) , l_1698) >= p_557) && 0x8E4B2C98L) & (-1L));
            }
        }
        else
        { 
            int16_t l_1719 = 0xA8E9L;
            if (g_1050)
                goto lbl_1710;
            l_1719 &= ((g_754 || (safe_div_func_int8_t_s_s(g_584, ((((safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((g_185[2][1]--) > (l_1681 > (g_1427 <= l_1590))), 6)), g_358)) , (-1L)) , 9L) & 0x175C0E1EL)))) != g_298);
        }
    }
    else
    { 
        int8_t l_1720 = (-2L);
        int32_t l_1721 = 0x31E4B697L;
        int32_t l_1722 = (-1L);
        int32_t l_1723 = 0xE97AE987L;
        int32_t l_1724 = 0L;
        int32_t l_1725 = 1L;
        int32_t l_1726 = 0xC26438B1L;
        int32_t l_1727 = (-5L);
        int32_t l_1728 = 0x15DB3DEDL;
        int32_t l_1729 = (-8L);
        int32_t l_1730 = 0L;
        int32_t l_1731 = 1L;
        int32_t l_1732 = 0x69B24505L;
        int32_t l_1733[3];
        int32_t l_1738 = 0x81CF1E10L;
        uint64_t l_1739 = 2UL;
        int i;
        for (i = 0; i < 3; i++)
            l_1733[i] = 0x38331B85L;
        --l_1739;
        p_558 = (safe_lshift_func_uint16_t_u_s((((g_230 , 5UL) , ((g_1445[1][4][3] && ((((((g_393 >= p_557) , g_381) || g_826) >= l_1739) , g_865) != l_1721)) != 1UL)) != g_1445[1][4][3]), p_555));
        for (l_1724 = 26; (l_1724 <= (-26)); --l_1724)
        { 
            uint32_t l_1766 = 0xF6517430L;
            if ((safe_lshift_func_uint8_t_u_u((l_1733[0] >= ((safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((((l_1766 = (((~(g_1264 = (safe_sub_func_int64_t_s_s(((safe_sub_func_int8_t_s_s(((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((g_1143 |= (safe_lshift_func_uint16_t_u_s(1UL, 13))), 4)), (safe_add_func_int16_t_s_s(g_381, 0xC3DCL)))) , (-9L)), g_185[2][1])) , g_490), p_557)))) == 0x1A90164863E4A20ALL) < l_1765)) | l_1767[0]) > 0x895CB171L), g_301[3][3])), p_559)) || 0x1B98A8A168F50655LL)), 1)))
            { 
                l_1643 ^= ((p_557 , (safe_div_func_uint64_t_u_u((~g_1264), g_40[1]))) || (((g_1051 = (safe_rshift_func_uint16_t_u_s((g_1709 |= (!(-1L))), 7))) >= p_555) & 0x1450C7B14F6165B5LL));
                g_490 = 0xBC5D7946L;
            }
            else
            { 
                return g_241[1][3];
            }
        }
    }
    g_915 = (safe_lshift_func_uint8_t_u_s((4294967286UL < ((((l_1735 = ((g_914 = p_558) , (l_1643 = ((((+((((safe_div_func_int64_t_s_s(((g_301[3][3] , ((!((g_134 ^ g_1445[1][1][0]) , p_556)) , p_556)) > 0L), (-1L))) ^ p_556) ^ l_1666[0][1][0]) < p_559)) <= p_556) | g_316) ^ g_865)))) > l_1666[0][1][0]) == g_1061) , p_557)), 3));
    return l_1734;
}



static uint64_t  func_560(uint64_t  p_561, const uint32_t  p_562, uint16_t  p_563, uint32_t  p_564, uint16_t  p_565)
{ 
    const uint16_t l_1540 = 0x2426L;
    int16_t l_1541[5][2] = {{0xD4CAL,6L},{0x276BL,0xD4CAL},{0x21B8L,0x21B8L},{0x21B8L,0xD4CAL},{0x276BL,6L}};
    int32_t l_1560 = 9L;
    int32_t l_1561 = (-9L);
    int32_t l_1567 = 0x71DCB9CFL;
    int32_t l_1568 = 0xC3CA868AL;
    int32_t l_1569 = 0xE4358E90L;
    int32_t l_1572 = 0x11379B5FL;
    int i, j;
    l_1541[3][0] = ((g_1261 = (0x6AF8782CL < (((((255UL != (((safe_rshift_func_int16_t_s_u(p_565, 1)) | (7UL | l_1540)) , g_1528)) != g_105[0]) >= g_105[0]) ^ 8L) || 0xC327E2640804FB13LL))) , p_565);
    for (g_1051 = 0; (g_1051 <= 2); g_1051 += 1)
    { 
        int16_t l_1556[4][4] = {{(-3L),0xDBE3L,0xDBE3L,(-3L)},{0xDBE3L,(-3L),0xDBE3L,0xDBE3L},{(-3L),(-3L),0xCED3L,(-3L)},{(-3L),0xDBE3L,0xDBE3L,(-3L)}};
        int32_t l_1558 = 0x5F08551FL;
        int32_t l_1565 = 0x3201774AL;
        int32_t l_1571 = 0x3D3FE9FEL;
        int32_t l_1573 = 0x926F253DL;
        int i, j;
        for (g_992 = 0; (g_992 <= 1); g_992 += 1)
        { 
            int32_t l_1557 = (-6L);
            int32_t l_1559 = 0x2D24481EL;
            int32_t l_1563[3][3][5] = {{{0x8C3FF6E6L,1L,1L,1L,0x8C3FF6E6L},{0x8C3FF6E6L,1L,1L,1L,0x8C3FF6E6L},{0x8C3FF6E6L,1L,1L,1L,0x8C3FF6E6L}},{{0x8C3FF6E6L,1L,1L,1L,0x8C3FF6E6L},{0x8C3FF6E6L,1L,1L,1L,0x8C3FF6E6L},{0x8C3FF6E6L,1L,1L,1L,0x8C3FF6E6L}},{{0x8C3FF6E6L,1L,1L,1L,0x8C3FF6E6L},{0x8C3FF6E6L,1L,1L,0xF2FB089EL,1L},{1L,0xF2FB089EL,1L,0xF2FB089EL,1L}}};
            uint64_t l_1574 = 0x62F3B27A5B151928LL;
            int i, j, k;
            g_241[g_1051][(g_992 + 1)] = (safe_mul_func_uint16_t_u_u((((safe_unary_minus_func_uint64_t_u((((~(p_564--)) <= ((safe_unary_minus_func_int64_t_s(((l_1557 &= ((g_241[g_1051][(g_992 + 1)] != 1L) <= (~(g_144 |= ((safe_rshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(((((safe_add_func_uint8_t_u_u((0L < 0xA8F4L), l_1541[g_1051][g_992])) <= 0x0AL) , g_105[0]) < 0x44L), g_584)), 3)) | l_1556[3][3]))))) , g_11))) != l_1541[3][0])) != p_563))) && g_1427) < 0x7A07L), l_1556[2][1]));
            for (g_915 = 0; (g_915 <= 1); g_915 += 1)
            { 
                int32_t l_1562 = 0x2152246DL;
                int32_t l_1564 = 0xAF29C7F4L;
                int32_t l_1566 = 0L;
                int32_t l_1570[3][2];
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_1570[i][j] = (-2L);
                }
                g_241[0][0] = g_1445[g_915][(g_992 + 3)][(g_915 + 3)];
                ++l_1574;
                g_316 ^= l_1570[2][0];
            }
        }
        for (g_1002 = 0; (g_1002 <= 2); g_1002 += 1)
        { 
            int i, j;
            g_915 &= (safe_sub_func_int64_t_s_s((((+(18446744073709551611UL > (safe_rshift_func_int8_t_s_u(1L, 3)))) , ((safe_div_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((g_241[g_1002][g_1051] ^ g_241[g_1002][g_1051]), 3)) ^ g_134), l_1558)) != l_1541[0][1])) < g_1260), g_40[2]));
        }
    }
    g_490 |= 0x7804FB39L;
    return g_992;
}



static uint64_t  func_566(uint16_t  p_567, int64_t  p_568, uint32_t  p_569, uint64_t  p_570, uint64_t  p_571)
{ 
    uint8_t l_574 = 0xD8L;
    uint32_t l_599 = 0xE897311AL;
    uint64_t l_1453[3];
    int32_t l_1477 = 0xAC4F42E2L;
    int32_t l_1478 = 0x2FD25B6CL;
    int32_t l_1479 = 0x3614F8F4L;
    int32_t l_1481 = (-4L);
    int32_t l_1485 = 3L;
    int32_t l_1489 = 2L;
    int32_t l_1494 = 1L;
    int32_t l_1496 = 0x245924EEL;
    int32_t l_1497 = 0x68330A70L;
    int32_t l_1501 = 0xD7C771D4L;
    int32_t l_1502[1][4] = {{5L,5L,5L,5L}};
    uint64_t l_1529[2][5][4] = {{{0UL,1UL,1UL,0UL},{0UL,1UL,1UL,0UL},{0UL,1UL,1UL,0UL},{0UL,1UL,1UL,0UL},{0UL,1UL,1UL,0UL}},{{0UL,1UL,1UL,0UL},{0UL,1UL,1UL,0UL},{0UL,1UL,1UL,0UL},{0UL,1UL,1UL,0UL},{0UL,1UL,1UL,0UL}}};
    int32_t l_1533[2];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1453[i] = 0x34B43A7935184CA0LL;
    for (i = 0; i < 2; i++)
        l_1533[i] = 0xCD379E73L;
    g_316 = 1L;
    for (p_570 = 0; p_570 < 4; p_570 += 1)
    {
        for (g_316 = 0; g_316 < 4; g_316 += 1)
        {
            g_241[p_570][g_316] = 0xA63DC5F1L;
        }
    }
    for (g_316 = 3; (g_316 >= 0); g_316 -= 1)
    { 
        int16_t l_579 = 0x6E89L;
        int32_t l_600 = (-1L);
        int32_t l_1448 = 0x8B305AE9L;
        int32_t l_1475 = 1L;
        int32_t l_1480 = (-1L);
        int32_t l_1482 = 0xB9BD0FE7L;
        int32_t l_1483 = 0x2C80E427L;
        int32_t l_1484 = (-1L);
        int32_t l_1492 = 1L;
        int32_t l_1499 = (-1L);
        int32_t l_1500 = 0xC993AB71L;
        int32_t l_1503 = 0x4B175AC4L;
        int32_t l_1504 = 4L;
        int8_t l_1505 = 0x23L;
        int32_t l_1506 = 0xC663B574L;
        int32_t l_1507 = (-10L);
        int32_t l_1509[4][4][2] = {{{0x2D6241ADL,0x1E5B4934L},{(-4L),0x2D6241ADL},{2L,2L},{2L,0x2D6241ADL}},{{(-4L),0x1E5B4934L},{0x2D6241ADL,0x1E5B4934L},{(-4L),0x2D6241ADL},{2L,2L}},{{2L,0x2D6241ADL},{(-4L),0x1E5B4934L},{0x2D6241ADL,0x1E5B4934L},{(-4L),0x2D6241ADL}},{{2L,2L},{2L,0x2D6241ADL},{(-4L),0x1E5B4934L},{0x2D6241ADL,0x1E5B4934L}}};
        int8_t l_1510 = 0L;
        uint16_t l_1511 = 0x7763L;
        int i, j, k;
        --l_574;
        if (((safe_rshift_func_uint16_t_u_u(func_92(l_579, l_579), (g_185[0][1] = (safe_add_func_int8_t_s_s((g_584 = (safe_mod_func_int64_t_s_s((g_241[1][1] , g_137), 2L))), 0xD3L))))) | g_137))
        { 
            uint8_t l_598[1];
            int32_t l_1428 = (-2L);
            int i;
            for (i = 0; i < 1; i++)
                l_598[i] = 0xE9L;
            l_1428 = func_246((((safe_mod_func_int16_t_s_s(p_568, (safe_sub_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((p_571 <= ((func_591((l_600 |= ((func_277((((func_435(((safe_div_func_int16_t_s_s((g_226 & (((!(((safe_add_func_int16_t_s_s((((p_569 = g_490) <= l_598[0]) < 0xBA25L), 0UL)) != l_579) , l_574)) , g_316) && l_599)), 0xE2F4L)) <= 0x47A5B366982638BELL)) | l_599) , 0x557FL) , 5UL), g_105[0], p_568, g_144) < g_105[0]) == p_568))) , l_579) & (-1L))), p_571)) >= g_316), 5L)))) && p_569) ^ g_58), g_137);
            g_917 = ((safe_add_func_uint8_t_u_u((0xF859L || (safe_lshift_func_uint8_t_u_u(g_316, ((l_574 != ((l_598[0] != l_574) <= g_173)) & p_568)))), 0x31L)) || g_865);
        }
        else
        { 
            uint8_t l_1446 = 0xC2L;
            int32_t l_1447[2][5];
            int32_t l_1449 = 0xA2BFB51CL;
            int32_t l_1451 = 9L;
            const int32_t l_1466 = 0L;
            int32_t l_1508[4][1];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                    l_1447[i][j] = 0x27FADD95L;
            }
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1508[i][j] = 1L;
            }
            if (((safe_unary_minus_func_int16_t_s(p_570)) && (((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((l_599 , l_574), (0x7149DC15A87E0809LL || l_574))), l_600)) ^ l_574) , 8UL)))
            { 
                int32_t l_1440 = 0x797ED190L;
                g_917 = (safe_lshift_func_uint16_t_u_u((p_567 & g_301[1][3]), 5));
                l_1446 = (l_1440 || (safe_mul_func_uint16_t_u_u((g_917 <= p_568), (safe_mod_func_int32_t_s_s(g_1445[1][4][3], p_570)))));
            }
            else
            { 
                int64_t l_1450 = 0x6A667679FE8FDD31LL;
                int32_t l_1452[2][3];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1452[i][j] = 0x5A2E331CL;
                }
                --l_1453[2];
            }
            if ((safe_add_func_int16_t_s_s((safe_div_func_int64_t_s_s(((3L == ((((safe_add_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((((safe_div_func_int8_t_s_s(p_571, g_40[2])) <= l_1447[1][2]) != p_571), g_40[0])), p_567)) & 0L) && l_1466) || 0x5FL)) ^ g_1061), (-3L))), l_599)))
            { 
                uint16_t l_1473 = 0x4119L;
                g_992 |= (p_568 < (safe_mod_func_int16_t_s_s((l_1449 = (safe_sub_func_int8_t_s_s(g_717, 0xABL))), (safe_mul_func_uint16_t_u_u(l_1473, 1L)))));
            }
            else
            { 
                int64_t l_1474 = 0xFAFE6BACC0E3A53BLL;
                int32_t l_1476 = 0x72B93E52L;
                int16_t l_1486 = 0x1E9FL;
                int32_t l_1487 = (-1L);
                int32_t l_1488 = (-1L);
                int32_t l_1490 = 0x7F4E29FFL;
                int32_t l_1491 = 0xDE336D0FL;
                int32_t l_1493 = 0L;
                int32_t l_1495[5][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
                int8_t l_1498[4][2][1];
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1498[i][j][k] = 0L;
                    }
                }
                if (g_105[0])
                    break;
                ++l_1511;
                if (g_1260)
                    continue;
            }
            if (l_1479)
                continue;
        }
        for (g_490 = 0; (g_490 <= 3); g_490 += 1)
        { 
            int32_t l_1530 = (-4L);
            int32_t l_1531 = 0x9DD4B192L;
            int32_t l_1532[3];
            uint64_t l_1534 = 0UL;
            int i, j;
            for (i = 0; i < 3; i++)
                l_1532[i] = (-1L);
            l_1496 = (g_241[g_490][g_316] || ((safe_unary_minus_func_uint8_t_u((safe_div_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((!(((((((p_568 != l_1494) & ((g_914 = ((safe_mul_func_int16_t_s_s((g_1528 = (safe_add_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((g_241[1][3] , p_569), g_1445[1][2][1])) == 0xF0B3L), l_1494))), g_1002)) > g_917)) || 0x959F4DE9B4FCAE14LL)) , 0x6A02AE2505C3F9D8LL) , p_567) & g_241[g_490][g_316]) == 1UL) & p_571)), g_1051)), p_571)) == l_1529[0][1][1]) , 0x512D068EFC5F50CELL), 0xD8926B8185CF06F6LL)))) == p_568));
            ++l_1534;
        }
    }
    return l_1478;
}



static uint32_t  func_591(int32_t  p_592)
{ 
    int64_t l_611 = 0x391536337888637ALL;
    int32_t l_648 = 0xD53E825CL;
    uint32_t l_650 = 0x8DA63879L;
    uint64_t l_667[2][1];
    int32_t l_1419 = (-3L);
    int32_t l_1420 = 1L;
    int32_t l_1421[2];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_667[i][j] = 0x39E3572298C6AFB6LL;
    }
    for (i = 0; i < 2; i++)
        l_1421[i] = 6L;
    p_592 = (g_241[1][3] = func_116((safe_add_func_int8_t_s_s((((((safe_add_func_uint8_t_u_u((func_116((safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u(l_611, g_40[2])), 13)), ((g_185[3][0] > ((safe_sub_func_int32_t_s_s(func_614((l_648 = (safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s(func_625((safe_mul_func_int16_t_s_s((safe_sub_func_int32_t_s_s(l_611, l_611)), l_611)), l_611, g_316, l_611, g_298), p_592)), g_105[0])), 0x46L))), p_592, l_611, p_592), 4294967289UL)) & 1L)) & g_358))), l_611, g_40[0], p_592, g_185[0][2]) , g_173), 0UL)) > g_230) == l_611) > 0x2DE2L) != p_592), g_241[3][2])), p_592, l_650, p_592, g_226));
    if (((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((l_648 = (safe_mod_func_int32_t_s_s((l_611 , (safe_div_func_uint16_t_u_u((func_659((safe_mul_func_int8_t_s_s(((g_137 != (g_144 ^= (((+(((safe_rshift_func_uint8_t_u_u(((func_485(((((!l_648) , 1L) | g_241[2][1]) , 4L), l_611, l_611, p_592) > 18446744073709551607UL) & l_611), 2)) | 4294967295UL) <= l_650)) >= g_11) <= g_316))) & l_667[1][0]), p_592))) == g_40[0]), 0x683AL))), g_584))), 7)), l_667[0][0])) >= p_592))
    { 
        uint8_t l_685 = 251UL;
        int32_t l_1266 = 2L;
        int32_t l_1268 = 0x020EAF7FL;
        int32_t l_1396 = 0x941BDAB4L;
lbl_1403:
        if ((safe_div_func_uint32_t_u_u(func_683((((l_685 < p_592) || (l_1268 |= (safe_div_func_int32_t_s_s((func_688(((safe_mul_func_uint16_t_u_u((func_625((l_648 | (safe_div_func_int64_t_s_s((l_1266 = ((p_592 = (func_698(l_650, p_592) | g_137)) & l_648)), l_685))), l_650, l_685, l_685, l_685) , l_650), l_685)) <= 0L), l_667[0][0], g_58, g_58, l_685) || p_592), 4294967286UL)))) & 2L)), 0x02ADFD7FL)))
        { 
            int16_t l_1364 = (-5L);
            int32_t l_1383 = 0L;
            g_915 = ((((+(g_241[1][3] = (0x965AC9B1L != (((p_592 |= l_1364) > (safe_lshift_func_uint8_t_u_s((g_992 > 7L), l_611))) || 4L)))) != l_685) , g_1143) ^ 0x41833E57BECB628ALL);
            l_1266 = 0x9AA0B784L;
            l_1383 = ((safe_div_func_int64_t_s_s(((safe_rshift_func_int8_t_s_u((((((safe_lshift_func_uint16_t_u_u((l_1364 < p_592), ((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s(0x4CE7L, (safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u(((safe_sub_func_uint64_t_u_u((l_1268 = ((1UL < g_58) > p_592)), 1UL)) && g_826), l_1364)), p_592)))) & l_1364), 0x84C3L)) || p_592))) != 0xDCL) & (-1L)) , 65527UL) != 1UL), 4)) , p_592), l_648)) == l_1364);
        }
        else
        { 
            int32_t l_1386 = (-6L);
            int32_t l_1387 = 0x5A6C629EL;
            l_648 = (safe_add_func_int64_t_s_s(g_226, (((l_1386 = 18446744073709551614UL) && (l_1387 &= (-1L))) != (((safe_mod_func_int16_t_s_s((0xC100491D60D73692LL >= 18446744073709551608UL), g_826)) < p_592) > 0xFB09L))));
            g_915 = l_648;
            p_592 = (safe_div_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u(g_241[1][3], (((safe_lshift_func_uint8_t_u_u(l_1396, ((((safe_rshift_func_uint16_t_u_s((((g_917 = l_1386) != g_40[2]) || l_667[1][0]), 14)) | p_592) || l_1396) ^ 1L))) == 0x8784L) == g_1002))) , l_1387), 7L));
        }
        for (g_393 = 2; (g_393 >= 0); g_393 -= 1)
        { 
            for (l_648 = 0; (l_648 <= 3); l_648 += 1)
            { 
                int i, j;
                g_241[g_393][l_648] = (safe_div_func_int8_t_s_s((safe_sub_func_int16_t_s_s((-7L), (g_185[2][1] = g_40[g_393]))), g_40[g_393]));
                if (g_358)
                    goto lbl_1403;
                if (g_241[(g_393 + 1)][g_393])
                    break;
            }
        }
    }
    else
    { 
        int32_t l_1410 = 0x80AFEC4EL;
        int32_t l_1411 = 0x23BE91FBL;
        for (l_648 = (-25); (l_648 < 20); l_648 = safe_add_func_uint16_t_u_u(l_648, 8))
        { 
            int8_t l_1412 = 0x64L;
            int32_t l_1417 = (-8L);
            int16_t l_1418 = 4L;
            if ((4UL | ((safe_div_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((((((((((((l_1411 = l_1410) | (l_1412 ^= g_185[2][1])) , (((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((8L & 0x51B0L), 4)), l_1410)) != (-1L)) , g_917)) == l_1417) >= l_1418) != 1UL) >= 0xE0C9ED3CC2A5620BLL) || p_592) & 3L) <= p_592) && g_1061), p_592)) & p_592), g_584)) , g_173)))
            { 
                return p_592;
            }
            else
            { 
                uint32_t l_1422 = 0xF263972CL;
                l_1422++;
            }
            if (p_592)
                continue;
            l_1411 ^= (safe_lshift_func_int16_t_s_s((g_1427 |= 0x2B0EL), 3));
        }
    }
    return g_914;
}



static const int32_t  func_614(int32_t  p_615, uint32_t  p_616, uint64_t  p_617, int32_t  p_618)
{ 
    int8_t l_649[4][3][5] = {{{0L,0x27L,0x27L,0L,0xCFL},{0xB7L,0xE5L,0xA7L,1L,1L},{0L,0x27L,0x27L,0L,0xCFL}},{{0xB7L,0xE5L,0xA7L,1L,1L},{0L,0x27L,0x27L,0L,0xCFL},{0xB7L,0xE5L,0xA7L,1L,1L}},{{0L,0x27L,0x27L,0L,0xCFL},{0xB7L,0xE5L,0xA7L,1L,1L},{0L,0x27L,0x27L,0L,0xCFL}},{{0xB7L,0xE5L,0xA7L,1L,1L},{0L,0x27L,0x27L,0L,0xCFL},{0xB7L,0xE5L,0xA7L,1L,1L}}};
    int i, j, k;
    l_649[3][2][0] = p_616;
    return l_649[3][2][0];
}



static int64_t  func_625(const int32_t  p_626, uint16_t  p_627, uint8_t  p_628, int64_t  p_629, uint16_t  p_630)
{ 
    int8_t l_637[3];
    int32_t l_638[2][4];
    int32_t l_639 = (-8L);
    int i, j;
    for (i = 0; i < 3; i++)
        l_637[i] = 0xE2L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
            l_638[i][j] = 2L;
    }
    if ((safe_rshift_func_int8_t_s_u((func_116(l_637[0], (((g_144 = (l_638[0][3] ^= p_628)) < p_630) > l_637[0]), g_173, p_628, l_639) ^ p_630), l_637[0])))
    { 
        for (p_627 = 0; (p_627 >= 16); p_627 = safe_add_func_int32_t_s_s(p_627, 2))
        { 
            uint16_t l_642 = 0xD070L;
            l_642 = ((-1L) <= g_105[0]);
        }
    }
    else
    { 
        uint16_t l_645 = 65526UL;
        for (p_630 = 15; (p_630 != 1); p_630--)
        { 
            return l_645;
        }
        g_490 = (g_11 && g_316);
    }
    g_490 = (func_277(g_185[0][2], p_626, (((p_627 >= ((safe_div_func_uint8_t_u_u(l_639, (-4L))) > p_626)) >= 0xED05L) , 0x6CL), p_630) > p_627);
    return g_144;
}



static const uint64_t  func_659(uint32_t  p_660)
{ 
    uint32_t l_668 = 1UL;
    int32_t l_669 = 0L;
    int32_t l_670 = 0x57A34201L;
    int32_t l_671[2][5] = {{0xE872F021L,0x23634ABFL,0xE872F021L,0xE872F021L,0x23634ABFL},{0x23634ABFL,0xE872F021L,0xE872F021L,0x23634ABFL,0xE872F021L}};
    int32_t l_672 = (-1L);
    int32_t l_673[2][5][4] = {{{(-1L),(-9L),(-9L),(-1L)},{0x9869703AL,(-9L),0x5813685BL,(-9L)},{(-9L),(-10L),0x5813685BL,0x5813685BL},{0x9869703AL,0x9869703AL,(-9L),0x5813685BL},{(-1L),(-10L),0x5813685BL,(-1L)}},{{0x5813685BL,(-1L),(-1L),0x5813685BL},{(-9L),(-1L),(-10L),(-1L)},{(-1L),0x9869703AL,(-10L),(-10L)},{(-9L),(-9L),(-1L),(-10L)},{0x5813685BL,0x9869703AL,0x5813685BL,(-1L)}}};
    int32_t l_674[2];
    int8_t l_675 = (-3L);
    int16_t l_676 = 0x3795L;
    int8_t l_677 = 0xBDL;
    uint8_t l_678[2][1][3] = {{{0x94L,0x94L,0x94L}},{{0x67L,0x67L,0x67L}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_674[i] = 0xD355F846L;
    g_241[1][3] = (l_668 ^= 0x7B141089L);
    ++l_678[0][0][0];
    return g_226;
}



static uint32_t  func_683(int64_t  p_684)
{ 
    const uint16_t l_1309 = 0x22DEL;
    int32_t l_1316 = 0x4CED7626L;
    if (p_684)
    { 
        for (g_915 = 0; (g_915 > 10); ++g_915)
        { 
            return g_40[2];
        }
    }
    else
    { 
        uint8_t l_1289 = 1UL;
        for (g_298 = 0; (g_298 > (-9)); g_298 = safe_sub_func_uint8_t_u_u(g_298, 5))
        { 
            uint32_t l_1287 = 0xAD3EB6F3L;
            int32_t l_1301 = 0x7350C529L;
            for (g_230 = 0; (g_230 < 1); ++g_230)
            { 
                uint8_t l_1286 = 0x7FL;
                int32_t l_1288 = (-4L);
                l_1289 = (g_490 = ((l_1288 = (((safe_div_func_int64_t_s_s((safe_mul_func_int16_t_s_s(g_584, (g_185[0][0] &= (((safe_rshift_func_uint16_t_u_u((+((safe_sub_func_uint32_t_u_u(g_301[3][3], (safe_div_func_int16_t_s_s((-1L), g_914)))) | p_684)), l_1286)) <= g_301[0][1]) <= 65535UL)))), g_105[0])) < l_1287) , l_1286)) < 0xF2L));
                l_1301 = (safe_rshift_func_int8_t_s_u(((safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s((g_1143 |= (p_684 || (safe_div_func_int64_t_s_s((((g_1264 & l_1287) | ((((safe_mod_func_int8_t_s_s((+g_717), l_1286)) & 0x540DL) , g_1261) || l_1288)) > g_144), l_1289)))), 1UL)), p_684)) >= 1L), g_105[0]));
            }
        }
        for (g_490 = 0; (g_490 > 25); ++g_490)
        { 
            int64_t l_1308 = 0x72A664BDB7318061LL;
            for (g_916 = 0; (g_916 <= 2); g_916 += 1)
            { 
                int i;
                g_992 = ((g_40[g_916] , (((((safe_add_func_int32_t_s_s(((l_1308 = (g_40[g_916] | ((g_40[g_916] ^ ((((safe_lshift_func_uint8_t_u_u(p_684, 1)) <= 0x5BDC258F0FC392D1LL) && g_230) || g_40[g_916])) | p_684))) , l_1309), p_684)) ^ 18446744073709551608UL) , 8L) & p_684) , g_40[g_916])) == 0x12B9F765L);
            }
        }
    }
    if (p_684)
    { 
        uint8_t l_1317 = 1UL;
        int32_t l_1327 = 0L;
        if ((((safe_mul_func_int8_t_s_s(((safe_add_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u((g_137 > (g_914 = (l_1316 |= p_684))), (g_105[0] ^ (((g_1061 = l_1309) || g_230) & p_684)))) | l_1317), g_241[1][3])) , p_684), l_1309)) , 0x64L) != l_1309))
        { 
            for (g_865 = 3; (g_865 >= 0); g_865 -= 1)
            { 
                int16_t l_1330 = 0L;
                g_915 = (safe_add_func_uint16_t_u_u(g_226, (safe_add_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((((safe_unary_minus_func_uint32_t_u((l_1327 = ((0UL != ((safe_mul_func_int8_t_s_s(1L, g_1261)) && p_684)) || g_173)))) != 1UL) && 0xF89CL) ^ g_1051), g_358)), (-1L)))));
                l_1327 |= (g_917 = (safe_lshift_func_int8_t_s_s(l_1330, g_1261)));
                if (p_684)
                    continue;
            }
        }
        else
        { 
            if ((safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u((p_684 >= ((safe_add_func_uint32_t_u_u((g_1051++), g_490)) >= (safe_sub_func_int16_t_s_s((0x7B0A8608L ^ p_684), 65530UL)))), 6)), p_684)))
            { 
                int64_t l_1343 = 0x4227EE8D2453A7E3LL;
                l_1327 = g_11;
                return l_1343;
            }
            else
            { 
                l_1327 = g_38;
            }
            return p_684;
        }
    }
    else
    { 
        int32_t l_1350 = 0x472ABDEBL;
        if ((((safe_lshift_func_int8_t_s_u(((l_1316 = (safe_add_func_int8_t_s_s((l_1309 == ((safe_add_func_uint64_t_u_u(((l_1316 >= l_1350) || (safe_div_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((safe_mod_func_int64_t_s_s((+((g_105[0] ^ p_684) == 1UL)), p_684)) ^ g_584), 1)), p_684)), p_684))), g_1261)) <= p_684)), 0x77L))) == p_684), 6)) == 0xF2AF895AL) != 1UL))
        { 
            l_1316 = p_684;
        }
        else
        { 
            uint16_t l_1362 = 0xED0FL;
            for (g_914 = (-29); (g_914 <= (-27)); g_914 = safe_add_func_uint32_t_u_u(g_914, 5))
            { 
                g_915 = ((0x3D5918D44DA3B66ELL == p_684) && l_1362);
                l_1350 = (g_992 = (l_1350 != ((p_684 <= (l_1350 != 0x7AF6L)) , p_684)));
            }
        }
    }
    return g_241[1][3];
}



static uint16_t  func_688(int32_t  p_689, uint32_t  p_690, uint8_t  p_691, int32_t  p_692, uint32_t  p_693)
{ 
    int32_t l_1267[5];
    int i;
    for (i = 0; i < 5; i++)
        l_1267[i] = 0x414D05CAL;
    l_1267[1] = g_137;
    return g_40[1];
}



static int16_t  func_698(uint16_t  p_699, uint16_t  p_700)
{ 
    uint16_t l_701 = 65531UL;
    int32_t l_1179 = (-1L);
    int32_t l_1205 = 7L;
    int32_t l_1226 = 0x388302BEL;
    int64_t l_1228 = 0xB39D6F5C4502664FLL;
    int64_t l_1251 = 6L;
    const uint32_t l_1265[3][1][1] = {{{1UL}},{{1UL}},{{1UL}}};
    int i, j, k;
    if (((l_701 != (safe_sub_func_uint16_t_u_u((func_277(g_40[2], g_490, (safe_div_func_int64_t_s_s((func_92((!((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(func_711((g_717 |= (g_584 = (safe_add_func_uint8_t_u_u((4UL < l_701), 0x7CL)))), p_700, g_137), 0xFAL)), p_699)) && g_1062)), l_701) | 0L), 0xFF69514CEF7AD0F8LL)), l_701) , l_701), 1UL))) <= 0x5B9F49C8L))
    { 
        uint32_t l_1184 = 0x634E986FL;
        int32_t l_1203 = 0x9CB54C99L;
        int32_t l_1204 = 5L;
        l_1179 = (!((l_1179 , (g_754 = ((safe_rshift_func_uint8_t_u_u((safe_add_func_int32_t_s_s(l_1184, (safe_div_func_int8_t_s_s(((~((safe_mod_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u(l_701, (safe_mul_func_uint8_t_u_u(p_699, 0x0DL)))), l_1179)) , g_301[0][1])) || l_1184), 2UL)))), p_700)) >= p_699))) != g_316));
        for (g_1143 = 0; (g_1143 <= 22); ++g_1143)
        { 
            uint64_t l_1202 = 0UL;
            l_1205 &= (safe_rshift_func_uint8_t_u_s((((safe_sub_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((l_1204 ^= (p_699 | (l_1203 = ((1L == (l_1202 , ((1L & g_301[2][2]) && p_700))) & l_1202)))), l_701)) , l_1203), l_1179)) , 0xC9L) & (-1L)), 1));
            if (l_1202)
                continue;
            l_1203 ^= 8L;
        }
    }
    else
    { 
        uint64_t l_1206 = 3UL;
        int32_t l_1222 = 0x7EC41834L;
        int32_t l_1223 = 0xBADBB25DL;
        int32_t l_1224 = 1L;
        int32_t l_1225 = 0L;
        int32_t l_1227 = 0xEE49B3D5L;
        l_1206 = p_699;
        if ((p_699 < (((((safe_mul_func_int8_t_s_s(l_1205, (safe_div_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_add_func_int32_t_s_s((g_241[1][0] = (safe_mul_func_int8_t_s_s((((safe_sub_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((+p_699), 0x57E18C40CCD04A23LL)), l_1206)) , p_699) || l_1179), 0UL))), 0x283A80FBL)) | l_1205), (-3L))) , 0x8171L), 65532UL)))) , p_699) < 0UL) == 8UL) | 0xAAD6L)))
        { 
            uint64_t l_1229 = 18446744073709551614UL;
            l_1229++;
            for (g_393 = 8; (g_393 >= 15); g_393 = safe_add_func_uint32_t_u_u(g_393, 6))
            { 
                return p_699;
            }
        }
        else
        { 
            uint16_t l_1252 = 0x3FADL;
            int64_t l_1259 = 0L;
            l_1225 |= ((65529UL < ((safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_add_func_int64_t_s_s(((0x9CB785741F402F56LL < (((g_1143 |= (((((safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s(((+((safe_lshift_func_int8_t_s_u((l_1223 = p_699), 7)) | (safe_mul_func_uint16_t_u_u(g_301[3][3], p_699)))) && g_754), 5)), 18446744073709551611UL)) , 0xF1L) == l_1224) , p_700) != 0xAA4601BCL)) , l_1206) > (-7L))) & l_701), l_1251)) & g_916), g_38)), l_1252)) <= g_917)) , p_700);
            g_992 &= (safe_mul_func_uint8_t_u_u((l_1224 > ((safe_lshift_func_int16_t_s_s((g_1261 |= ((((safe_mod_func_uint64_t_u_u(0x99F7BEAC821C4A95LL, p_699)) & ((l_1259 |= p_699) , g_1260)) >= p_699) != p_700)), 8)) <= l_1252)), p_700));
        }
        g_915 ^= (safe_mul_func_int16_t_s_s(((g_1264 || (p_699 & ((g_797 >= (p_699 != p_699)) && l_1205))) && l_1226), 0UL));
    }
    g_241[1][3] = (l_1265[2][0][0] , (0x1E7C4D9CL && 0UL));
    return g_185[2][0];
}



static uint8_t  func_711(uint64_t  p_712, uint32_t  p_713, uint32_t  p_714)
{ 
    const uint64_t l_728[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
    int i;
    for (g_173 = 0; (g_173 >= 0); g_173--)
    { 
        uint64_t l_720[5][3][3] = {{{18446744073709551615UL,18446744073709551615UL,0x4206B83DD4F4CF4ELL},{0x40FDC9D4D636AC42LL,1UL,0xBD77567B505FA7F4LL},{18446744073709551615UL,18446744073709551615UL,0x4206B83DD4F4CF4ELL}},{{0x40FDC9D4D636AC42LL,1UL,0xBD77567B505FA7F4LL},{18446744073709551615UL,18446744073709551615UL,0x4206B83DD4F4CF4ELL},{0x40FDC9D4D636AC42LL,1UL,0xBD77567B505FA7F4LL}},{{18446744073709551615UL,18446744073709551615UL,0x4206B83DD4F4CF4ELL},{0x40FDC9D4D636AC42LL,1UL,0xBD77567B505FA7F4LL},{18446744073709551615UL,18446744073709551615UL,0x4206B83DD4F4CF4ELL}},{{0x40FDC9D4D636AC42LL,1UL,0xBD77567B505FA7F4LL},{18446744073709551615UL,18446744073709551615UL,0x4206B83DD4F4CF4ELL},{0x40FDC9D4D636AC42LL,1UL,0xBD77567B505FA7F4LL}},{{18446744073709551615UL,18446744073709551615UL,0x4206B83DD4F4CF4ELL},{0x40FDC9D4D636AC42LL,1UL,0xBD77567B505FA7F4LL},{18446744073709551615UL,18446744073709551615UL,0x4206B83DD4F4CF4ELL}}};
        int32_t l_1088 = (-1L);
        int32_t l_1145 = 1L;
        int i, j, k;
        if (l_720[2][1][1])
        { 
            int32_t l_729[4][2];
            const int32_t l_1097[5] = {0x74D0C429L,0x74D0C429L,0x74D0C429L,0x74D0C429L,0x74D0C429L};
            int32_t l_1144[2][5] = {{7L,7L,7L,7L,7L},{0xD52FA3FEL,0xD52FA3FEL,0xD52FA3FEL,0xD52FA3FEL,0xD52FA3FEL}};
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_729[i][j] = 0xED3892F7L;
            }
            l_1088 = (safe_mul_func_uint8_t_u_u(((g_490 > func_723((((((func_485(g_226, ((g_173 & l_728[4]) , l_720[2][1][1]), l_728[4], l_729[0][1]) || p_714) , g_38) , l_728[4]) <= l_728[4]) < 0xBB48C1FAL), g_58, l_728[2], g_490)) < (-5L)), 1UL));
            if (p_714)
                break;
            if ((safe_add_func_int32_t_s_s((((safe_mul_func_int8_t_s_s((0L || ((safe_mod_func_uint8_t_u_u(((l_729[0][1] = 1L) || (l_728[4] & 0x44046E67L)), (-1L))) != p_713)), 250UL)) & l_1097[0]) || l_720[4][0][1]), l_728[4])))
            { 
                uint32_t l_1120 = 18446744073709551613UL;
                int32_t l_1141 = (-1L);
                int32_t l_1142 = (-10L);
                g_917 = ((((safe_sub_func_int32_t_s_s((l_1097[0] > ((safe_mod_func_int8_t_s_s(((safe_mod_func_int32_t_s_s((safe_mod_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(((p_712 >= (safe_div_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_add_func_int16_t_s_s(l_728[4], ((safe_add_func_int16_t_s_s((g_393 && g_38), 65532UL)) <= p_714))), l_1097[0])), 3)) , g_298), p_713))) , l_728[4]), p_712)) > p_712), p_714)), 1L)), 1L)) <= g_316), g_865)) == l_1120)), 4294967287UL)) || g_241[1][3]) > (-1L)) ^ 0x50L);
                l_1145 = (l_729[0][1] = (((safe_rshift_func_int8_t_s_s((safe_div_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u(((safe_div_func_int64_t_s_s((((g_241[2][2] |= ((l_1144[1][1] |= ((((safe_sub_func_int8_t_s_s(((safe_div_func_int64_t_s_s((((-8L) && ((((l_1088 = g_358) == ((((l_1142 = (safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((safe_lshift_func_uint8_t_u_s((((((safe_sub_func_uint16_t_u_u(g_301[3][3], l_729[0][1])) , p_712) & l_729[3][1]) || 0xE367L) && l_1141), g_185[2][1])) <= 1L), p_712)), 65535UL))) > l_1097[2]) , 0x644FA8491810301DLL) <= 0xE6E4EDCA022D59A5LL)) < l_1097[0]) == g_1061)) , p_712), l_728[4])) && g_1143), l_728[4])) || l_1141) , l_1088) & 0xCF194482L)) && 0L)) && g_1143) >= g_134), g_11)) <= 5L), g_226)), l_1141)), 3)) > p_713) ^ g_301[3][3]));
                g_917 = 0x06E54605L;
            }
            else
            { 
                return l_720[2][1][1];
            }
        }
        else
        { 
            uint8_t l_1162 = 0x98L;
            int32_t l_1164 = 0xF1AD5F60L;
            if ((safe_mod_func_int64_t_s_s(0L, (safe_div_func_uint32_t_u_u(((g_584 = (p_712 || (safe_lshift_func_uint16_t_u_u(((safe_div_func_int64_t_s_s((((safe_div_func_uint32_t_u_u((safe_div_func_uint64_t_u_u((p_713 >= (safe_sub_func_int16_t_s_s(((safe_add_func_int32_t_s_s(p_714, p_712)) & g_797), 5UL))), l_1088)), 0x595A4AABL)) != 0xB131641BF96E43F4LL) || 0x0712C8482CE57162LL), l_720[2][1][1])) && p_713), 6)))) | 0xC1ED7D0DADFE9557LL), 2L)))))
            { 
                uint32_t l_1163 = 0x9EF37534L;
                l_1164 = ((l_1162 ^ (((p_712 < 2UL) <= (p_713 | l_1163)) , (-1L))) <= 0x1DF86E40FA7B87D9LL);
            }
            else
            { 
                const uint16_t l_1177 = 0x55E7L;
                l_1088 = (safe_add_func_uint8_t_u_u(p_714, ((safe_mul_func_int16_t_s_s(0x87CAL, (l_1145 = (safe_mod_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s(((((safe_sub_func_uint32_t_u_u(0UL, (g_584 , g_915))) > (-1L)) | l_728[4]) >= l_1177), g_105[0])) == l_728[4]) | 0x0962L), p_712)) ^ g_38), p_712))))) != p_713)));
                g_915 ^= p_713;
            }
        }
    }
    g_241[1][3] = 0xF3337CF9L;
    return l_728[4];
}



static uint64_t  func_723(const int32_t  p_724, int32_t  p_725, uint32_t  p_726, const int8_t  p_727)
{ 
    uint16_t l_730 = 0UL;
    int32_t l_740 = (-9L);
    int32_t l_741 = (-1L);
    int32_t l_743 = 0xFA85D347L;
    p_725 = ((l_743 |= ((l_730 , (safe_rshift_func_uint16_t_u_s(((safe_mod_func_int32_t_s_s((((safe_mod_func_uint32_t_u_u(func_737((l_740 = p_726), (l_741 = (((g_185[2][1] = l_730) , (g_381 = (g_144 < l_730))) , 18446744073709551613UL))), 0x746CD103L)) , 1L) | 0x08BEEAF6CE8CAD33LL), g_230)) | p_725), p_724))) | l_730)) , 0xEC0E92E7L);
    l_743 = (safe_sub_func_uint64_t_u_u(func_746(g_40[0], p_726, ((l_740 = ((func_750((((9L >= (p_725 = (((g_754++) || func_757(g_358)) ^ l_741))) , p_724) | 0xC597L), g_584, g_40[0]) , p_727) != 0x7722E633EACB2BE5LL)) < g_358)), g_301[3][3]));
    return p_725;
}



static const uint32_t  func_737(int32_t  p_738, uint32_t  p_739)
{ 
    int64_t l_742 = 1L;
    l_742 |= p_738;
    return l_742;
}



static const uint64_t  func_746(int64_t  p_747, uint16_t  p_748, int32_t  p_749)
{ 
    const uint16_t l_1087 = 0xCED2L;
    return l_1087;
}



static int16_t  func_750(uint32_t  p_751, int32_t  p_752, int64_t  p_753)
{ 
    uint32_t l_1086[3][4][3] = {{{4294967292UL,4294967292UL,4294967292UL},{1UL,4294967295UL,1UL},{4294967292UL,4294967292UL,4294967292UL},{1UL,4294967295UL,1UL}},{{4294967292UL,4294967292UL,4294967292UL},{1UL,4294967295UL,1UL},{4294967292UL,4294967292UL,4294967292UL},{1UL,4294967295UL,1UL}},{{4294967292UL,4294967292UL,4294967292UL},{1UL,4294967295UL,1UL},{4294967292UL,4294967292UL,4294967292UL},{1UL,4294967295UL,1UL}}};
    int i, j, k;
    l_1086[1][1][0] = 0xCAC0BDE5L;
    return p_752;
}



static const int8_t  func_757(int32_t  p_758)
{ 
    int32_t l_764[1][4][3];
    int32_t l_765 = (-10L);
    const uint32_t l_1080[1] = {0UL};
    int32_t l_1081 = 0x3BF149A4L;
    uint32_t l_1082 = 0x4DC427F7L;
    int32_t l_1083 = 0xB8CB4B5FL;
    uint16_t l_1084 = 9UL;
    int32_t l_1085[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
                l_764[i][j][k] = 0x4A109D72L;
        }
    }
    for (i = 0; i < 1; i++)
        l_1085[i] = 0xCF5F3CE7L;
    for (g_754 = (-21); (g_754 <= 5); g_754++)
    { 
        const uint8_t l_763[2] = {0x15L,0x15L};
        int32_t l_766 = 0xC3FC3822L;
        int i;
        l_766 = ((((l_765 &= (((((g_11 == p_758) == (0x7EL | ((0L == l_763[0]) < l_764[0][2][1]))) < g_298) && l_764[0][2][1]) && g_754)) , l_765) < p_758) >= 0L);
        l_765 = (g_1062 &= (safe_mul_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(g_185[0][0], (safe_add_func_int16_t_s_s(0x6DF5L, ((safe_rshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((func_779(g_185[1][0]) , p_758), g_717)), g_717)), 3)) <= g_717))))), 0UL)));
        for (g_1002 = 0; (g_1002 >= 12); g_1002 = safe_add_func_uint64_t_u_u(g_1002, 2))
        { 
            uint16_t l_1069 = 5UL;
            for (l_766 = (-25); (l_766 != (-25)); l_766 = safe_add_func_uint8_t_u_u(l_766, 5))
            { 
                l_765 = (safe_lshift_func_int8_t_s_s(l_765, 5));
                l_1069++;
                return p_758;
            }
        }
    }
    l_1085[0] = (g_915 &= (safe_add_func_int64_t_s_s((l_1083 |= (((((((safe_sub_func_int8_t_s_s((l_1081 = (g_797 >= ((((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s((l_765 = l_765), (l_764[0][3][2] = 0xFDCFL))), 12)) , l_1080[0]) & 0x1CL) | g_230))), l_1080[0])) < 4294967295UL) && l_1082) >= g_1050) && 1UL) ^ p_758) > g_917)), l_1084)));
    return l_1085[0];
}



static uint8_t  func_779(uint32_t  p_780)
{ 
    const uint32_t l_796 = 18446744073709551615UL;
    int32_t l_798 = 6L;
    int32_t l_825 = 0L;
    for (g_393 = 18; (g_393 >= 12); g_393--)
    { 
        int64_t l_824 = 0xAF6B0E7D64471942LL;
        uint64_t l_827 = 0x98D4375419841382LL;
        int32_t l_1052 = 0xA3335ACAL;
        int32_t l_1053 = 7L;
        if (p_780)
        { 
            uint32_t l_808 = 1UL;
            int32_t l_809[5][3] = {{(-1L),(-1L),0xF6E45B62L},{0x43BFB2A9L,0x43BFB2A9L,0x4D943739L},{(-1L),(-1L),0xF6E45B62L},{0x43BFB2A9L,0x43BFB2A9L,0x4D943739L},{(-1L),(-1L),0xF6E45B62L}};
            int32_t l_819[5][5] = {{1L,1L,(-1L),1L,1L},{1L,1L,1L,0x54F009D1L,0x34780991L},{1L,(-1L),(-1L),1L,(-1L)},{0x34780991L,1L,(-2L),1L,0x34780991L},{(-1L),1L,(-1L),(-1L),1L}};
            int i, j;
            g_241[0][1] = (safe_mod_func_uint8_t_u_u((0xE5779E18L && ((safe_add_func_int32_t_s_s((safe_add_func_uint8_t_u_u((p_780 && p_780), (safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((l_798 = (g_797 = ((safe_unary_minus_func_uint32_t_u((safe_mod_func_int32_t_s_s(((func_435(p_780) == g_584) | l_796), 0x8E7C021BL)))) & g_301[3][3]))), g_105[0])), 2)))), p_780)) | 0x9DL)), g_717));
            for (g_298 = 22; (g_298 >= 15); g_298--)
            { 
                int16_t l_801 = 2L;
                int32_t l_818 = 1L;
                l_809[0][1] = func_92(((((l_801 <= (safe_lshift_func_uint16_t_u_u(g_797, (safe_rshift_func_int8_t_s_s((((l_808 = (((((((((safe_lshift_func_int16_t_s_s(g_173, 14)) || ((p_780 && 0xA4L) | p_780)) , p_780) , g_584) , p_780) , 0x16E15620L) < 0xF552F81DL) >= 0x611851A3L) >= p_780)) <= l_798) , l_801), 4))))) > g_185[2][1]) | p_780) , p_780), l_801);
                l_809[0][1] = 0x73292DC9L;
                l_809[4][0] = func_485(l_809[0][1], (g_826 = (((l_825 &= (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_mod_func_int64_t_s_s(((l_819[1][4] = (l_818 = (-3L))) , (safe_lshift_func_uint16_t_u_u((l_798 |= l_796), (safe_lshift_func_uint8_t_u_u(l_824, 3))))), 1L)), p_780)), 0x8A99L)), 0x588DL))) , g_358) != g_226)), l_824, l_827);
            }
            for (g_144 = 23; (g_144 > 19); g_144 = safe_sub_func_uint8_t_u_u(g_144, 9))
            { 
                if (l_809[2][2])
                    break;
                g_241[1][3] = 0x9BBFCA88L;
            }
        }
        else
        { 
            uint32_t l_833[2][4] = {{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL}};
            int i, j;
            for (p_780 = (-23); (p_780 != 56); p_780++)
            { 
                int32_t l_843 = 7L;
                int32_t l_1030 = (-9L);
                l_1030 = (!(p_780 && ((l_833[1][2] >= ((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(65535UL, 4)), (((func_838((((func_277((safe_add_func_uint8_t_u_u((((g_381 < 0x47L) != l_843) | l_824), 0x3DL)), p_780, p_780, p_780) , g_11) < g_40[2]) , 5UL), p_780) <= l_825) & l_833[1][2]) ^ p_780))) , l_833[1][2])) , g_173)));
                if (l_833[1][2])
                    continue;
                l_1053 &= (l_1052 ^= (safe_sub_func_int16_t_s_s(0x111AL, (safe_mul_func_uint16_t_u_u((l_798 = (g_1051 &= (safe_add_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((safe_unary_minus_func_uint8_t_u((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(g_914, (((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((((((p_780 , ((((((1UL & l_798) ^ 0x0568L) < l_798) || 0x062281C7L) , 18446744073709551606UL) , 0L)) && g_927) >= g_1050) , 4294967288UL) | (-10L)), 0x7F18L)), g_230)), 1L)) , l_825) | p_780))), 0xF740L)))), p_780)), 0x4DF8L)))), g_185[2][1])))));
            }
            if (p_780)
                break;
            for (g_917 = 15; (g_917 <= (-10)); g_917 = safe_sub_func_int32_t_s_s(g_917, 7))
            { 
                uint32_t l_1056 = 8UL;
                l_1056--;
            }
        }
    }
    l_825 = ((safe_mul_func_uint16_t_u_u((l_798 = (g_1061 = 0x6CDBL)), (-7L))) < (g_316 , ((0x09A5L && g_11) , g_241[1][0])));
    return g_40[2];
}



static uint32_t  func_838(uint32_t  p_839, uint32_t  p_840)
{ 
    uint32_t l_847 = 4294967295UL;
    int32_t l_1025[1][4];
    uint8_t l_1027[5][4] = {{0x88L,0x7EL,1UL,0x66L},{0x7EL,0UL,0UL,0UL},{255UL,0x61L,1UL,0xE7L},{0UL,1UL,0x66L,1UL},{1UL,1UL,255UL,1UL}};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_1025[i][j] = 0x9477FAB1L;
    }
    for (g_298 = 6; (g_298 <= 7); g_298 = safe_add_func_int64_t_s_s(g_298, 4))
    { 
        uint32_t l_846[1][5][5] = {{{0x47114449L,0UL,0x47114449L,9UL,9UL},{0x18F05971L,6UL,0x18F05971L,0x991C028FL,0x991C028FL},{0x47114449L,0UL,0x47114449L,9UL,9UL},{0x18F05971L,6UL,0x18F05971L,0x991C028FL,0x991C028FL},{0x47114449L,0UL,0x47114449L,9UL,9UL}}};
        int i, j, k;
        l_847 = l_846[0][1][1];
    }
    if (l_847)
    { 
        return l_847;
    }
    else
    { 
        uint32_t l_862 = 0x88EDADC7L;
        int32_t l_863 = 0xC6776FDDL;
        int32_t l_864 = 0xC92BC8C6L;
        int32_t l_1024 = 0x2AC3C29EL;
        int32_t l_1026[3][5] = {{0L,0L,0x10B4AC55L,0L,0L},{1L,0xF6242A4DL,1L,1L,0xF6242A4DL},{0L,9L,9L,0L,9L}};
        int i, j;
        g_241[1][3] = (l_1024 ^= (func_848(g_134, ((func_92((l_864 = (p_840 <= (safe_mod_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((0x3194L == (l_863 ^= (safe_mod_func_int64_t_s_s(p_840, l_862)))), p_839)), l_847)), (-1L))))), g_134) != g_173) , 0x5FB4FC4D132804A8LL), g_865) , g_381));
        ++l_1027[1][2];
    }
    return g_105[0];
}



static int16_t  func_848(int32_t  p_849, uint64_t  p_850, int64_t  p_851)
{ 
    int8_t l_872 = 0xBDL;
    int32_t l_874 = 0x6DA9E994L;
    uint16_t l_1019 = 1UL;
lbl_1022:
    for (g_298 = 3; (g_298 >= 0); g_298 -= 1)
    { 
        int32_t l_873 = 6L;
        l_874 = (safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((0x1FL && (((func_92(p_849, l_872) , l_873) > g_40[2]) , p_851)), 0xBBL)), p_849)), (-9L)));
        l_874 = (~(safe_add_func_uint64_t_u_u(p_851, l_874)));
        return g_241[3][3];
    }
    for (g_144 = 5; (g_144 < 16); g_144 = safe_add_func_int16_t_s_s(g_144, 1))
    { 
        uint64_t l_882 = 0x0D48A566CC08FFC2LL;
        uint8_t l_897 = 0xA7L;
        int32_t l_1023 = 0x1B512838L;
        g_241[2][3] = ((l_874 = 0x111C21C4D97326A4LL) < ((l_882 = (p_850 = g_381)) <= (-1L)));
        if ((func_883(((func_92((safe_div_func_uint8_t_u_u(0x89L, ((safe_mod_func_uint8_t_u_u(((((func_889(((((safe_add_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(8L, 3)) >= p_851), 18446744073709551615UL)) == p_851) , l_897) >= 0UL), g_301[1][2], p_849) , g_230) <= g_137) ^ l_1019) > 1UL), 255UL)) , l_882))), p_849) , p_850) || 0x5C15L)) && g_865))
        { 
            int32_t l_1021 = 0x63546EDCL;
            return l_1021;
        }
        else
        { 
            l_874 &= g_11;
            if (l_872)
                goto lbl_1022;
            l_1023 = l_874;
        }
    }
    return g_134;
}



static int8_t  func_883(int8_t  p_884)
{ 
    int64_t l_1020 = 0L;
    return l_1020;
}



static int8_t  func_889(const uint32_t  p_890, int16_t  p_891, int32_t  p_892)
{ 
    int64_t l_909 = 1L;
    int32_t l_918 = 8L;
    g_241[1][3] = ((safe_mul_func_uint16_t_u_u(func_900((l_918 = ((safe_sub_func_int32_t_s_s((((g_917 = (((((safe_lshift_func_uint8_t_u_u(0x45L, 5)) > (safe_sub_func_int32_t_s_s(l_909, ((safe_add_func_uint8_t_u_u((g_916 &= ((((g_914 = ((-1L) >= (((((safe_mul_func_uint16_t_u_u(((0x8D2A2814D49893CBLL && p_891) || l_909), 0L)) , p_890) >= l_909) > g_865) , p_890))) || 0xFB30L) < g_915) && p_892)), g_230)) & g_490)))) != g_137) & l_909) || 5UL)) ^ p_890) , 0x6CAF7C5DL), l_909)) != 0x60CB54A543AB166DLL)), g_185[2][1]), p_892)) != l_909);
    return l_909;
}



static uint16_t  func_900(uint64_t  p_901, int16_t  p_902)
{ 
    uint32_t l_923 = 4294967294UL;
    int32_t l_924 = 0x8EC7007DL;
    uint64_t l_939 = 0xDAAE2D35B6A63FF3LL;
    int32_t l_940 = 0xC09D8260L;
    if ((safe_sub_func_int16_t_s_s((l_940 = (safe_lshift_func_int8_t_s_u((l_924 ^= l_923), (safe_add_func_uint8_t_u_u((--g_927), (0x5E04L >= ((safe_mod_func_int16_t_s_s((safe_div_func_uint16_t_u_u((!(g_58 <= ((((safe_mod_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(((g_393 == l_923) | g_185[2][1]), p_902)), 1UL)) , 18446744073709551612UL) , p_901) | l_939))), g_915)), 1UL)) && p_901))))))), g_301[2][1])))
    { 
        int32_t l_960 = 0x260C5D60L;
        g_915 = (safe_mul_func_int16_t_s_s((!0x9693F968L), (safe_sub_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(g_38, ((safe_div_func_uint8_t_u_u((safe_add_func_int16_t_s_s(0xC4BCL, ((safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(((safe_add_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u(g_40[2], 2)) , g_927), 0x3487L)) , p_902), 9)), l_939)) , l_960))), g_865)) >= p_902))) && p_901), p_901))));
        for (l_960 = 0; (l_960 <= 23); ++l_960)
        { 
            for (g_915 = 0; (g_915 <= 3); g_915 += 1)
            { 
                int i, j;
                g_241[g_915][g_915] = g_241[g_915][g_915];
            }
        }
    }
    else
    { 
        uint32_t l_967 = 1UL;
        int32_t l_993[1];
        int i;
        for (i = 0; i < 1; i++)
            l_993[i] = (-3L);
        if ((safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u(l_967, (safe_lshift_func_int8_t_s_s((((safe_rshift_func_int16_t_s_s(((((safe_div_func_uint16_t_u_u(1UL, ((safe_lshift_func_uint8_t_u_u((((p_901 || g_301[2][0]) , 0xCFF2L) > l_940), 0)) ^ (-9L)))) , g_144) < (-1L)) == g_381), 13)) < 0UL) ^ g_105[0]), p_901)))), l_939)))
        { 
            uint64_t l_976[2];
            int i;
            for (i = 0; i < 2; i++)
                l_976[i] = 0x249306840DCA0CD3LL;
            if (l_976[1])
            { 
                uint8_t l_989 = 0x6EL;
                g_917 = (((((0x5B84L < l_967) , (((~(safe_add_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(l_967, ((!(safe_mul_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((g_40[2] >= g_185[3][2]), g_797)) , 0UL), 0xB3DCL))) , (-1L)))) | l_939), 1UL)), l_989))) & 2L) < 0x37CAL)) >= g_144) & g_298) >= 1L);
                g_241[1][3] = (safe_lshift_func_int8_t_s_s((g_992 = l_967), 6));
                l_993[0] = 0x6EFFDA94L;
            }
            else
            { 
                uint8_t l_1003 = 252UL;
                l_1003 = (safe_lshift_func_int8_t_s_s(((4294967295UL | g_185[2][1]) < (g_1002 = ((l_940 ^= (l_993[0] = ((safe_add_func_int32_t_s_s((g_917 = (p_901 & (safe_mul_func_int16_t_s_s((((safe_add_func_uint64_t_u_u(((p_902 , g_301[3][3]) > p_902), g_38)) , g_144) || g_105[0]), g_58)))), p_902)) && p_902))) , p_901))), 4));
            }
            g_915 = ((safe_rshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(g_144, ((((l_976[1] <= ((g_105[0] | (g_40[2] , g_717)) , g_393)) >= p_902) , p_902) ^ l_939))), 1)) != 0x04D4316A49FB0AD4LL);
        }
        else
        { 
            int8_t l_1018 = (-1L);
            for (l_924 = 0; (l_924 <= 12); l_924++)
            { 
                g_241[1][3] = 0x9E566287L;
                if (g_584)
                    continue;
            }
            l_924 = (((safe_mod_func_int16_t_s_s(g_797, ((g_865 |= l_993[0]) , (l_993[0] |= (safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s(0xE5L, (((0L & p_901) < p_901) == l_923))) , g_915), g_917)) <= 0x46ABE071BD8BF0A5LL), l_924)))))) , l_1018) ^ g_490);
        }
    }
    return g_1002;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_40[i], "g_40[i]", print_hash_value);

    }
    transparent_crc(g_58, "g_58", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_105[i], "g_105[i]", print_hash_value);

    }
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_185[i][j], "g_185[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_241[i][j], "g_241[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_298, "g_298", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_301[i][j], "g_301[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_316, "g_316", print_hash_value);
    transparent_crc(g_358, "g_358", print_hash_value);
    transparent_crc(g_381, "g_381", print_hash_value);
    transparent_crc(g_393, "g_393", print_hash_value);
    transparent_crc(g_490, "g_490", print_hash_value);
    transparent_crc(g_584, "g_584", print_hash_value);
    transparent_crc(g_717, "g_717", print_hash_value);
    transparent_crc(g_754, "g_754", print_hash_value);
    transparent_crc(g_797, "g_797", print_hash_value);
    transparent_crc(g_826, "g_826", print_hash_value);
    transparent_crc(g_865, "g_865", print_hash_value);
    transparent_crc(g_914, "g_914", print_hash_value);
    transparent_crc(g_915, "g_915", print_hash_value);
    transparent_crc(g_916, "g_916", print_hash_value);
    transparent_crc(g_917, "g_917", print_hash_value);
    transparent_crc(g_927, "g_927", print_hash_value);
    transparent_crc(g_992, "g_992", print_hash_value);
    transparent_crc(g_1002, "g_1002", print_hash_value);
    transparent_crc(g_1050, "g_1050", print_hash_value);
    transparent_crc(g_1051, "g_1051", print_hash_value);
    transparent_crc(g_1061, "g_1061", print_hash_value);
    transparent_crc(g_1062, "g_1062", print_hash_value);
    transparent_crc(g_1143, "g_1143", print_hash_value);
    transparent_crc(g_1260, "g_1260", print_hash_value);
    transparent_crc(g_1261, "g_1261", print_hash_value);
    transparent_crc(g_1264, "g_1264", print_hash_value);
    transparent_crc(g_1427, "g_1427", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1445[i][j][k], "g_1445[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1528, "g_1528", print_hash_value);
    transparent_crc(g_1668, "g_1668", print_hash_value);
    transparent_crc(g_1709, "g_1709", print_hash_value);
    transparent_crc(g_1856, "g_1856", print_hash_value);
    transparent_crc(g_1896, "g_1896", print_hash_value);
    transparent_crc(g_1911, "g_1911", print_hash_value);
    transparent_crc(g_1941, "g_1941", print_hash_value);
    transparent_crc(g_2261, "g_2261", print_hash_value);
    transparent_crc(g_2277, "g_2277", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_2372[i][j], "g_2372[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2394, "g_2394", print_hash_value);
    transparent_crc(g_2710, "g_2710", print_hash_value);
    transparent_crc(g_2881, "g_2881", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
