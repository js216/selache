// SPDX-License-Identifier: MIT
// cctest_csmith_3fbea85d.c --- cctest case csmith_3fbea85d (csmith seed 1069459549)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3c717eb0 */
/* @exp_ticks 0x1aa4 */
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

// Options:   -s 1069459549 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 61 -o /tmp/csmith_gen_sk0yk6k9/csmith.c

static long __undefined;


union U0 {
   int32_t  f0;
   volatile int8_t  f1;
   int8_t  f2;
   int32_t  f3;
};

union U1 {
   volatile int32_t  f0;
   const int8_t  f1;
};


static int32_t g_2 = 1L;
static uint64_t g_17[5] = {0x280643B8A277EBD0LL,0x280643B8A277EBD0LL,0x280643B8A277EBD0LL,0x280643B8A277EBD0LL,0x280643B8A277EBD0LL};
static int8_t g_33 = 1L;
static uint8_t g_38[4] = {0xBFL,0xBFL,0xBFL,0xBFL};
static int64_t g_41 = 1L;
static volatile int64_t g_64[5] = {0L,0L,0L,0L,0L};
static volatile int16_t g_65 = (-1L);
static uint64_t g_66 = 18446744073709551615UL;
static const volatile uint64_t g_69 = 0xF201F9D99D06D0C8LL;
static const union U0 g_71 = {0xEC59C4D3L};
static int32_t g_91 = 0x4FCE62B0L;
static int64_t g_93 = 2L;
static int16_t g_102[4] = {(-5L),(-5L),(-5L),(-5L)};
static uint32_t g_109[3] = {0xC3B263C4L,0xC3B263C4L,0xC3B263C4L};
static int8_t g_110 = (-1L);
static volatile uint32_t g_114 = 0x6A7F8EC6L;
static int16_t g_117[5][1] = {{(-1L)},{6L},{(-1L)},{6L},{(-1L)}};
static uint32_t g_143 = 0UL;
static uint32_t g_144[1][1] = {{18446744073709551615UL}};
static volatile uint32_t g_148 = 0x0BEB1403L;
static uint32_t g_157 = 0xCE33710AL;
static uint32_t g_159[4] = {18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL};
static int16_t g_184 = 0x429FL;
static int64_t g_185 = 0x75C3FA49C8F8D307LL;
static volatile int32_t g_204 = (-1L);
static volatile int32_t g_205 = 0xAA1D0963L;
static uint64_t g_206 = 0UL;
static union U1 g_209 = {1L};
static int32_t g_232 = 0x20D1C8F5L;
static int16_t g_237 = (-9L);
static uint32_t g_238 = 4294967295UL;
static int32_t g_250 = 0xC5EED3F4L;
static int32_t g_292[1] = {9L};
static int64_t g_294 = (-10L);
static union U1 g_330 = {0xEC117ADEL};
static int64_t g_331 = 0x6E705DC7098EABEDLL;
static volatile int8_t g_363 = 0x38L;
static volatile int64_t g_367[1] = {0x78B6D9E19FCC6670LL};
static uint16_t g_369 = 0UL;
static union U1 g_382[2][3][1] = {{{{0L}},{{-1L}},{{-1L}}},{{{0L}},{{-1L}},{{-1L}}}};
static uint16_t g_418 = 0xC27DL;
static volatile uint16_t g_441 = 0x5074L;
static union U1 g_485 = {-3L};
static int16_t g_491[3] = {0x8A60L,0x8A60L,0x8A60L};
static int16_t g_519 = (-1L);
static uint16_t g_536 = 6UL;
static int16_t g_542 = (-4L);
static volatile uint64_t g_587 = 0x4A76F0093FF0AD99LL;
static uint64_t g_680 = 0x11F4750AC79F1155LL;
static int32_t g_684 = 4L;
static uint32_t g_686[2] = {1UL,1UL};
static int32_t g_708 = 0x62797587L;
static uint16_t g_790 = 0x5F6DL;
static int32_t g_896 = 0x2AF54666L;
static uint32_t g_967 = 8UL;
static uint64_t g_990 = 3UL;
static int32_t g_1008 = 0L;
static uint32_t g_1170 = 2UL;
static uint32_t g_1182 = 0xD0D633ADL;
static int32_t g_1187 = 0xDD083569L;
static uint8_t g_1219 = 0xE8L;
static int16_t g_1227 = (-1L);
static int8_t g_1236 = (-1L);
static uint32_t g_1239 = 0x8DA25D83L;
static uint32_t g_1274 = 2UL;
static uint32_t g_1277 = 0x92576880L;
static uint16_t g_1332 = 65532UL;
static uint8_t g_1335 = 0xD8L;
static const int64_t g_1340 = 0x8EE220C389749E6ELL;
static int32_t g_1384 = 0x2F586A86L;
static uint32_t g_1423 = 0x2C49350BL;
static int16_t g_1511 = 0xB5F8L;
static int64_t g_1520 = 0x57515F4C13DBC1C4LL;
static int32_t g_1729 = 5L;
static int64_t g_1730 = 0xC5314FD33F0BBCFBLL;
static int16_t g_1732[2] = {0x4C23L,0x4C23L};
static uint32_t g_1733 = 18446744073709551615UL;
static uint8_t g_1764 = 0x5AL;
static const uint16_t g_1784[1][3] = {{0UL,0UL,0UL}};
static uint32_t g_1886[2][2][1] = {{{4294967293UL},{4294967293UL}},{{4294967293UL},{4294967293UL}}};
static uint32_t g_1889 = 0x8EA5F964L;
static volatile union U1 g_1890 = {0L};
static volatile union U1 g_1898 = {0x14AF8DDBL};
static union U1 g_1899[5] = {{2L},{2L},{2L},{2L},{2L}};
static union U0 g_2037 = {-1L};
static uint32_t g_2063[3] = {1UL,1UL,1UL};
static volatile union U1 g_2066[1] = {{0L}};
static int16_t g_2093 = 0xDF45L;
static volatile uint8_t g_2094 = 6UL;
static volatile union U1 g_2122 = {0x96FA749FL};
static volatile int64_t g_2128 = 0x8A20E23402CFF129LL;
static volatile int64_t g_2129[5] = {0xE2711B0048DB5149LL,0xE2711B0048DB5149LL,0xE2711B0048DB5149LL,0xE2711B0048DB5149LL,0xE2711B0048DB5149LL};
static uint32_t g_2130 = 7UL;
static int8_t g_2217 = 0xFAL;
static int16_t g_2303[1] = {0L};
static volatile union U1 g_2329 = {0x665650EDL};
static union U1 g_2423[1] = {{0L}};
static const union U1 g_2462 = {0x929BC67DL};
static int32_t g_2486[2] = {0x2941E8E0L,0x2941E8E0L};
static union U0 g_2494 = {0L};
static uint32_t g_2515 = 0xE2C36C05L;
static volatile union U1 g_2560 = {0x83AF72CBL};



static uint16_t  func_1(void);
static int8_t  func_7(const int64_t  p_8, int8_t  p_9, int32_t  p_10, int8_t  p_11);
static uint64_t  func_12(int16_t  p_13, uint16_t  p_14, uint32_t  p_15);
static int16_t  func_20(int16_t  p_21, uint32_t  p_22, const uint32_t  p_23, int16_t  p_24);
static const union U0  func_46(int64_t  p_47, int32_t  p_48, int64_t  p_49, const uint8_t  p_50);
static int8_t  func_51(uint8_t  p_52, int32_t  p_53, uint32_t  p_54, int32_t  p_55, int32_t  p_56);
static const union U1  func_72(uint8_t  p_73, const uint32_t  p_74, uint8_t  p_75, int32_t  p_76);
static const uint32_t  func_77(uint8_t  p_78, int16_t  p_79, uint16_t  p_80);
static int32_t  func_97(uint32_t  p_98, uint16_t  p_99, int32_t  p_100, const int32_t  p_101);
static uint8_t  func_120(uint64_t  p_121, uint16_t  p_122, uint32_t  p_123, int64_t  p_124, uint16_t  p_125);
static int32_t  func_126(uint32_t  p_127, uint16_t  p_128, int32_t  p_129, uint64_t  p_130);
static uint8_t  func_135(uint16_t  p_136, int64_t  p_137, uint16_t  p_138, uint64_t  p_139);
static union U1  func_164(const uint16_t  p_165, const uint16_t  p_166, uint32_t  p_167, uint32_t  p_168);
static const uint64_t  func_170(uint16_t  p_171);
static int64_t  func_174(uint16_t  p_175);
static const int32_t  func_190(uint32_t  p_191);
static uint16_t  func_196(int64_t  p_197, int8_t  p_198, uint64_t  p_199, uint8_t  p_200);
static int32_t  func_214(const uint16_t  p_215, uint32_t  p_216, const uint32_t  p_217);
static int8_t  func_225(uint32_t  p_226, uint64_t  p_227);
static int32_t  func_251(uint16_t  p_252, uint32_t  p_253, const int32_t  p_254, uint32_t  p_255);
static union U1  func_272(int32_t  p_273);
static int16_t  func_283(int8_t  p_284, int8_t  p_285);
static uint16_t  func_286(int16_t  p_287);
static int16_t  func_288(uint16_t  p_289, uint32_t  p_290);
static int32_t  func_310(int64_t  p_311, const int16_t  p_312, uint32_t  p_313, uint64_t  p_314);
static union U0  func_350(int64_t  p_351, int8_t  p_352, uint32_t  p_353, int8_t  p_354);
static int32_t  func_372(int64_t  p_373, int8_t  p_374, uint32_t  p_375, uint8_t  p_376, uint32_t  p_377);
static uint16_t  func_391(int32_t  p_392, const int32_t  p_393);
static uint32_t  func_396(uint32_t  p_397);
static int32_t  func_412(int32_t  p_413, const int32_t  p_414, int32_t  p_415);
static int16_t  func_435(uint64_t  p_436);
static int16_t  func_450(int64_t  p_451, uint16_t  p_452, uint8_t  p_453);
static union U1  func_468(uint8_t  p_469, int32_t  p_470, int8_t  p_471);
static const uint16_t  func_502(uint32_t  p_503, uint64_t  p_504, int32_t  p_505, const uint16_t  p_506);
static uint32_t  func_507(int8_t  p_508);
static int8_t  func_552(uint32_t  p_553, uint64_t  p_554, int64_t  p_555, uint32_t  p_556, uint32_t  p_557);
static int32_t  func_580(uint32_t  p_581);
static int8_t  func_590(int32_t  p_591, int32_t  p_592);
static int64_t  func_599(uint32_t  p_600, uint16_t  p_601, uint32_t  p_602, const int64_t  p_603);
static int32_t  func_608(const int32_t  p_609, int64_t  p_610, int32_t  p_611, uint16_t  p_612, int32_t  p_613);
static const int8_t  func_622(uint64_t  p_623, int32_t  p_624, int64_t  p_625, int16_t  p_626, uint8_t  p_627);
static uint8_t  func_628(int8_t  p_629, int32_t  p_630, const uint8_t  p_631, uint64_t  p_632, uint8_t  p_633);
static const int32_t  func_655(uint64_t  p_656);
static int32_t  func_671(uint64_t  p_672, uint32_t  p_673, int16_t  p_674);
static int32_t  func_712(const int32_t  p_713, int32_t  p_714, uint8_t  p_715);
static int8_t  func_738(int8_t  p_739, uint64_t  p_740);
static uint32_t  func_751(const uint32_t  p_752, int8_t  p_753, uint32_t  p_754, uint32_t  p_755, int64_t  p_756);
static int32_t  func_765(uint64_t  p_766, uint16_t  p_767, int16_t  p_768);
static uint16_t  func_769(uint32_t  p_770);
static uint16_t  func_795(int32_t  p_796, uint32_t  p_797, uint32_t  p_798, int16_t  p_799);
static uint16_t  func_807(uint8_t  p_808);
static int64_t  func_819(const int64_t  p_820, int32_t  p_821, int64_t  p_822, uint32_t  p_823, uint32_t  p_824);
static uint8_t  func_840(int32_t  p_841);
static int32_t  func_842(const int32_t  p_843, uint32_t  p_844, int64_t  p_845);
static int32_t  func_864(uint32_t  p_865, uint32_t  p_866);
static uint8_t  func_870(uint32_t  p_871, uint32_t  p_872, int16_t  p_873);
static uint64_t  func_881(uint8_t  p_882, uint64_t  p_883, uint32_t  p_884, uint32_t  p_885, int16_t  p_886);
static int32_t  func_935(int8_t  p_936, uint8_t  p_937, int32_t  p_938, uint32_t  p_939);
static int8_t  func_978(int64_t  p_979, int16_t  p_980, int16_t  p_981, int8_t  p_982, int8_t  p_983);
static int8_t  func_986(uint64_t  p_987);
static uint8_t  func_1023(uint32_t  p_1024, int8_t  p_1025);




static uint16_t  func_1(void)
{ 
    int8_t l_6[5] = {1L,1L,1L,1L,1L};
    int32_t l_16 = 2L;
    uint32_t l_2575 = 18446744073709551615UL;
    int32_t l_2577[3];
    int i;
    for (i = 0; i < 3; i++)
        l_2577[i] = 2L;
    for (g_2 = 0; (g_2 != 9); g_2++)
    { 
        int64_t l_5[2][2] = {{0x00FE1CA2961C0F80LL,0x00FE1CA2961C0F80LL},{0x00FE1CA2961C0F80LL,0x00FE1CA2961C0F80LL}};
        int i, j;
        return l_5[0][1];
    }
    for (g_2 = 4; (g_2 >= 0); g_2 -= 1)
    { 
        int32_t l_2561 = 0x46B658A1L;
        int i;
        l_2561 = (((((func_7((l_6[g_2] > func_12(l_6[g_2], (l_6[g_2] , ((g_17[3]--) != func_20(l_6[g_2], g_2, l_6[0], g_2))), l_6[1])), g_1886[1][0][0], l_6[4], l_6[g_2]) , g_2560) , 6L) & l_6[g_2]) , 65528UL) <= 3UL);
    }
    for (g_1274 = 0; (g_1274 > 10); g_1274 = safe_add_func_uint32_t_u_u(g_1274, 4))
    { 
        const int32_t l_2574 = 1L;
        int32_t l_2578[2];
        int i;
        for (i = 0; i < 2; i++)
            l_2578[i] = 0xDE19BB31L;
        for (g_2037.f2 = 11; (g_2037.f2 > (-19)); g_2037.f2 = safe_sub_func_int16_t_s_s(g_2037.f2, 7))
        { 
            int64_t l_2576 = 0L;
            g_204 = ((l_2578[1] = (((g_66 |= g_2303[0]) >= (safe_mod_func_int8_t_s_s((g_2217 &= ((((l_2577[2] = ((safe_add_func_uint16_t_u_u((safe_add_func_int64_t_s_s(g_967, (safe_rshift_func_uint8_t_u_s(((l_2574 && (((l_16 = (g_680 = (0xC9L ^ g_1008))) && l_2575) >= 0xC47EL)) > g_1277), l_2576)))), l_2576)) | l_6[0])) != g_237) , l_2574) , 0x06L)), g_2560.f0))) != g_71.f0)) == l_6[0]);
        }
        if (l_2577[1])
            continue;
    }
    return l_2577[2];
}



static int8_t  func_7(const int64_t  p_8, int8_t  p_9, int32_t  p_10, int8_t  p_11)
{ 
    int32_t l_2554 = (-1L);
    int32_t l_2559[2];
    int i;
    for (i = 0; i < 2; i++)
        l_2559[i] = 0x1ED5F177L;
    g_1729 = 0x77AA58F0L;
    l_2559[0] = ((9L >= ((safe_div_func_int16_t_s_s(p_11, l_2554)) && (safe_rshift_func_int8_t_s_s((((g_2494.f2 = (l_2554 = (safe_rshift_func_int16_t_s_s(p_11, g_1332)))) , 0xA3L) | p_9), p_9)))) <= l_2559[0]);
    return g_66;
}



static uint64_t  func_12(int16_t  p_13, uint16_t  p_14, uint32_t  p_15)
{ 
    int32_t l_2548 = 1L;
    int32_t l_2550 = 0L;
    const uint8_t l_2551 = 255UL;
    for (g_93 = 15; (g_93 == (-5)); g_93 = safe_sub_func_uint8_t_u_u(g_93, 6))
    { 
        g_292[0] &= (safe_rshift_func_uint16_t_u_s((l_2548 = 0xA2D1L), ((!(((g_206 = l_2550) != (l_2551 , p_14)) == l_2551)) <= 0x3BB6L)));
        if (p_15)
            break;
    }
    return g_110;
}



static int16_t  func_20(int16_t  p_21, uint32_t  p_22, const uint32_t  p_23, int16_t  p_24)
{ 
    int8_t l_25[4] = {0xB4L,0xB4L,0xB4L,0xB4L};
    int64_t l_29[5];
    int32_t l_30 = (-10L);
    int32_t l_31[5] = {0x84EB300AL,0x84EB300AL,0x84EB300AL,0x84EB300AL,0x84EB300AL};
    int32_t l_34 = 0x5D8D3410L;
    int64_t l_2491[5][1][1] = {{{1L}},{{0x7F65B933455E69BDLL}},{{1L}},{{0x7F65B933455E69BDLL}},{{1L}}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_29[i] = 0xF1BB1300CA3C47AALL;
    for (p_24 = 0; (p_24 <= 3); p_24 += 1)
    { 
        int32_t l_28 = 0x69CD17CDL;
        int32_t l_32 = 0xB5C4CE10L;
        int64_t l_35 = 0xE7587697AB83DE37LL;
        int32_t l_36 = 1L;
        int32_t l_37 = 0x26A25A95L;
        uint32_t l_90 = 0x1232C2F6L;
        int16_t l_92 = 0x5065L;
        int8_t l_94 = (-1L);
        uint8_t l_2459 = 0x82L;
        uint64_t l_2524 = 0UL;
        int i;
        g_41 = (l_25[p_24] & (((safe_lshift_func_uint8_t_u_s((g_38[3]++), 6)) && g_2) | 0x7D69FDB8L));
        l_31[2] = ((l_30 = (safe_mul_func_uint8_t_u_u(p_23, ((l_29[4] > (safe_rshift_func_int16_t_s_s((func_46((func_51(p_23, l_36, l_34, g_41, l_30) || p_22), g_33, g_64[4], p_22) , l_31[2]), g_71.f3))) > l_35)))) ^ l_31[2]);
        if ((g_38[3] == ((func_72(p_24, (l_31[1] |= func_77(((safe_lshift_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s((l_36 &= (~((g_93 &= (g_2 == ((((func_51((safe_unary_minus_func_int64_t_s((safe_mul_func_int16_t_s_s((g_91 = (+(l_90 = ((0x6F84L && p_23) && 0x111CL)))), l_37)))), l_25[p_24], l_25[p_24], g_71.f3, l_29[4]) & p_24) > l_29[0]) || l_37) <= l_92))) < 0xE65A1B20L))), l_94)) , g_69), 5)) > l_35), p_21, p_22)), g_1899[0].f1, l_2459) , 0xEE6AL) | g_71.f0)))
        { 
            uint8_t l_2485 = 5UL;
            int32_t l_2487[3];
            const uint64_t l_2520[3][1] = {{0xEDA8BA64517EC1BDLL},{0xEDA8BA64517EC1BDLL},{0xEDA8BA64517EC1BDLL}};
            int i, j;
            for (i = 0; i < 3; i++)
                l_2487[i] = 3L;
            l_2487[0] ^= (l_34 , ((p_22 >= (safe_rshift_func_int8_t_s_u((((safe_mod_func_int32_t_s_s((((((l_37 |= (safe_div_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s((p_21 = (((((safe_lshift_func_int16_t_s_s(((l_36 = 1UL) & (safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s(((l_30 &= (safe_add_func_int8_t_s_s((safe_add_func_uint32_t_u_u(5UL, l_31[3])), g_363))) || g_363), l_94)), 0x50ACL)) && l_2485), l_2485)), 0x03L))), 13)) < p_24) <= l_34) <= g_2486[0]) < 0x8916L)), 3)), l_2485))) || l_34) || 1UL) && 0x732E9B35F05DCC3BLL) < g_1764), (-8L))) == g_686[0]) == p_22), 7))) == l_31[1]));
            if ((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int8_t_s(l_2491[0][0][0])), p_24)))
            { 
                uint32_t l_2500 = 0x5B50996BL;
                l_2500 = (safe_div_func_uint32_t_u_u((g_2494 , p_23), ((safe_rshift_func_int8_t_s_s((safe_div_func_uint64_t_u_u(g_1335, (((+(g_684 = (((((l_30 ^= (0x6DAD368B002A113FLL & p_23)) ^ p_21) , p_21) , 1L) <= 0xE410L))) , l_29[4]) && p_23))), l_2487[0])) , g_680)));
                g_1729 = (((g_2122.f1 , (l_28 &= ((((safe_add_func_uint16_t_u_u((l_2500 , (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u(65530UL, (safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((p_23 | g_1520), 9)), p_23)))), 4)), g_238)), l_2487[0]))), g_65)) , l_2487[1]) > g_1732[0]) , l_25[0]))) , 4294967295UL) , p_22);
                g_2515 = ((-1L) || p_21);
            }
            else
            { 
                g_684 = (p_21 || (0x14AAB95B41CAE139LL && p_23));
            }
            for (g_1733 = 0; (g_1733 <= 0); g_1733 += 1)
            { 
                uint8_t l_2523 = 0xEAL;
                g_292[0] = (((safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((l_2520[0][0] > ((0xE1C2B64B3F26CDBCLL < (((safe_div_func_uint64_t_u_u(p_24, ((g_33 = (-5L)) , p_21))) >= p_21) && 4UL)) ^ g_441)) ^ p_22), g_330.f1)), (-1L))) != 9L) | 1L);
                return l_2523;
            }
        }
        else
        { 
            int32_t l_2540[1];
            int32_t l_2543 = (-3L);
            int i;
            for (i = 0; i < 1; i++)
                l_2540[i] = 0L;
            if ((l_32 = p_23))
            { 
                l_2524--;
                if (p_22)
                    continue;
                if (g_157)
                    continue;
            }
            else
            { 
                uint32_t l_2529 = 6UL;
                g_292[0] = g_2486[0];
                g_292[0] = (safe_lshift_func_uint8_t_u_s((g_1886[1][1][0] , 0x57L), (l_2529 < (((((safe_add_func_uint16_t_u_u((l_28 = (safe_rshift_func_int8_t_s_s(l_2529, 1))), g_2303[0])) == 4294967295UL) != 0x890083FEL) , p_23) == l_32))));
            }
            for (g_33 = 1; (g_33 >= 0); g_33 -= 1)
            { 
                int32_t l_2541 = (-2L);
                int32_t l_2542[2][2][3] = {{{0x27DC2FADL,(-8L),0x27DC2FADL},{(-1L),(-1L),(-1L)}},{{0x27DC2FADL,(-8L),0x27DC2FADL},{(-1L),(-1L),(-1L)}}};
                int i, j, k;
                l_31[p_24] = l_31[(g_33 + 3)];
                l_2543 = ((g_686[g_33] == (((safe_mod_func_uint16_t_u_u(((0x51581F2274BD5C76LL > ((l_2542[0][1][2] ^= (l_2541 |= (safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((l_2540[0] <= g_159[1]), l_31[(g_33 + 3)])), 10)))) == g_2494.f2)) <= g_238), g_110)) || g_330.f1) != l_31[4])) > g_294);
                if (l_34)
                    break;
            }
            for (g_1332 = 0; (g_1332 <= 3); g_1332 += 1)
            { 
                return p_22;
            }
        }
    }
    return g_1520;
}



