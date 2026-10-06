// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_db9eef71.c --- cctest case csmith_db9eef71 (csmith seed 3684626289)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd6a74fb3 */
/* @exp_ticks 0x1f4c */
/* @sim_err 7.00 */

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

// Options:   -s 3684626289 -o /tmp/csmith_gen_km9etr8k/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int8_t g_6 = 0L;
static int64_t g_28 = 0x11FC80AE7B1B0CADLL;
static int32_t g_40[4][4][5] = {{{1L,0xCA8E1F91L,5L,0xB389FA18L,0L},{0xFA755584L,0xB1F356D9L,0xB389FA18L,0xB389FA18L,0xB1F356D9L},{0x8A0F8393L,0L,(-1L),0L,(-8L)},{0xED997831L,(-1L),0x6042C8CDL,0L,0xB389FA18L}},{{0xB218AD38L,0xFA755584L,0xD239F94AL,5L,0xED997831L},{0xED997831L,6L,0xFBC79A46L,0x70C0F3ADL,0xD700D1A0L},{0x8A0F8393L,0x844FC37FL,0xB1F356D9L,0xFBC79A46L,0L},{0xFA755584L,(-8L),0xB1F356D9L,(-8L),0xFA755584L}},{{1L,0x2570D978L,0xFBC79A46L,6L,0xCA8E1F91L},{(-8L),0xB1F356D9L,0xD700D1A0L,0xED997831L,0xFA755584L},{0xB1F356D9L,(-3L),(-1L),0xFEC76E8DL,6L},{5L,0xED997831L,0xCA8E1F91L,6L,0xFBC79A46L}},{{6L,0L,1L,0x70C0F3ADL,0L},{(-1L),0L,0L,(-1L),(-8L)},{0xD239F94AL,0xED997831L,0xFBC79A46L,5L,(-3L)},{0xFA755584L,(-3L),0xB218AD38L,0x6042C8CDL,1L}}};
static int32_t g_42[3] = {0x3F04E266L,0x3F04E266L,0x3F04E266L};
static int32_t g_43 = 0x1C91930EL;
static int32_t g_66 = 1L;
static uint64_t g_71[7][7] = {{0xA7A66DA98BAAD8DBLL,18446744073709551615UL,1UL,18446744073709551609UL,18446744073709551615UL,0xA9168F8553EDC720LL,0xA9168F8553EDC720LL},{1UL,18446744073709551615UL,0xA7A66DA98BAAD8DBLL,18446744073709551615UL,1UL,18446744073709551609UL,18446744073709551615UL},{18446744073709551608UL,0xB0AA5F9F99068585LL,18446744073709551615UL,18446744073709551609UL,0xA5085D5259FC79B8LL,18446744073709551609UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,0x16CCE4FA1A2BB277LL,0xA7A66DA98BAAD8DBLL,0xB0AA5F9F99068585LL,0xA9168F8553EDC720LL,18446744073709551608UL},{18446744073709551608UL,18446744073709551609UL,0x16CCE4FA1A2BB277LL,0x16CCE4FA1A2BB277LL,18446744073709551609UL,18446744073709551608UL,0xA5085D5259FC79B8LL},{1UL,0x16CCE4FA1A2BB277LL,18446744073709551615UL,0xA5085D5259FC79B8LL,0xB0AA5F9F99068585LL,0xB0AA5F9F99068585LL,0xA5085D5259FC79B8LL},{0xA7A66DA98BAAD8DBLL,0xC4865E95B66984B8LL,0xA7A66DA98BAAD8DBLL,0xA9168F8553EDC720LL,0xA5085D5259FC79B8LL,1UL,18446744073709551608UL}};
static uint64_t *g_70 = &g_71[4][1];
static int32_t **g_98[1] = {(void*)0};
static uint32_t g_114 = 4294967287UL;
static int64_t g_118 = 1L;
static uint16_t g_120 = 0xD8A7L;
static uint8_t g_151 = 0xD2L;
static int32_t g_154 = (-1L);
static int8_t g_184 = 0x10L;
static int16_t g_208[6][7] = {{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}};
static uint32_t *g_214 = (void*)0;
static uint32_t **g_213 = &g_214;
static int8_t g_226 = (-1L);
static int16_t g_379[1] = {0xC789L};
static int64_t g_385 = (-9L);
static uint32_t * const g_442 = (void*)0;
static uint32_t * const * const g_441 = &g_442;
static uint32_t * const * const *g_440[2][6] = {{&g_441,&g_441,&g_441,&g_441,&g_441,&g_441},{&g_441,&g_441,&g_441,&g_441,&g_441,&g_441}};
static int32_t g_446 = 0xF32B2E3AL;
static int8_t g_449 = 0xB7L;
static int8_t g_451 = 0xB7L;
static int64_t g_455 = 0L;
static uint16_t g_475[4] = {65526UL,65526UL,65526UL,65526UL};
static uint16_t g_504 = 0xC6D5L;
static int32_t ***g_530 = &g_98[0];
static int32_t ****g_529 = &g_530;
static int64_t **g_543 = (void*)0;
static uint8_t g_690[7][1][5] = {{{0xFDL,0UL,0xFDL,0xFDL,0UL}},{{0UL,0xFDL,0xFDL,0UL,0xFDL}},{{0UL,0UL,3UL,0UL,0UL}},{{0xFDL,0UL,0xFDL,0xFDL,0UL}},{{0UL,0xFDL,0xFDL,0UL,0xFDL}},{{0UL,0UL,3UL,0UL,0UL}},{{0xFDL,0UL,0xFDL,0xFDL,0UL}}};
static int32_t *g_740 = (void*)0;
static int32_t **g_739[3][5] = {{&g_740,(void*)0,(void*)0,&g_740,&g_740},{&g_740,(void*)0,(void*)0,&g_740,&g_740},{&g_740,&g_740,&g_740,&g_740,&g_740}};
static int32_t ***g_738 = &g_739[1][4];
static int32_t ** const **g_793 = (void*)0;
static uint16_t g_809[2] = {0x24ADL,0x24ADL};
static uint64_t g_855 = 0x59BBCF243972D49DLL;
static uint64_t g_857 = 0x54693B7F9FDBA644LL;
static int32_t ****g_861 = (void*)0;
static uint32_t g_909 = 0UL;
static int32_t *g_921 = (void*)0;
static int32_t g_977 = 1L;
static int16_t g_1023 = 0xB212L;
static const int32_t *g_1029 = (void*)0;
static const int32_t g_1031 = 0L;
static const int32_t *g_1030[4] = {&g_1031,&g_1031,&g_1031,&g_1031};
static uint32_t g_1034 = 6UL;
static uint64_t g_1050[1][2][3] = {{{3UL,3UL,3UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}}};
static uint16_t **g_1196 = (void*)0;
static const uint16_t *g_1198 = &g_504;
static const uint16_t **g_1197 = &g_1198;
static int32_t g_1207 = 0x71A99588L;



static uint8_t  func_1(void);
static uint8_t  func_2(int16_t  p_3, uint16_t  p_4, uint32_t  p_5);
static uint64_t  func_7(int16_t  p_8);
static int8_t  func_20(uint16_t  p_21, int32_t  p_22);
static uint16_t  func_23(uint32_t  p_24, const int8_t  p_25, uint16_t  p_26, uint16_t  p_27);
static uint16_t  func_81(uint64_t  p_82, int16_t  p_83, uint64_t  p_84, uint16_t  p_85, int16_t  p_86);
static uint64_t * func_89(int32_t * p_90);
static int8_t  func_109(int32_t * p_110, uint64_t  p_111, int32_t ** p_112);




static uint8_t  func_1(void)
{ 
    uint16_t l_15 = 0x15FDL;
    uint16_t *l_808 = &g_809[0];
    int16_t l_1205 = 0L;
    int32_t *l_1206 = &g_1207;
    (*l_1206) |= ((((func_2((g_6 <= (func_7((g_208[1][1] = (safe_rshift_func_uint16_t_u_u(((*l_808) &= (((safe_div_func_int8_t_s_s((safe_sub_func_int8_t_s_s((l_15 != (safe_lshift_func_uint16_t_u_u((g_6 != (safe_div_func_int16_t_s_s(l_15, ((g_6 , (l_15 & ((func_20(func_23(g_6, g_6, g_6, g_28), l_15) != g_6) >= 0x0FA5L))) | g_6)))), g_6))), g_504)), l_15)) >= g_6) && 0x5658657BD9C5CC1BLL)), 11)))) , g_6)), l_15, l_15) != 0UL) | l_15) < l_1205) < l_1205);
    return (*l_1206);
}



