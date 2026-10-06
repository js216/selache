// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_bd2893a0.c --- cctest case csmith_bd2893a0 (csmith seed 3173553056)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3aa35056 */
/* @exp_ticks 0x104b */
/* @sim_err 8.50 */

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

// Options:   -s 3173553056 -o /tmp/csmith_gen_ti0lzbsm/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint64_t  f1;
   const int8_t  f2;
   int32_t  f3;
   int32_t  f4;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
   const struct S0  f1;
   volatile uint16_t  f2;
};


static int32_t g_3 = 0x68044455L;
static int32_t g_4 = 0L;
static uint32_t g_46 = 0UL;
static union U1 g_55 = {0x98C6L};
static uint8_t g_69[1][4] = {{0xBDL,0xBDL,0xBDL,0xBDL}};
static int32_t g_82 = (-1L);
static uint32_t g_106 = 0x01E45A2DL;
static int32_t g_107 = 0L;
static int32_t g_118 = 0x7B072BDAL;
static struct S0 g_124 = {0x5FAFB163L,0UL,-2L,0x1005E543L,-1L};
static volatile int16_t g_141 = 0x45D8L;
static int32_t g_142 = 0x509CA384L;
static int32_t g_143 = 0x946C84E0L;
static volatile uint64_t g_145 = 18446744073709551612UL;
static volatile int8_t g_205 = (-10L);
static const volatile int8_t g_233 = 5L;
static int32_t g_236 = (-7L);
static int16_t g_255 = (-1L);
static union U1 g_263 = {0x378EL};



static union U1  func_1(void);
static uint8_t  func_6(uint64_t  p_7, int64_t  p_8);
static uint64_t  func_9(uint32_t  p_10);
static uint64_t  func_16(int64_t  p_17, int8_t  p_18, uint32_t  p_19, uint32_t  p_20, int64_t  p_21);




static union U1  func_1(void)
{ 
    uint16_t l_2[4][3][2] = {{{0UL,4UL},{65533UL,4UL},{0UL,0xAB3EL}},{{0xAB3EL,0UL},{4UL,65533UL},{4UL,0UL}},{{0xAB3EL,0xAB3EL},{0UL,4UL},{65533UL,4UL}},{{0UL,0xAB3EL},{0xAB3EL,0UL},{4UL,65533UL}}};
    int64_t l_155 = (-8L);
    int32_t l_202[4][3][1] = {{{0x0F2B41A0L},{(-5L)},{(-1L)}},{{(-5L)},{0x0F2B41A0L},{0x0F2B41A0L}},{{(-5L)},{(-1L)},{(-5L)}},{{0x0F2B41A0L},{0x0F2B41A0L},{(-5L)}}};
    int i, j, k;
    for (g_3 = 0; (g_3 <= 1); g_3 += 1)
    { 
        uint32_t l_201 = 0x865313BCL;
        int32_t l_231[3][2] = {{(-1L),(-1L)},{0xF621B4F9L,(-1L)},{(-1L),0xF621B4F9L}};
        int32_t l_235 = 0x37CDCD6FL;
        int32_t l_237 = (-1L);
        int i, j;
        for (g_4 = 0; (g_4 <= 1); g_4 += 1)
        { 
            int16_t l_11[2];
            uint16_t l_212 = 0UL;
            int i;
            for (i = 0; i < 2; i++)
                l_11[i] = 0x3FAAL;
            l_202[1][2][0] = (!((l_201 = func_6(((18446744073709551615UL & func_9(l_11[1])) == (l_155 = (g_124.f0 != g_107))), l_2[1][1][1])) != g_124.f3));
            l_202[1][2][0] = (((0xDE1560B6L && (safe_sub_func_int32_t_s_s((g_205 , 1L), ((safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_sub_func_int64_t_s_s(0x631387556249259ALL, l_11[1])) == l_201), l_212)), l_212)) != 251UL)))) & g_118) == 2UL);
            for (g_46 = 0; (g_46 <= 1); g_46 += 1)
            { 
                int i, j, k;
                g_124.f3 = l_2[(g_3 + 1)][g_3][g_3];
            }
        }
        for (l_155 = 1; (l_155 >= 0); l_155 -= 1)
        { 
            int64_t l_232 = 0xAE4BFFE45614CE61LL;
            int32_t l_234 = 0xEF4C97ADL;
            l_237 = ((safe_add_func_int8_t_s_s((g_236 &= (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u(l_202[1][2][0], (safe_sub_func_uint8_t_u_u((safe_div_func_int64_t_s_s(l_201, (safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((0xD11E180988709DC6LL != (((l_235 = (safe_rshift_func_int16_t_s_u(((l_232 = ((l_231[0][1] = (l_201 != g_124.f3)) & g_124.f4)) <= g_233), l_234))) ^ l_201) < 5UL)), 1)) != l_201), 8UL)))), 0x17L)))), l_234)), l_234))), 1UL)) > l_201);
            for (g_236 = 0; (g_236 <= 1); g_236 += 1)
            { 
                uint32_t l_238[4] = {3UL,3UL,3UL,3UL};
                int32_t l_262[1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_262[i] = 0x90524C49L;
                l_238[2] = (0xA1799D2BL != l_231[0][1]);
                g_124.f4 = (safe_add_func_int8_t_s_s((((safe_mod_func_int64_t_s_s(((safe_sub_func_int64_t_s_s((l_237 = (((safe_mod_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint16_t_u_u((l_235 |= (safe_lshift_func_int16_t_s_u((g_255 = 0x9E25L), ((g_46 , (l_231[0][1] = (safe_mul_func_int16_t_s_s((((((l_2[(l_155 + 1)][l_155][g_3]++) >= (l_262[0] = (((g_124.f0 , ((safe_lshift_func_int16_t_s_u(0xD240L, l_202[0][1][0])) != l_201)) >= l_201) || 0x010FE33B61AE5F70LL))) || l_232) < l_238[2]) & g_82), g_236)))) > 0x378BC908L)))), g_82)), g_55.f2)), l_237)) < 0xEF0AC721L) == 0UL), 0x94540758L)) , 0xBE3201CB5AC61B89LL) != l_232)), 0UL)) , l_262[0]), 18446744073709551606UL)) | (-10L)) == 1UL), l_201));
            }
        }
    }
    return g_263;
}