static const union U0  func_46(int64_t  p_47, int32_t  p_48, int64_t  p_49, const uint8_t  p_50)
{ 
    volatile int32_t l_70 = 1L;
    l_70 = g_69;
    return g_71;
}



static int8_t  func_51(uint8_t  p_52, int32_t  p_53, uint32_t  p_54, int32_t  p_55, int32_t  p_56)
{ 
    int16_t l_57 = 1L;
    int32_t l_58 = 0xA2B52F10L;
    int32_t l_59[3];
    uint32_t l_60 = 0x1B015869L;
    int i;
    for (i = 0; i < 3; i++)
        l_59[i] = 0x9FF98E47L;
    l_60++;
    for (g_41 = 0; (g_41 <= 3); g_41 += 1)
    { 
        int32_t l_63 = 0x51060F33L;
        int i;
        l_63 = g_38[g_41];
    }
    --g_66;
    return p_54;
}



static const union U1  func_72(uint8_t  p_73, const uint32_t  p_74, uint8_t  p_75, int32_t  p_76)
{ 
    for (g_41 = (-22); (g_41 >= (-11)); g_41++)
    { 
        return g_2462;
    }
    return g_2462;
}



static const uint32_t  func_77(uint8_t  p_78, int16_t  p_79, uint16_t  p_80)
{ 
    uint64_t l_103[5][5] = {{0x120DA2E755E18DB5LL,0x120DA2E755E18DB5LL,18446744073709551615UL,1UL,18446744073709551615UL},{0x120DA2E755E18DB5LL,0x120DA2E755E18DB5LL,18446744073709551615UL,1UL,18446744073709551615UL},{0x120DA2E755E18DB5LL,0x120DA2E755E18DB5LL,18446744073709551615UL,1UL,18446744073709551615UL},{0x120DA2E755E18DB5LL,0x120DA2E755E18DB5LL,18446744073709551615UL,1UL,18446744073709551615UL},{0x120DA2E755E18DB5LL,0x120DA2E755E18DB5LL,18446744073709551615UL,1UL,18446744073709551615UL}};
    int i, j;
    g_117[3][0] |= (safe_mod_func_int32_t_s_s(func_97(p_78, g_93, (g_102[2] |= p_79), ((((((((-4L) <= l_103[4][1]) || 0xDD6BBCA5L) , p_79) && p_80) & g_66) & p_79) , l_103[3][3])), p_79));
    if (((g_93 &= (((safe_lshift_func_uint8_t_u_s(func_120(p_80, (((-1L) != func_126(p_79, g_38[1], p_80, g_71.f1)) < l_103[4][1]), l_103[1][4], g_33, g_102[2]), p_80)) , l_103[0][4]) || p_78)) | 4UL))
    { 
        int64_t l_156 = 1L;
        int32_t l_158[4][2][5] = {{{1L,0xC4517037L,0x12E90868L,(-10L),0x12E90868L},{0x12E90868L,0x12E90868L,(-2L),0x010899EAL,0x6E128E9CL}},{{0x12E90868L,0x312A2FD1L,0x6E128E9CL,(-1L),(-1L)},{1L,1L,0x498979BAL,1L,0x268D47C0L}},{{0x53070A51L,0x312A2FD1L,0x312A2FD1L,0x53070A51L,(-9L)},{9L,0x12E90868L,0x312A2FD1L,0x6E128E9CL,(-1L)}},{{0x6E128E9CL,0xC4517037L,0x498979BAL,1L,0x312A2FD1L},{1L,9L,0x6E128E9CL,0x6E128E9CL,9L}}};
        int i, j, k;
        for (g_41 = 0; (g_41 <= (-30)); g_41 = safe_sub_func_int32_t_s_s(g_41, 1))
        { 
            uint16_t l_153 = 0x2CD8L;
            const int32_t l_155 = 0L;
            int32_t l_2449 = 0L;
            int32_t l_2450[2];
            int i;
            for (i = 0; i < 2; i++)
                l_2450[i] = 0L;
            g_159[1] = (func_135(((l_156 = (p_79 | func_97(((((l_153 = 0xD7L) ^ g_144[0][0]) , (!6L)) & g_38[3]), l_103[4][1], p_78, l_155))) >= l_103[4][1]), g_157, l_103[0][0], l_158[2][0][1]) < p_79);
            g_292[0] = (safe_div_func_uint16_t_u_u(((l_2450[0] = (safe_mod_func_uint64_t_u_u((l_2449 = (func_164(p_80, ((l_158[2][1][1] | ((g_93 |= l_155) > 0x68823E01F0FAE34BLL)) && l_155), l_155, g_71.f1) , 0x707DEDA1B9C7E71FLL)), l_103[4][3]))) && l_158[2][0][1]), g_1784[0][2]));
        }
        g_1384 ^= ((safe_mod_func_uint16_t_u_u((8UL < ((((l_158[2][0][1] > (((g_1277 >= (g_237 != l_156)) == p_78) == (-2L))) < 0x04D17DD0727C4C34LL) ^ g_2063[1]) && (-1L))), 0x38B6L)) == 0x7D1A44D7L);
    }
    else
    { 
        return g_367[0];
    }
    g_292[0] = (safe_mod_func_uint64_t_u_u((g_1511 == (g_93 >= ((safe_mod_func_int32_t_s_s((g_1898 , (g_896 > 0x5EL)), p_79)) < l_103[1][3]))), p_80));
    return p_79;
}



static int32_t  func_97(uint32_t  p_98, uint16_t  p_99, int32_t  p_100, const int32_t  p_101)
{ 
    uint32_t l_108 = 18446744073709551607UL;
    int32_t l_111 = (-5L);
    int32_t l_112 = 0L;
    int32_t l_113[2];
    int i;
    for (i = 0; i < 2; i++)
        l_113[i] = (-1L);
    for (g_66 = 0; (g_66 == 46); g_66++)
    { 
        for (g_91 = 0; (g_91 > (-10)); g_91--)
        { 
            l_108 = g_71.f3;
            g_109[2] = 6L;
        }
    }
    g_114++;
    return g_38[3];
}



static uint8_t  func_120(uint64_t  p_121, uint16_t  p_122, uint32_t  p_123, int64_t  p_124, uint16_t  p_125)
{ 
    for (p_123 = 0; (p_123 <= 3); p_123 += 1)
    { 
        --g_148;
    }
    return g_143;
}



static int32_t  func_126(uint32_t  p_127, uint16_t  p_128, int32_t  p_129, uint64_t  p_130)
{ 
    int32_t l_142[2][2][2];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
                l_142[i][j][k] = 0xDF4FAD40L;
        }
    }
    l_142[1][0][0] = (safe_sub_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(g_64[0], 5)) , 1UL), func_135(g_71.f0, ((safe_mod_func_uint8_t_u_u(((-9L) && g_102[2]), l_142[0][1][1])) == g_66), l_142[0][1][1], g_143)));
    l_142[0][1][1] |= (0x3EL >= (-1L));
    return l_142[0][0][1];
}



static uint8_t  func_135(uint16_t  p_136, int64_t  p_137, uint16_t  p_138, uint64_t  p_139)
{ 
    uint32_t l_147[3][2];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_147[i][j] = 4294967287UL;
    }
    g_144[0][0]++;
    return l_147[1][0];
}



static union U1  func_164(const uint16_t  p_165, const uint16_t  p_166, uint32_t  p_167, uint32_t  p_168)
{ 
    int64_t l_169 = 0xC530126A6CC7B1BDLL;
    uint32_t l_178 = 3UL;
    int32_t l_179 = 1L;
    int32_t l_181 = 0x4C82FA94L;
    uint64_t l_257 = 0xE4AA4CFAD4D3F9ACLL;
    uint32_t l_2399 = 18446744073709551608UL;
    if (func_120(l_169, p_167, ((((-3L) >= func_170((!((~((l_181 = func_174((l_179 = (((safe_add_func_uint32_t_u_u(p_166, l_169)) , p_166) & l_178)))) ^ g_102[2])) ^ 0x4D9BCEA6L)))) != 1UL) && (-3L)), p_168, p_168))
    { 
        uint16_t l_189 = 1UL;
        int32_t l_222[5] = {0L,0L,0L,0L,0L};
        int64_t l_2446 = 0L;
        int i;
        for (g_66 = 0; (g_66 != 9); g_66 = safe_add_func_int8_t_s_s(g_66, 9))
        { 
            int32_t l_188 = 0x11769B01L;
            l_188 = (p_167 , 0x4584B11EL);
            if (l_189)
                break;
        }
        if (func_190((g_185 != (g_102[3] = l_178))))
        { 
            return g_209;
        }
        else
        { 
            uint32_t l_234 = 0xC3BE27DDL;
            int32_t l_256 = 0x0234739FL;
            int32_t l_2400 = 0x7D2B9C1EL;
            int32_t l_2432 = 0x9B24759CL;
            if ((safe_sub_func_uint64_t_u_u(((-1L) & (safe_div_func_uint32_t_u_u(p_167, func_214(func_170(l_189), l_181, l_178)))), 0x2908B59E8C66258ELL)))
            { 
                uint64_t l_220[5] = {0x7066E75AC6F2265DLL,0x7066E75AC6F2265DLL,0x7066E75AC6F2265DLL,0x7066E75AC6F2265DLL,0x7066E75AC6F2265DLL};
                int i;
                l_220[3] = 0x5FD11F43L;
            }
            else
            { 
                g_204 ^= (l_222[3] = (safe_unary_minus_func_uint32_t_u(l_169)));
            }
            if ((safe_div_func_int8_t_s_s((g_33 = (func_225(p_165, (safe_mod_func_uint32_t_u_u(g_159[1], (safe_div_func_int32_t_s_s((g_232 = g_93), l_179))))) <= 0x60L)), g_41)))
            { 
                uint32_t l_244[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_244[i] = 0x0699C989L;
                l_234--;
                --g_238;
                l_222[3] = ((safe_unary_minus_func_int64_t_s(g_117[1][0])) == (safe_lshift_func_uint16_t_u_u(l_244[2], ((~(safe_mod_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u(1UL, func_126(p_166, p_165, l_234, l_244[2]))), g_109[1]))) || p_167))));
            }
            else
            { 
                int32_t l_2362[5];
                int32_t l_2363 = 0L;
                int32_t l_2377 = 5L;
                int i;
                for (i = 0; i < 5; i++)
                    l_2362[i] = 0x2CD524CDL;
                l_2363 ^= (l_2362[0] = (((g_250 ^= 1L) ^ (func_251((((l_257++) & p_167) <= p_166), p_168, g_237, g_157) ^ g_71.f3)) || 0x4EDBL));
                l_2377 &= (safe_mod_func_int8_t_s_s((safe_mod_func_int64_t_s_s((((0x3691B537893BFE8DLL != (safe_sub_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u((((~((l_189 , (l_222[0] = (safe_sub_func_uint32_t_u_u(g_71.f2, (safe_sub_func_int8_t_s_s(l_2363, 6UL)))))) ^ 0xCFAF8DE7L)) == l_2362[1]) || p_167), 14)), p_166))) >= l_2362[0]) > 0L), p_168)), 0xD6L));
                l_256 = (safe_add_func_uint32_t_u_u((--g_1182), l_256));
            }
            if (((safe_div_func_int16_t_s_s((func_350((safe_div_func_uint8_t_u_u(((safe_div_func_int64_t_s_s((safe_sub_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((safe_add_func_uint8_t_u_u((((safe_add_func_uint64_t_u_u(0UL, (~(l_2399 >= 0x6BEF1293L)))) ^ l_2400) | 0x18L), l_234)) > g_1890.f0) , 7L), 8)), l_169)), 0UL)), (-1L))) != p_166), g_536)), g_117[3][0], g_102[2], p_165) , g_71.f2), 9UL)) != 4L))
            { 
                l_256 = (((safe_mod_func_uint16_t_u_u((safe_div_func_int32_t_s_s((safe_div_func_int32_t_s_s((safe_add_func_int16_t_s_s((safe_sub_func_int32_t_s_s(g_382[0][1][0].f1, l_2400)), ((((~(safe_div_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((((((safe_rshift_func_uint16_t_u_s((((!(p_165 != ((safe_mod_func_uint16_t_u_u(p_165, p_167)) | 0x301D5B81C2C180FBLL))) > l_222[3]) , p_167), l_189)) || 0xBCB73D1CL) & p_168) && g_1890.f1) > 18446744073709551611UL), g_159[1])), 1UL)) < g_686[1]), 0xB1L))) , p_166) & 0L) >= 9UL))), p_167)), g_990)), l_169)) ^ (-8L)) <= 0x395871305DB198BDLL);
                return g_2423[0];
            }
            else
            { 
                uint16_t l_2433 = 0xA97DL;
                g_1729 ^= ((safe_sub_func_uint8_t_u_u((((((g_708 & (((l_256 = 0xB442885A5B629970LL) < (((l_2432 = ((safe_add_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u(1UL, (func_272((1L <= g_2217)) , 0UL))) || p_168), p_167)), 0UL)) == g_1335)) != l_2433) > l_257)) | 0x5064586D1974028ELL)) ^ 1L) , g_2066[0].f1) > g_1236) >= 0xD7F4CAB3L), 0x99L)) , g_1182);
                g_292[0] = (safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(((0xBCF5L >= p_167) | (safe_add_func_uint8_t_u_u(p_167, g_294))), 3)), l_189));
            }
        }
        l_179 = (safe_sub_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(g_790, (0UL == (((((safe_mod_func_int16_t_s_s((l_2399 | l_222[3]), 65535UL)) , l_2446) & 9UL) | p_168) != p_168)))), p_165));
    }
    else
    { 
        for (g_91 = 0; (g_91 <= 0); g_91 += 1)
        { 
            int i;
            g_292[g_91] = p_166;
            for (g_1520 = 13; (g_1520 != 13); g_1520 = safe_add_func_uint32_t_u_u(g_1520, 6))
            { 
                if (g_159[3])
                    break;
            }
        }
    }
    return g_2122;
}



static const uint64_t  func_170(uint16_t  p_171)
{ 
    int32_t l_182 = 4L;
    int32_t l_183 = 0x39DEF6EFL;
    g_185 = (g_184 = (l_183 &= l_182));
    return l_183;
}



static int64_t  func_174(uint16_t  p_175)
{ 
    uint32_t l_180 = 0xC4E0F54CL;
    return l_180;
}



static const int32_t  func_190(uint32_t  p_191)
{ 
    uint16_t l_201 = 0x24ABL;
    int32_t l_202[1];
    int i;
    for (i = 0; i < 1; i++)
        l_202[i] = (-1L);
    l_202[0] = (g_71 , ((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(g_69, func_196(l_201, l_201, l_202[0], l_202[0]))), 4UL)) <= 0x22D5L));
    g_206++;
    return g_66;
}



static uint16_t  func_196(int64_t  p_197, int8_t  p_198, uint64_t  p_199, uint8_t  p_200)
{ 
    int64_t l_203[4][5][4] = {{{1L,0x07C66225F419C157LL,1L,0x34017EA376DD06A0LL},{(-4L),0x4FDBAA038293169CLL,0x0E5E2DEF9370DA03LL,0x07C66225F419C157LL},{(-1L),0L,0x0E5E2DEF9370DA03LL,0x7D7012D8CDCC97E9LL},{(-4L),2L,1L,0xF44ECFE5F798932ALL},{1L,(-8L),0x7D7012D8CDCC97E9LL,(-9L)}},{{0x7D7012D8CDCC97E9LL,(-9L),(-3L),0x4FDBAA038293169CLL},{(-9L),2L,(-1L),0xFC9525464414D6DALL},{0x07C66225F419C157LL,(-1L),(-1L),0x07C66225F419C157LL},{0x0E5E2DEF9370DA03LL,0xF44ECFE5F798932ALL,0xA00D3CD378FEF952LL,0x82CA4FB355C915C0LL},{(-9L),0x07C66225F419C157LL,0xCD4E5047FADFC476LL,0xAD26FA3AE11F4DA1LL}},{{0xFC9525464414D6DALL,1L,0x7D7012D8CDCC97E9LL,0xAD26FA3AE11F4DA1LL},{(-3L),0x07C66225F419C157LL,(-8L),0x82CA4FB355C915C0LL},{(-4L),0xF44ECFE5F798932ALL,0x2F218DAE918E3CBCLL,0x07C66225F419C157LL},{0L,9L,1L,0x4FDBAA038293169CLL},{0x438FE63D49D56FFFLL,(-3L),0xC0DD84272FD4B8F0LL,0x2F218DAE918E3CBCLL}},{{0xA00D3CD378FEF952LL,1L,0xF44ECFE5F798932ALL,1L},{0x4FDBAA038293169CLL,0xC0DD84272FD4B8F0LL,(-1L),0x0E5E2DEF9370DA03LL},{0xC0DD84272FD4B8F0LL,(-3L),0x438FE63D49D56FFFLL,0xCF4DCE6FA7176104LL},{(-1L),0xB797A8B7766AA345LL,0xAD26FA3AE11F4DA1LL,(-1L)},{(-1L),0x2F218DAE918E3CBCLL,0x438FE63D49D56FFFLL,0x41D115FE2047E026LL}}};
    int i, j, k;
    l_203[3][3][0] ^= 4L;
    return g_66;
}