static uint8_t  func_2(int16_t  p_3, uint16_t  p_4, uint32_t  p_5)
{ 
    int32_t *l_813 = &g_446;
    const int32_t l_820 = 0x0A5671A4L;
    int16_t *l_823[2][2];
    uint32_t l_826[1];
    int32_t * const *l_849 = &l_813;
    int32_t * const **l_848 = &l_849;
    int32_t * const ***l_847 = &l_848;
    int32_t * const ****l_846 = &l_847;
    uint8_t l_858 = 0x2AL;
    int32_t l_859 = (-9L);
    int32_t ****l_860 = &g_738;
    int32_t l_870 = (-1L);
    int32_t l_980 = 0x7AF4AE82L;
    int32_t l_981 = 1L;
    int32_t l_982 = 1L;
    int32_t l_983[2];
    uint64_t l_1012 = 0xEFC159C08E5199EBLL;
    int8_t l_1022 = (-1L);
    const int32_t *l_1032[2];
    uint32_t l_1051 = 9UL;
    int8_t l_1190[6][7] = {{(-9L),(-6L),(-6L),(-9L),(-6L),(-6L),(-9L)},{0x85L,0xDFL,0x85L,0xCCL,(-2L),0xCCL,0x85L},{(-9L),(-9L),0xC2L,(-9L),(-9L),0xC2L,(-9L)},{(-2L),0xCCL,0x85L,0xDFL,0x85L,0xCCL,(-2L)},{(-6L),(-9L),(-6L),(-6L),(-9L),(-6L),(-6L)},{(-2L),0xDFL,0x13L,0xDFL,(-2L),8L,(-2L)}};
    uint16_t *l_1194[4][2] = {{&g_475[3],&g_475[3]},{&g_475[3],&g_475[3]},{&g_475[3],&g_475[3]},{&g_475[3],&g_475[3]}};
    uint16_t **l_1193 = &l_1194[3][0];
    uint16_t ***l_1195[5][5] = {{&l_1193,&l_1193,&l_1193,&l_1193,&l_1193},{&l_1193,&l_1193,&l_1193,&l_1193,&l_1193},{&l_1193,&l_1193,&l_1193,&l_1193,&l_1193},{&l_1193,&l_1193,&l_1193,&l_1193,&l_1193},{&l_1193,&l_1193,&l_1193,&l_1193,&l_1193}};
    int16_t l_1199 = 0x4D60L;
    uint32_t *l_1200 = &g_1034;
    int32_t l_1201 = 0x63349CFAL;
    int32_t *l_1202 = &l_982;
    int32_t l_1203 = (-1L);
    int32_t *l_1204 = &l_859;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_823[i][j] = &g_208[0][2];
    }
    for (i = 0; i < 1; i++)
        l_826[i] = 0xB277065CL;
    for (i = 0; i < 2; i++)
        l_983[i] = 0x3565E394L;
    for (i = 0; i < 2; i++)
        l_1032[i] = &l_983[1];
    return (*l_813);
}



static uint64_t  func_7(int16_t  p_8)
{ 
    int32_t * const l_810 = &g_154;
    int32_t *l_812 = &g_154;
    int32_t **l_811 = &l_812;
    (*l_811) = l_810;
    return (*g_70);
}