static uint8_t  func_6(uint64_t  p_7, int64_t  p_8)
{ 
    uint64_t l_156 = 0x791DEB0A878ACAA5LL;
    int32_t l_173 = (-1L);
    int32_t l_174[2][1][3] = {{{0xA2447EBBL,(-7L),(-7L)}},{{0xA2447EBBL,(-7L),(-7L)}}};
    uint8_t l_197 = 0UL;
    int i, j, k;
    ++l_156;
    if ((safe_div_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((p_8 | (l_174[1][0][1] = (((g_143 , ((safe_mul_func_int16_t_s_s(((safe_add_func_int16_t_s_s(((((safe_lshift_func_int8_t_s_s(l_156, 2)) >= (l_173 = ((safe_sub_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(g_143, p_8)), p_7)) , 0x98A83C55L))) && 0xE296350FL) , l_156), g_82)) >= p_7), 0x735AL)) , p_7)) >= 0xDBB92B38L) ^ g_142))), l_156)), g_4)))
    { 
        for (g_106 = (-8); (g_106 < 38); g_106 = safe_add_func_int64_t_s_s(g_106, 1))
        { 
            uint32_t l_177 = 0x61C1CC91L;
            return l_177;
        }
    }
    else
    { 
        int32_t l_192 = (-4L);
        l_173 = g_106;
        for (p_7 = 24; (p_7 != 30); p_7 = safe_add_func_uint8_t_u_u(p_7, 6))
        { 
            int32_t l_200 = 0x5B79E8ABL;
            l_174[0][0][2] = (safe_add_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(((p_7 <= ((safe_lshift_func_int8_t_s_u(((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((--g_69[0][1]) & (((safe_div_func_int16_t_s_s(l_197, ((g_55 , (safe_lshift_func_int16_t_s_s(1L, 3))) & l_200))) || 0x1993B904L) != l_192)), l_174[0][0][1])), l_197)), l_200)) != l_174[1][0][2]), 3)) ^ 1L)) | 0x55B3L), g_55.f0)), l_200));
        }
    }
    return p_7;
}