static int32_t  func_214(const uint16_t  p_215, uint32_t  p_216, const uint32_t  p_217)
{ 
    for (p_216 = 0; (p_216 == 31); p_216 = safe_add_func_int64_t_s_s(p_216, 9))
    { 
        if (p_215)
            break;
        if (g_38[3])
            break;
    }
    return g_102[1];
}



static int8_t  func_225(uint32_t  p_226, uint64_t  p_227)
{ 
    uint16_t l_233 = 65527UL;
    l_233 |= 0x23ED2118L;
    return g_205;
}



static int32_t  func_251(uint16_t  p_252, uint32_t  p_253, const int32_t  p_254, uint32_t  p_255)
{ 
    uint16_t l_260 = 0UL;
    uint32_t l_267 = 7UL;
    int16_t l_268 = 0xBD6AL;
    int32_t l_332 = 0xEBD65297L;
    uint32_t l_333 = 0x04C18D01L;
    int32_t l_2331 = (-1L);
    if ((l_260 = p_252))
    { 
        uint32_t l_266 = 1UL;
        int32_t l_339 = (-6L);
        for (g_185 = 19; (g_185 > (-11)); --g_185)
        { 
            uint16_t l_263[2];
            int i;
            for (i = 0; i < 2; i++)
                l_263[i] = 2UL;
            l_263[0] |= (-1L);
        }
lbl_340:
        g_204 = ((safe_rshift_func_int16_t_s_u(l_266, 5)) && ((l_267 == (p_253 && func_126(l_266, g_148, l_268, g_93))) && p_254));
        for (l_267 = 0; (l_267 >= 15); l_267 = safe_add_func_int16_t_s_s(l_267, 1))
        { 
            int8_t l_338 = 0x87L;
            if (l_267)
            { 
                g_331 &= (g_238 , ((safe_unary_minus_func_uint32_t_u((func_272((0L | ((safe_mod_func_int8_t_s_s((-2L), 1L)) <= g_41))) , g_33))) , p_252));
                if (p_252)
                    continue;
                return g_157;
            }
            else
            { 
                l_333++;
                g_292[0] = l_260;
                l_339 = (safe_div_func_int32_t_s_s(0L, ((g_148 || (l_338 ^= p_252)) | ((0xAAL || l_260) < p_252))));
            }
            if (l_333)
                goto lbl_340;
            if ((((safe_sub_func_int8_t_s_s((-7L), (g_148 , ((safe_lshift_func_int16_t_s_s((l_339 ^= g_159[1]), ((func_286((6L ^ l_338)) && 250UL) , p_252))) == 8UL)))) != g_109[1]) ^ (-2L)))
            { 
                g_204 |= g_184;
            }
            else
            { 
                int32_t l_347 = 5L;
                int32_t l_2304 = (-2L);
                l_2304 = ((g_2303[0] |= (((g_292[0] >= l_347) != ((safe_lshift_func_uint16_t_u_s((func_350(((((safe_lshift_func_int16_t_s_s(((func_225((safe_mul_func_uint8_t_u_u(func_190(func_135(l_267, p_252, l_347, g_159[0])), g_33)), p_252) ^ 0xD18EL) >= 5UL), g_292[0])) && l_347) != p_253) , 0xB391B31A1AFF0C2FLL), g_102[2], l_347, g_109[1]) , l_338), l_260)) > p_255)) == g_292[0])) >= 0xBEL);
            }
        }
    }
    else
    { 
        uint64_t l_2311[3][3] = {{0x1E8BDD6CA21C9BBELL,0x1E8BDD6CA21C9BBELL,0x1E8BDD6CA21C9BBELL},{0UL,0xC01992C5440EFBDFLL,0UL},{0x1E8BDD6CA21C9BBELL,0x1E8BDD6CA21C9BBELL,0x1E8BDD6CA21C9BBELL}};
        const int32_t l_2312 = 0xB21DA081L;
        int i, j;
        for (g_684 = (-10); (g_684 < (-5)); ++g_684)
        { 
            for (g_1511 = 0; (g_1511 <= (-4)); g_1511 = safe_sub_func_uint8_t_u_u(g_1511, 6))
            { 
                return g_2;
            }
        }
        if ((p_253 ^ (((g_93 < (safe_div_func_int64_t_s_s(((l_332 |= (((l_2311[0][1] = (0xE5L | p_255)) , g_587) , p_253)) >= 0xE9053590L), l_2312))) == p_255) , l_2312)))
        { 
            uint8_t l_2330 = 249UL;
            l_2331 = (l_332 = (safe_lshift_func_int16_t_s_u(((((safe_lshift_func_uint8_t_u_s((((safe_sub_func_uint8_t_u_u((((g_896 = 0x28FAC4D0L) , (safe_lshift_func_int8_t_s_s((((safe_rshift_func_int8_t_s_s(((safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((-3L), (0x837A6FEA51F3D07BLL | (safe_mod_func_int16_t_s_s(p_253, g_144[0][0]))))), 4294967287UL)) >= p_255), 0)) == l_2311[2][1]) || 0x41C0822F5662C95FLL), l_2311[1][2]))) && p_254), p_252)) , g_2329) , g_69), l_2330)) > l_2330) > p_255) != p_254), l_260)));
        }
        else
        { 
            uint16_t l_2353 = 0xAC34L;
            for (g_143 = 0; (g_143 != 51); g_143++)
            { 
                g_292[0] = (g_69 && 0x8184L);
            }
            for (g_232 = (-13); (g_232 > 6); ++g_232)
            { 
                return g_204;
            }
            l_332 = ((p_252 & (p_255 = ((safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((g_1732[0] = p_255), 4)), ((g_536 &= (((safe_sub_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((+(safe_sub_func_uint8_t_u_u((((((safe_rshift_func_int16_t_s_u(((((p_254 <= ((((l_2353 = ((safe_lshift_func_int16_t_s_u(p_255, 13)) >= g_1236)) , p_254) == l_2311[2][1]) >= p_254)) , 0x91L) || p_253) == l_2312), 13)) == 0x7267566B032D0999LL) && 0xAEFA3F404F65CC6ALL) && g_2217) ^ g_71.f0), g_109[1]))), (-1L))), g_2129[2])) , l_2353) & l_2331)) , l_2311[2][2]))) >= l_2311[0][1]))) , p_252);
        }
    }
    g_204 &= (safe_add_func_int32_t_s_s(l_267, g_330.f1));
    for (g_1277 = 0; (g_1277 != 53); ++g_1277)
    { 
        int32_t l_2358 = 0x7EA5B27EL;
        int32_t l_2359 = 0L;
        l_2331 ^= (((g_185 &= 0x671672C8BC87BF59LL) || (l_2359 = ((l_268 , (g_206 = ((l_2358 = p_255) == (g_1274 & l_260)))) == 0UL))) ^ p_254);
        for (g_519 = 0; (g_519 > (-12)); --g_519)
        { 
            for (p_255 = 0; (p_255 <= 0); p_255 += 1)
            { 
                int i;
                if (g_2129[p_255])
                    break;
                return g_2129[(p_255 + 1)];
            }
            return l_2358;
        }
    }
    return g_2037.f3;
}



static union U1  func_272(int32_t  p_273)
{ 
    int32_t l_317 = 0xB8241A09L;
    for (g_66 = 0; (g_66 <= 2); g_66 += 1)
    { 
        int32_t l_318 = 0x0CAD51E1L;
        int i;
        g_292[0] = ((g_110 = (safe_sub_func_int64_t_s_s(((((((safe_rshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((+((g_109[g_66] || (((g_91 <= func_283(((l_318 = (((g_65 >= (func_286(func_288(g_109[g_66], g_33)) > l_317)) || g_109[2]) < g_38[1])) <= l_317), l_317)) , p_273) < g_41)) && p_273)), 1UL)), 1)) < g_2) | 0x42B42E006BCCA874LL) || p_273) , g_109[g_66]) & g_237), 1L))) < 255UL);
    }
    return g_330;
}



static int16_t  func_283(int8_t  p_284, int8_t  p_285)
{ 
    int16_t l_325 = 0x5A87L;
    int32_t l_326[3];
    int16_t l_329 = 0xACB0L;
    int i;
    for (i = 0; i < 3; i++)
        l_326[i] = (-1L);
    for (g_93 = 0; (g_93 != (-14)); g_93--)
    { 
        l_329 = (safe_add_func_uint32_t_u_u((safe_div_func_int16_t_s_s(l_325, func_170(((l_326[1] = func_170(p_285)) == (safe_add_func_uint8_t_u_u(254UL, 0x21L)))))), l_325));
    }
    return g_238;
}



static uint16_t  func_286(int16_t  p_287)
{ 
    uint16_t l_299 = 1UL;
    int32_t l_302 = 0xCF5E685BL;
    int32_t l_303 = 1L;
    uint16_t l_307[3][3][5] = {{{0xB292L,0x16E1L,0xB292L,65527UL,0x4993L},{65529UL,0xD8C5L,0xD8C5L,65529UL,0xD8C5L},{0x4993L,0x16E1L,0xE49BL,0x16E1L,0x4993L}},{{0xD8C5L,65529UL,0xD8C5L,0xD8C5L,65529UL},{0x4993L,65527UL,0xB292L,0x16E1L,0xB292L},{65529UL,65529UL,0xD5BEL,65529UL,65529UL}},{{0xB292L,0x16E1L,0xB292L,65527UL,0x4993L},{65529UL,0xD8C5L,0xD8C5L,65529UL,0xD8C5L},{0x4993L,0x16E1L,0xE49BL,0x16E1L,0x4993L}}};
    int i, j, k;
    l_299 = 0L;
    for (g_238 = 0; (g_238 < 33); g_238++)
    { 
        uint32_t l_304 = 0x1C6AC34FL;
        l_304++;
        if (g_184)
            continue;
        --l_307[1][0][0];
    }
    g_292[0] = func_310((g_159[1] , ((-1L) >= ((p_287 , 8UL) != (-1L)))), g_41, g_206, g_237);
    return l_299;
}



static int16_t  func_288(uint16_t  p_289, uint32_t  p_290)
{ 
    int32_t l_291 = (-3L);
    int32_t l_293[2];
    int32_t l_295[5] = {1L,1L,1L,1L,1L};
    uint32_t l_296 = 18446744073709551608UL;
    int i;
    for (i = 0; i < 2; i++)
        l_293[i] = (-1L);
    l_296--;
    return l_293[0];
}



static int32_t  func_310(int64_t  p_311, const int16_t  p_312, uint32_t  p_313, uint64_t  p_314)
{ 
    int32_t l_315 = (-1L);
    int32_t l_316 = (-1L);
    for (g_294 = 0; (g_294 >= 0); g_294 -= 1)
    { 
        int i;
        return g_292[g_294];
    }
    l_316 |= (l_315 | func_196(p_312, l_315, g_232, l_315));
    return l_315;
}



static union U0  func_350(int64_t  p_351, int8_t  p_352, uint32_t  p_353, int8_t  p_354)
{ 
    int64_t l_361 = 0L;
    int32_t l_362 = 0x09BD2271L;
    int32_t l_366 = 5L;
    for (g_238 = 0; (g_238 != 7); g_238 = safe_add_func_uint64_t_u_u(g_238, 1))
    { 
        int64_t l_364 = (-1L);
        int32_t l_365 = 0x97C7E432L;
        int32_t l_368 = 0xBB942920L;
        --g_369;
        g_204 = func_372(p_352, (((safe_rshift_func_int8_t_s_u(p_351, (((safe_sub_func_uint8_t_u_u((g_292[0] != ((l_366 ^= l_368) ^ g_65)), (-1L))) , g_382[0][1][0]) , 1UL))) | l_361) || g_209.f1), p_353, p_354, p_354);
    }
    l_366 = (safe_add_func_uint8_t_u_u(0xF1L, (safe_rshift_func_int16_t_s_s((0x85BDEF9147D93FD7LL < (0xCDL & (((func_391((safe_mod_func_uint32_t_u_u((l_362 = func_396((safe_rshift_func_int16_t_s_u((p_351 > 0xF07505B71CF6230ALL), 3)))), p_351)), p_353) , 0L) , p_351) || g_2129[3]))), 9))));
    return g_2037;
}



static int32_t  func_372(int64_t  p_373, int8_t  p_374, uint32_t  p_375, uint8_t  p_376, uint32_t  p_377)
{ 
    uint16_t l_385 = 0UL;
    int32_t l_386 = 0xF4E50849L;
    for (p_377 = (-6); (p_377 == 16); p_377++)
    { 
        for (g_237 = 0; g_237 < 3; g_237 += 1)
        {
            g_109[g_237] = 0x1FFB9C53L;
        }
    }
    l_386 = (l_385 = (-7L));
    return p_375;
}



static uint16_t  func_391(int32_t  p_392, const int32_t  p_393)
{ 
    int8_t l_406 = 0xE1L;
    uint16_t l_407 = 65535UL;
    int32_t l_408 = 0xD1128F46L;
    int32_t l_2242 = 0xDF9B333FL;
    int8_t l_2265 = 1L;
    uint8_t l_2302 = 3UL;
    if (l_406)
    { 
        uint16_t l_411 = 65535UL;
        int32_t l_417 = 0xDB727D72L;
        int32_t l_419[1][5] = {{0x16A63AFEL,0x16A63AFEL,0x16A63AFEL,0x16A63AFEL,0x16A63AFEL}};
        int i, j;
        l_408 = l_407;
        if ((safe_div_func_uint16_t_u_u(((6L | func_190(l_411)) & (l_408 = 0xC8542329A77A4176LL)), 0x90AAL)))
        { 
            uint64_t l_416[4][5][1] = {{{0x415C698CBA876720LL},{0UL},{0x415C698CBA876720LL},{0x298DA7950DB601ADLL},{0x415C698CBA876720LL}},{{0UL},{0x415C698CBA876720LL},{0x298DA7950DB601ADLL},{0x415C698CBA876720LL},{0UL}},{{0x415C698CBA876720LL},{0x298DA7950DB601ADLL},{0x415C698CBA876720LL},{0UL},{0x415C698CBA876720LL}},{{0x298DA7950DB601ADLL},{0x415C698CBA876720LL},{0UL},{0x415C698CBA876720LL},{0x298DA7950DB601ADLL}}};
            uint8_t l_2238 = 0UL;
            int i, j, k;
            l_408 = ((-2L) ^ (g_2 < l_406));
            l_419[0][3] = func_412(p_392, (l_419[0][2] &= (g_418 |= func_225(l_416[2][4][0], l_417))), l_417);
            for (g_542 = 0; (g_542 < (-16)); g_542 = safe_sub_func_int32_t_s_s(g_542, 7))
            { 
                uint32_t l_2225 = 0x26FD0642L;
                l_2225--;
                l_419[0][2] ^= (safe_mul_func_uint16_t_u_u((9UL != (safe_unary_minus_func_int64_t_s(g_1239))), l_2225));
                l_2238 = ((safe_mul_func_int16_t_s_s((+p_393), (safe_mul_func_uint8_t_u_u(g_441, ((p_392 == (((((safe_add_func_uint64_t_u_u(0x5BCCFA296BC21C68LL, 0x48D995D2CA97E461LL)) != 0x58C49607L) || g_2037.f2) || p_393) ^ l_416[2][4][0])) , l_411))))) >= p_392);
            }
        }
        else
        { 
            uint8_t l_2248 = 0xCEL;
            uint32_t l_2249 = 6UL;
            for (g_1239 = 0; (g_1239 <= 0); g_1239 += 1)
            { 
                int8_t l_2247 = 0x3AL;
                g_1729 = (+(safe_sub_func_int32_t_s_s((l_2242 = (l_408 = g_1898.f1)), g_1274)));
                g_1729 = (l_2249 = ((((safe_div_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u(l_2247, p_392)) == ((l_407 , l_419[0][2]) , p_393)) ^ l_411), 1L)) == l_2247) ^ 0UL) && l_2248));
            }
            l_419[0][2] |= 0xB759E09FL;
        }
        for (g_294 = 0; (g_294 == 5); g_294++)
        { 
            uint8_t l_2266[1];
            int i;
            for (i = 0; i < 1; i++)
                l_2266[i] = 0x29L;
            l_2265 = (safe_div_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_add_func_int32_t_s_s((p_392 > ((g_382[0][1][0].f0 != (safe_lshift_func_int8_t_s_s((+((((((safe_lshift_func_uint16_t_u_u(g_331, (safe_add_func_uint16_t_u_u(((p_392 < 18446744073709551611UL) ^ p_393), p_392)))) & g_232) ^ p_393) == 7L) ^ p_393) > l_406)), 3))) || 0x579BL)), g_1511)), 1L)), p_392));
            for (l_406 = 2; (l_406 >= 0); l_406 -= 1)
            { 
                l_2266[0]++;
            }
            g_684 ^= 0xEBFCBCB0L;
        }
    }
    else
    { 
        uint32_t l_2289 = 0xBEED74D8L;
        int32_t l_2290 = 0x4D46B1F7L;
        l_2290 = ((((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(g_367[0], (safe_rshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u((((safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((((p_392 <= (safe_sub_func_int64_t_s_s((safe_sub_func_uint64_t_u_u(((g_93 >= ((p_392 >= p_393) , p_393)) & g_1511), 0x3DD4C1E30EB3448ELL)), l_408))) , p_393) | 249UL), 3)), g_157)) && l_406) | p_392), l_2242)), g_896)))) & g_536), l_2289)), l_2289)), 0x08L)) > g_2063[0]) || l_407) <= l_2289);
        g_684 = ((((-1L) | (safe_mod_func_int64_t_s_s(0xB4FAB5385A6BB359LL, (p_393 && ((safe_mul_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(((l_408 &= ((((((safe_mod_func_int64_t_s_s((((safe_sub_func_int16_t_s_s(((~18446744073709551615UL) && 6L), p_393)) <= p_393) , 0x43EA9DCE422C9948LL), p_393)) <= 0x93D8L) > 0x2A8942E9F0241ABFLL) & 0L) || 0xCDL) == g_143)) || l_2265), 1UL)), p_393)) ^ l_2289))))) , 0xA6951E154C11BCE7LL) && l_2302);
    }
    return p_392;
}



static uint32_t  func_396(uint32_t  p_397)
{ 
    uint16_t l_402 = 0UL;
    int32_t l_405 = (-6L);
    l_405 ^= (func_170(((safe_mul_func_int8_t_s_s((l_402 , ((safe_mod_func_int64_t_s_s(p_397, (g_206 = ((((g_110 = l_402) > g_64[3]) && 1UL) && 0x94D7L)))) ^ g_294)), g_41)) ^ g_209.f1)) && g_41);
    return l_405;
}