static int8_t  func_20(uint16_t  p_21, int32_t  p_22)
{ 
    int32_t l_585 = 0xE759213BL;
    int32_t l_620 = (-4L);
    int32_t l_621 = 0x6ECB76F7L;
    int32_t l_626[2];
    uint32_t l_628 = 0xFD380D2BL;
    uint32_t *l_757 = &g_114;
    int32_t *l_761 = &l_585;
    int32_t l_773 = 0x02CDF5EAL;
    uint32_t l_774 = 9UL;
    int32_t *l_801 = (void*)0;
    int32_t *l_802 = &l_626[1];
    int32_t *l_803 = &l_620;
    int32_t *l_804[5][5][5] = {{{&l_620,(void*)0,&l_626[0],(void*)0,(void*)0},{(void*)0,&l_620,(void*)0,&g_446,&l_626[1]},{&l_626[0],(void*)0,&l_620,(void*)0,&l_626[1]},{(void*)0,&g_154,&g_154,(void*)0,(void*)0},{&g_42[0],(void*)0,&l_620,&l_626[1],(void*)0}},{{&g_42[0],&l_620,(void*)0,&l_620,&g_42[0]},{(void*)0,(void*)0,&l_626[0],&l_626[1],&g_154},{&l_626[0],(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_620,&g_42[0],(void*)0,&g_154},{&l_620,(void*)0,&g_42[0],&g_446,&g_42[0]}},{{&g_154,&g_154,(void*)0,(void*)0,(void*)0},{&l_620,(void*)0,&l_626[0],(void*)0,(void*)0},{(void*)0,&l_620,(void*)0,&g_446,&l_626[1]},{&l_626[0],(void*)0,&l_620,(void*)0,&l_626[1]},{(void*)0,&g_154,&g_154,(void*)0,(void*)0}},{{&g_42[0],(void*)0,&l_620,&l_626[1],(void*)0},{&g_42[0],&l_620,(void*)0,&l_620,&g_42[0]},{(void*)0,(void*)0,&l_626[0],&l_626[1],&g_154},{&l_626[0],(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_620,&g_42[0],(void*)0,&g_446}},{{&l_620,&g_154,&l_626[0],&l_620,&l_626[0]},{&g_446,&g_446,&g_154,(void*)0,&g_42[0]},{&l_620,&g_42[0],(void*)0,(void*)0,(void*)0},{(void*)0,&l_626[1],(void*)0,&l_620,(void*)0},{(void*)0,&g_42[0],&l_620,(void*)0,(void*)0}}};
    uint16_t l_805 = 0x63FCL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_626[i] = (-3L);
    for (g_120 = 7; (g_120 > 56); g_120 = safe_add_func_uint16_t_u_u(g_120, 9))
    { 
        const uint64_t l_588 = 0xC384494DBD746671LL;
        int32_t l_589[3];
        int32_t *l_591 = &l_589[2];
        int8_t l_627 = 0x05L;
        const uint32_t l_755 = 0UL;
        int i;
        for (i = 0; i < 3; i++)
            l_589[i] = 0xA2AEFDB6L;
        for (g_151 = (-26); (g_151 < 54); ++g_151)
        { 
            int64_t l_580 = 9L;
            int32_t *l_590 = &l_589[1];
            int32_t ***l_599 = &g_98[0];
            for (g_154 = 0; (g_154 >= (-10)); g_154--)
            { 
                int32_t **l_584[3];
                uint32_t **l_586[7];
                int32_t *l_587 = &g_43;
                int32_t l_607 = 9L;
                int i;
                for (i = 0; i < 3; i++)
                    l_584[i] = (void*)0;
                for (i = 0; i < 7; i++)
                    l_586[i] = &g_214;
                if (p_22)
                    break;
                l_589[2] = (safe_mul_func_int8_t_s_s(0x1AL, ((safe_add_func_uint16_t_u_u(l_580, (safe_sub_func_uint8_t_u_u((+(((g_151 || (((*l_587) = ((((void*)0 != l_584[0]) || l_585) == (l_586[1] != l_586[1]))) , l_588)) , l_585) && p_21)), l_580)))) , 8UL)));
                l_591 = (l_590 = &l_585);
                for (g_451 = 7; (g_451 <= (-6)); g_451 = safe_sub_func_int64_t_s_s(g_451, 1))
                { 
                    uint16_t l_594 = 0xF2AAL;
                    int32_t l_606 = (-1L);
                    (*l_590) = l_585;
                    if (l_594)
                        continue;
                    (*l_591) = (safe_sub_func_uint8_t_u_u(((0UL && ((safe_sub_func_int64_t_s_s((&g_98[0] == l_599), (*g_70))) & (safe_div_func_int32_t_s_s((l_606 = (((safe_rshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_s(g_66, l_594)) <= 0xC53992A32C5AF18DLL), 15)) != 0xA621C074L) >= l_594)), l_585)))) != 0x32L), p_21));
                    return p_21;
                }
                (*l_590) = l_607;
            }
        }
        if (l_585)
        { 
            int32_t l_614[5] = {1L,1L,1L,1L,1L};
            uint32_t * const l_635 = (void*)0;
            int32_t l_654[2][2] = {{0xB4D24A3CL,0xB4D24A3CL},{0xB4D24A3CL,0xB4D24A3CL}};
            uint32_t l_656 = 0x7AFCA018L;
            int i, j;
            l_591 = &l_589[2];
            for (g_151 = 0; (g_151 < 20); g_151 = safe_add_func_int32_t_s_s(g_151, 9))
            { 
                int32_t **l_610 = (void*)0;
                int32_t **l_611 = &l_591;
                int32_t l_619 = 0x24A36AD4L;
                uint32_t l_622 = 0xF9118914L;
                int32_t l_625[7];
                int i;
                for (i = 0; i < 7; i++)
                    l_625[i] = 0xC97E8082L;
                (*l_611) = &l_589[1];
                for (g_385 = 0; (g_385 == 7); ++g_385)
                { 
                    int32_t *l_615 = &g_40[3][3][2];
                    int32_t *l_616 = &l_589[2];
                    int32_t *l_617 = &l_585;
                    int32_t *l_618[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_618[i] = &l_589[2];
                    --l_622;
                    --l_628;
                    (*l_617) = ((safe_mul_func_int8_t_s_s((252UL && 0xCEL), 0UL)) & ((l_616 == l_635) <= (&g_213 == (void*)0)));
                }
            }
            for (l_628 = 0; (l_628 <= 29); ++l_628)
            { 
                int32_t **l_638 = &l_591;
                int32_t *l_644 = &g_66;
                int32_t **l_643 = &l_644;
                uint8_t *l_651 = &g_151;
                int8_t *l_652 = &g_451;
                int8_t *l_653[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_653[i] = (void*)0;
                (*l_638) = &l_621;
                if ((*l_591))
                    break;
                if (((safe_sub_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u((((*l_643) = &g_66) != &g_43), ((((safe_mul_func_uint16_t_u_u(((((((-1L) != (safe_rshift_func_int8_t_s_u(p_22, 1))) || (((l_614[1] = ((safe_lshift_func_uint8_t_u_s(l_614[4], 7)) , ((*l_652) = ((((g_42[0] , ((*l_651) = (p_21 < g_184))) <= p_21) == g_451) , 0xB0L)))) , p_21) <= p_22)) , 0x97L) > g_446) ^ g_42[2]), p_22)) && g_154) < p_21) >= l_621))) > 65534UL), l_654[1][0])) == (*g_70)))
                { 
                    (**l_638) = p_22;
                    l_626[1] &= 1L;
                    return l_620;
                }
                else
                { 
                    uint32_t l_655 = 9UL;
                    l_656 |= ((**l_638) ^= l_655);
                    (*l_591) &= l_655;
                }
            }
            (*l_591) |= (l_614[1] |= ((!g_475[2]) >= (l_654[1][0] = 0xB5CC4D65L)));
            (*l_591) &= l_654[1][0];
        }
        else
        { 
            uint16_t l_658 = 0UL;
            int32_t l_662 = 0L;
            uint8_t *l_667[4] = {&g_151,&g_151,&g_151,&g_151};
            int32_t l_668 = (-1L);
            int32_t l_693 = 0xCE1250D6L;
            int32_t l_694 = 0xD875FC4CL;
            int32_t l_701 = 0x2497A159L;
            uint32_t *l_758 = &g_114;
            int16_t l_764 = 1L;
            int32_t l_768 = 0L;
            int32_t l_769 = 0x8A15E4CCL;
            int32_t l_770[6][5][4] = {{{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L}},{{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L}},{{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L}},{{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L}},{{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L}},{{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L},{(-7L),1L,(-7L),1L}}};
            int i, j, k;
            if (l_658)
                break;
            if (l_626[1])
                break;
            if (((((((g_28 , (safe_unary_minus_func_int32_t_s((l_662 = (2L & (safe_lshift_func_uint16_t_u_s(65532UL, 5))))))) == ((0xDCF505FDL || ((&g_530 != (void*)0) & ((l_668 &= (((safe_add_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u(((((void*)0 != &p_21) ^ 1L) && 2L), g_40[2][2][4])) >= g_118), 1UL)) == p_22) , 4UL)) ^ g_71[4][1]))) ^ p_22)) ^ 4294967291UL) , (*l_591)) , l_585) ^ (*l_591)))
            { 
                uint8_t l_688 = 1UL;
                int32_t l_689[4];
                int32_t l_691 = 0xDE6BBA82L;
                uint32_t **l_731 = (void*)0;
                uint8_t l_743 = 0xEEL;
                int32_t *l_752 = &g_66;
                uint64_t l_756 = 0x9976C1390E440E09LL;
                int i;
                for (i = 0; i < 4; i++)
                    l_689[i] = 0xEAC6F5B0L;
                if ((safe_mul_func_int16_t_s_s((l_585 >= ((p_22 <= (safe_mod_func_int32_t_s_s(0x39E56555L, (l_691 ^= (((safe_rshift_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s(((((l_689[0] ^= ((*l_591) <= (safe_lshift_func_uint16_t_u_s((((safe_mul_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u((((*l_591) > (safe_mul_func_int8_t_s_s(((safe_add_func_int8_t_s_s((*l_591), (safe_div_func_uint16_t_u_u((p_21 = (p_21 && l_658)), l_688)))) || 0x331FL), 0x5FL))) & l_658))), l_658)) < p_22) == g_42[0]), 3)))) , g_28) < g_451) && (-1L)), 4294967289UL)) & 0x108931C50F14125FLL), p_22)) != 7UL) > g_690[5][0][3]))))) | p_22)), 0x53C4L)))
                { 
                    int32_t *l_692[3][5][4] = {{{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]}},{{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]}},{{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]},{(void*)0,&l_626[1],(void*)0,&l_626[1]}}};
                    uint32_t l_695 = 0xFF0819F6L;
                    uint16_t *l_704 = &g_475[2];
                    int32_t **l_709 = &l_692[1][4][1];
                    uint32_t **l_730[3][2][4] = {{{&g_214,&g_214,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_214}},{{&g_214,(void*)0,&g_214,(void*)0},{&g_214,&g_214,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,&g_214},{&g_214,(void*)0,&g_214,(void*)0}}};
                    int8_t *l_732 = &g_226;
                    int8_t *l_733 = &g_451;
                    int i, j, k;
                    l_695--;
                    (*l_591) = ((((safe_unary_minus_func_int8_t_s((0x51L || (g_184 = (safe_mul_func_uint8_t_u_u(l_701, (safe_rshift_func_uint16_t_u_s(((*l_704) = g_504), (p_22 >= (p_21 >= 0xD9L)))))))))) != (safe_mod_func_uint8_t_u_u((safe_add_func_int16_t_s_s(l_662, l_693)), p_21))) <= p_22) ^ g_385);
                    (*l_709) = &l_691;
                    (*l_591) = ((((safe_lshift_func_int8_t_s_u(((*l_733) = ((*l_732) |= ((safe_unary_minus_func_uint32_t_u((safe_lshift_func_int16_t_s_u((g_208[3][2] || (safe_lshift_func_uint8_t_u_u(((((safe_rshift_func_uint8_t_u_u((l_626[1] |= (g_151 = p_21)), (l_662 = (safe_rshift_func_int16_t_s_u(g_475[2], g_451))))) , g_114) && (safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((((g_690[5][0][3]--) == g_379[0]) > ((safe_rshift_func_uint16_t_u_u((((safe_unary_minus_func_uint64_t_u(((((l_730[2][1][2] == l_731) > p_21) >= g_446) > 0L))) == l_668) , p_21), g_71[4][1])) <= (*l_591))), l_626[0])), p_22))) && 0L), g_385))), 6)))) ^ l_658))), 7)) , 0xCCL) || g_42[0]) | 1L);
                }
                else
                { 
                    int32_t *l_736 = (void*)0;
                    int32_t **l_735 = &l_736;
                    int32_t ***l_734 = &l_735;
                    int32_t ****l_737[6][5] = {{&l_734,&l_734,&l_734,&l_734,&l_734},{&l_734,&l_734,(void*)0,&l_734,&l_734},{&l_734,&l_734,&l_734,&l_734,&l_734},{&l_734,&l_734,(void*)0,&l_734,&l_734},{&l_734,&l_734,&l_734,&l_734,&l_734},{&l_734,&l_734,(void*)0,&l_734,&l_734}};
                    int32_t **l_741 = &l_591;
                    int32_t *l_742[5];
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_742[i] = &l_662;
                    g_738 = l_734;
                    (*l_741) = &l_689[0];
                    l_691 &= ((**l_741) ^= l_626[1]);
                    --l_743;
                    (*l_591) &= p_22;
                }
                for (l_658 = 0; (l_658 > 52); l_658++)
                { 
                    return p_22;
                }
                if (p_22)
                    break;
                (*l_591) = 0xEE2798C2L;
                if ((((safe_div_func_int8_t_s_s(((g_475[2] = ((safe_mod_func_uint32_t_u_u(((*l_757) = (((((*g_213) = (*g_213)) == (l_758 = ((((*l_591) , (l_689[3] > (&p_22 != l_752))) , ((((safe_sub_func_uint16_t_u_u(l_755, (((p_21 > 0xD33FL) , 0UL) != l_756))) | l_626[1]) , 6UL) , 0xB22CEC7EECC4FDF1LL)) , l_757))) >= 0x82L) <= 18446744073709551612UL)), (-1L))) >= p_21)) & 0xE5B7L), 3L)) || (*l_591)) , p_22))
                { 
                    int32_t **l_759 = (void*)0;
                    int32_t **l_760[4] = {&l_591,&l_591,&l_591,&l_591};
                    int i;
                    l_761 = &l_620;
                }
                else
                { 
                    int32_t **l_762 = (void*)0;
                    int32_t **l_763 = &l_761;
                    (*l_763) = &l_589[1];
                    l_764 ^= ((*l_591) ^= l_693);
                    if (p_21)
                        continue;
                    if (l_689[3])
                        continue;
                    if (p_21)
                        break;
                }
            }
            else
            { 
                int8_t l_766 = (-1L);
                int32_t l_767[5][7][6] = {{{0L,0xB8EBC777L,0xF3EDEE1DL,0x5D210695L,(-1L),(-1L)},{0xADEEE04BL,1L,1L,0xADEEE04BL,(-9L),0x0EFCCDBDL},{1L,(-2L),0x97B8A47FL,0xF3EDEE1DL,0L,(-1L)},{(-10L),1L,0xADEEE04BL,(-1L),0L,0x44D2DA90L},{0L,(-2L),0xF631815AL,0L,(-9L),0x96E27FAAL},{0x60E5CBC2L,1L,0L,0x44D2DA90L,(-1L),0L},{1L,0xB8EBC777L,0x4CDAFDDBL,0xB8EBC777L,1L,0L}},{{0x4CDAFDDBL,0x96E27FAAL,1L,(-10L),0x1CFA7E85L,1L},{0xB8EBC777L,(-9L),0x12AC7278L,0x96E27FAAL,0x97B8A47FL,1L},{(-1L),0x5D210695L,1L,0L,(-1L),0L},{0x97B8A47FL,1L,0x4CDAFDDBL,1L,0x12AC7278L,0L},{0x96E27FAAL,0xF631815AL,0L,0L,0xF631815AL,0x96E27FAAL},{0x1CFA7E85L,0xF3EDEE1DL,0xF631815AL,0L,0x60E5CBC2L,0x44D2DA90L},{0L,0L,0xADEEE04BL,0x97B8A47FL,0xB8EBC777L,(-1L)}},{{0L,0L,0x97B8A47FL,0L,1L,0x0EFCCDBDL},{0x1CFA7E85L,0x60E5CBC2L,1L,0L,0x44D2DA90L,(-1L)},{0x96E27FAAL,0xFBC99426L,0xF3EDEE1DL,1L,0xF3EDEE1DL,0xFBC99426L},{0x97B8A47FL,0L,(-1L),1L,0xB8EBC777L,(-9L)},{0L,(-2L),0x12AC7278L,0xB8EBC777L,3L,0xFBC99426L},{0xF631815AL,(-2L),0L,0x60E5CBC2L,0xB8EBC777L,0x5D210695L},{0xFBC99426L,(-1L),(-1L),0xF631815AL,0x1CFA7E85L,(-1L)}},{{0L,0L,0x44D2DA90L,0x12AC7278L,0x12AC7278L,0x44D2DA90L},{(-4L),(-4L),0x60E5CBC2L,(-1L),0x44D2DA90L,0x4CDAFDDBL},{1L,0x4CDAFDDBL,1L,0x97B8A47FL,0xF631815AL,0x60E5CBC2L},{0x60E5CBC2L,1L,1L,0x1CFA7E85L,(-4L),0x4CDAFDDBL},{0xADEEE04BL,0x1CFA7E85L,0x60E5CBC2L,1L,0L,0x44D2DA90L},{1L,0L,0x44D2DA90L,(-1L),0L,(-1L)},{(-1L),0xADEEE04BL,(-1L),(-9L),(-10L),0x5D210695L}},{{(-10L),(-1L),0L,0L,0x0EFCCDBDL,0xFBC99426L},{0L,1L,0x12AC7278L,0L,0x5D210695L,(-9L)},{(-10L),0xB8EBC777L,(-1L),(-9L),0L,0L},{(-1L),0xF631815AL,0x1CFA7E85L,(-1L),0x97B8A47FL,0x97B8A47FL},{1L,0L,0L,1L,1L,3L},{0xADEEE04BL,(-9L),0x0EFCCDBDL,0x1CFA7E85L,0x96E27FAAL,(-10L)},{0x60E5CBC2L,0x44D2DA90L,1L,0x97B8A47FL,0x96E27FAAL,0x12AC7278L}}};
                uint32_t **l_800 = &l_758;
                int i, j, k;
                for (l_693 = 0; (l_693 <= 3); l_693 += 1)
                { 
                    int32_t *l_765[5][6][2] = {{{&l_621,(void*)0},{&l_585,(void*)0},{&l_589[2],&l_589[2]},{&l_621,&l_589[2]},{&l_589[2],(void*)0},{&l_585,(void*)0}},{{&l_621,&l_585},{(void*)0,(void*)0},{(void*)0,&l_585},{&l_621,(void*)0},{&l_585,(void*)0},{&l_589[2],&l_589[2]}},{{&l_621,&l_589[2]},{&l_589[2],(void*)0},{&l_585,(void*)0},{&l_621,&l_585},{(void*)0,(void*)0},{(void*)0,&l_585}},{{&l_621,(void*)0},{&l_585,(void*)0},{&l_589[2],&l_589[2]},{&l_621,&l_589[2]},{&l_589[2],(void*)0},{&l_585,(void*)0}},{{&l_621,&l_585},{(void*)0,(void*)0},{(void*)0,&l_585},{&l_621,(void*)0},{&l_585,(void*)0},{&l_589[2],&l_589[2]}}};
                    int32_t l_771 = 1L;
                    int32_t l_772 = 0x7E2D8798L;
                    int32_t **** const l_792 = &g_530;
                    int32_t ** const ***l_794 = (void*)0;
                    int32_t ** const ***l_795 = &g_793;
                    int i, j, k;
                    ++l_774;
                    l_620 = ((*l_591) = ((safe_lshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((+0x1528A6A4L), (+(3UL < ((+(((safe_add_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s((0UL <= ((p_22 , l_792) != ((*l_795) = g_793))), (safe_add_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(253UL, l_769)) >= 0x7EAEL), p_22)))), p_21)), 3)), 0x94B64656L)) , l_800) == (void*)0)) >= 0x41L))))), 4)) , (*l_591)));
                }
                if ((*l_591))
                    continue;
            }
            if (p_21)
                break;
        }
        return g_71[4][0];
    }
    --l_805;
    return g_66;
}