static uint64_t  func_9(uint32_t  p_10)
{ 
    uint32_t l_22 = 0xDFDDAE97L;
    int64_t l_43 = (-1L);
    int32_t l_44[5][2][5] = {{{1L,3L,0x62699FF9L,0x62699FF9L,3L},{(-8L),0xE905F4D0L,1L,3L,0x649690B2L}},{{0xE905F4D0L,0x62699FF9L,1L,0x839BF5BFL,1L},{0x649690B2L,0x649690B2L,0x62699FF9L,(-8L),0L}},{{0xE905F4D0L,0L,1L,(-8L),(-8L)},{(-8L),1L,(-8L),0x839BF5BFL,0x6DC06892L}},{{1L,0L,0xE905F4D0L,3L,0x6DC06892L},{0x62699FF9L,0x649690B2L,0x649690B2L,0x62699FF9L,(-8L)}},{{1L,0x62699FF9L,0xE905F4D0L,0x6DC06892L,0L},{1L,0xE905F4D0L,(-8L),0xE905F4D0L,1L}}};
    int32_t l_45 = 0x7FF51885L;
    int32_t l_153 = 0xFD58AA24L;
    int32_t l_154 = 4L;
    int i, j, k;
    for (p_10 = 14; (p_10 > 14); p_10 = safe_add_func_uint64_t_u_u(p_10, 1))
    { 
        uint32_t l_40 = 4294967295UL;
        l_154 |= (safe_mod_func_uint64_t_u_u((l_153 &= func_16(l_22, l_22, (safe_add_func_uint32_t_u_u((+((safe_div_func_uint64_t_u_u(((g_46 &= (((safe_lshift_func_int8_t_s_s((l_45 = ((((safe_add_func_int8_t_s_s((p_10 ^ (safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((l_44[1][1][0] &= (safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s(((--l_40) & 0xFA898CBDL), p_10)) | l_43), (-1L)))) & p_10), 0xE65FL)), 4))), p_10)) & p_10) | g_4) | g_3)), 1)) == g_4) , g_3)) > g_3), g_4)) != 252UL)), 0L)), l_22, g_4)), 0x248EFB7419DF0255LL));
    }
    return p_10;
}



static uint64_t  func_16(int64_t  p_17, int8_t  p_18, uint32_t  p_19, uint32_t  p_20, int64_t  p_21)
{ 
    int64_t l_49[2];
    int64_t l_74 = 1L;
    int32_t l_81[2][4][4] = {{{0L,0L,0xA206E71DL,0L},{0L,0xC6A45D31L,0xA206E71DL,0xA206E71DL},{0L,0L,0L,0xA206E71DL},{0xE3B8AEA2L,0xC6A45D31L,0xE3B8AEA2L,0L}},{{0xE3B8AEA2L,0L,0L,0xE3B8AEA2L},{0L,0L,0xA206E71DL,0L},{0L,0xC6A45D31L,0xA206E71DL,0xA206E71DL},{0L,0L,0L,0xA206E71DL}}};
    int16_t l_97 = 3L;
    uint32_t l_117 = 0x22DE5CCAL;
    int64_t l_144 = 0L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_49[i] = 0xBB265D63260039C1LL;
    for (p_19 = 0; (p_19 >= 25); p_19 = safe_add_func_uint32_t_u_u(p_19, 8))
    { 
        for (g_46 = 0; (g_46 <= 1); g_46 += 1)
        { 
            int i;
            return l_49[g_46];
        }
    }
    if ((1L && (!4294967287UL)))
    { 
        int16_t l_53 = 0xD576L;
        int32_t l_68 = 6L;
        if (((safe_lshift_func_int8_t_s_s(l_53, 4)) != (p_19 || l_49[0])))
        { 
            int64_t l_58 = 0x64A0F0C0ED6D2303LL;
            g_69[0][1] = (!((g_55 , ((safe_rshift_func_int8_t_s_s(l_58, 5)) , (((safe_mod_func_int64_t_s_s((((safe_rshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u(((l_68 ^= ((safe_add_func_int64_t_s_s((!p_17), g_4)) , g_55.f0)) , 0x38L), l_49[0])), 3)) , g_3) || l_58), l_58)) | 0xBDF5L) | g_3))) > p_19));
            if (l_53)
                goto lbl_89;
        }
        else
        { 
            struct S0 l_80[1] = {{0x55D26181L,18446744073709551615UL,1L,1L,0xF16A1EA5L}};
            int i;
            g_82 = (safe_rshift_func_uint16_t_u_s((l_68 = (((l_81[1][0][3] |= (0xC8L & ((safe_sub_func_int32_t_s_s((l_74 && ((((safe_mul_func_int8_t_s_s((5L != (!(l_80[0] , 0x3F7CC827221BDB03LL))), 1UL)) > l_68) & g_3) & p_17)), (-5L))) | 3L))) && 0UL) == p_19)), 7));
        }