static int32_t  func_412(int32_t  p_413, const int32_t  p_414, int32_t  p_415)
{ 
    uint16_t l_422 = 65528UL;
    int8_t l_437 = 1L;
    int64_t l_477 = 0x6B5A04CBEC2B7369LL;
    int16_t l_535[1][2][2] = {{{0xA008L,0xA008L},{0xA008L,0xA008L}}};
    uint32_t l_1966 = 0UL;
    int32_t l_1985 = 0x036A35B6L;
    uint16_t l_1986 = 0x496AL;
    const int16_t l_2018 = 0x6CA0L;
    int32_t l_2024[2];
    int16_t l_2055 = (-1L);
    uint8_t l_2105 = 255UL;
    int32_t l_2106 = (-1L);
    uint8_t l_2107 = 0xD1L;
    uint64_t l_2123[4][1][1];
    int16_t l_2124 = 0x6656L;
    const uint16_t l_2147 = 0UL;
    int8_t l_2148 = 1L;
    uint32_t l_2158 = 18446744073709551613UL;
    uint8_t l_2166 = 0UL;
    int64_t l_2167 = 0x3DFA668334100E73LL;
    uint64_t l_2168 = 0x7866E470C94DF4D9LL;
    int32_t l_2198 = 0x59AF4D33L;
    int16_t l_2200 = 8L;
    uint64_t l_2201 = 0x643B3560256B9516LL;
    const uint32_t l_2219 = 4294967292UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2024[i] = 0x85575B3EL;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_2123[i][j][k] = 0x58EA462DB5039A4ALL;
        }
    }
    if ((p_413 == (safe_mod_func_int32_t_s_s((p_415 = (((((l_422 , 3L) && ((g_238 <= g_65) , p_415)) != g_292[0]) == p_413) && p_413)), p_413))))
    { 
        uint16_t l_423 = 0x66E5L;
        int32_t l_430 = 0xB1A384F8L;
        l_423--;
        p_415 = ((safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((func_196((g_331 |= (6UL == (0xD99699DAL & g_66))), (l_430 &= (l_422 || (-1L))), p_414, g_159[3]) , p_415), g_65)), g_66)) ^ g_93);
        for (g_110 = 0; (g_110 != 0); g_110++)
        { 
            int8_t l_455 = 0x30L;
            for (l_423 = 0; (l_423 <= 2); l_423 += 1)
            { 
                int i;
                if (g_109[l_423])
                    break;
                g_204 = (safe_sub_func_int16_t_s_s(func_435(l_437), (safe_add_func_uint8_t_u_u(g_159[1], l_423))));
            }
            p_415 = (safe_lshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s(g_159[1], (func_450(p_414, (+func_126((((l_455 = l_430) <= ((l_437 <= p_413) == p_415)) >= g_117[3][0]), l_437, p_415, l_423)), g_41) , 0xB81AL))), l_422));
            if (p_415)
                break;
            if (l_437)
                goto lbl_2102;
        }
    }
    else
    { 
        const uint8_t l_492 = 0x0AL;
        int32_t l_493 = 0xD11DA5C2L;
        for (g_110 = 20; (g_110 < (-28)); --g_110)
        { 
            uint8_t l_476[3][4][2] = {{{0x33L,0xACL},{0x72L,0x72L},{0x72L,0xACL},{0x33L,6UL}},{{0xACL,6UL},{0x33L,0xACL},{0x72L,0x72L},{0x72L,0xACL}},{{0x33L,6UL},{0xACL,6UL},{0x33L,0xACL},{0x72L,0x72L}}};
            int i, j, k;
            g_204 = (l_422 & (0x321D68B1L >= ((func_468(p_413, func_450(((safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((func_310(p_415, g_71.f0, p_414, l_422) , l_476[0][1][0]) < p_415), g_93)), l_476[0][1][0])) ^ l_476[1][1][1]), p_413, l_477), g_441) , l_437) > p_413)));
            l_493 &= l_492;
        }
        for (g_110 = 0; (g_110 != (-7)); g_110 = safe_sub_func_int16_t_s_s(g_110, 1))
        { 
            uint64_t l_530[5][5];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 5; j++)
                    l_530[i][j] = 0xE92D356A58835F2BLL;
            }
            l_530[1][1] ^= (g_102[2] < ((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((func_502((func_507(p_415) , (safe_lshift_func_int16_t_s_u(g_485.f0, g_292[0]))), p_414, p_413, p_414) == g_157), p_414)), l_493)), 1)) , p_414));
            if (l_422)
                break;
        }
    }
    if ((p_415 <= p_413))
    { 
        uint32_t l_547[5];
        uint8_t l_559 = 5UL;
        int32_t l_1944[4][2][2] = {{{0x6849EB6FL,0x6646FEECL},{0xDCB33066L,(-1L)}},{{0x6646FEECL,(-1L)},{0xDCB33066L,0x6646FEECL}},{{0x6849EB6FL,0x6849EB6FL},{0x6849EB6FL,0x6646FEECL}},{{0xDCB33066L,(-1L)},{0x6646FEECL,(-1L)}}};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_547[i] = 5UL;
        if (p_415)
        { 
            uint32_t l_541 = 1UL;
            int32_t l_558 = (-1L);
            int32_t l_1962 = (-1L);
            int8_t l_1965[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1965[i] = 0xA3L;
            for (g_93 = 5; (g_93 < (-8)); g_93 = safe_sub_func_uint64_t_u_u(g_93, 8))
            { 
                g_204 = (g_542 = (safe_add_func_uint64_t_u_u(p_415, (l_535[0][1][0] > ((g_536 |= p_415) >= (safe_rshift_func_uint8_t_u_u((((func_310((safe_rshift_func_int8_t_s_s((0x99F5724C3D9C287ALL || p_413), g_418)), p_415, l_541, p_414) >= g_204) ^ g_237) , p_415), 6)))))));
            }
            for (g_93 = 0; (g_93 > 6); ++g_93)
            { 
                int64_t l_1945[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1945[i] = 0x3403F8F2FD79C6FBLL;
                p_413 = (safe_sub_func_uint16_t_u_u(func_120(l_547[0], (((safe_rshift_func_int8_t_s_u(((safe_add_func_int64_t_s_s(0x1033EB776D2BD383LL, (func_552((l_558 = g_117[3][0]), ((g_71.f3 || 1UL) < l_559), g_485.f0, l_547[1], p_414) ^ g_1886[1][1][0]))) <= g_1182), l_1944[1][1][1])) >= 0x2AL) , g_71.f3), p_413, l_1945[2], p_415), l_541));
            }
            if ((((l_1962 ^= ((safe_div_func_int16_t_s_s((safe_div_func_uint64_t_u_u((0x0C3AL & (safe_mul_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s(p_413, 7)) > ((safe_add_func_uint64_t_u_u(((((safe_lshift_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u(((g_990 < g_38[3]) != 0x56EBE53EB6A9CE0DLL), p_413)) < 0x03L), g_1423)) <= 0x0CBCL) & p_415) && 0xE56FE671L), 0x65A9F13D396FCAE3LL)) <= l_558)), l_559))), g_1899[0].f0)), g_71.f2)) ^ g_1340)) != l_535[0][0][0]) & g_159[1]))
            { 
                return g_1898.f0;
            }
            else
            { 
                int32_t l_1963[2];
                int32_t l_1964[4] = {0x64D0209CL,0x64D0209CL,0x64D0209CL,0x64D0209CL};
                int i;
                for (i = 0; i < 2; i++)
                    l_1963[i] = 0x5C0285B8L;
                ++l_1966;
                g_204 = ((p_413 |= (safe_mul_func_int8_t_s_s(0x58L, (l_1962 &= (((safe_add_func_uint32_t_u_u((l_1944[1][1][1] | (((g_1898.f0 < l_1966) , l_541) , 0xBAC2ACC1CE5EC2D1LL)), (-9L))) , l_547[4]) <= p_414))))) < 0xA3D6A9B2L);
                g_1729 = (safe_mul_func_uint8_t_u_u(g_1733, g_331));
            }
        }
        else
        { 
            int32_t l_1984 = 0x965CD9F7L;
            g_1384 &= ((safe_div_func_uint16_t_u_u(0x965EL, (safe_mod_func_uint64_t_u_u((((!((safe_unary_minus_func_int64_t_s(p_415)) ^ ((!(l_1985 = (safe_mul_func_int16_t_s_s((((((l_1944[3][1][0] &= (((l_1984 = g_331) || (g_1732[0] < g_64[2])) >= 0x8BB8L)) > g_109[2]) | p_413) != 0x9657CBDFD9FFCBDFLL) & (-10L)), g_536)))) , l_1944[1][1][1]))) <= l_547[4]) & l_1986), 0x5F155B3A8C6E1DE1LL)))) , 1L);
            g_204 = (g_382[0][1][0].f0 > (((safe_mod_func_uint16_t_u_u((((safe_div_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(0x9D2EL, (l_1985 = l_1984))), (safe_mod_func_int64_t_s_s(l_559, g_1008)))) , p_413) <= 0x94EFF7C3298730AALL), 1L)) ^ 0x1427L) > g_144[0][0]));
        }
    }
    else
    { 
        uint32_t l_2002 = 1UL;
        int32_t l_2003 = 0x845813A3L;
        uint16_t l_2004 = 65527UL;
        int32_t l_2019 = (-1L);
        l_2003 = (((((g_1729 >= ((((((+(safe_mul_func_int16_t_s_s(((safe_sub_func_int64_t_s_s(p_414, (0xD99445CBL == (l_2002 &= ((safe_lshift_func_int16_t_s_s(l_1986, 15)) , 1UL))))) != l_1985), l_422))) ^ 0xCA696EF9L) == g_1335) || 0x0CL) <= 2UL) , 1L)) > g_1170) , g_1520) | l_1986) < p_414);
        --l_2004;
        g_1729 = ((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((safe_unary_minus_func_uint32_t_u((safe_mul_func_uint16_t_u_u((l_2003 = g_1733), g_686[1])))), 4)), ((g_1899[0] , (l_2019 = (safe_mul_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((g_148 | 4294967289UL), 1L)), l_2018)))) != (-1L)))) & l_477);
    }
    if ((safe_lshift_func_int16_t_s_u((safe_sub_func_uint8_t_u_u((g_1219++), (((g_69 < ((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(0L, (0L & ((safe_rshift_func_int16_t_s_s(((l_2024[1] != g_1732[0]) , g_143), 15)) != 6UL)))), g_33)) | 1UL)) > g_1520) > l_1986))), 5)))
    { 
        int32_t l_2038 = 0xACA17A3EL;
        int32_t l_2097 = 0xC6D8A4A4L;
        int8_t l_2098 = 0x99L;
        if (p_413)
        { 
            uint32_t l_2039 = 18446744073709551615UL;
            for (g_790 = 0; (g_790 <= 2); g_790 += 1)
            { 
                int i;
                g_1384 = (g_102[(g_790 + 1)] || (safe_mul_func_uint16_t_u_u((((((g_2037 , (0L != l_2038)) != g_38[2]) , l_2039) && p_413) || g_491[1]), l_2038)));
                if (g_102[(g_790 + 1)])
                    break;
            }
            return l_1986;
        }
        else
        { 
            int32_t l_2042 = (-9L);
            int32_t l_2054 = 1L;
            l_2042 = (safe_lshift_func_int8_t_s_u(l_2042, 2));
            g_684 = (((safe_div_func_uint8_t_u_u((l_2042 = 0UL), (((safe_rshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u((+(((((safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u((l_2054 > l_2054), (0x1598597FL > 1L))) == g_1236), 2)) | l_2055) , 0x61L) > p_414) , 0xC5DABA60L)), 0x7A43BE34D5A8A264LL)), g_990)) >= 0xB4C535D4L) , p_413))) && g_1898.f1) , (-1L));
            if (((l_2038 |= (safe_mul_func_uint16_t_u_u((p_414 | (safe_sub_func_uint32_t_u_u(0xA0C5CE77L, l_535[0][0][0]))), (g_369++)))) == (l_2054 ^= 0UL)))
            { 
                int32_t l_2062 = 1L;
                g_2063[1]++;
            }
            else
            { 
                g_1729 = ((g_2066[0] , p_414) > (((safe_sub_func_int32_t_s_s(l_477, (safe_add_func_int8_t_s_s(p_414, 2L)))) || l_2054) ^ l_2054));
                g_1729 = (((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s((safe_mod_func_int8_t_s_s(0x5EL, ((((l_2038 = 0x06L) > (safe_sub_func_int32_t_s_s(((l_2024[1] = ((p_413 || (+((l_437 ^ 0x653544162F4B0F57LL) == p_415))) != 3L)) || 0x305545BBL), 0L))) , p_415) && l_2038))), g_1732[0])), l_2054)), 6)) < p_414) , p_413);
            }
        }
        p_413 = (((((((g_33 |= (((((safe_sub_func_uint32_t_u_u((g_1511 == (p_414 >= (l_1985 = ((((g_491[2] && (func_468(g_485.f0, p_415, g_1340) , g_2037.f0)) , g_2) > g_185) == l_422)))), l_2038)) || 0x15E1F3C2L) & g_680) == 18446744073709551606UL) & p_414)) < 0UL) , g_1890.f0) , 0x5F492378CE37B1B8LL) == 0x0770E6D5ACB1ED23LL) | 0x30B7L) , 0xC1903045L);
        if ((safe_rshift_func_int16_t_s_s(((l_1985 = (~l_2024[1])) | (safe_sub_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s(p_414, (g_2037 , ((-4L) & l_2038)))), g_1889))), 9)))
        { 
            --g_2094;
        }
        else
        { 
            uint32_t l_2099 = 0xA213CAB8L;
            l_2099++;
        }
    }
    else
    { 
lbl_2102:
        p_415 &= (-1L);
        p_415 = 5L;
        if (((safe_sub_func_int64_t_s_s(l_2105, 0xAE5B61D98578FCA1LL)) && (l_2106 & (l_2107 = ((((g_1384 , 0xCEB906C9L) != l_422) , g_2066[0]) , g_1423)))))
        { 
            int8_t l_2125 = 0x7DL;
            for (g_184 = 0; (g_184 == (-29)); g_184--)
            { 
                uint32_t l_2121 = 18446744073709551615UL;
                l_2024[1] &= ((((~((safe_lshift_func_int8_t_s_s((safe_add_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(((((safe_div_func_uint64_t_u_u((0x9868D7A9A60BEB07LL ^ (l_2123[1][0][0] = (safe_mul_func_uint8_t_u_u(((p_413 , (l_2121 , g_2122)) , 5UL), g_117[1][0])))), 0xB502C6AF4DCE0734LL)) > 0x774942A181D5A438LL) || l_2124) >= g_71.f0), g_206)), g_2093)), g_93)) || (-2L))) == 5L) ^ g_33) >= 0x6D32L);
            }
            if (l_2024[1])
            { 
                int32_t l_2126 = 0x581A6F4DL;
                int32_t l_2127 = 0x109862F4L;
                p_415 = p_414;
                ++g_2130;
            }
            else
            { 
                l_2148 |= ((g_542 = (safe_div_func_int16_t_s_s(((safe_sub_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((safe_div_func_int8_t_s_s((((g_1899[0].f1 < (safe_add_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((-1L), 6)), 0)), p_413))) <= (l_1985 >= 0xF7B1L)) >= (-1L)), p_415)), l_2147)), 1L)) || 0xB1L), g_536))) || g_1730);
            }
            if (((((+l_2125) | (safe_add_func_int32_t_s_s(((safe_lshift_func_int16_t_s_u(0x48EEL, 7)) || (safe_lshift_func_int16_t_s_u((safe_add_func_uint16_t_u_u((p_413 | p_414), l_2125)), g_1899[0].f1))), p_413))) , g_93) >= p_415))
            { 
                const uint16_t l_2165[2] = {65531UL,65531UL};
                int i;
                ++l_2158;
                p_413 = ((0xC3CA9EA8L < 0x28B2953FL) && (g_2093 = (((safe_rshift_func_uint16_t_u_u(l_2125, (safe_sub_func_uint64_t_u_u(l_2165[1], g_2066[0].f1)))) , l_2166) < g_896)));
            }
            else
            { 
                p_413 = 0xFB768A07L;
            }
        }
        else
        { 
            uint32_t l_2199[1];
            int32_t l_2220 = 0xE033DF5FL;
            int i;
            for (i = 0; i < 1; i++)
                l_2199[i] = 0x0BB1F347L;
            ++l_2168;
            if (((safe_rshift_func_uint16_t_u_s((((g_1335 ^ (safe_add_func_int16_t_s_s((~(((safe_add_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(((((((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u((((((safe_sub_func_int16_t_s_s((g_684 >= (l_2107 , (((safe_mod_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((l_2200 = (((safe_mul_func_int16_t_s_s((l_2198 = (((-3L) || l_2107) != l_2158)), 0L)) != g_2129[3]) | l_2199[0])), 65535UL)) > l_2123[1][0][0]), g_292[0])), p_414)), (-8L))) || 0xD8CCB1C4L) & p_415))), 0x572FL)) <= p_413) <= 18446744073709551615UL) <= p_415) == p_414), g_1384)) != p_415), g_708)), 4)) || g_2) && g_292[0]) & p_415) ^ l_2201) >= g_1219), p_413)) && g_2122.f1), g_38[1])) >= g_2037.f0) <= 0x5914AA07421390B2LL)), g_1889))) | p_415) < 0xD362DDE4A814BC03LL), 4)) >= 7L))
            { 
                uint32_t l_2218 = 0x6BC3AB7CL;
                p_415 = p_415;
                l_2220 &= (safe_lshift_func_uint16_t_u_s((((safe_add_func_int32_t_s_s(g_38[2], (safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((g_1886[1][0][0] == (((safe_sub_func_int64_t_s_s((!(((safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((1UL >= ((p_415 & l_2199[0]) != p_413)), p_413)), g_1732[0])) >= g_2217) <= 0xB6D7DF5189F2ABFBLL)), l_2218)) , 0x047D49FDL) == g_102[2])), l_2219)), g_294)))) , 0x2377AE4CL) , p_414), g_2037.f1));
                p_413 = (func_46(p_414, p_414, (g_1520 &= (safe_add_func_uint16_t_u_u(p_415, g_238))), l_2199[0]) , l_2218);
            }
            else
            { 
                return p_414;
            }
        }
    }
    return g_102[2];
}



static int16_t  func_435(uint64_t  p_436)
{ 
    int64_t l_438 = 1L;
    int32_t l_439 = 0L;
    int32_t l_440 = 9L;
    --g_441;
    return g_117[3][0];
}



static int16_t  func_450(int64_t  p_451, uint16_t  p_452, uint8_t  p_453)
{ 
    uint16_t l_464 = 65535UL;
    int32_t l_465[1][3][2];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
                l_465[i][j][k] = 0L;
        }
    }
    l_465[0][1][0] = (safe_add_func_int8_t_s_s((func_372((safe_mod_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((0xAFL >= (g_33 ^= (safe_add_func_int16_t_s_s(0x158DL, func_196(p_453, p_452, g_143, l_464))))), g_237)), l_464)), l_464, l_464, g_117[3][0], g_144[0][0]) != 0UL), 0x6DL));
    return p_452;
}



static union U1  func_468(uint8_t  p_469, int32_t  p_470, int8_t  p_471)
{ 
    int64_t l_490 = 0x05FC86FD909BC677LL;
    for (g_93 = 0; (g_93 <= (-16)); g_93 = safe_sub_func_uint32_t_u_u(g_93, 6))
    { 
        uint32_t l_482 = 0x5B4A9BF7L;
        for (p_469 = 0; (p_469 != 16); p_469 = safe_add_func_int64_t_s_s(p_469, 8))
        { 
            l_482--;
        }
        return g_485;
    }
    g_491[1] ^= (p_470 & (safe_mod_func_uint64_t_u_u((255UL < (18446744073709551609UL != (((safe_add_func_uint16_t_u_u((g_369 = g_102[2]), g_102[2])) && g_363) , l_490))), p_469)));
    return g_485;
}



static const uint16_t  func_502(uint32_t  p_503, uint64_t  p_504, int32_t  p_505, const uint16_t  p_506)
{ 
    int32_t l_528 = 0xECC7EE99L;
    int32_t l_529 = (-3L);
    g_204 = (+8UL);
    l_529 = ((safe_unary_minus_func_int16_t_s(0x05C1L)) >= ((safe_unary_minus_func_int8_t_s(((g_157 >= func_283(l_528, g_159[3])) , 1L))) > 1UL));
    return l_529;
}



static uint32_t  func_507(int8_t  p_508)
{ 
    uint32_t l_517 = 0x51A1F884L;
    int32_t l_518 = (-1L);
    g_519 ^= (safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((l_518 = (((p_508 != 0xFD9A5C29L) < (((safe_add_func_uint16_t_u_u(func_283(g_38[1], g_69), 0xBDA4L)) && g_330.f0) ^ l_517)) > g_238)), l_517)), g_238)), g_38[2]));
    for (g_369 = 0; (g_369 != 39); ++g_369)
    { 
        uint8_t l_522[2][5][2] = {{{0x97L,0x97L},{0x0DL,0x97L},{0x97L,0x0DL},{0x46L,0x46L},{0x46L,0x0DL}},{{0x97L,0x97L},{0x0DL,0x97L},{0x97L,0x0DL},{0x46L,0x46L},{0x46L,0x0DL}}};
        int i, j, k;
        if (l_522[1][0][0])
            break;
    }
    return l_518;
}