static uint16_t  func_23(uint32_t  p_24, const int8_t  p_25, uint16_t  p_26, uint16_t  p_27)
{ 
    uint32_t l_31 = 1UL;
    int32_t *l_39 = &g_40[2][2][4];
    int32_t *l_41 = &g_42[0];
    int32_t l_44 = 0xD208DD2DL;
    int32_t *l_45 = (void*)0;
    int32_t *l_46[4][6] = {{(void*)0,&l_44,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_44,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_44,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_44,(void*)0,(void*)0,(void*)0,(void*)0}};
    uint16_t l_47 = 0x4896L;
    int16_t l_50[5][3][1] = {{{1L},{0x5026L},{6L}},{{(-1L)},{(-1L)},{6L}},{{0x5026L},{6L},{(-1L)}},{{(-1L)},{6L},{0x5026L}},{{6L},{(-1L)},{(-1L)}}};
    uint32_t l_51 = 4294967287UL;
    uint16_t l_76 = 1UL;
    int i, j, k;
    g_43 = ((*l_41) = ((*l_39) = (safe_div_func_int8_t_s_s(((((l_31 | g_28) == 1UL) < (249UL >= (l_31 , (safe_unary_minus_func_uint16_t_u((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u((((l_31 ^ p_26) != 1UL) , l_31), 2)) | l_31), 0L))))))) & (-1L)), l_31))));
    ++l_47;
    --l_51;
    for (g_43 = 0; (g_43 >= 15); g_43 = safe_add_func_int64_t_s_s(g_43, 1))
    { 
        int8_t l_56 = 0x53L;
        int32_t l_57 = (-1L);
        int32_t l_58 = (-3L);
        int32_t l_59[4][1];
        uint32_t l_60 = 0UL;
        uint64_t *l_65[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_569 = 0x02550606L;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_59[i][j] = 0x65540566L;
        }
        ++l_60;
        g_42[0] &= ((g_66 = (safe_lshift_func_uint16_t_u_s((*l_39), 13))) <= p_24);
        for (l_31 = (-10); (l_31 >= 44); l_31 = safe_add_func_int16_t_s_s(l_31, 7))
        { 
            uint16_t l_72 = 1UL;
            int32_t l_75[3][5][6] = {{{0x9ACF3047L,4L,0x0D848C12L,4L,0x9ACF3047L,(-1L)},{7L,(-1L),7L,4L,7L,(-1L)},{0x9ACF3047L,0x61EAE6C6L,0x08AEA66FL,(-1L),0x9ACF3047L,(-1L)},{7L,(-1L),7L,0x61EAE6C6L,7L,(-1L)},{0x9ACF3047L,(-1L),0x0D848C12L,(-1L),0x9ACF3047L,4L}},{{7L,0x61EAE6C6L,7L,(-1L),7L,0x61EAE6C6L},{0x9ACF3047L,(-1L),0x08AEA66FL,0x61EAE6C6L,0x9ACF3047L,0x61EAE6C6L},{7L,4L,7L,(-1L),7L,4L},{0x9ACF3047L,4L,0x0D848C12L,4L,0x9ACF3047L,(-1L)},{7L,(-1L),7L,4L,7L,(-1L)}},{{0x9ACF3047L,0x61EAE6C6L,0x08AEA66FL,(-1L),0x9ACF3047L,(-1L)},{7L,(-1L),7L,0x61EAE6C6L,7L,(-1L)},{0x9ACF3047L,(-1L),0x0D848C12L,(-1L),0x9ACF3047L,4L},{7L,0x61EAE6C6L,7L,(-1L),7L,0x61EAE6C6L},{0x9ACF3047L,(-1L),0x08AEA66FL,0x61EAE6C6L,0x9ACF3047L,0x61EAE6C6L}}};
            int i, j, k;
            for (g_66 = 0; (g_66 <= 2); g_66 += 1)
            { 
                if ((+(g_70 == (void*)0)))
                { 
                    int i;
                    l_72++;
                }
                else
                { 
                    l_76++;
                    if (g_71[5][4])
                        continue;
                }
                (*l_39) = ((0xF3C2L > (safe_rshift_func_uint16_t_u_u(func_81((safe_mul_func_uint16_t_u_u(0x9613L, g_40[2][0][4])), l_58, ((l_65[3] == (g_70 = func_89(&g_42[0]))) , 0xE8FABF89D0C8DE36LL), l_72, g_208[3][2]), 10))) && p_26);
                for (l_72 = 0; (l_72 <= 14); l_72++)
                { 
                    return p_24;
                }
            }
        }
        l_59[3][0] = (((!(l_57 = 1UL)) == (safe_lshift_func_uint8_t_u_s(((safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint16_t_u_u(((l_60 >= p_25) != (0xD5982946L || (safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((p_24 ^ ((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s(l_56, ((safe_mod_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((((((safe_sub_func_uint16_t_u_u(((*l_41) = ((0x40L <= 8UL) , 65535UL)), 65534UL)) | 7UL) | 255UL) <= l_56) | g_154) > g_6), (*l_39))), l_60)) && 0x1C04C94C7BD57427LL))) | g_151), 0x860CED98L)), 7)) != l_59[3][0])), p_25)), l_569)))), l_59[2][0])))) < g_226), g_379[0]))) && (*l_41));
    }
    return p_25;
}