lbl_89:
        g_82 = (safe_mod_func_uint16_t_u_u(g_69[0][1], (safe_lshift_func_int8_t_s_s(g_82, (((l_68 , (((safe_sub_func_uint32_t_u_u((g_82 > g_4), l_53)) <= l_53) | p_17)) , p_17) || p_19)))));
        for (p_18 = 15; (p_18 <= 10); p_18 = safe_sub_func_uint8_t_u_u(p_18, 4))
        { 
            return g_46;
        }
    }
    else
    { 
        uint8_t l_96 = 0UL;
        int32_t l_108 = 0xB852D78AL;
        int32_t l_116 = 0x0766B1C0L;
        int32_t l_119 = 0xC90574D2L;
        int32_t l_120 = 0xE4EB4CA1L;
        int32_t l_121 = 0xCEA799ADL;
        g_82 = ((safe_sub_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((l_96 >= (l_97 && ((l_81[1][0][3] <= (safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s(((safe_mul_func_int16_t_s_s((safe_add_func_uint64_t_u_u((g_106 |= g_69[0][3]), g_107)), g_3)) || p_17), g_4)), 0x55787DF3DEF630FELL))) ^ g_107))) || g_55.f0), 8UL)), l_74)) , p_18);
        l_81[1][0][2] |= (l_121 = (l_120 = (0UL & ((l_108 = g_46) & ((l_119 = (g_118 |= (safe_mod_func_int16_t_s_s(((((safe_add_func_int16_t_s_s(((l_116 = (safe_lshift_func_int8_t_s_s((~(p_18 <= l_49[0])), 4))) > 7L), g_106)) ^ p_21) , l_116) < g_106), l_117)))) & 0x2B5FF26AE3508C96LL)))));
    }
    if ((safe_lshift_func_int8_t_s_u(((g_124 , 0xF691L) == ((-5L) || (g_3 | l_81[1][1][1]))), 1)))
    { 
        return p_20;
    }
    else
    { 
        uint8_t l_138 = 0UL;
        int32_t l_139[2];
        int16_t l_140 = (-1L);
        uint32_t l_152 = 0xC3DE1525L;
        int i;
        for (i = 0; i < 2; i++)
            l_139[i] = (-1L);
        l_140 = ((!(safe_rshift_func_uint16_t_u_u((((safe_lshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(g_3, p_19)), 0)) > ((safe_mod_func_uint64_t_u_u(((p_21 , (safe_div_func_int16_t_s_s((l_138 = (safe_sub_func_int32_t_s_s(((0L < l_74) , g_124.f2), 0xCDB74EB9L))), l_139[0]))) | l_139[1]), 0xC05FA5AF98DCA0F1LL)) , p_17)) >= 0xD91EL), l_139[0]))) , p_18);
        ++g_145;
        l_139[0] = ((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s((g_4 | (g_69[0][2] != (p_18 , l_152))), 1UL)) & g_124.f2), p_17)) ^ 6UL);
    }
    return l_117;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    transparent_crc(g_55.f2, "g_55.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_69[i][j], "g_69[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_124.f0, "g_124.f0", print_hash_value);
    transparent_crc(g_124.f1, "g_124.f1", print_hash_value);
    transparent_crc(g_124.f2, "g_124.f2", print_hash_value);
    transparent_crc(g_124.f3, "g_124.f3", print_hash_value);
    transparent_crc(g_124.f4, "g_124.f4", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_236, "g_236", print_hash_value);
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_263.f0, "g_263.f0", print_hash_value);
    transparent_crc(g_263.f2, "g_263.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