static int8_t  func_552(uint32_t  p_553, uint64_t  p_554, int64_t  p_555, uint32_t  p_556, uint32_t  p_557)
{ 
    int16_t l_564 = 0L;
    int32_t l_583 = 0xD5226988L;
    uint32_t l_1908 = 0xED235D3AL;
    for (g_294 = 0; (g_294 >= (-28)); --g_294)
    { 
        uint8_t l_571[2];
        int32_t l_576 = 0x2FFEC495L;
        uint32_t l_577 = 6UL;
        int32_t l_1887 = (-9L);
        int i;
        for (i = 0; i < 2; i++)
            l_571[i] = 0x3DL;
        if (((safe_mul_func_uint8_t_u_u((l_564 = 255UL), p_557)) && (g_292[0] , (safe_lshift_func_int16_t_s_u(0x7366L, g_485.f1)))))
        { 
            int16_t l_586[5][1];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_586[i][j] = 1L;
            }
            l_577 = (l_564 || (safe_rshift_func_int16_t_s_u((safe_mod_func_uint32_t_u_u(func_135(p_554, g_38[3], (l_571[0]++), (l_576 = (safe_div_func_uint64_t_u_u(func_225(((l_564 || g_65) & 0xFB62C209L), l_564), 2L)))), p_556)), g_184)));
            l_583 = (safe_add_func_uint32_t_u_u(p_557, func_580(((p_556 != g_33) , p_556))));
            for (g_206 = 0; (g_206 < 37); g_206 = safe_add_func_int16_t_s_s(g_206, 9))
            { 
                g_204 = g_418;
                ++g_587;
            }
        }
        else
        { 
            uint32_t l_1888 = 1UL;
            int32_t l_1895[1][3][3];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_1895[i][j][k] = 0L;
                }
            }
            for (l_583 = 0; (l_583 <= 4); l_583 += 1)
            { 
                int i;
                g_1889 |= (l_1888 = ((g_64[l_583] & ((func_590(g_102[2], ((safe_div_func_uint16_t_u_u((0xA7L || 0x0AL), g_71.f2)) , l_576)) && l_1887) , l_576)) != g_1730));
            }
            l_1895[0][0][1] &= (((l_583 = (g_1890 , l_583)) <= ((safe_lshift_func_uint16_t_u_u((4294967292UL < (safe_lshift_func_int8_t_s_u(g_896, 1))), g_143)) >= g_1732[0])) == g_1187);
            l_1895[0][1][1] = l_1888;
        }
        for (g_110 = 0; (g_110 >= (-26)); g_110 = safe_sub_func_int64_t_s_s(g_110, 1))
        { 
            const int32_t l_1904 = 0x0CF12FEDL;
            int32_t l_1905 = 0xAD1AD2C1L;
            g_684 = ((l_1905 = (g_1898 , (g_1899[0] , ((safe_mod_func_int32_t_s_s(((p_557 <= (safe_div_func_int8_t_s_s(((((((((((l_571[0] <= 0x24L) , l_1904) & g_1899[0].f0) == 18446744073709551615UL) != p_554) && p_557) <= l_1887) <= g_519) ^ g_117[3][0]) || 0x86CA5DE901F270EALL), 0x71L))) < 0xF4A5A491AC390A74LL), l_1904)) | p_557)))) , 0xDE8D39F8L);
        }
        l_583 = ((l_583 == ((safe_sub_func_uint32_t_u_u(((l_1908++) > p_554), (p_556 = (safe_mod_func_uint64_t_u_u((g_102[3] >= ((((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s((((safe_mul_func_uint16_t_u_u((+(safe_add_func_int64_t_s_s(((g_1730 &= (safe_sub_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_u(p_555, l_576)) < l_576) | g_71.f2), l_564))) , 3L), 18446744073709551606UL))), p_556)) , 0xAEL) > 0x01L), 0)) && l_1887), g_382[0][1][0].f1)) != g_206) , 18446744073709551615UL) == g_1784[0][1])), g_1890.f1))))) || (-6L))) & p_557);
    }
    l_583 = (safe_lshift_func_uint16_t_u_s(p_557, (safe_div_func_int16_t_s_s(((g_1520 = l_564) , g_1340), (safe_div_func_uint64_t_u_u((g_66 = (safe_lshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s((safe_add_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u((g_1335 &= (l_564 , p_555)), g_485.f1)) > p_556), l_583)), 0x34L)), 3UL)), 0x9DL)), 12))), p_555))))));
    for (g_990 = 0; g_990 < 2; g_990 += 1)
    {
        g_686[g_990] = 1UL;
    }
    return l_1908;
}



static int32_t  func_580(uint32_t  p_581)
{ 
    uint16_t l_582[3];
    int i;
    for (i = 0; i < 3; i++)
        l_582[i] = 0x6701L;
    return l_582[1];
}



static int8_t  func_590(int32_t  p_591, int32_t  p_592)
{ 
    uint8_t l_595 = 255UL;
    int16_t l_616[3];
    int32_t l_617 = 0xD8DF74B6L;
    int32_t l_1800[4][5][1] = {{{(-9L)},{9L},{0xE9CE7AE9L},{9L},{(-9L)}},{{(-9L)},{9L},{0xE9CE7AE9L},{9L},{0x2F1A6F4FL}},{{0x2F1A6F4FL},{0xE9CE7AE9L},{(-9L)},{0xE9CE7AE9L},{0x2F1A6F4FL}},{{0x2F1A6F4FL},{0xE9CE7AE9L},{(-9L)},{0xE9CE7AE9L},{0x2F1A6F4FL}}};
    int32_t l_1810 = (-8L);
    int32_t l_1863 = 1L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_616[i] = 1L;
lbl_1881:
    if (((-1L) != ((l_595 < (((safe_unary_minus_func_uint8_t_u((safe_sub_func_int64_t_s_s(func_599((safe_add_func_uint64_t_u_u(((l_595 || ((safe_rshift_func_int8_t_s_s((func_608((g_91 &= (safe_lshift_func_int16_t_s_s(p_592, 11))), l_616[0], g_144[0][0], p_592, l_617) != l_616[0]), 4)) , l_595)) != 0x34L), 0UL)), g_382[0][1][0].f1, p_592, g_330.f1), p_591)))) != 0xC08AL) & l_595)) || 1L)))
    { 
        int8_t l_709 = 0x45L;
        int64_t l_1752 = 0L;
        int32_t l_1763 = 0xF2E787C7L;
        const int8_t l_1773 = 0L;
        uint8_t l_1801 = 247UL;
        if (g_109[2])
        { 
            int32_t l_694 = (-10L);
            int32_t l_707 = (-3L);
            uint32_t l_1760 = 0xE9C7AE4BL;
            for (g_536 = 22; (g_536 <= 26); g_536++)
            { 
                uint64_t l_706 = 0x37788321351DA7BALL;
                g_708 |= ((safe_sub_func_int32_t_s_s((l_694 &= g_66), (safe_mod_func_uint16_t_u_u(((((((-1L) >= ((((((0x83830C5CDF65E29BLL ^ (g_206 = ((+((safe_add_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((safe_div_func_int16_t_s_s(0x5403L, 1UL)), p_592)), g_144[0][0])) < 1L)) <= 0xEAEB30FFD08441D1LL))) , 0x8F13D05738AFC32FLL) < l_616[1]) , l_706) , g_684) >= l_707)) , 0xFA1EL) & g_102[2]) || p_591) >= g_33), 3UL)))) || 0xD500A69FBF38A615LL);
                return l_709;
            }
            if ((safe_mul_func_int8_t_s_s((0x9749DEC8L != func_712((g_536 > 0x1811L), l_694, g_206)), g_93)))
            { 
                int16_t l_1749 = (-1L);
                int32_t l_1761[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_1761[i] = 0x208A97EEL;
                g_1729 = g_686[0];
                l_617 = ((safe_mul_func_int8_t_s_s(g_491[1], l_617)) | l_1749);
                l_1761[0] = ((l_709 <= (((safe_div_func_int64_t_s_s(((l_694 = l_1752) , (safe_lshift_func_int16_t_s_u((l_1760 = ((((+((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_s((0xAF5BL >= (-1L)), g_1729)), 8)) == l_616[0])) && p_591) & g_1520) ^ 5L)), 10))), l_709)) && 0x7FBD1A644E35035DLL) <= p_592)) > g_109[0]);
            }
            else
            { 
                int8_t l_1762 = 1L;
                int32_t l_1785 = 0x42120D3CL;
                --g_1764;
                if (g_1384)
                    goto lbl_1790;
                l_1785 = ((p_592 = (l_1762 >= ((safe_rshift_func_uint16_t_u_s((((safe_div_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s(((l_1773 != (0x3AF5FD4A5C815795LL | (safe_mod_func_int64_t_s_s(((safe_add_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(p_591, g_418)), p_591)), l_1762)) , l_617), g_91)) | 0xA18FAE0EL), (-1L))))) == 3L), 7)) || p_591), 0x7F37L)) <= 18446744073709551607UL) , g_1784[0][2]), 8)) & p_591))) && p_591);
            }
            l_617 = ((0x481B004A377A6A15LL < ((l_707 = (l_1763 = g_33)) , g_536)) && (l_694 = (safe_sub_func_uint32_t_u_u(g_896, p_591))));
        }
        else
        { 
lbl_1790:
            for (g_1239 = 23; (g_1239 != 30); ++g_1239)
            { 
                return p_592;
            }
            for (g_1239 = (-23); (g_1239 < 42); g_1239 = safe_add_func_uint64_t_u_u(g_1239, 7))
            { 
                if (g_330.f1)
                    break;
            }
        }
        l_1800[1][4][0] = (safe_rshift_func_int16_t_s_s((l_595 > ((safe_lshift_func_int8_t_s_u((((-2L) == ((l_617 &= (safe_sub_func_int16_t_s_s(((safe_unary_minus_func_uint32_t_u((l_1763 > p_592))) , p_591), 1UL))) | 0xB7L)) , l_709), 3)) > g_292[0])), g_1384));
        l_1801--;
    }
    else
    { 
        int8_t l_1807 = 0x02L;
        const int32_t l_1818 = 0xD9FD1C91L;
        int32_t l_1842 = (-1L);
        uint8_t l_1862 = 0UL;
        uint8_t l_1880[1][4][4] = {{{255UL,0x23L,0x8CL,0xF8L},{255UL,0x8CL,255UL,0x6AL},{0x23L,0xF8L,0x6AL,0x6AL},{0x8CL,0x8CL,0UL,0xF8L}}};
        int i, j, k;
        if ((((safe_mod_func_uint32_t_u_u(p_592, ((~l_1807) , ((l_1800[3][2][0] = (p_591 <= (safe_div_func_int16_t_s_s(l_1807, l_1807)))) || 0x90FEEB0CBDB45D11LL)))) , g_686[0]) , l_1810))
        { 
            uint64_t l_1817[4][3] = {{0UL,0UL,0xE07ECF8315287211LL},{0x7A98CBE30DC3E64BLL,0xE07ECF8315287211LL,0xE07ECF8315287211LL},{0xE07ECF8315287211LL,18446744073709551614UL,0xDC0330BF9EA5A7CFLL},{0x7A98CBE30DC3E64BLL,18446744073709551614UL,0x7A98CBE30DC3E64BLL}};
            int32_t l_1843 = 0xAEB7848DL;
            int i, j;
lbl_1879:
            if (((safe_rshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(((((((g_686[1] , ((((g_684 | 0x40L) > (safe_sub_func_uint8_t_u_u(((p_592 && (-1L)) > p_592), p_591))) | 2L) , 1L)) && p_591) >= l_1817[1][2]) , l_1810) || g_1340) | p_591), g_1219)), 2)) == l_1818))
            { 
                int64_t l_1839 = (-5L);
                l_1839 |= (0x7CL <= (safe_lshift_func_uint16_t_u_s(((safe_div_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_s((g_33 = (safe_div_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u(p_592, (safe_mod_func_uint16_t_u_u(((((safe_mul_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u(0xAEEEL, ((safe_rshift_func_uint8_t_u_s((l_1818 != 0x4541169C8B8E557FLL), 3)) || 0xB9C3C07FL))), l_1807)), 4L)) , g_967) >= g_1008) > l_595), l_1807)))), p_591))), p_592)) < (-10L)) && p_591), l_1817[0][2])) & g_1784[0][2]), p_591)));
            }
            else
            { 
                g_1384 = (l_1843 |= ((safe_div_func_uint8_t_u_u((((-1L) | (-2L)) == (l_1842 = g_71.f3)), 254UL)) , p_591));
            }
            if ((safe_rshift_func_uint8_t_u_u(p_592, 0)))
            { 
                l_1863 = (safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s((l_617 = ((p_592 , ((safe_rshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((l_1817[3][2] || (l_1800[1][4][0] ^= (safe_add_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_s(((((((p_591 == (p_592 || 0x1DD9L)) != p_592) , l_1843) , g_143) , 7L) | 1UL), g_294)) , p_592) | 0xFC195C30L) >= l_1862), g_684)))), 0x00D5L)) == 0x6A09L), g_71.f2)) & g_1511), g_1239)), 7)) , p_591)) != p_591)), 0xB4L)), g_1384));
                if (g_708)
                    goto lbl_1881;
                l_1843 |= 0x14125EA9L;
            }
            else
            { 
                uint32_t l_1878 = 0x971F1B06L;
                l_1843 = (!(safe_lshift_func_int16_t_s_u(((g_990--) , l_1800[1][4][0]), 1)));
                p_592 = (g_542 == ((safe_mul_func_int16_t_s_s((g_1511 = (g_1423 , (-4L))), ((((safe_mul_func_int8_t_s_s(((safe_unary_minus_func_int64_t_s((((((safe_div_func_int16_t_s_s(((((safe_sub_func_int16_t_s_s(((g_1732[0] ^= g_491[2]) | l_1800[0][0][0]), g_382[0][1][0].f1)) , 6L) != g_184) == g_1187), l_1863)) < l_1818) <= (-1L)) , 0xF70EL) <= p_591))) ^ l_1800[1][3][0]), p_591)) || 0xC9DC34575059C4E6LL) , l_1878) != 1L))) , g_542));
                if (g_1277)
                    goto lbl_1879;
            }
        }
        else
        { 
            return l_1880[0][1][0];
        }
    }
    g_1384 &= ((safe_mod_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u(((((((l_1800[1][4][0] , (l_1800[2][2][0] ^= p_592)) | 1L) >= ((p_592 != l_595) && g_1187)) < p_592) & g_292[0]) | l_595), g_33)), g_1886[1][0][0])) , p_591);
    return g_1227;
}



static int64_t  func_599(uint32_t  p_600, uint16_t  p_601, uint32_t  p_602, const int64_t  p_603)
{ 
    uint8_t l_689 = 5UL;
    g_684 = l_689;
    return g_93;
}



static int32_t  func_608(const int32_t  p_609, int64_t  p_610, int32_t  p_611, uint16_t  p_612, int32_t  p_613)
{ 
    uint16_t l_640 = 0xD5DFL;
    int32_t l_645 = (-1L);
    uint32_t l_646[5][2][2] = {{{4UL,6UL},{0x78CCDA2DL,4UL}},{{6UL,0x075D8858L},{6UL,4UL}},{{0x78CCDA2DL,6UL},{4UL,0x075D8858L}},{{0xE7B70784L,0xE7B70784L},{0x78CCDA2DL,0xE7B70784L}},{{0xE7B70784L,0x075D8858L},{4UL,6UL}}};
    int32_t l_647[1];
    uint16_t l_649 = 1UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_647[i] = (-6L);
    if ((safe_div_func_int8_t_s_s((((g_38[3] | p_611) , 3L) >= 255UL), 246UL)))
    { 
        int64_t l_648[1][5][5] = {{{(-8L),(-10L),(-8L),(-8L),(-10L)},{(-10L),(-8L),(-8L),(-10L),(-8L)},{(-10L),(-10L),0x149788E697302475LL,(-10L),(-10L)},{(-8L),(-10L),(-8L),(-8L),(-10L)},{(-10L),(-8L),(-8L),(-10L),(-8L)}}};
        int i, j, k;
        l_647[0] = ((safe_mul_func_uint8_t_u_u(((func_622(((-1L) < func_628(((l_647[0] ^= (safe_lshift_func_uint8_t_u_u((func_372(((safe_sub_func_int32_t_s_s(((l_645 = (safe_div_func_int16_t_s_s(l_640, (safe_div_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(g_331, ((l_640 && p_612) & p_612))), p_613))))) , p_610), p_610)) , p_613), p_611, p_612, l_646[2][0][0], l_640) , l_645), g_159[1]))) , l_648[0][0][2]), p_611, g_206, l_648[0][0][2], l_649)), l_648[0][1][2], l_648[0][3][4], p_613, l_646[2][0][0]) >= g_41) && p_611), p_612)) , g_485.f1);
    }
    else
    { 
        return g_292[0];
    }
    for (g_331 = 0; (g_331 >= 19); g_331 = safe_add_func_int64_t_s_s(g_331, 6))
    { 
        uint64_t l_668 = 0UL;
        int64_t l_683 = 0x1ADD5275FA7F57A8LL;
        int32_t l_685[3];
        int i;
        for (i = 0; i < 3; i++)
            l_685[i] = 1L;
        l_645 = (safe_mod_func_uint32_t_u_u((l_668 = 0xA0D2B2AFL), ((safe_add_func_int32_t_s_s(func_671((safe_sub_func_uint16_t_u_u((~(4L & 18446744073709551615UL)), 0UL)), l_646[4][1][1], p_613), p_611)) & 1UL)));
        --g_686[0];
    }
    l_647[0] ^= 1L;
    return p_612;
}



static const int8_t  func_622(uint64_t  p_623, int32_t  p_624, int64_t  p_625, int16_t  p_626, uint8_t  p_627)
{ 
    uint16_t l_662 = 0x6B29L;
    int32_t l_663[1];
    int i;
    for (i = 0; i < 1; i++)
        l_663[i] = (-6L);
    l_663[0] = (safe_sub_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((p_627 < (l_662 = ((0UL != 0x6FL) < 0x04L))) || l_662), 0x0BL)), 0xB4L));
    return p_624;
}



static uint8_t  func_628(int8_t  p_629, int32_t  p_630, const uint8_t  p_631, uint64_t  p_632, uint8_t  p_633)
{ 
    uint32_t l_650 = 0x5B797B65L;
    --l_650;
    for (p_629 = 0; (p_629 < 2); ++p_629)
    { 
        if (p_630)
            break;
    }
    for (g_418 = 0; (g_418 <= 0); g_418 += 1)
    { 
        p_630 |= func_655(p_633);
        for (p_629 = 0; (p_629 >= 0); p_629 -= 1)
        { 
            for (g_91 = 0; g_91 < 4; g_91 += 1)
            {
                g_159[g_91] = 18446744073709551615UL;
            }
        }
    }
    return l_650;
}



static const int32_t  func_655(uint64_t  p_656)
{ 
    const int8_t l_657 = 1L;
    return l_657;
}



static int32_t  func_671(uint64_t  p_672, uint32_t  p_673, int16_t  p_674)
{ 
    int32_t l_678 = 0x721C695EL;
    int32_t l_679 = 0xE7C2798BL;
    l_679 = func_174(((((((p_673 != func_170(l_678)) == 0xA5AC4D55L) & l_678) , 7UL) | g_294) != 0x5A4A6C89448277D8LL));
    ++g_680;
    return p_674;
}