static uint16_t  func_81(uint64_t  p_82, int16_t  p_83, uint64_t  p_84, uint16_t  p_85, int16_t  p_86)
{ 
    int64_t l_291 = 0L;
    int32_t l_304 = 0xEF9082D2L;
    int32_t l_305 = 0xAEC976F7L;
    int32_t l_306 = 0xE81FBFCFL;
    int32_t l_308[2][2][1] = {{{4L},{1L}},{{4L},{1L}}};
    uint16_t l_309 = 0xC564L;
    uint16_t l_342 = 0UL;
    uint32_t * const * const *l_439 = (void*)0;
    int32_t l_445 = 0x1178C8B2L;
    int64_t *l_454 = (void*)0;
    int64_t **l_453 = &l_454;
    const int32_t l_460 = 0x8A78684AL;
    const int32_t l_462 = 5L;
    int i, j, k;
lbl_457:
    for (p_85 = 0; (p_85 > 13); ++p_85)
    { 
        uint8_t l_299 = 1UL;
        int16_t *l_300 = &g_208[3][3];
        int32_t l_301 = 1L;
        int32_t *l_302 = (void*)0;
        int32_t *l_303[6] = {&g_40[2][2][4],(void*)0,&g_40[2][2][4],&g_40[2][2][4],(void*)0,&g_40[2][2][4]};
        int16_t l_307 = 7L;
        int64_t *l_336 = &g_118;
        uint16_t l_341 = 0x3285L;
        int8_t l_350 = (-1L);
        uint32_t **l_384 = &g_214;
        int i;
        l_305 |= (l_291 > ((safe_sub_func_uint64_t_u_u(0xAB6190955ED37AC7LL, (0x32225452L && ((l_304 = ((safe_div_func_uint8_t_u_u(((l_291 , (~((*l_300) = (p_85 != (safe_sub_func_uint8_t_u_u(((l_299 = g_151) >= 0xC4A2L), 1L)))))) ^ l_301), p_83)) && p_83)) , l_304)))) == l_291));
        l_309++;
        l_308[0][1][0] = l_308[1][1][0];
        if (p_85)
        { 
            uint8_t *l_314 = &g_151;
            l_308[1][1][0] = (safe_sub_func_int32_t_s_s((l_314 == (l_304 , &g_151)), p_86));
        }
        else
        { 
            int32_t *l_315 = &g_42[0];
            int32_t **l_316 = (void*)0;
            int32_t **l_317 = &l_303[4];
            int32_t *l_327 = &g_40[2][2][4];
            int64_t **l_337 = &l_336;
            int8_t *l_338 = (void*)0;
            int8_t *l_339[4][2][5] = {{{&g_6,(void*)0,&g_6,&g_6,&g_6},{&g_184,&g_226,&g_184,&g_6,(void*)0}},{{(void*)0,&g_226,(void*)0,&g_6,&g_6},{&g_226,(void*)0,&g_6,(void*)0,(void*)0}},{{&g_6,&g_6,(void*)0,&g_6,&g_6},{&g_226,&g_6,&g_184,&g_6,(void*)0}},{{&g_6,&g_226,&g_6,(void*)0,(void*)0},{(void*)0,&g_184,(void*)0,&g_6,(void*)0}}};
            uint16_t *l_340[2][6][6] = {{{(void*)0,&g_120,&g_120,&g_120,(void*)0,&l_309},{&l_309,&g_120,&g_120,&l_309,&g_120,&l_309},{&g_120,&l_309,&g_120,&g_120,&l_309,&l_309},{(void*)0,&g_120,&g_120,&g_120,(void*)0,&l_309},{&l_309,&g_120,&g_120,&l_309,&g_120,&l_309},{&g_120,(void*)0,&g_120,&l_309,&g_120,&l_309}},{{&l_309,&l_309,&g_120,&l_309,&l_309,&l_309},{&g_120,&l_309,&g_120,(void*)0,&g_120,&l_309},{&g_120,(void*)0,&g_120,&l_309,&g_120,&l_309},{&l_309,&l_309,&g_120,&l_309,&l_309,&l_309},{&g_120,&l_309,&g_120,(void*)0,&g_120,&l_309},{&g_120,(void*)0,&g_120,&l_309,&g_120,&l_309}}};
            int32_t *l_355 = &l_304;
            uint8_t *l_356 = &g_151;
            int i, j, k;
            (*l_317) = l_315;
            l_308[1][1][0] ^= ((*l_315) ^= (((safe_sub_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(p_84, (safe_mul_func_int8_t_s_s(((safe_mod_func_int64_t_s_s(((((~0xB2L) , l_327) != (void*)0) > (((((safe_div_func_int8_t_s_s((((g_226 = (g_184 = (((safe_lshift_func_uint16_t_u_s((((safe_div_func_uint64_t_u_u((*g_70), 0xE739196A55D67176LL)) | (safe_mul_func_uint8_t_u_u((((*l_337) = l_336) != (void*)0), 8L))) || l_305), g_71[6][0])) , &l_299) == (void*)0))) & p_84) , l_306), 0xCBL)) , l_300) == l_340[1][2][0]) & p_84) , p_82)), g_71[4][1])) >= p_84), l_341)))), (-5L))) | p_83) <= 255UL));
            if (l_342)
                break;
            if ((l_304 ^= (safe_mul_func_uint8_t_u_u(((*l_356) = (!(((safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((l_306 = (l_350 = p_82)), (l_305 = (&g_214 != &g_214)))), (safe_mod_func_int8_t_s_s((((((((*g_213) = (*g_213)) != (((safe_sub_func_int32_t_s_s((&g_28 != l_336), (l_355 == &l_301))) != l_308[0][1][0]) , l_315)) , &l_304) != &l_308[0][1][0]) <= p_82) == p_83), p_82)))) || p_86) >= p_84))), g_118))))
            { 
                int8_t l_357 = 0xB4L;
                l_304 = l_357;
                if (p_86)
                    continue;
            }
            else
            { 
                uint32_t l_382[5][7][5] = {{{1UL,1UL,0x7C230230L,0x9714EEDFL,0x6F8FEA2FL},{18446744073709551614UL,0UL,0x03475F84L,0x2211BC0EL,0xFAADBBC2L},{0x164DC92EL,5UL,18446744073709551614UL,0xABEF5B7DL,1UL},{0UL,1UL,5UL,18446744073709551612UL,0xA94EAF48L},{0x9911BFB6L,0UL,0x2211BC0EL,0x9911BFB6L,0xA94EAF48L},{18446744073709551612UL,0xDC54080EL,0xED7DAFB3L,0UL,1UL},{0xABEF5B7DL,0UL,18446744073709551615UL,0x164DC92EL,0xFAADBBC2L}},{{0x2211BC0EL,0x4233238CL,18446744073709551610UL,18446744073709551614UL,0x6F8FEA2FL},{0x9714EEDFL,18446744073709551615UL,9UL,1UL,9UL},{0x2CBEAC97L,0x2CBEAC97L,0xA5253D42L,18446744073709551612UL,0x4233238CL},{0xE69803BFL,0x164DC92EL,18446744073709551610UL,0x688D3BB8L,1UL},{0x31C439D8L,0xAD9C1954L,5UL,0UL,0xE69803BFL},{0xA94EAF48L,0x164DC92EL,0xCFBAB2FBL,0x9714EEDFL,18446744073709551615UL},{0x0BF25386L,0x2CBEAC97L,0x2211BC0EL,0xC0CB181AL,0UL}},{{0UL,18446744073709551615UL,0xDC54080EL,0x7F0D410DL,0xC0CB181AL},{0xA94EAF48L,0x4233238CL,0UL,0x31C439D8L,0UL},{0xDC54080EL,0UL,0x03475F84L,18446744073709551615UL,0x2CBEAC97L},{0x7F0D410DL,0xDC54080EL,18446744073709551615UL,0UL,0x0BF25386L},{0x2CBEAC97L,0UL,1UL,0UL,18446744073709551615UL},{0x98826D02L,1UL,0xB793383DL,18446744073709551615UL,0x7F0D410DL},{0UL,5UL,0xAD9C1954L,0x31C439D8L,0x9911BFB6L}},{{0xABEF5B7DL,0UL,4UL,0x7F0D410DL,0x4233238CL},{18446744073709551609UL,1UL,0xC0CB181AL,0xC0CB181AL,1UL},{1UL,9UL,18446744073709551615UL,0x9714EEDFL,18446744073709551615UL},{0UL,0UL,0x74DE6321L,0UL,0xFAADBBC2L},{0xB793383DL,18446744073709551615UL,18446744073709551614UL,0x688D3BB8L,0x3B69A0E5L},{0UL,0xED7DAFB3L,0xDC54080EL,18446744073709551612UL,18446744073709551615UL},{1UL,0UL,0xBD43E76DL,1UL,0xA94EAF48L}},{{18446744073709551609UL,0x31C439D8L,0xED7DAFB3L,18446744073709551614UL,0x3B69A0E5L},{0xABEF5B7DL,18446744073709551614UL,5UL,0x164DC92EL,3UL},{18446744073709551615UL,18446744073709551609UL,0UL,0xE69803BFL,3UL},{18446744073709551614UL,0x2211BC0EL,0xA3F1A3C8L,0x2CE40597L,0xAD9C1954L},{18446744073709551615UL,18446744073709551606UL,0xA3F1A3C8L,0xC0CB181AL,0x000946C3L},{0xDC54080EL,0xED7DAFB3L,0UL,1UL,9UL},{1UL,0x688D3BB8L,0xA5253D42L,0x13117152L,0xDC54080EL}}};
                int8_t l_383 = 0x14L;
                int i, j, k;
                (*l_327) = (safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s(g_42[0], 1)), 5)), (safe_lshift_func_int16_t_s_s(g_208[3][2], ((!(safe_mod_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(p_85, (safe_rshift_func_int16_t_s_s((safe_div_func_int8_t_s_s(g_379[0], (safe_div_func_int16_t_s_s((g_208[1][0] > ((((void*)0 == &l_306) != 0x70L) >= l_382[0][2][1])), p_82)))), g_208[3][2])))), l_383)), 0L)), g_28))) , g_379[0])))));
            }
            g_385 &= ((void*)0 == l_384);
        }
    }
    for (p_83 = 0; (p_83 >= (-28)); p_83 = safe_sub_func_uint16_t_u_u(p_83, 1))
    { 
        uint8_t l_404 = 247UL;
        int32_t l_456 = 0xEAB81F29L;
        int64_t *l_512[1][3][4];
        uint16_t *l_514 = (void*)0;
        uint16_t **l_513 = &l_514;
        int32_t *l_516 = &g_40[2][1][0];
        int32_t *l_517 = &l_306;
        int32_t ** const *l_523 = &g_98[0];
        int32_t ** const **l_522 = &l_523;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 4; k++)
                    l_512[i][j][k] = (void*)0;
            }
        }
        for (g_226 = 0; (g_226 > 10); g_226 = safe_add_func_int16_t_s_s(g_226, 9))
        { 
            uint16_t l_406 = 1UL;
            int32_t *l_409[7][6] = {{(void*)0,(void*)0,&l_304,&g_42[0],&g_42[0],&g_42[0]},{&g_42[0],(void*)0,(void*)0,&g_42[0],(void*)0,&l_305},{&g_42[0],(void*)0,&l_305,&g_42[0],(void*)0,&l_305},{(void*)0,&g_42[0],(void*)0,(void*)0,(void*)0,&g_42[0]},{&g_42[0],(void*)0,&l_304,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_304,&g_42[0],&g_42[0],&g_42[0]},{&g_42[0],(void*)0,(void*)0,&g_42[0],(void*)0,&l_305}};
            int32_t ***l_469 = &g_98[0];
            int32_t *l_481 = &l_308[1][1][0];
            int i, j;
            if ((((safe_div_func_uint8_t_u_u((safe_div_func_int8_t_s_s((((safe_div_func_uint8_t_u_u(p_86, ((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((safe_div_func_uint8_t_u_u(g_208[1][6], 3L)), l_404)) == (0x564A77C6L | (+(0L >= 0UL)))), 0xDAEDL)), 0xD8CDL)) ^ 0x8E1ECC70L))) >= l_406) || g_379[0]), g_114)), g_379[0])) < g_154) < l_404))
            { 
                int32_t *l_408 = &g_40[2][2][4];
                int32_t **l_407[2][5][3] = {{{&l_408,&l_408,&l_408},{&l_408,&l_408,&l_408},{&l_408,&l_408,(void*)0},{&l_408,&l_408,&l_408},{(void*)0,&l_408,(void*)0}},{{&l_408,&l_408,&l_408},{(void*)0,&l_408,&l_408},{&l_408,&l_408,&l_408},{&l_408,&l_408,&l_408},{&l_408,&l_408,&l_408}}};
                uint32_t l_433 = 0x05C4A6B1L;
                uint32_t ***l_443 = &g_213;
                int i, j, k;
                l_409[0][2] = &l_304;
                (*l_408) = ((safe_lshift_func_uint16_t_u_s(g_71[6][1], 9)) <= (-6L));
                for (g_184 = 5; (g_184 >= 0); g_184 -= 1)
                { 
                    int16_t *l_434 = &g_208[3][2];
                    uint16_t l_444[3];
                    int32_t *l_447 = &l_445;
                    int8_t *l_448 = &g_449;
                    int8_t *l_450 = &g_451;
                    uint32_t *l_452 = &g_114;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_444[i] = 0x0DE7L;
                    (*l_408) ^= l_404;
                    l_305 &= (safe_add_func_int64_t_s_s(((g_379[0] = (g_455 |= ((~((((*l_452) = (((((*l_450) = ((*l_448) |= ((((*l_447) = ((1L <= (g_446 &= (safe_add_func_int32_t_s_s((l_404 == (safe_lshift_func_uint8_t_u_u(((g_120++) < (safe_lshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((((l_404 ^ (p_83 ^ (safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_s(p_83, 6)), 4)), ((*l_434) = l_433))))) == ((((safe_lshift_func_uint8_t_u_s(((safe_sub_func_uint32_t_u_u(((((((((g_440[1][3] = l_439) == l_443) , 0x6785EDF3L) , (void*)0) != (void*)0) , g_114) , (-9L)) || l_309), p_83)) ^ (-1L)), 5)) ^ g_154) < l_308[0][0][0]) , 0x465790289039B585LL)) && l_444[2]), l_445)), 0x500AL)), 8))), 7))), l_308[0][1][0])))) ^ 0x5C86L)) , (void*)0) != &g_226))) && 0x44L) >= 0L) >= 8L)) , l_453) != &l_454)) || g_379[0]))) && p_83), g_66));
                }
            }
            else
            { 
                int32_t l_507 = 0L;
                l_456 &= 0xCBBC8438L;
                if (g_446)
                    goto lbl_457;
                for (g_154 = 0; (g_154 == (-15)); g_154 = safe_sub_func_int8_t_s_s(g_154, 3))
                { 
                    int32_t **l_461 = &l_409[1][5];
                    int32_t l_468 = (-1L);
                    int32_t ****l_470 = &l_469;
                    uint16_t *l_474 = &g_120;
                    uint32_t *l_476 = &g_114;
                    int32_t l_479 = 0x5F2E2462L;
                    if (l_460)
                        break;
                    (*l_461) = (void*)0;
                    if (l_462)
                        continue;
                    l_479 = (safe_add_func_int16_t_s_s(((((l_468 = ((l_305 < (safe_lshift_func_uint16_t_u_s(p_85, 2))) >= (!p_84))) , (&l_461 != ((*l_470) = l_469))) || ((safe_sub_func_int32_t_s_s((l_456 = (((~(g_475[3] ^= ((*l_474) = p_82))) < (--(*l_476))) , ((void*)0 != &g_151))), p_84)) <= p_85)) == p_82), l_404));
                    (*l_461) = l_409[0][2];
                }
                if (l_404)
                { 
                    int32_t **l_480 = &l_409[2][1];
                    int16_t *l_505 = &g_208[1][5];
                    int32_t l_506 = 0xE7F6EBCCL;
                    (*l_480) = (void*)0;
                    (*l_480) = l_481;
                    (*l_480) = (void*)0;
                    l_506 ^= (safe_mod_func_int16_t_s_s((safe_sub_func_int16_t_s_s((+(safe_mul_func_int8_t_s_s(0x73L, ((p_85 <= g_379[0]) ^ (((safe_rshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_uint32_t_u(p_83)), 12)), (0x66856DB8F8345126LL <= (0xEC14B60E864AA925LL != (safe_rshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s(((((*l_505) = (safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(p_83, 0L)), l_404)), g_504))) ^ 0L) , g_28), p_84)), 14)))))) != p_85) || 0x7107L))))), p_82)), g_28));
                    l_456 = l_507;
                }
                else
                { 
                    return p_83;
                }
            }
            return l_305;
        }
        (*l_516) = (safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(((l_306 = (l_306 , (((l_308[1][1][0] = p_83) & 1UL) ^ (&g_120 != ((*l_513) = &p_85))))) | (l_342 ^ (((+l_456) > (-2L)) , p_84))), 2)), p_85));
        (*l_517) |= (*l_516);
        l_517 = &l_308[0][1][0];
        if ((safe_mul_func_uint16_t_u_u(l_306, 0x3EB2L)))
        { 
            int32_t *****l_525 = (void*)0;
            int32_t ***l_528 = &g_98[0];
            int32_t ****l_527[4];
            int32_t *****l_526[3];
            int i;
            for (i = 0; i < 4; i++)
                l_527[i] = &l_528;
            for (i = 0; i < 3; i++)
                l_526[i] = &l_527[0];
            l_304 = ((*l_517) = (safe_sub_func_uint64_t_u_u(((((l_522 == (g_529 = ((~(*g_70)) , (void*)0))) , (((safe_lshift_func_int8_t_s_u(0xA2L, 2)) && (p_82 ^ ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((((p_82 || ((*l_516) &= ((((*g_70) ^= (&l_454 != &l_512[0][2][1])) | 0x83EBF67186DB6D19LL) != p_84))) != l_445) , g_42[0]), g_154)), g_226)) && 0xF91D977CL))) , 0xECL)) <= 0xC7L) ^ p_86), p_83)));
        }
        else
        { 
            int64_t *l_541 = &g_28;
            uint8_t *l_542[6];
            int8_t *l_544 = &g_226;
            int i;
            for (i = 0; i < 6; i++)
                l_542[i] = &g_151;
            (*l_517) = ((+p_83) | (((((*l_544) = (safe_unary_minus_func_int8_t_s((safe_rshift_func_uint16_t_u_s(((((-1L) && ((((g_504 != (l_541 != l_541)) , (g_151 ^= ((g_43 >= (p_84 < (-1L))) <= p_86))) & 0L) ^ 0UL)) , g_543) == (void*)0), l_445))))) & p_82) , 255UL) & 1L));
            if (p_86)
                break;
        }
    }
    return g_71[4][1];
}