static int32_t  func_712(const int32_t  p_713, int32_t  p_714, uint8_t  p_715)
{ 
    int64_t l_719 = (-10L);
    int32_t l_729[1];
    int i;
    for (i = 0; i < 1; i++)
        l_729[i] = 0x85182808L;
    for (g_519 = 2; (g_519 != 16); g_519 = safe_add_func_uint32_t_u_u(g_519, 7))
    { 
        const int8_t l_718 = 0x95L;
        int32_t l_730 = 0x74A70251L;
        uint64_t l_731 = 18446744073709551606UL;
        p_714 &= ((func_628(g_491[1], g_331, l_718, g_418, g_292[0]) , (-6L)) <= l_719);
        if (l_718)
            break;
        if ((safe_add_func_int64_t_s_s((+g_71.f3), ((safe_div_func_int16_t_s_s((safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((((--l_731) , g_2) < ((0xE149L > 1UL) >= l_718)) > l_718), l_718)), p_713)), p_715)) | 0xE8E60C9BEE5E1205LL))))
        { 
            uint8_t l_745[4][5][2] = {{{0UL,0xD9L},{0x24L,1UL},{1UL,248UL},{246UL,5UL},{0xAAL,5UL}},{{246UL,248UL},{1UL,1UL},{0x24L,0xD9L},{0UL,0UL},{0x81L,1UL}},{{248UL,0xAAL},{0xF9L,250UL},{1UL,0xF9L},{0x6BL,0x56L},{0x6BL,0xF9L}},{{1UL,250UL},{0xF9L,0xAAL},{248UL,1UL},{0x81L,0UL},{0UL,0xD9L}}};
            uint32_t l_1706 = 18446744073709551607UL;
            int32_t l_1722 = 0xDF4ABB92L;
            uint32_t l_1727 = 0UL;
            int32_t l_1731 = 1L;
            int8_t l_1746 = 0x29L;
            int i, j, k;
            for (p_715 = (-14); (p_715 > 7); ++p_715)
            { 
                if (g_686[0])
                    break;
            }
            if ((safe_lshift_func_int8_t_s_s(func_738((g_330.f1 | ((func_450(l_730, g_369, (safe_add_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(0L, g_38[0])), l_718))) , l_718) || l_745[3][1][0])), g_2), 0)))
            { 
                int64_t l_1718 = 0x4B52F338980DEDFCLL;
                int32_t l_1723 = (-1L);
                p_714 = ((safe_mod_func_uint8_t_u_u(l_1706, (safe_mod_func_int64_t_s_s(l_729[0], ((safe_lshift_func_int16_t_s_u((((g_232 != ((g_71.f3 ^ 65528UL) , (-1L))) != 1UL) || g_110), 14)) & 0x9F114BABL))))) == 4294967295UL);
                l_1723 = ((l_1722 = (safe_div_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(3L, (0UL | (safe_div_func_uint8_t_u_u((~((l_1718 , (~(((safe_add_func_uint32_t_u_u(6UL, 4294967292UL)) > 0UL) == 4294967295UL))) != (-2L))), 0x73L))))), 65535UL))) | p_713);
                if (l_1706)
                    continue;
            }
            else
            { 
                int32_t l_1724[1];
                int32_t l_1728 = 0xE6E5E4F9L;
                int i;
                for (i = 0; i < 1; i++)
                    l_1724[i] = 0xC43AFE89L;
                l_1728 = ((l_1724[0] < ((((g_790 & ((safe_lshift_func_int8_t_s_u(((p_713 < 0xB1L) | g_91), 5)) >= l_1727)) > 0x55C0BC2D57B7AF28LL) >= g_418) || (-1L))) && g_967);
                g_1733--;
                if (p_713)
                    continue;
            }
            g_1384 &= ((((((safe_add_func_uint32_t_u_u(((((safe_div_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(p_715, 5L)), (safe_lshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((p_715 || (((0x13L > 1UL) == g_542) && p_715)), p_715)), p_713)))) & p_715) < 0xDED8933AAE0C5800LL) || l_1727), g_1236)) == l_1746) >= l_730) | 0xFB45E5991044F48ELL) <= 0x91D82674L) || l_729[0]);
        }
        else
        { 
            for (g_331 = 1; (g_331 >= 0); g_331 -= 1)
            { 
                int i;
                g_1384 = g_686[g_331];
            }
        }
    }
    return g_117[3][0];
}



static int8_t  func_738(int8_t  p_739, uint64_t  p_740)
{ 
    int64_t l_746 = 7L;
    int32_t l_1615 = (-5L);
    uint32_t l_1623[3][1][2];
    int32_t l_1678 = 0xBCC80471L;
    int32_t l_1679 = 0xB4E4AE3BL;
    int32_t l_1694 = 0xB5866E1EL;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_1623[i][j][k] = 1UL;
        }
    }
    if (((l_746 , (((safe_mod_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((4294967291UL | (p_739 ^ func_751((safe_div_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s(func_765(p_740, p_739, g_110), 0xA0CFEB6AL)), p_739)), 10)) , g_491[2]), p_739)), g_93, l_746, g_294, g_38[3]))), l_746)), p_740)) != g_41) , 0x34283905A7E566D0LL)) ^ 0x0C9294F709E1221CLL))
    { 
        const uint32_t l_1622 = 0UL;
        int32_t l_1624[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1624[i] = 3L;
        for (l_746 = 0; (l_746 > 5); l_746 = safe_add_func_int64_t_s_s(l_746, 1))
        { 
            int32_t l_1621 = (-8L);
            l_1615 &= (-7L);
            for (g_1236 = 0; (g_1236 == 3); ++g_1236)
            { 
                uint32_t l_1625 = 5UL;
                l_1625 = (l_1624[1] = ((safe_sub_func_int8_t_s_s(((~(((((g_1384 = p_740) && l_1621) , p_739) || l_1622) & p_740)) > (-10L)), l_1621)) && l_1623[1][0][1]));
            }
        }
    }
    else
    { 
        uint32_t l_1644 = 0UL;
        int32_t l_1647[4];
        int32_t l_1649 = 0x9F5FDF89L;
        int i;
        for (i = 0; i < 4; i++)
            l_1647[i] = (-8L);
        if ((safe_add_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((l_1615 |= ((safe_mod_func_uint32_t_u_u(l_1623[1][0][1], (safe_rshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((safe_add_func_uint16_t_u_u(g_1239, ((((safe_div_func_uint64_t_u_u(g_1170, (safe_mul_func_uint8_t_u_u(((safe_sub_func_uint32_t_u_u(p_739, l_746)) & 1L), 0x86L)))) >= l_1644) != 0x19F7L) && (-1L)))), l_1644)), g_71.f3)))) , 65535UL)) , 0xADBA8B338174DFF2LL), l_1644)), p_740)))
        { 
            const int64_t l_1648 = (-1L);
            int32_t l_1668 = 1L;
            if ((((((safe_mod_func_uint8_t_u_u((l_1647[2] = l_1623[1][0][1]), (l_1648 , ((l_1649 |= (7UL <= 0xD29AL)) , 6L)))) >= 4294967293UL) <= 0x41152B4BC2B93CA5LL) , l_746) == p_740))
            { 
                return p_740;
            }
            else
            { 
                int32_t l_1667 = 0L;
                uint32_t l_1673 = 4294967294UL;
                l_1649 = (safe_div_func_int16_t_s_s(((((safe_lshift_func_int16_t_s_u(((((safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s(0x5BL, (l_1668 &= (g_1236 &= ((0xBDB929001F933CC9LL && (((safe_rshift_func_int16_t_s_s(((+((safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((((g_1182 > ((0xD787L || g_159[1]) < 65535UL)) <= g_708) && 0UL) & p_740), p_740)), p_740)) < 0x2DAE0EF6L)) != 1L), 4)) ^ p_739) >= p_740)) , l_1667))))), p_740)) >= l_1648) > p_739) & g_680), 2)) | 0L) == g_1277) != (-1L)), l_1648));
                if (p_739)
                    goto lbl_1695;
                l_1667 = g_71.f2;
                l_1679 ^= (l_1647[2] = (safe_div_func_uint8_t_u_u(((l_1678 ^= ((safe_add_func_int64_t_s_s((l_1673 != ((safe_add_func_int64_t_s_s(0xD2D0466F04A9491CLL, ((l_1615 = (safe_rshift_func_uint16_t_u_u(g_292[0], (p_739 == p_740)))) != p_739))) , (-10L))), l_746)) <= l_1668)) <= 1UL), l_746)));
            }
        }
        else
        { 
            return p_739;
        }
lbl_1695:
        l_1694 |= (((((l_1649 = g_91) , (((safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s(((((p_740 <= (p_740 , ((safe_rshift_func_int16_t_s_s((l_1678 = (safe_div_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u((safe_add_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_u((((g_117[4][0] || l_1649) ^ g_1236) <= l_1615), p_740)) & l_1647[2]), l_1678)), 7)) ^ p_740), g_206))), l_1623[1][0][1])) <= g_519))) | 252UL) | l_746) >= l_1647[1]), 3)), p_740)) , l_1623[1][0][1]) && 1L)) & p_739) || 0x3F78L) >= l_1679);
        l_1679 &= (safe_lshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s((g_1384 = g_331), (safe_mod_func_uint32_t_u_u((((safe_sub_func_uint8_t_u_u(0xE6L, (((((l_1623[0][0][0] <= ((g_491[1] && 18446744073709551606UL) == p_740)) ^ g_542) == p_740) & 253UL) & l_1644))) < g_185) || l_1647[2]), g_1239)))), g_159[1]));
    }
    return g_237;
}



static uint32_t  func_751(const uint32_t  p_752, int8_t  p_753, uint32_t  p_754, uint32_t  p_755, int64_t  p_756)
{ 
    int8_t l_1610 = (-7L);
    l_1610 &= (-6L);
    for (g_1236 = 7; (g_1236 >= (-12)); g_1236 = safe_sub_func_int8_t_s_s(g_1236, 6))
    { 
        for (g_237 = 0; g_237 < 4; g_237 += 1)
        {
            g_159[g_237] = 1UL;
        }
    }
    for (g_790 = 0; (g_790 <= 3); g_790 += 1)
    { 
        for (g_896 = 0; (g_896 <= 2); g_896 += 1)
        { 
            int i;
            return g_109[g_896];
        }
    }
    return l_1610;
}



static int32_t  func_765(uint64_t  p_766, uint16_t  p_767, int16_t  p_768)
{ 
    uint32_t l_771 = 18446744073709551615UL;
    int32_t l_1599[2][4][3] = {{{0x8D07A963L,0x76E32236L,0x8D07A963L},{(-1L),(-1L),(-1L)},{1L,0x76E32236L,1L},{(-1L),(-1L),(-1L)}},{{0x8D07A963L,0x76E32236L,0x8D07A963L},{(-1L),(-1L),(-1L)},{1L,0x76E32236L,1L},{(-1L),(-1L),(-1L)}}};
    int32_t l_1608[4][4][1] = {{{0x7B16E40EL},{1L},{1L},{0x7B16E40EL}},{{0x6DDDBE8AL},{0L},{0x6DDDBE8AL},{0x7B16E40EL}},{{1L},{1L},{0x7B16E40EL},{0x6DDDBE8AL}},{{0L},{0x6DDDBE8AL},{0x7B16E40EL},{1L}}};
    int i, j, k;
    l_1599[0][2][2] = (func_135(p_767, g_41, func_769((l_771--)), ((+(safe_lshift_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((((-1L) & g_38[0]) , 18446744073709551615UL), 0x09DD874802FE2B3ELL)), 4))) , 0x3C1DA942C060434CLL)) > g_292[0]);
    l_1608[0][3][0] = (safe_div_func_uint64_t_u_u((g_1227 , ((((l_1599[1][3][2] , (l_1599[0][2][2] = (safe_mod_func_int32_t_s_s(p_767, (safe_lshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((0x680D8172A4954875LL <= g_1511), p_767)), p_768)))))) >= 1L) , 0xF6F2L) , g_1335)), l_771));
    l_1608[0][3][0] |= (!p_766);
    return g_686[0];
}



static uint16_t  func_769(uint32_t  p_770)
{ 
    int64_t l_774 = (-1L);
    int32_t l_780 = 1L;
    int32_t l_788 = 0xA7A1EFA4L;
    int32_t l_1518[1];
    int i;
    for (i = 0; i < 1; i++)
        l_1518[i] = 0x0DF14FD2L;
    if (l_774)
    { 
        uint32_t l_781 = 0UL;
        for (g_536 = 0; (g_536 != 48); g_536 = safe_add_func_uint32_t_u_u(g_536, 8))
        { 
            int16_t l_779[3];
            int32_t l_786 = 0x7EAB4EB0L;
            int i;
            for (i = 0; i < 3; i++)
                l_779[i] = 9L;
            for (g_237 = 0; (g_237 == 28); g_237 = safe_add_func_int64_t_s_s(g_237, 9))
            { 
                --l_781;
                l_786 ^= (safe_lshift_func_int8_t_s_s(0L, 7));
                if (l_779[1])
                    continue;
            }
        }
    }
    else
    { 
        uint32_t l_802[1][5][2];
        uint64_t l_1449 = 0UL;
        int32_t l_1485 = 0xA8BCED5FL;
        int64_t l_1500 = 0xA16DF84FB23D1E04LL;
        int32_t l_1513 = 0x3D651084L;
        int32_t l_1519 = 1L;
        uint32_t l_1521 = 0x708585BFL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 2; k++)
                    l_802[i][j][k] = 1UL;
            }
        }
        for (g_542 = 0; (g_542 <= 3); g_542 += 1)
        { 
            int32_t l_787 = 0xCEBF6C18L;
            int32_t l_789 = (-1L);
            int8_t l_801 = (-6L);
            const int32_t l_1483 = 3L;
            uint32_t l_1484[4];
            int i;
            for (i = 0; i < 4; i++)
                l_1484[i] = 0x107C6950L;
            g_790--;
            if (((((func_628(g_159[g_542], ((func_450(p_770, (safe_mul_func_uint16_t_u_u(func_795((~p_770), g_159[1], l_801, l_802[0][4][1]), p_770)), l_788) == l_789) >= p_770), p_770, g_292[0], g_71.f3) <= p_770) , l_802[0][4][0]) , 18446744073709551610UL) || p_770))
            { 
                uint64_t l_1448 = 0UL;
                g_1384 &= ((0x067922546A9703C9LL ^ ((safe_sub_func_int32_t_s_s((5UL != ((safe_div_func_uint16_t_u_u(g_38[1], (((safe_rshift_func_int16_t_s_s((g_1187 || l_1448), g_896)) <= g_369) , g_33))) <= l_1449)), l_774)) | p_770)) >= g_38[2]);
                g_684 &= (!l_774);
            }
            else
            { 
                uint64_t l_1462 = 5UL;
                int32_t l_1473 = 0xB688820BL;
                uint32_t l_1482 = 0xA798C8C2L;
                g_1384 = 1L;
                l_1485 = (safe_rshift_func_int16_t_s_u(((l_1484[0] = (!(safe_sub_func_uint16_t_u_u((((safe_div_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_u(l_1462, 5)), 6)) || ((((l_787 = (safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((((safe_sub_func_int32_t_s_s(((((safe_add_func_uint16_t_u_u(l_802[0][1][0], ((l_1482 = (safe_add_func_int16_t_s_s((l_1473 = g_102[2]), (safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u(l_1449, 5)), 0)), 4)), (-6L)))))) & l_1462))) & l_1483) , p_770) , g_1340), l_1462)) & l_1483) > g_1239), 4)), g_1340))) , g_382[0][1][0].f1) , 0xC750L) , 0xC321EC6AL)), l_1483)) == 0UL) && p_770), (-7L))))) > l_802[0][4][1]), g_38[3]));
                g_684 = (safe_lshift_func_uint16_t_u_u(l_1473, 1));
            }
            for (g_238 = 0; (g_238 <= 3); g_238 += 1)
            { 
                int16_t l_1512 = (-3L);
                l_789 = (safe_mul_func_uint8_t_u_u((((-7L) & (safe_div_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((p_770 ^ (safe_mod_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(((g_1187 <= l_774) | 0x1FA56BDAL), p_770)) || p_770), g_38[3]))), g_896)), 0x45A10B1D51FED816LL))) , p_770), p_770));
                g_684 = (safe_sub_func_uint16_t_u_u(((((((l_1500 ^= (g_110 = (0xF07FB3BBL == 0x1A2BBDE9L))) , (+(safe_mul_func_uint16_t_u_u(((safe_unary_minus_func_uint8_t_u((safe_add_func_uint8_t_u_u(((((safe_rshift_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((g_1511 , (l_1513 = ((g_990--) == ((safe_mul_func_uint16_t_u_u((((l_1449 && 1L) == g_2) >= g_1236), g_418)) , p_770)))) <= 0xA7L), g_382[0][1][0].f1)), g_1239)) , 7L) && g_159[1]) ^ l_1484[1]), l_1512)))) >= l_1512), l_789)))) ^ l_789) || 0UL) , p_770) && 1L), 0UL));
            }
        }
        ++l_1521;
    }
    l_780 = ((((safe_rshift_func_uint16_t_u_u((l_1518[0] = (safe_lshift_func_uint8_t_u_u(g_71.f3, 5))), 13)) , (safe_rshift_func_int8_t_s_s((l_788 = p_770), (g_1332 < ((l_1518[0] = (g_1219 |= (safe_lshift_func_int8_t_s_u(((safe_sub_func_int32_t_s_s((safe_add_func_int32_t_s_s((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((safe_div_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u(((+(l_1518[0] != 0xA0L)) != p_770), l_774)) <= 0xE00B3854L), 0x1469L)) < g_485.f1), g_1274)), l_1518[0])), g_38[3])), p_770)) != p_770), g_684)))) > l_774))))) > 0UL) != g_144[0][0]);
    for (g_536 = 0; (g_536 <= 3); g_536 += 1)
    { 
        int32_t l_1555 = 0x91BBFCB6L;
        int32_t l_1564 = 0L;
        int i;
        g_1384 ^= (l_780 = (safe_lshift_func_int16_t_s_u((((safe_rshift_func_uint16_t_u_u((((((safe_lshift_func_uint16_t_u_u(g_102[g_536], (((safe_div_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s((((g_102[g_536] && g_232) || (l_1555 = (g_686[0] ^ g_686[1]))) | g_102[g_536]), l_788)) ^ 9UL), g_1277)) || 8UL) , 0x34B7L))) > 4UL) || p_770) & p_770) ^ p_770), l_1518[0])) >= g_71.f0) , l_788), 1)));
        l_1555 |= (safe_lshift_func_int16_t_s_u((((safe_mul_func_int8_t_s_s(g_144[0][0], p_770)) || (((((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(((--g_369) < (l_780 && (!((safe_sub_func_uint16_t_u_u((l_1564 = 65527UL), g_418)) | 0L)))), 2)), g_102[g_536])) > l_780) , g_66) , g_66) == g_102[g_536])) | 255UL), p_770));
        for (l_780 = 0; (l_780 >= 0); l_780 -= 1)
        { 
            int i, j;
            return g_144[l_780][l_780];
        }
        for (g_708 = 3; (g_708 >= 0); g_708 -= 1)
        { 
            uint64_t l_1570 = 0xE6A1F2F21CBA35ACLL;
            uint64_t l_1575 = 0UL;
            uint8_t l_1582 = 0x1CL;
            int32_t l_1583[3][5][3] = {{{0x5667CF59L,(-3L),0xEAAA12DFL},{0x5667CF59L,0L,0x5667CF59L},{0x5667CF59L,0xB9623205L,0x20B5381AL},{0x5667CF59L,(-3L),0xEAAA12DFL},{0x5667CF59L,0L,0x5667CF59L}},{{0x5667CF59L,0xB9623205L,0x20B5381AL},{0x5667CF59L,(-3L),0xEAAA12DFL},{0x5667CF59L,0L,0x5667CF59L},{0x5667CF59L,0xB9623205L,0x20B5381AL},{0xE35529D2L,0xEAAA12DFL,0x51CD80AFL}},{{0xE35529D2L,0x20B5381AL,0xE35529D2L},{0xE35529D2L,0x5667CF59L,0x1FC39F81L},{0xE35529D2L,0xEAAA12DFL,0x51CD80AFL},{0xE35529D2L,0x20B5381AL,0xE35529D2L},{0xE35529D2L,0x5667CF59L,0x1FC39F81L}}};
            int i, j, k;
            l_780 &= (l_1570 < (((safe_add_func_int8_t_s_s(0x72L, ((l_788 = (safe_lshift_func_int8_t_s_u((l_1575 |= 0x7FL), 7))) , (safe_mul_func_uint8_t_u_u(((g_102[g_708] = (safe_mod_func_int16_t_s_s(l_1570, l_1518[0]))) <= g_91), 4UL))))) != g_185) < 3UL));
            l_1583[2][1][2] ^= (g_102[g_536] && ((safe_mul_func_uint16_t_u_u(((l_1582 , ((g_1520 = g_110) & (((p_770 ^ l_1555) >= p_770) & g_102[g_536]))) & g_71.f2), p_770)) ^ g_33));
            l_1555 = (safe_lshift_func_int16_t_s_u((((p_770 || ((((p_770 <= ((safe_lshift_func_int8_t_s_u(0xFEL, ((((safe_div_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((g_102[g_708] ^= (safe_rshift_func_uint16_t_u_s((p_770 != l_1564), p_770))), g_382[0][1][0].f1)), (-1L))) , p_770) , p_770) , 0x62L))) , p_770)) ^ 0x5492ECFBL) && g_369) <= 0xAD52ABF39B6B36C1LL)) ^ 5L) ^ 18446744073709551615UL), 3));
        }
    }
    return l_1518[0];
}