static uint64_t * func_89(int32_t * p_90)
{ 
    uint8_t l_116 = 255UL;
    int32_t l_121[7];
    int32_t *l_123 = &g_40[2][2][4];
    int32_t **l_122 = &l_123;
    int64_t l_198 = 6L;
    int32_t *l_202 = &g_42[2];
    uint16_t *l_204 = (void*)0;
    int16_t l_207[2][2][4];
    int32_t l_209 = 0x4D0B19FEL;
    uint32_t *l_211[6] = {&g_114,&g_114,&g_114,&g_114,&g_114,&g_114};
    uint32_t **l_210 = &l_211[5];
    uint32_t ***l_212 = &l_210;
    int8_t *l_225 = &g_226;
    int32_t l_227 = (-6L);
    uint64_t l_228 = 1UL;
    int32_t *l_229 = &l_121[0];
    int16_t l_263 = 0L;
    int16_t *l_286 = &l_207[0][1][0];
    uint8_t *l_287 = &g_151;
    uint16_t l_288 = 0x6EA2L;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_121[i] = 0x5C64D3B6L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
                l_207[i][j][k] = 0xCF3AL;
        }
    }
    for (g_28 = 0; (g_28 == 9); ++g_28)
    { 
        int16_t l_97 = 0L;
        int32_t *l_101 = &g_42[0];
        int32_t **l_100 = &l_101;
        int32_t ***l_99 = &l_100;
        uint32_t *l_113 = &g_114;
        int32_t *l_115[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        int64_t *l_117 = &g_118;
        uint16_t *l_119 = &g_120;
        int16_t l_197[3];
        uint32_t l_199 = 1UL;
        int32_t * const *l_201 = &l_123;
        int32_t * const **l_200 = &l_201;
        uint32_t l_203 = 1UL;
        int i;
        for (i = 0; i < 3; i++)
            l_197[i] = (-5L);
        (*l_200) = ((safe_add_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u(l_97, (g_98[0] == ((*l_99) = g_98[0])))) && ((*l_101) > (((safe_mod_func_int16_t_s_s((!((*l_113) = (safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((func_109((((((*l_113) = (g_98[0] != (void*)0)) > (((*l_119) = (((*l_117) |= ((l_116 = ((g_71[4][1] , 0x8C37E726L) > g_42[2])) || l_116)) > 0x299F8D79D57AA8C2LL)) == g_6)) <= l_121[0]) , &l_121[0]), l_121[3], l_122) , g_66), 0x8FA4L)), 0xE6F4B5C2L)))), 1UL)) , l_197[0]) | l_198))), l_199)) , (void*)0);
        (*l_122) = l_202;
        (**l_122) = ((l_203 , l_117) != (void*)0);
        l_209 &= ((l_204 == ((*l_202) , l_204)) | (safe_mul_func_uint16_t_u_u(((((l_121[0] = ((*l_202) < 0x4A008EE978827545LL)) && ((*l_113) = 0xCBCBF523L)) & (l_207[0][1][1] >= (*p_90))) , g_66), g_208[3][2])));
    }
    (*l_229) = ((((*l_212) = l_210) != g_213) | ((safe_lshift_func_uint8_t_u_s(((((((safe_add_func_int8_t_s_s((((*l_225) = (g_184 = ((((*l_202) = ((safe_sub_func_int8_t_s_s(((*l_123) & 0UL), ((((safe_div_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((((((*g_213) == (*g_213)) , (**l_122)) != (*l_123)) || (*l_202)), 65535UL)), (*p_90))) | g_42[1]) > 0x3A9FL) , (**l_122)))) > (*l_123))) , (-6L)) || (*g_70)))) , 0x21L), l_227)) || 65534UL) && 0xD9L) , 65534UL) | g_66) <= 0xAB20L), 5)) | l_228));
    for (g_151 = 0; (g_151 <= 36); ++g_151)
    { 
        int32_t ***l_232 = &g_98[0];
        (*p_90) = (*p_90);
        if (((l_232 = &l_122) != &g_98[0]))
        { 
            uint8_t *l_245 = &l_116;
            int32_t l_246 = (-4L);
            (*l_229) = (((safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((&l_228 != (void*)0), 0x6864L)), 5)) < (safe_rshift_func_uint8_t_u_u((*l_202), 1))) <= (((safe_div_func_int32_t_s_s(((((safe_add_func_uint8_t_u_u(((((safe_mod_func_uint32_t_u_u((((g_66 == ((((*l_245) &= (***l_232)) , l_246) , (***l_232))) | 1L) , 2UL), 0xEBB0EE1BL)) == 1UL) >= 0x4540D8EDL) != 5UL), l_246)) == 0x0B895AD1L) > 0UL) >= (***l_232)), (-7L))) , g_98[0]) != &p_90));
        }
        else
        { 
            int16_t l_247 = (-3L);
            uint16_t *l_261 = &g_120;
            int8_t l_262 = (-1L);
            int32_t l_264 = 7L;
            (*l_229) = (***l_232);
            if ((*p_90))
                continue;
            if (l_247)
                break;
            (*l_202) ^= (*l_229);
            l_264 |= (((l_247 < (!(~(safe_lshift_func_uint16_t_u_u((((((safe_unary_minus_func_int64_t_s((-1L))) || (((*g_70) = (safe_add_func_uint16_t_u_u(((&p_90 != &p_90) < (safe_lshift_func_uint8_t_u_u(((((((safe_div_func_uint8_t_u_u((*l_229), g_226)) < (safe_mul_func_uint8_t_u_u((l_261 == l_261), g_43))) > (***l_232)) ^ l_247) || l_247) && l_247), 7))), (*l_229)))) == 1L)) != g_226) , l_262) > (***l_232)), (***l_232)))))) <= l_263) , 0xCA1CA584L);
        }
        if ((*p_90))
            continue;
    }
    l_288 |= (((*l_287) = (safe_sub_func_uint32_t_u_u((**l_122), ((safe_lshift_func_int16_t_s_s((((*l_286) = (safe_mul_func_uint16_t_u_u(0x2B6CL, ((((safe_rshift_func_int16_t_s_u((0x80L != (safe_div_func_int64_t_s_s((safe_sub_func_uint8_t_u_u(((((((**l_122) , 0x87AAL) < (**l_122)) ^ (safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u((+(safe_rshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u((((((*l_202) & (**l_122)) , &g_184) == (void*)0) && (*l_123)), (**l_122))), (*l_202)))), g_42[0])), 3))) || 0x9CL) >= (*p_90)), (**l_122))), (**l_122)))), 4)) && (**l_122)) | (*l_229)) < (*l_229))))) != g_151), 6)) <= g_42[0])))) != (**l_122));
    return &g_71[0][4];
}



static int8_t  func_109(int32_t * p_110, uint64_t  p_111, int32_t ** p_112)
{ 
    int64_t l_138 = 0x5F8AAA1069F5C42DLL;
    int32_t *l_147 = &g_42[0];
    uint64_t l_148[2];
    int64_t *l_149[6] = {&g_118,&g_118,&g_118,&g_118,&g_118,&g_118};
    uint8_t *l_150 = &g_151;
    int16_t l_152 = (-1L);
    int32_t *l_153[4];
    uint32_t l_155 = 4294967295UL;
    int i;
    for (i = 0; i < 2; i++)
        l_148[i] = 18446744073709551615UL;
    for (i = 0; i < 4; i++)
        l_153[i] = &g_154;
    l_155 |= ((safe_unary_minus_func_uint32_t_u((p_111 || ((safe_mul_func_int16_t_s_s((((*l_150) = (safe_sub_func_uint64_t_u_u(((void*)0 == &g_120), (g_118 &= ((safe_sub_func_int8_t_s_s((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int32_t_s((safe_add_func_uint8_t_u_u(g_71[3][4], l_138)))), ((safe_rshift_func_uint16_t_u_u((l_138 >= (safe_div_func_int64_t_s_s(((safe_mod_func_int32_t_s_s(((*p_110) |= ((safe_mul_func_int16_t_s_s((((l_147 == (void*)0) & (*l_147)) && 9L), g_120)) , 0x184A610AL)), (*l_147))) != 0L), 0xFF8919A246CE155FLL))), (*l_147))) ^ 0x8F325711A96804C7LL))), (*l_147))), (-1L))) <= l_148[1]))))) && (*l_147)), l_152)) & (*l_147))))) == 0xF705CCF7L);
    (*p_112) = (*p_112);
    for (l_152 = 0; (l_152 <= 0); l_152 += 1)
    { 
        uint16_t l_165 = 65528UL;
        int32_t l_167 = (-1L);
        int64_t *l_172 = &l_138;
        uint8_t l_195 = 255UL;
        int i;
        for (g_151 = 0; (g_151 <= 0); g_151 += 1)
        { 
            uint16_t l_156[4];
            int i;
            for (i = 0; i < 4; i++)
                l_156[i] = 5UL;
            l_156[0] = ((*p_110) = 0x62681438L);
            if (l_148[(l_152 + 1)])
                break;
        }
        (*p_110) &= ((safe_unary_minus_func_uint64_t_u((+g_66))) < ((l_167 ^= ((safe_mul_func_uint8_t_u_u((safe_div_func_int16_t_s_s(l_165, ((~0xF0B67F1609E6741FLL) , 0x8B77L))), g_154)) , l_165)) < (**p_112)));
        for (p_111 = 0; (p_111 <= 0); p_111 += 1)
        { 
            uint32_t *l_168 = &g_114;
            uint32_t **l_169 = (void*)0;
            uint32_t **l_170 = &l_168;
            int32_t l_171 = 0x0722B247L;
            if (((l_172 = (((((*l_170) = l_168) != &g_114) >= ((l_171 = (g_42[2] , p_111)) , p_111)) , &g_28)) != &l_138))
            { 
                int16_t l_177 = 0x02C5L;
                (*p_110) = (safe_mod_func_uint16_t_u_u(p_111, (safe_mul_func_uint16_t_u_u(g_42[2], p_111))));
                if (l_177)
                    break;
            }
            else
            { 
                int8_t *l_183 = &g_184;
                int32_t l_189 = (-5L);
                uint16_t *l_190 = &g_120;
                (*p_110) = ((+(-3L)) & ((safe_rshift_func_int8_t_s_s((((((l_171 != ((((((safe_lshift_func_uint16_t_u_s((((*l_183) = (&g_120 == &g_120)) >= (((safe_sub_func_int8_t_s_s(((l_167 = (((((l_195 = (safe_div_func_int8_t_s_s((((((*l_190) = l_189) <= (((safe_lshift_func_uint8_t_u_s(g_71[0][2], ((safe_rshift_func_int8_t_s_s(p_111, 2)) && p_111))) < g_71[0][6]) || 9UL)) ^ 1L) || 2L), p_111))) | p_111) <= p_111) ^ 65535UL) ^ 0UL)) || 0x8B9456BA323C9019LL), p_111)) < l_189) | 0UL)), 6)) && g_6) == g_71[5][3]) , p_111) == 0x721EL) && p_111)) , g_28) , p_111) < (*g_70)) , 1L), p_111)) >= l_171));
            }
            for (l_155 = 0; (l_155 <= 1); l_155 += 1)
            { 
                (*p_112) = l_153[1];
            }
            if ((*p_110))
                break;
            if ((*l_147))
                continue;
            for (l_171 = 0; (l_171 <= 1); l_171 += 1)
            { 
                int32_t l_196 = (-3L);
                return l_196;
            }
        }
    }
    return g_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_40[i][j][k], "g_40[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_42[i], "g_42[i]", print_hash_value);

    }
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_71[i][j], "g_71[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_208[i][j], "g_208[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_226, "g_226", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_379[i], "g_379[i]", print_hash_value);

    }
    transparent_crc(g_385, "g_385", print_hash_value);
    transparent_crc(g_446, "g_446", print_hash_value);
    transparent_crc(g_449, "g_449", print_hash_value);
    transparent_crc(g_451, "g_451", print_hash_value);
    transparent_crc(g_455, "g_455", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_475[i], "g_475[i]", print_hash_value);

    }
    transparent_crc(g_504, "g_504", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_690[i][j][k], "g_690[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_809[i], "g_809[i]", print_hash_value);

    }
    transparent_crc(g_855, "g_855", print_hash_value);
    transparent_crc(g_857, "g_857", print_hash_value);
    transparent_crc(g_909, "g_909", print_hash_value);
    transparent_crc(g_977, "g_977", print_hash_value);
    transparent_crc(g_1023, "g_1023", print_hash_value);
    transparent_crc(g_1031, "g_1031", print_hash_value);
    transparent_crc(g_1034, "g_1034", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1050[i][j][k], "g_1050[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1207, "g_1207", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