static uint16_t  func_795(int32_t  p_796, uint32_t  p_797, uint32_t  p_798, int16_t  p_799)
{ 
    uint8_t l_805 = 0x58L;
    int32_t l_815 = 3L;
    int32_t l_1441 = 0x8F7AA890L;
    l_815 = (p_797 , (((safe_add_func_uint32_t_u_u((l_805 ^= 4294967295UL), func_214((safe_unary_minus_func_int32_t_s((func_807(func_655(((safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((((((safe_add_func_uint8_t_u_u((((18446744073709551613UL >= func_655(p_797)) != p_799) | l_815), 0L)) , 4294967295UL) | p_798) , 0x0691F056L) , l_815), l_815)), l_815)) & p_799))) && 4UL))), l_815, p_798))) ^ l_1441) <= p_797));
    return l_805;
}



static uint16_t  func_807(uint8_t  p_808)
{ 
    int32_t l_818 = 1L;
    int32_t l_1362 = (-1L);
lbl_1363:
    g_1335 ^= ((l_818 < ((l_818 == 1L) == func_819(((g_2 | g_369) , l_818), l_818, g_237, l_818, l_818))) && l_818);
    g_684 = (safe_rshift_func_int8_t_s_s((((+g_680) , ((safe_unary_minus_func_int32_t_s(l_818)) && (g_1340 == (g_1239 | l_818)))) < g_485.f1), g_369));
    for (g_157 = 9; (g_157 > 56); g_157 = safe_add_func_uint32_t_u_u(g_157, 1))
    { 
        uint64_t l_1361 = 18446744073709551615UL;
        int32_t l_1389[4][4][1] = {{{0xEE389501L},{0x44CDC8BEL},{0x44CDC8BEL},{0xEE389501L}},{{0L},{0xEE389501L},{0x44CDC8BEL},{0x44CDC8BEL}},{{0xEE389501L},{0L},{0xEE389501L},{0x44CDC8BEL}},{{0x44CDC8BEL},{0xEE389501L},{0L},{0xEE389501L}}};
        int32_t l_1390 = 0x9FBAA75EL;
        int32_t l_1397 = 0x782A16DBL;
        int32_t l_1399 = 0xA7F05E80L;
        uint16_t l_1422 = 0xD3B6L;
        int i, j, k;
        if ((((safe_rshift_func_uint8_t_u_s((g_71.f3 ^ (safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s(((0xC8L >= (safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_u((safe_div_func_int64_t_s_s((g_331 = (((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((l_818 = p_808) > l_1361), l_1362)), g_185)) || p_808) >= g_1236)), g_71.f0)), g_1274)) && 0x3BD6L) , g_491[1]), l_1361)), 14))) && g_102[2]), 2)) | p_808), p_808))), 3)) , p_808) & 0x9D60781C2816BFDFLL))
        { 
            uint8_t l_1381 = 2UL;
            if (g_71.f2)
                goto lbl_1363;
            for (g_1187 = 0; (g_1187 != (-16)); --g_1187)
            { 
                uint16_t l_1383 = 9UL;
                g_684 = (((safe_mod_func_uint16_t_u_u(((g_41 & (((p_808 != (safe_lshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s((((safe_div_func_int16_t_s_s((safe_div_func_uint8_t_u_u(0x96L, (safe_sub_func_uint16_t_u_u(((l_818 = (+(p_808 == 0xFFAAL))) >= p_808), 0x4AA1L)))), 0x6976L)) | g_206) , 0xDD51L), 13)) , g_1277), 0xC5BA4B73L)), l_1361))) , 0x99028AD6L) ^ 0xB00EBB5EL)) || g_238), 0xD2F1L)) || l_1381) > (-6L));
                l_1383 = (~g_66);
                g_1384 = (g_684 = l_1383);
            }
        }
        else
        { 
            uint32_t l_1398[4][4][4] = {{{6UL,18446744073709551607UL,1UL,0x5E6A0A7FL},{18446744073709551609UL,1UL,0x55F820BEL,0x7C2711BAL},{0x57911082L,1UL,0xD60F0B0BL,9UL},{0x57911082L,0x6AD054F0L,0x55F820BEL,0xF9A819CCL}},{{18446744073709551609UL,9UL,1UL,0x80D4B075L},{6UL,18446744073709551610UL,18446744073709551608UL,0x93EAD146L},{0x5F69D00AL,0x55F820BEL,0x93EAD146L,0x33D53868L},{1UL,0x5F69D00AL,0x5F69D00AL,1UL}},{{0x6C9AF7EDL,0x651573EFL,0x133562ADL,0x00EC0960L},{0x5E6A0A7FL,0x48CAE3C1L,1UL,18446744073709551615UL},{0xF9A819CCL,0x93EAD146L,1UL,18446744073709551615UL},{18446744073709551607UL,0x48CAE3C1L,6UL,0x00EC0960L}},{{18446744073709551610UL,0x651573EFL,0xF9A819CCL,1UL},{0x57BCD073L,0x5F69D00AL,0x48A9DAABL,0x33D53868L},{9UL,0x55F820BEL,0x651573EFL,0x93EAD146L},{0xBFE1CD41L,18446744073709551610UL,0xBFE1CD41L,0x80D4B075L}}};
            int i, j, k;
            g_684 |= (safe_sub_func_int64_t_s_s((g_519 , (l_1399 = (((g_66 | (((l_1390 = (l_1389[0][1][0] ^= g_109[2])) < (g_680 &= ((safe_add_func_int64_t_s_s(((((safe_rshift_func_uint16_t_u_s((l_1397 &= ((safe_mod_func_int64_t_s_s(1L, p_808)) >= p_808)), 4)) , g_1239) >= l_1398[2][0][1]) >= g_519), l_1361)) , 0UL))) < l_1361)) && l_1398[2][0][1]) && 0UL))), l_1398[2][0][1]));
            if (g_684)
            { 
                g_1384 = (safe_sub_func_uint16_t_u_u((((((safe_div_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u(((safe_mod_func_int16_t_s_s(g_292[0], (safe_lshift_func_int8_t_s_u(((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(l_1361, ((safe_add_func_int64_t_s_s(g_519, p_808)) || g_1277))), g_292[0])), l_1398[2][0][1])), p_808)) <= 0UL), p_808)))) != l_1390), g_185)) & g_292[0]), 0x1BD8427CL)) || (-1L)) < l_1361) <= l_1422) >= g_2), g_1423));
                return p_808;
            }
            else
            { 
                int32_t l_1440 = (-7L);
                g_1384 = (safe_rshift_func_int8_t_s_s((g_33 = (safe_mul_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(p_808, ((g_1170 >= ((safe_rshift_func_int16_t_s_s((l_1390 &= ((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_div_func_uint16_t_u_u(l_1362, l_818)), l_1440)) , l_1389[0][0][0]), p_808)) && p_808)), g_491[1])) != g_292[0])) , p_808))) >= l_1440), p_808))), l_1397));
            }
        }
        for (p_808 = 0; (p_808 <= 2); p_808 += 1)
        { 
            return l_1422;
        }
    }
    return p_808;
}



static int64_t  func_819(const int64_t  p_820, int32_t  p_821, int64_t  p_822, uint32_t  p_823, uint32_t  p_824)
{ 
    int8_t l_830 = 0L;
    int32_t l_1272[4];
    const int8_t l_1304 = 0L;
    int32_t l_1315 = (-1L);
    int i;
    for (i = 0; i < 4; i++)
        l_1272[i] = (-10L);
    for (g_185 = 0; (g_185 > (-19)); g_185 = safe_sub_func_uint16_t_u_u(g_185, 2))
    { 
        uint64_t l_829 = 18446744073709551615UL;
        int32_t l_1273[4];
        int i;
        for (i = 0; i < 4; i++)
            l_1273[i] = 0x4C36363BL;
        for (p_823 = 0; (p_823 > 11); p_823 = safe_add_func_int8_t_s_s(p_823, 8))
        { 
            p_821 ^= p_823;
        }
        for (g_91 = 0; (g_91 >= 0); g_91 -= 1)
        { 
            int16_t l_831 = (-1L);
            int32_t l_1275 = 0x2E6B2B7EL;
            int32_t l_1276[1];
            int32_t l_1313 = 0L;
            int i, j;
            for (i = 0; i < 1; i++)
                l_1276[i] = 0L;
            if (func_622(g_491[g_91], (p_821 = (((func_135((g_144[g_91][g_91] <= ((func_599((g_144[g_91][g_91] , g_686[(g_91 + 1)]), g_294, l_829, g_38[3]) , l_829) <= g_71.f3)), p_822, l_829, g_93) && l_830) != p_824) < p_824)), l_829, l_831, l_829))
            { 
                if (p_824)
                    break;
            }
            else
            { 
                int16_t l_837 = 0xF375L;
                int32_t l_851 = 0x0F04890FL;
                g_1274 = (+(safe_div_func_int16_t_s_s((l_1273[1] = (((safe_sub_func_int16_t_s_s(func_196(l_837, ((l_1273[1] ^= (safe_rshift_func_int8_t_s_s((l_1272[3] = ((func_840(func_842(func_174(((safe_lshift_func_uint16_t_u_s(((l_851 |= (func_655(l_830) > (((safe_unary_minus_func_int8_t_s(((safe_lshift_func_int16_t_s_u(l_830, 4)) == g_144[g_91][g_91]))) < 0x85D2L) >= l_830))) > g_144[0][0]), 1)) != l_837)), p_822, p_820)) > g_1182) , 0x6EL)), g_2))) != 0xCDFBL), g_93, p_821), 9L)) , g_109[2]) < 5L)), g_144[g_91][g_91])));
                g_1277--;
                l_851 = ((safe_lshift_func_int8_t_s_s((safe_add_func_int64_t_s_s((0x69L ^ (safe_rshift_func_uint8_t_u_s((g_1219 &= ((g_1236 = (((((p_824 && l_1276[0]) || 0x3DFEL) ^ l_1275) < g_159[3]) >= g_93)) > p_824)), g_542))), g_238)), p_824)) | l_1272[3]);
            }
            if (g_1219)
            { 
                int64_t l_1305 = 0xEB7294DC2BC366BELL;
                int32_t l_1314 = 0xA4B3585FL;
                l_1275 &= ((safe_unary_minus_func_int16_t_s((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((l_1273[1] = (g_159[1] != ((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((safe_add_func_uint32_t_u_u(((p_824 , (+(p_821 = ((3UL > ((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((p_820 ^ g_542) | g_491[g_91]), l_1304)), p_821)) <= g_382[0][1][0].f1)) && g_542)))) , 0x028881B0L), (-9L))), p_824)), 5)), l_1305)) == p_820))), 15)), g_1274)))) , 0x2C034A28L);
                l_1314 = (((((safe_rshift_func_int16_t_s_u(((((safe_lshift_func_int8_t_s_s(g_110, 7)) < (((0UL == (!(safe_lshift_func_int16_t_s_s(l_1305, 3)))) <= p_824) < l_1276[0])) == l_1272[3]) , g_686[0]), 13)) != g_686[(g_91 + 1)]) | l_1313) >= p_822) || 0x5FA76C81L);
                p_821 = (0xB146L != ((p_823 = 4294967290UL) <= g_144[g_91][g_91]));
            }
            else
            { 
                uint32_t l_1322 = 0x8DD27C2BL;
                l_1315 ^= (g_684 &= l_1272[3]);
                g_684 = ((safe_sub_func_uint32_t_u_u(4294967295UL, p_820)) , ((l_1315 ^= (g_144[g_91][g_91] < (((safe_add_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((p_822 || 18446744073709551615UL) | 7L), 4294967294UL)), g_38[2])) < 0L) | l_829))) >= g_71.f2));
                l_1322 = (p_821 = (-7L));
            }
            l_1273[1] ^= l_1272[1];
        }
        for (g_1227 = 0; (g_1227 != (-7)); g_1227--)
        { 
            int16_t l_1330 = (-10L);
            int32_t l_1331[1][5][4] = {{{2L,1L,1L,2L},{1L,2L,1L,1L},{2L,2L,0xB625956FL,2L},{2L,1L,1L,2L},{1L,2L,1L,1L}}};
            int i, j, k;
            g_684 = ((g_66--) & (!l_1272[0]));
            p_821 = 0xE5D8B62EL;
            g_1332--;
        }
    }
    return g_684;
}



static uint8_t  func_840(int32_t  p_841)
{ 
    int8_t l_1270 = 0x8BL;
    int32_t l_1271 = 0L;
    for (g_237 = 0; (g_237 > 15); g_237++)
    { 
        return l_1270;
    }
    l_1271 = g_38[3];
    return g_330.f1;
}



static int32_t  func_842(const int32_t  p_843, uint32_t  p_844, int64_t  p_845)
{ 
    uint32_t l_856 = 0x2EB5BDB4L;
    uint32_t l_858 = 18446744073709551614UL;
    int32_t l_863[1];
    int16_t l_1267 = 0x19E4L;
    int i;
    for (i = 0; i < 1; i++)
        l_863[i] = 1L;
    for (g_418 = 0; (g_418 >= 14); g_418 = safe_add_func_int8_t_s_s(g_418, 1))
    { 
        uint16_t l_857 = 0x485BL;
        int32_t l_1231 = 0xE868AD4DL;
        int32_t l_1232 = 0xD6AC46B0L;
        int32_t l_1235 = 0L;
        int32_t l_1237 = 0xA79E0500L;
        for (p_844 = 0; (p_844 < 9); p_844 = safe_add_func_uint32_t_u_u(p_844, 5))
        { 
            l_856 = (g_684 = g_117[3][0]);
        }
        for (g_369 = 0; (g_369 <= 3); g_369 += 1)
        { 
            l_857 = (-4L);
        }
        if ((l_863[0] ^= (((l_858 = p_844) & ((((safe_lshift_func_uint8_t_u_u(255UL, (safe_add_func_int64_t_s_s(l_856, ((0x7AL == l_856) , g_292[0]))))) == 0L) <= p_843) >= 6L)) != l_856)))
        { 
            int16_t l_1226 = 0xBF22L;
            for (g_110 = 0; (g_110 <= 1); g_110 += 1)
            { 
                int i;
                return g_686[g_110];
            }
            g_1227 = (func_864(p_845, l_863[0]) , l_1226);
        }
        else
        { 
            int16_t l_1233 = (-10L);
            int32_t l_1234 = 1L;
            for (g_1008 = 20; (g_1008 >= (-18)); --g_1008)
            { 
                int8_t l_1230 = 0x3FL;
                int32_t l_1238[2][2][3] = {{{0x735ED7C0L,0x1F96B3B9L,0x80789ABAL},{0x735ED7C0L,0x735ED7C0L,0x1F96B3B9L}},{{0x3F0E7607L,0x1F96B3B9L,0x1F96B3B9L},{0x1F96B3B9L,0xF9A33B72L,0x80789ABAL}}};
                int i, j, k;
                l_1230 |= p_845;
                --g_1239;
            }
            for (l_857 = (-5); (l_857 <= 27); l_857++)
            { 
                uint16_t l_1248[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1248[i] = 0x9E4BL;
                l_1248[0] = (((((safe_div_func_int8_t_s_s(g_790, g_686[0])) != (safe_mod_func_uint64_t_u_u(p_845, g_1008))) == 0UL) > (-1L)) > g_1187);
                g_684 = g_896;
                if (g_896)
                    continue;
            }
            for (g_331 = (-4); (g_331 > 12); g_331 = safe_add_func_int16_t_s_s(g_331, 2))
            { 
                uint64_t l_1253 = 2UL;
                int32_t l_1266 = (-1L);
                l_1234 = (safe_sub_func_uint32_t_u_u(l_1253, ((l_1266 = ((safe_div_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_u(l_1232, 0)) , (safe_rshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((((safe_add_func_int16_t_s_s(((safe_add_func_uint8_t_u_u(l_1253, p_845)) != p_844), l_1253)) , l_857) == 7UL), p_844)), 15))), l_863[0])) & g_38[3])) == (-7L))));
                return l_1267;
            }
        }
    }
    return l_856;
}



static int32_t  func_864(uint32_t  p_865, uint32_t  p_866)
{ 
    int32_t l_1020 = 0xDF04CF12L;
    int32_t l_1043 = 1L;
    uint32_t l_1101 = 0xE6A45E04L;
    int32_t l_1127 = (-1L);
    if ((func_599(((~(safe_mul_func_uint8_t_u_u(func_870((safe_mul_func_uint8_t_u_u((0x9189C0AFL | g_790), p_865)), (safe_mul_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(p_865, g_418)), p_865)), g_159[1]), 255UL))) == l_1020), l_1020, p_866, g_157) || 1UL))
    { 
        for (g_206 = 0; (g_206 <= 3); g_206 += 1)
        { 
            int i;
            return g_102[g_206];
        }
    }
    else
    { 
        uint64_t l_1026 = 0x2528EE5EBDF24184LL;
        int32_t l_1034 = (-1L);
        int32_t l_1042[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1042[i] = 0x7F3AB046L;
        if ((func_450(g_71.f3, (g_536 = ((((safe_div_func_uint8_t_u_u(func_1023((g_109[0] = 0UL), l_1026), p_865)) & l_1020) >= l_1020) , 0xB543L)), g_519) , l_1020))
        { 
            uint64_t l_1041 = 0xCFC3E09FE74E8F98LL;
            int32_t l_1078 = 1L;
            uint8_t l_1089 = 3UL;
            for (g_680 = 21; (g_680 > 13); g_680--)
            { 
                g_684 = ((8L & (g_238 = ((safe_lshift_func_uint8_t_u_u(0x04L, g_109[2])) >= ((g_71.f0 | g_519) ^ 0xFD4FL)))) || 0xC5FF0589L);
            }
            l_1020 = (l_1043 &= ((((safe_add_func_int8_t_s_s(l_1034, (!p_866))) && ((p_866 > (safe_mul_func_uint16_t_u_u((l_1042[2] |= (safe_mul_func_int8_t_s_s(((safe_unary_minus_func_int8_t_s(l_1020)) ^ 2L), l_1041))), 0xEF96L))) , l_1041)) & 0x9AC641B2L) != p_865));
            if ((((p_866 < (((safe_sub_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((((safe_add_func_uint8_t_u_u((((p_865 != (l_1042[2] || ((l_1043 > 1L) , g_38[3]))) , 0x063E818AL) > 0x67351AA6L), g_91)) , l_1042[2]) & l_1026) <= g_1008), 0L)), p_865)) <= l_1041) <= 0x873FEAC2L)) <= 8UL) | p_865))
            { 
                int32_t l_1063 = 0xD5FDD372L;
                int32_t l_1068 = 1L;
                int32_t l_1077 = 0x9631F7B8L;
                int16_t l_1079 = 0L;
                int32_t l_1080 = 1L;
                l_1063 = (l_1042[2] = ((l_1043 = ((safe_add_func_uint32_t_u_u((1L >= (safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(l_1041, (safe_unary_minus_func_int8_t_s((safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((g_71.f2 != p_866), 1)), l_1041)))))), 7)), 0xBCL))), 0x528F24AAL)) > 1L)) ^ l_1020));
                l_1080 = (safe_sub_func_int16_t_s_s((((l_1042[1] = (g_38[3] || (l_1068 &= 0xAB3EA8C3DEF8BC4BLL))) != ((safe_add_func_uint64_t_u_u(p_866, (safe_div_func_int64_t_s_s(((((safe_mod_func_int32_t_s_s((l_1078 = (g_684 = (safe_rshift_func_uint16_t_u_u((l_1077 != 0x3C931233L), p_866)))), g_708)) == g_33) , l_1043) >= l_1079), g_790)))) <= g_680)) == (-8L)), p_865));
                g_684 = l_1034;
            }
            else
            { 
                uint64_t l_1090 = 0UL;
                l_1078 |= (l_1090 = (safe_rshift_func_uint8_t_u_s((safe_div_func_uint32_t_u_u(0xAFEC0286L, ((safe_sub_func_uint64_t_u_u(l_1041, l_1042[0])) , ((safe_sub_func_int64_t_s_s(l_1089, g_418)) || l_1089)))), g_71.f2)));
            }
        }
        else
        { 
            uint16_t l_1112 = 0x667DL;
            int32_t l_1113 = (-8L);
            if (((safe_lshift_func_int8_t_s_s(g_71.f0, ((l_1020 ^= (safe_mul_func_int16_t_s_s(0x7465L, 0xBDE1L))) , (safe_div_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(0xE4L, l_1042[0])), 0x482BL)) && 0xD6L), 0xB7E6L))))) , l_1034))
            { 
                int64_t l_1110 = 9L;
                int32_t l_1111 = 0x37B25633L;
                --l_1101;
                l_1111 = (((safe_mod_func_int8_t_s_s((251UL == ((safe_sub_func_uint64_t_u_u(p_866, 18446744073709551615UL)) > ((safe_mod_func_int16_t_s_s(0L, g_485.f1)) >= l_1110))), g_66)) < g_485.f1) | 0xE7L);
                l_1112 &= l_1034;
            }
            else
            { 
                int64_t l_1128 = (-9L);
                int32_t l_1129 = 0x99BABAC7L;
                l_1113 = p_865;
                l_1129 &= (((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(g_238, 15)), (safe_add_func_int16_t_s_s(((1UL && (l_1113 | (safe_mul_func_int8_t_s_s(((((safe_add_func_uint8_t_u_u((+((safe_mul_func_uint8_t_u_u(p_866, p_866)) > g_33)), p_865)) >= l_1043) , p_866) , l_1042[1]), l_1127)))) && g_967), l_1113)))) < l_1113) , l_1128);
            }
        }
        l_1020 ^= (g_990 , 0L);
        l_1020 = p_865;
    }
    for (g_967 = (-5); (g_967 >= 53); g_967++)
    { 
        uint16_t l_1150[1];
        int32_t l_1151 = (-1L);
        int32_t l_1216 = 0x9D236ADBL;
        int i;
        for (i = 0; i < 1; i++)
            l_1150[i] = 0x98EEL;
        l_1151 ^= ((safe_lshift_func_uint8_t_u_s((safe_div_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((g_41 & p_866), ((((-3L) & ((l_1127 = (g_684 = ((safe_rshift_func_int8_t_s_s((safe_div_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((255UL > l_1101), p_865)), l_1043)), 18446744073709551612UL)), p_866)) , g_708))) == g_896)) || 0x5AL) || l_1043))), g_686[0])) >= p_866), g_232)), l_1150[0])), l_1101)) < l_1101);
        g_684 = (safe_div_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(l_1150[0], (((safe_unary_minus_func_int32_t_s((~((g_184 >= (((4294967295UL && (safe_mul_func_int16_t_s_s(g_33, 1L))) , g_491[1]) & 0x49A6L)) == g_990)))) > (-1L)) & g_237))), g_184));
        if ((((((((l_1127 = l_1101) <= 0xB481L) , 4294967292UL) | (p_865 ^ g_967)) ^ l_1150[0]) , 1L) < 65533UL))
        { 
            int8_t l_1171[2][3][3] = {{{(-1L),(-1L),0xA7L},{5L,0xFDL,0xA7L},{0xFDL,5L,0xA7L}},{{(-1L),(-1L),0xA7L},{5L,0xFDL,0xA7L},{0xFDL,5L,0xA7L}}};
            int32_t l_1172 = (-1L);
            uint16_t l_1173 = 0x8B61L;
            int32_t l_1217[2];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1217[i] = (-1L);
            g_684 = (((((safe_div_func_uint32_t_u_u((((((safe_lshift_func_int8_t_s_s(((safe_div_func_uint8_t_u_u(g_542, (l_1127 = 0x88L))) || ((l_1172 ^= (safe_lshift_func_int16_t_s_u(0xC1CEL, ((safe_lshift_func_int16_t_s_u((l_1171[0][2][0] |= (((g_1170 = g_33) ^ p_866) != p_866)), 3)) > l_1101)))) ^ 0xBBL)), 4)) , 9UL) <= g_382[0][1][0].f1) , g_143) & p_865), (-1L))) < p_866) , g_206) , 0UL) != 0xB91F4F40L);
            if (l_1173)
            { 
                int32_t l_1181 = (-2L);
                int32_t l_1202 = 7L;
                l_1127 = ((safe_mod_func_int8_t_s_s(((p_866 || (p_865 | (+(safe_lshift_func_uint8_t_u_u((l_1151 ^= (safe_rshift_func_int16_t_s_u((0UL || (l_1181 = (l_1150[0] ^ 0xD4L))), g_71.f2))), 5))))) <= g_1182), p_865)) , l_1150[0]);
                l_1043 = ((safe_lshift_func_uint8_t_u_s((g_369 < (safe_mul_func_uint8_t_u_u((g_1187 = (l_1181 = p_866)), ((l_1172 |= (safe_mod_func_uint32_t_u_u(g_102[3], ((safe_div_func_int32_t_s_s(((((safe_sub_func_int8_t_s_s((safe_add_func_int8_t_s_s(((g_491[1] = (safe_sub_func_uint64_t_u_u((((l_1202 = (safe_sub_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(g_41, p_866)), p_866))) && g_185) < 7UL), p_865))) & 0L), 0x5BL)), 0UL)) & 0xBBL) && g_184) == 0x1760L), g_91)) ^ p_866)))) <= g_686[0])))), 7)) || (-4L));
                if (g_102[0])
                    break;
            }
            else
            { 
                int32_t l_1213 = (-2L);
                uint8_t l_1214 = 0UL;
                int32_t l_1215 = 0xA601B1ECL;
                int32_t l_1218[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1218[i] = 0x6D1C6B10L;
                l_1020 |= (g_684 = (+(p_865 < (safe_rshift_func_uint8_t_u_u(((((p_865 , ((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s(0UL, (+((l_1213 < 0x23A47910L) <= g_206)))), p_865)), l_1213)) , 4UL)) || l_1214) || g_331) , l_1043), 3)))));
                g_1219--;
                g_684 = l_1215;
            }
        }
        else
        { 
            uint32_t l_1224[1][5][1];
            int32_t l_1225 = 0x05946D20L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_1224[i][j][k] = 0xD3F70109L;
                }
            }
            l_1225 = ((((safe_lshift_func_int16_t_s_s(p_866, 7)) < (0x17A6L || ((0x430AL < (l_1224[0][3][0] , 9UL)) && l_1151))) | 0x0B202B92L) , p_865);
        }
    }
    l_1043 = l_1020;
    return p_866;
}



static uint8_t  func_870(uint32_t  p_871, uint32_t  p_872, int16_t  p_873)
{ 
    int32_t l_880 = 0xE695EDC0L;
    int32_t l_892 = 0xA32471DEL;
    int8_t l_893 = 0x4DL;
    uint32_t l_1010 = 18446744073709551613UL;
    if ((l_880 = (-9L)))
    { 
        int8_t l_887 = (-1L);
        if ((func_881((l_887 ^ l_887), (safe_sub_func_int8_t_s_s(((safe_sub_func_int32_t_s_s((l_880 = (g_237 <= ((0x1C27L > 65535UL) & l_880))), g_159[2])) < g_71.f2), l_892)), l_893, l_893, g_117[1][0]) , l_887))
        { 
            int32_t l_921 = 0x96F2AC13L;
            int32_t l_922 = 0x71843DC0L;
            l_922 = (l_921 = g_686[0]);
            g_684 = p_873;
        }
        else
        { 
            uint8_t l_941 = 0xB7L;
            int32_t l_1009 = 0xE39F081EL;
            for (l_893 = 0; (l_893 == 11); l_893 = safe_add_func_uint64_t_u_u(l_893, 3))
            { 
                int32_t l_940 = 9L;
                l_940 = (safe_mul_func_uint8_t_u_u(((g_369 = (l_1009 = (0xB9L != (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(func_196((safe_mod_func_uint32_t_u_u(4294967292UL, (safe_mul_func_int8_t_s_s((func_935(g_237, l_940, g_209.f1, l_941) ^ l_940), p_873)))), p_871, g_144[0][0], g_1008), 3)), p_871))))) && l_887), p_871));
                --l_1010;
            }
            l_880 = 0x894D5121L;
        }
        l_892 = (p_873 || p_873);
    }
    else
    { 
        int32_t l_1015 = 0L;
        int32_t l_1016 = 0L;
        uint8_t l_1017 = 0x32L;
        for (g_331 = 24; (g_331 == 12); --g_331)
        { 
            if (g_686[0])
                break;
        }
        --l_1017;
    }
    return p_873;
}



static uint64_t  func_881(uint8_t  p_882, uint64_t  p_883, uint32_t  p_884, uint32_t  p_885, int16_t  p_886)
{ 
    uint8_t l_897 = 0xD2L;
    int64_t l_917 = 3L;
    for (g_206 = 18; (g_206 == 2); g_206--)
    { 
        uint32_t l_916[2][4][1] = {{{4294967292UL},{4294967292UL},{0UL},{4294967292UL}},{{4294967292UL},{0UL},{4294967292UL},{4294967292UL}}};
        int32_t l_920 = 0x6F686715L;
        int i, j, k;
        --l_897;
        for (g_184 = 0; (g_184 != 21); g_184++)
        { 
            uint32_t l_918[2];
            int32_t l_919 = 1L;
            int i;
            for (i = 0; i < 2; i++)
                l_918[i] = 0x26FEE5F2L;
            l_919 = ((l_918[0] = (l_917 = ((((safe_rshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s((safe_sub_func_int32_t_s_s(((safe_sub_func_int8_t_s_s(p_884, ((safe_div_func_int8_t_s_s((-7L), (safe_lshift_func_int8_t_s_s((safe_add_func_int8_t_s_s(((func_580((g_238 = ((g_684 = ((func_580((g_143 = 0x83600955L)) ^ (-6L)) , g_686[0])) && l_897))) == g_485.f1) && l_916[0][2][0]), l_897)), 0)))) == 0xCEL))) & 0x7325D1D2L), p_884)), g_232)), p_886)) == g_144[0][0]) ^ p_883) , 1L))) && 0xEC59D11CL);
            l_920 ^= l_897;
        }
    }
    return g_91;
}



static int32_t  func_935(int8_t  p_936, uint8_t  p_937, int32_t  p_938, uint32_t  p_939)
{ 
    uint64_t l_942 = 0x0B2E415B73058DB3LL;
    int32_t l_952 = 0x0E3D8CE3L;
    int16_t l_966[1];
    int32_t l_1007 = 0L;
    int i;
    for (i = 0; i < 1; i++)
        l_966[i] = 0xD8ECL;
    l_942--;
    for (g_790 = 10; (g_790 <= 43); ++g_790)
    { 
        int8_t l_951 = 2L;
        int32_t l_965[4][4] = {{0L,0L,1L,0x390CD2BCL},{0x09B52672L,0xE8463A53L,0x09B52672L,1L},{0x09B52672L,1L,1L,0x09B52672L},{0L,1L,0x390CD2BCL,1L}};
        int i, j;
        for (g_237 = 0; (g_237 < 16); ++g_237)
        { 
            int32_t l_963 = 0xDE67BAFAL;
            const int32_t l_976 = 0x8CBABD65L;
            l_952 = (safe_sub_func_int8_t_s_s(g_71.f3, ((l_951 = l_942) , g_790)));
            for (g_232 = 2; (g_232 <= (-3)); g_232 = safe_sub_func_uint32_t_u_u(g_232, 7))
            { 
                const int32_t l_962 = 0L;
                int32_t l_964[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_964[i] = 0L;
                p_938 = 5L;
                l_964[2] = (safe_lshift_func_uint8_t_u_u((func_655((((l_952 = ((~(func_599(p_937, ((safe_mod_func_int32_t_s_s(g_143, (safe_rshift_func_int8_t_s_s(p_937, 2)))) | (p_936 = l_952)), p_939, l_962) , l_951)) , l_963)) && p_936) == (-3L))) & 65535UL), 1));
                g_967++;
            }
            for (g_331 = (-30); (g_331 >= (-28)); g_331 = safe_add_func_uint16_t_u_u(g_331, 2))
            { 
                int32_t l_977[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_977[i] = 0x8DB03A04L;
                p_938 = (safe_sub_func_uint16_t_u_u((((safe_sub_func_uint32_t_u_u(p_938, (((p_937 | l_976) || 1L) == l_977[0]))) || g_418) ^ p_936), l_965[2][1]));
            }
        }
        if (l_965[2][1])
            break;
    }
    l_1007 = ((func_978((0xB029E157L == (-6L)), (l_952 = (((safe_div_func_int8_t_s_s(func_986(g_209.f1), 1L)) | l_952) ^ g_330.f1)), l_942, l_966[0], p_938) || l_942) , 0x65C93BEAL);
    return p_937;
}



static int8_t  func_978(int64_t  p_979, int16_t  p_980, int16_t  p_981, int8_t  p_982, int8_t  p_983)
{ 
    int32_t l_989[1];
    int i;
    for (i = 0; i < 1; i++)
        l_989[i] = (-4L);
    g_990--;
    for (g_708 = 28; (g_708 == (-15)); g_708 = safe_sub_func_int64_t_s_s(g_708, 1))
    { 
        uint64_t l_1006[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1006[i] = 0xCC918E08D04154ADLL;
        for (g_206 = 0; (g_206 < 8); g_206 = safe_add_func_int32_t_s_s(g_206, 5))
        { 
            uint8_t l_997 = 249UL;
            l_997++;
            l_1006[0] &= ((((safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(func_622(g_686[0], p_982, g_485.f1, (((p_979 < g_66) > 0L) || g_294), g_491[1]), g_519)), g_684)), 1L)) != p_981) & p_980) , g_38[1]);
            l_989[0] = p_981;
        }
    }
    return l_989[0];
}



static int8_t  func_986(uint64_t  p_987)
{ 
    int32_t l_988[5][1];
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_988[i][j] = (-1L);
    }
    g_684 |= g_382[0][1][0].f1;
    l_988[1][0] = 0xD1B38C36L;
    return l_988[0][0];
}



static uint8_t  func_1023(uint32_t  p_1024, int8_t  p_1025)
{ 
    int8_t l_1027 = 0x04L;
    return l_1027;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_17[i], "g_17[i]", print_hash_value);

    }
    transparent_crc(g_33, "g_33", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_38[i], "g_38[i]", print_hash_value);

    }
    transparent_crc(g_41, "g_41", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_64[i], "g_64[i]", print_hash_value);

    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_71.f0, "g_71.f0", print_hash_value);
    transparent_crc(g_71.f1, "g_71.f1", print_hash_value);
    transparent_crc(g_71.f2, "g_71.f2", print_hash_value);
    transparent_crc(g_71.f3, "g_71.f3", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_102[i], "g_102[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_109[i], "g_109[i]", print_hash_value);

    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_117[i][j], "g_117[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_143, "g_143", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_144[i][j], "g_144[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_159[i], "g_159[i]", print_hash_value);

    }
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_185, "g_185", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_209.f0, "g_209.f0", print_hash_value);
    transparent_crc(g_209.f1, "g_209.f1", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_238, "g_238", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_292[i], "g_292[i]", print_hash_value);

    }
    transparent_crc(g_294, "g_294", print_hash_value);
    transparent_crc(g_330.f0, "g_330.f0", print_hash_value);
    transparent_crc(g_330.f1, "g_330.f1", print_hash_value);
    transparent_crc(g_331, "g_331", print_hash_value);
    transparent_crc(g_363, "g_363", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_367[i], "g_367[i]", print_hash_value);

    }
    transparent_crc(g_369, "g_369", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_382[i][j][k].f0, "g_382[i][j][k].f0", print_hash_value);
                transparent_crc(g_382[i][j][k].f1, "g_382[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_418, "g_418", print_hash_value);
    transparent_crc(g_441, "g_441", print_hash_value);
    transparent_crc(g_485.f0, "g_485.f0", print_hash_value);
    transparent_crc(g_485.f1, "g_485.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_491[i], "g_491[i]", print_hash_value);

    }
    transparent_crc(g_519, "g_519", print_hash_value);
    transparent_crc(g_536, "g_536", print_hash_value);
    transparent_crc(g_542, "g_542", print_hash_value);
    transparent_crc(g_587, "g_587", print_hash_value);
    transparent_crc(g_680, "g_680", print_hash_value);
    transparent_crc(g_684, "g_684", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_686[i], "g_686[i]", print_hash_value);

    }
    transparent_crc(g_708, "g_708", print_hash_value);
    transparent_crc(g_790, "g_790", print_hash_value);
    transparent_crc(g_896, "g_896", print_hash_value);
    transparent_crc(g_967, "g_967", print_hash_value);
    transparent_crc(g_990, "g_990", print_hash_value);
    transparent_crc(g_1008, "g_1008", print_hash_value);
    transparent_crc(g_1170, "g_1170", print_hash_value);
    transparent_crc(g_1182, "g_1182", print_hash_value);
    transparent_crc(g_1187, "g_1187", print_hash_value);
    transparent_crc(g_1219, "g_1219", print_hash_value);
    transparent_crc(g_1227, "g_1227", print_hash_value);
    transparent_crc(g_1236, "g_1236", print_hash_value);
    transparent_crc(g_1239, "g_1239", print_hash_value);
    transparent_crc(g_1274, "g_1274", print_hash_value);
    transparent_crc(g_1277, "g_1277", print_hash_value);
    transparent_crc(g_1332, "g_1332", print_hash_value);
    transparent_crc(g_1335, "g_1335", print_hash_value);
    transparent_crc(g_1340, "g_1340", print_hash_value);
    transparent_crc(g_1384, "g_1384", print_hash_value);
    transparent_crc(g_1423, "g_1423", print_hash_value);
    transparent_crc(g_1511, "g_1511", print_hash_value);
    transparent_crc(g_1520, "g_1520", print_hash_value);
    transparent_crc(g_1729, "g_1729", print_hash_value);
    transparent_crc(g_1730, "g_1730", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1732[i], "g_1732[i]", print_hash_value);

    }
    transparent_crc(g_1733, "g_1733", print_hash_value);
    transparent_crc(g_1764, "g_1764", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1784[i][j], "g_1784[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1886[i][j][k], "g_1886[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1889, "g_1889", print_hash_value);
    transparent_crc(g_1890.f0, "g_1890.f0", print_hash_value);
    transparent_crc(g_1890.f1, "g_1890.f1", print_hash_value);
    transparent_crc(g_1898.f0, "g_1898.f0", print_hash_value);
    transparent_crc(g_1898.f1, "g_1898.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1899[i].f0, "g_1899[i].f0", print_hash_value);
        transparent_crc(g_1899[i].f1, "g_1899[i].f1", print_hash_value);

    }
    transparent_crc(g_2037.f1, "g_2037.f1", print_hash_value);
    transparent_crc(g_2037.f2, "g_2037.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2063[i], "g_2063[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2066[i].f0, "g_2066[i].f0", print_hash_value);
        transparent_crc(g_2066[i].f1, "g_2066[i].f1", print_hash_value);

    }
    transparent_crc(g_2093, "g_2093", print_hash_value);
    transparent_crc(g_2094, "g_2094", print_hash_value);
    transparent_crc(g_2122.f0, "g_2122.f0", print_hash_value);
    transparent_crc(g_2122.f1, "g_2122.f1", print_hash_value);
    transparent_crc(g_2128, "g_2128", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2129[i], "g_2129[i]", print_hash_value);

    }
    transparent_crc(g_2130, "g_2130", print_hash_value);
    transparent_crc(g_2217, "g_2217", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2303[i], "g_2303[i]", print_hash_value);

    }
    transparent_crc(g_2329.f0, "g_2329.f0", print_hash_value);
    transparent_crc(g_2329.f1, "g_2329.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2423[i].f0, "g_2423[i].f0", print_hash_value);
        transparent_crc(g_2423[i].f1, "g_2423[i].f1", print_hash_value);

    }
    transparent_crc(g_2462.f0, "g_2462.f0", print_hash_value);
    transparent_crc(g_2462.f1, "g_2462.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2486[i], "g_2486[i]", print_hash_value);

    }
    transparent_crc(g_2494.f1, "g_2494.f1", print_hash_value);
    transparent_crc(g_2494.f2, "g_2494.f2", print_hash_value);
    transparent_crc(g_2515, "g_2515", print_hash_value);
    transparent_crc(g_2560.f0, "g_2560.f0", print_hash_value);
    transparent_crc(g_2560.f1, "g_2560.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
