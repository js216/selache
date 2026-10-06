// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_aa3aee34.c --- cctest case csmith_aa3aee34 (csmith seed 2855988788)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x234fd8e7 */
/* @exp_ticks 0x3dcb */
/* @sim_err 5.89 */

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

// Options:   -s 2855988788 -o /tmp/csmith_gen_gyidonxy/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_2 = 3L;
static int32_t g_35 = 0L;
static int32_t g_40 = (-3L);
static int32_t *g_39 = &g_40;
static int16_t g_56 = 8L;
static uint64_t g_73[1][1][6] = {{{0UL,0UL,0UL,0UL,0UL,0UL}}};
static const uint64_t *g_72 = &g_73[0][0][3];
static int32_t g_78 = (-7L);
static int32_t * volatile g_77 = &g_78;
static int16_t g_86 = 0x2A30L;
static uint8_t g_114 = 247UL;
static uint32_t g_117 = 0x16C9CC5FL;
static uint32_t g_133 = 3UL;
static int32_t * volatile g_136 = (void*)0;
static const uint32_t * const g_145 = (void*)0;
static const uint32_t * const *g_144[3][3][2] = {{{&g_145,&g_145},{&g_145,&g_145},{&g_145,&g_145}},{{&g_145,&g_145},{&g_145,&g_145},{&g_145,&g_145}},{{&g_145,&g_145},{&g_145,&g_145},{&g_145,&g_145}}};
static const uint32_t * const ** volatile g_143 = &g_144[0][0][0];
static int64_t g_210 = 0x97CE154029CE55DALL;
static uint16_t g_212[1] = {65535UL};
static uint32_t *g_257 = &g_117;
static uint32_t **g_256 = &g_257;
static const uint32_t *g_261[5][4] = {{&g_117,&g_117,&g_117,&g_117},{&g_117,&g_117,&g_117,&g_117},{&g_117,&g_117,&g_117,&g_117},{&g_117,&g_117,&g_117,&g_117},{&g_117,&g_117,&g_117,&g_117}};
static const uint32_t ** volatile g_260[6][6][1] = {{{(void*)0},{(void*)0},{&g_261[0][2]},{&g_261[0][2]},{(void*)0},{&g_261[0][2]}},{{(void*)0},{&g_261[0][2]},{&g_261[0][2]},{(void*)0},{&g_261[0][2]},{(void*)0}},{{&g_261[0][2]},{&g_261[0][2]},{(void*)0},{&g_261[0][2]},{(void*)0},{&g_261[0][2]}},{{&g_261[0][2]},{(void*)0},{&g_261[0][2]},{(void*)0},{&g_261[0][2]},{&g_261[0][2]}},{{(void*)0},{&g_261[0][2]},{(void*)0},{&g_261[0][2]},{&g_261[0][2]},{(void*)0}},{{&g_261[0][2]},{(void*)0},{&g_261[0][2]},{&g_261[0][2]},{(void*)0},{&g_261[0][2]}}};
static volatile uint32_t g_267[3] = {4294967295UL,4294967295UL,4294967295UL};
static int8_t g_286[1] = {0xFAL};
static int32_t g_288 = 1L;
static uint16_t g_289 = 65527UL;
static volatile uint32_t g_302[1][5][3] = {{{0xBE1FAAB5L,0xBE1FAAB5L,0xBE1FAAB5L},{0xBE1FAAB5L,0xBE1FAAB5L,0xBE1FAAB5L},{0xBE1FAAB5L,0xBE1FAAB5L,0xBE1FAAB5L},{0xBE1FAAB5L,0xBE1FAAB5L,0xBE1FAAB5L},{0xBE1FAAB5L,0xBE1FAAB5L,0xBE1FAAB5L}}};
static volatile int32_t g_305 = 0x2F4191A8L;
static volatile int8_t g_307[4][1][3] = {{{0x00L,0x00L,0x00L}},{{0x00L,0x00L,0x00L}},{{0x00L,0x00L,0x00L}},{{0x00L,0x00L,0x00L}}};
static uint32_t g_314 = 6UL;
static uint32_t g_360[6][6][6] = {{{0x068FD7EEL,0x9CBB987FL,4294967291UL,7UL,4294967287UL,0xA4F0B97AL},{0UL,0xB93D7804L,0UL,4294967294UL,0x068FD7EEL,0x5FEBDA90L},{4294967295UL,4294967295UL,0xBFE55676L,0x068FD7EEL,0x020CAECFL,4294967292UL},{3UL,4294967292UL,0xA4F0B97AL,6UL,4294967295UL,0UL},{0xE963DF35L,4UL,0x0ED765B6L,0xBD035DC3L,0x67012BB5L,0x2CF94C77L},{6UL,0UL,4UL,4294967295UL,0UL,0xC70DB109L}},{{0xE368F018L,2UL,0UL,3UL,0x1A9B2B1DL,1UL},{0xEFC81A48L,0x5FEBDA90L,0x11AB46CCL,4UL,0x73E67246L,0x345276D5L},{4294967286UL,1UL,0UL,0x809F10D2L,1UL,4294967295UL},{4294967295UL,4294967295UL,9UL,4294967293UL,4294967294UL,0x73E67246L},{0xA0A2A0B7L,0x72E1F03AL,0x020CAECFL,1UL,0UL,0UL},{1UL,0xE8A7EA4DL,0x345276D5L,0x345276D5L,0xE8A7EA4DL,1UL}},{{3UL,0xA0A2A0B7L,0x870E6689L,0xC70DB109L,0x6735B96CL,0xA75C545DL},{0x5951A698L,0UL,0xE963DF35L,0x29954B30L,0xEFC81A48L,4294967294UL},{0x5951A698L,1UL,0x29954B30L,0xC70DB109L,0xBA4317E7L,0xA07E3D8DL},{3UL,0x6735B96CL,0UL,0x345276D5L,0x57A99226L,0x72E0A35EL},{1UL,1UL,1UL,1UL,7UL,0UL},{0xA0A2A0B7L,0UL,0xE8A7EA4DL,4294967293UL,0x5951A698L,4294967290UL}},{{4294967295UL,0x870E6689L,0xCC1A7B2FL,0x809F10D2L,0x11AB46CCL,3UL},{4294967286UL,6UL,1UL,4UL,0x5FEBDA90L,0xBA4317E7L},{0xEFC81A48L,4294967295UL,1UL,3UL,0UL,0x9D6CCC47L},{4294967293UL,0xE963DF35L,0x58D3A4A6L,7UL,0x020CAECFL,2UL},{0x068FD7EEL,1UL,0x020CAECFL,1UL,0xEDAE9904L,7UL},{4294967290UL,1UL,0x5951A698L,0x068FD7EEL,1UL,0xEFC81A48L}},{{0xEFC81A48L,0xE368F018L,0x5FEBDA90L,4294967295UL,4294967295UL,0UL},{2UL,0x2CF94C77L,0xBA4317E7L,9UL,4294967294UL,4294967292UL},{4294967287UL,0xBA4317E7L,0x72E0A35EL,0xBA4317E7L,4294967287UL,0x58D3A4A6L},{4294967295UL,0UL,0x345276D5L,0x020CAECFL,0xE368F018L,4294967290UL},{0xBD035DC3L,1UL,2UL,0UL,4294967291UL,4294967290UL},{0UL,4294967295UL,0x345276D5L,0xBA6D88E8L,0UL,0x58D3A4A6L}},{{4294967291UL,0xEFC81A48L,0x72E0A35EL,0x34DBA47CL,0x29954B30L,4294967292UL},{0UL,0x57A99226L,0xBA4317E7L,0UL,0xAA170369L,0UL},{0xBFE55676L,0UL,0x5FEBDA90L,0UL,0x34DBA47CL,0xEFC81A48L},{0xA4F0B97AL,0xC70DB109L,0x5951A698L,0xAA170369L,0UL,7UL},{0x0ED765B6L,4294967295UL,0x020CAECFL,0x9D6CCC47L,0xD163BB0CL,2UL},{4UL,4294967291UL,0x58D3A4A6L,0x870E6689L,0UL,0x9D6CCC47L}}};
static uint8_t g_388 = 0x39L;
static uint64_t g_419 = 0x8E49BA4620AD79A0LL;
static uint32_t g_447[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
static int32_t g_478[4] = {(-1L),(-1L),(-1L),(-1L)};
static uint8_t **g_479 = (void*)0;
static const int32_t *g_502 = &g_478[0];
static const int32_t ** volatile g_501[7][3] = {{&g_502,&g_502,&g_502},{(void*)0,(void*)0,(void*)0},{&g_502,&g_502,&g_502},{(void*)0,(void*)0,(void*)0},{&g_502,&g_502,&g_502},{(void*)0,(void*)0,(void*)0},{&g_502,&g_502,&g_502}};
static const int32_t ** volatile g_503 = &g_502;
static const int32_t ** volatile g_505 = (void*)0;
static const int32_t ** volatile g_506 = &g_502;
static const int32_t ** volatile g_507 = &g_502;
static const int32_t ** volatile g_531 = &g_502;
static const int32_t g_552 = 6L;
static volatile int8_t * volatile * volatile g_567 = (void*)0;
static volatile uint16_t g_575 = 0x2882L;
static volatile uint16_t *g_574 = &g_575;
static volatile uint16_t **g_573 = &g_574;
static int32_t g_590 = (-1L);
static volatile uint8_t g_625 = 255UL;
static volatile uint32_t g_642[7][7][5] = {{{6UL,3UL,3UL,0xDCA79E34L,0x6CDC36DCL},{0xA73AD7BEL,0xA81F6287L,0x4D190E2BL,0xB832AAC4L,5UL},{1UL,0x0823012DL,18446744073709551615UL,0xA8EBB5BFL,9UL},{0x430A3142L,0xB3E40B87L,0xA81F6287L,0x430A3142L,0UL},{0UL,6UL,18446744073709551610UL,0x6CDC36DCL,18446744073709551615UL},{0x7FA9703BL,0xEEB1A529L,0x161FD81AL,18446744073709551612UL,0xB3E40B87L},{18446744073709551606UL,0UL,18446744073709551615UL,18446744073709551615UL,0UL}},{{0x16F2CD21L,0xD2F0A7B7L,1UL,1UL,0UL},{18446744073709551610UL,9UL,0xE673C8E2L,0xA8EBB5BFL,0xE4526F64L},{0xD2F0A7B7L,1UL,18446744073709551614UL,0x95862C8EL,0xB832AAC4L},{18446744073709551610UL,3UL,0x338570F9L,18446744073709551615UL,0x4D81C3ACL},{0x16F2CD21L,18446744073709551615UL,0xE6AE7D09L,18446744073709551608UL,0xC723E837L},{18446744073709551606UL,0xA8EBB5BFL,18446744073709551615UL,6UL,0xA8213EF9L},{0x7FA9703BL,0UL,0xA3386E6FL,0x8AEB9701L,4UL}},{{18446744073709551610UL,0x28966393L,4UL,6UL,1UL},{0xC9B03E12L,0xA81F6287L,3UL,0xE6AE7D09L,0x95862C8EL},{0x9515AECCL,0xA44A7771L,0x1B3A7910L,0x28966393L,0x1B3A7910L},{18446744073709551614UL,18446744073709551614UL,1UL,0UL,0x0595AAC9L},{0x1B3A7910L,18446744073709551615UL,18446744073709551610UL,18446744073709551610UL,0xDCA79E34L},{0xD2F0A7B7L,18446744073709551615UL,1UL,5UL,0UL},{0xBB4996F1L,18446744073709551615UL,18446744073709551611UL,0xBB4996F1L,3UL}},{{0UL,18446744073709551614UL,0x161FD81AL,4UL,0x4D190E2BL},{0x338570F9L,0xA44A7771L,1UL,0x9515AECCL,18446744073709551615UL},{0UL,0xA81F6287L,0xEEB1A529L,0x0595AAC9L,0xA81F6287L},{18446744073709551608UL,0x28966393L,0xC118F731L,0UL,18446744073709551610UL},{0xBCCE2CAFL,0UL,0xE6AE7D09L,5UL,0x161FD81AL},{0x28966393L,18446744073709551606UL,0UL,18446744073709551615UL,18446744073709551615UL},{0x95309304L,0xF2F7C1C3L,0x95309304L,3UL,1UL}},{{0xDCA79E34L,0xC118F731L,18446744073709551615UL,0x28966393L,0xE673C8E2L},{0UL,5UL,0x7FA9703BL,18446744073709551614UL,18446744073709551614UL},{18446744073709551610UL,6UL,18446744073709551615UL,0xE673C8E2L,0x338570F9L},{0xA81F6287L,18446744073709551613UL,0x95309304L,0x8AEB9701L,0xE6AE7D09L},{0xBB4996F1L,18446744073709551610UL,0UL,1UL,18446744073709551615UL},{0xA3386E6FL,0xBCCE2CAFL,0xE6AE7D09L,18446744073709551613UL,18446744073709551614UL},{1UL,0x1B3A7910L,0xC118F731L,18446744073709551615UL,18446744073709551610UL}},{{18446744073709551614UL,18446744073709551615UL,0xEEB1A529L,0x4D190E2BL,18446744073709551614UL},{18446744073709551615UL,0x38887195L,1UL,0x04595F1DL,6UL},{5UL,0x161FD81AL,0x161FD81AL,5UL,0x245689ABL},{18446744073709551610UL,1UL,18446744073709551611UL,0x338570F9L,18446744073709551615UL},{4UL,0xBCCE2CAFL,1UL,0xA3386E6FL,18446744073709551615UL},{0x38887195L,0x85EE8822L,18446744073709551610UL,0x338570F9L,0x85EE8822L},{18446744073709551614UL,0x430A3142L,1UL,5UL,0xA81F6287L}},{{0xA44A7771L,6UL,0x1B3A7910L,0x04595F1DL,18446744073709551615UL},{0x430A3142L,18446744073709551615UL,3UL,0x4D190E2BL,8UL},{0x4D81C3ACL,1UL,4UL,18446744073709551615UL,3UL},{0x7207FD5DL,0xF2F7C1C3L,0xA3386E6FL,18446744073709551613UL,0x8AEB9701L},{0x38887195L,0x04595F1DL,18446744073709551610UL,1UL,18446744073709551608UL},{0x0595AAC9L,0x8AEB9701L,18446744073709551608UL,0x8AEB9701L,0x0595AAC9L},{0x85EE8822L,0x28966393L,0xA44A7771L,0xE673C8E2L,1UL}}};
static volatile int16_t g_660[1][5] = {{(-2L),(-2L),(-2L),(-2L),(-2L)}};
static uint32_t g_664 = 7UL;
static uint64_t g_668 = 0xAC6AC439D6EDA7A6LL;
static uint32_t g_795 = 0xEA527FABL;
static uint16_t *g_849 = &g_212[0];
static uint16_t **g_848 = &g_849;
static uint16_t ***g_847[7][3][6] = {{{&g_848,(void*)0,&g_848,&g_848,&g_848,&g_848},{(void*)0,&g_848,&g_848,&g_848,&g_848,&g_848},{&g_848,&g_848,(void*)0,&g_848,&g_848,&g_848}},{{&g_848,&g_848,&g_848,&g_848,&g_848,&g_848},{&g_848,&g_848,&g_848,&g_848,&g_848,&g_848},{&g_848,&g_848,&g_848,(void*)0,(void*)0,&g_848}},{{&g_848,&g_848,(void*)0,&g_848,(void*)0,&g_848},{&g_848,&g_848,&g_848,&g_848,(void*)0,(void*)0},{&g_848,&g_848,&g_848,&g_848,&g_848,&g_848}},{{&g_848,&g_848,(void*)0,&g_848,&g_848,&g_848},{&g_848,&g_848,&g_848,&g_848,&g_848,&g_848},{&g_848,&g_848,&g_848,&g_848,&g_848,&g_848}},{{&g_848,&g_848,&g_848,(void*)0,(void*)0,&g_848},{&g_848,&g_848,(void*)0,&g_848,(void*)0,&g_848},{&g_848,&g_848,&g_848,&g_848,(void*)0,(void*)0}},{{&g_848,&g_848,&g_848,&g_848,&g_848,&g_848},{&g_848,&g_848,(void*)0,&g_848,&g_848,&g_848},{&g_848,&g_848,&g_848,&g_848,&g_848,&g_848}},{{&g_848,&g_848,&g_848,&g_848,&g_848,&g_848},{&g_848,&g_848,&g_848,(void*)0,(void*)0,&g_848},{&g_848,&g_848,(void*)0,&g_848,(void*)0,&g_848}}};
static uint16_t **** volatile g_851 = (void*)0;
static int32_t g_855[1] = {0xF21DF179L};
static int64_t g_892 = 0xBAEE4264080E7D76LL;
static int16_t g_894 = 0L;
static uint8_t g_931 = 0x8FL;
static int8_t g_995 = 8L;
static uint16_t g_1018 = 8UL;
static int32_t ** volatile g_1053[2][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static const int32_t ** volatile g_1063 = &g_502;
static uint32_t g_1122 = 0x1F0C90ABL;
static int32_t *g_1172[7][2][3] = {{{&g_478[0],&g_478[0],(void*)0},{(void*)0,&g_78,&g_478[0]}},{{&g_478[0],&g_78,&g_478[0]},{&g_478[0],&g_478[0],&g_478[0]}},{{&g_478[0],&g_78,(void*)0},{&g_478[0],&g_478[0],(void*)0}},{{(void*)0,&g_78,&g_478[0]},{&g_478[0],&g_78,&g_478[0]}},{{&g_478[0],&g_478[0],&g_478[0]},{&g_478[0],&g_78,(void*)0}},{{&g_478[0],&g_478[0],(void*)0},{(void*)0,&g_78,&g_478[0]}},{{&g_478[0],&g_78,&g_478[0]},{&g_478[0],&g_478[0],&g_478[0]}}};
static int32_t ** volatile g_1171[7] = {&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]};
static int32_t ** volatile g_1173[6] = {&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]};
static uint8_t *g_1209[1] = {&g_931};
static volatile int8_t g_1231 = 0xF5L;
static volatile int8_t *g_1230 = &g_1231;
static volatile int8_t * const *g_1229 = &g_1230;
static uint8_t g_1242 = 8UL;
static uint64_t *g_1248 = &g_668;
static uint64_t **g_1247 = &g_1248;
static int32_t ** const  volatile g_1290 = &g_1172[6][0][1];
static int32_t * volatile g_1320 = &g_478[0];
static const uint64_t g_1397[3][1] = {{0x910F4B93542EB2B2LL},{0x910F4B93542EB2B2LL},{0x910F4B93542EB2B2LL}};
static int32_t g_1403 = 0x624B04EDL;
static uint16_t g_1484[3][4] = {{65535UL,0UL,0UL,0UL},{0x3934L,0UL,0x3934L,0x3934L},{0UL,0UL,65535UL,0UL}};
static uint16_t g_1489 = 1UL;
static uint16_t * const g_1488 = &g_1489;
static uint16_t * const * const g_1487 = &g_1488;
static uint16_t * const * const *g_1486 = &g_1487;
static uint16_t * const * const **g_1485 = &g_1486;
static int16_t *g_1525[2][5] = {{&g_86,&g_894,&g_86,&g_894,&g_894},{&g_86,&g_894,&g_86,&g_894,&g_894}};
static int16_t **g_1524[4][4] = {{&g_1525[0][1],&g_1525[0][1],&g_1525[0][2],(void*)0},{(void*)0,&g_1525[0][1],&g_1525[0][2],&g_1525[0][1]},{&g_1525[0][1],&g_1525[0][1],&g_1525[0][1],&g_1525[0][2]},{&g_1525[0][1],&g_1525[0][1],&g_1525[0][1],&g_1525[0][1]}};
static int16_t *** const  volatile g_1523 = &g_1524[0][3];
static int32_t ** volatile g_1588 = &g_1172[2][1][0];
static uint64_t *g_1607[4] = {&g_73[0][0][4],&g_73[0][0][4],&g_73[0][0][4],&g_73[0][0][4]};
static int32_t * volatile g_1655 = &g_1403;
static uint16_t g_1803 = 0x763BL;
static volatile int64_t g_1831 = 1L;
static int8_t ****g_1898 = (void*)0;
static int8_t ***** volatile g_1897 = &g_1898;
static int32_t * volatile g_1901 = &g_1403;
static uint32_t g_2010 = 4UL;
static int32_t ** volatile g_2047 = (void*)0;
static int32_t ** volatile g_2069 = (void*)0;
static int32_t ** volatile g_2070 = &g_1172[5][0][1];
static const uint8_t ***g_2089 = (void*)0;
static const uint8_t **** const g_2088 = &g_2089;
static int32_t g_2091 = (-2L);
static int32_t ** volatile g_2118 = &g_1172[5][1][0];
static int32_t * volatile g_2127 = &g_590;
static int64_t *g_2173 = &g_892;
static int64_t * volatile * volatile g_2172[7][2] = {{&g_2173,&g_2173},{&g_2173,&g_2173},{&g_2173,&g_2173},{&g_2173,&g_2173},{&g_2173,&g_2173},{&g_2173,&g_2173},{&g_2173,&g_2173}};
static int8_t *g_2218[2] = {(void*)0,(void*)0};
static uint64_t * volatile * volatile g_2238 = &g_1607[2];
static uint64_t * volatile * const  volatile *g_2237 = &g_2238;
static uint64_t * volatile * const  volatile * volatile * volatile g_2236 = &g_2237;
static uint64_t * volatile * const  volatile * volatile * volatile * volatile g_2235 = &g_2236;
static int32_t ** volatile g_2242 = &g_1172[6][0][1];
static int64_t **g_2258 = &g_2173;
static volatile uint32_t g_2260 = 0x2923FA3BL;
static const uint32_t g_2316 = 0x073DC19AL;
static uint16_t g_2341 = 1UL;
static int32_t ** const  volatile g_2358 = (void*)0;
static int8_t g_2462 = 1L;
static int32_t ** volatile g_2610 = &g_1172[6][0][1];
static int32_t ** volatile g_2629[3] = {&g_1172[0][1][2],&g_1172[0][1][2],&g_1172[0][1][2]};
static uint32_t g_2692 = 0x1E622FB6L;
static uint32_t ****g_2697 = (void*)0;
static volatile int16_t *g_2763[4][7] = {{&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][3],&g_660[0][3]},{&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][3],&g_660[0][3]},{&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][3],&g_660[0][3]},{&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][4],&g_660[0][3],&g_660[0][3]}};
static volatile int16_t * const  volatile *g_2762[6] = {&g_2763[0][4],&g_2763[0][4],&g_2763[2][6],&g_2763[0][4],&g_2763[0][4],&g_2763[2][6]};
static volatile int16_t * const  volatile **g_2761 = &g_2762[4];
static volatile int16_t * const  volatile ***g_2760 = &g_2761;
static volatile int16_t * const  volatile **** volatile g_2759 = &g_2760;
static volatile int64_t g_2844[1] = {1L};
static volatile uint16_t g_2853 = 0x83B4L;
static int32_t ** volatile g_2891 = &g_1172[2][1][2];
static int32_t ** volatile g_2937[6][2][4] = {{{(void*)0,&g_1172[4][1][1],&g_1172[4][1][1],(void*)0},{&g_1172[6][0][1],(void*)0,&g_1172[6][0][1],&g_1172[4][1][1]}},{{(void*)0,&g_1172[1][0][0],&g_1172[0][0][1],&g_1172[3][0][2]},{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[4][1][1],&g_1172[3][0][2]}},{{&g_1172[6][0][1],&g_1172[1][0][0],&g_1172[6][0][1],&g_1172[4][1][1]},{(void*)0,(void*)0,&g_1172[4][1][2],(void*)0}},{{&g_1172[6][0][1],&g_1172[4][1][1],&g_1172[6][0][1],(void*)0},{&g_1172[4][1][1],&g_1172[1][0][0],&g_1172[6][0][1],&g_1172[6][0][1]}},{{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[4][1][2],&g_1172[3][0][2]},{(void*)0,&g_1172[0][0][1],&g_1172[6][0][1],(void*)0}},{{&g_1172[6][0][1],(void*)0,&g_1172[4][1][1],&g_1172[6][0][1]},{&g_1172[6][0][1],(void*)0,&g_1172[0][0][1],(void*)0}}};
static int32_t ** volatile g_2938[4][2][5] = {{{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[2][1][1],(void*)0},{&g_1172[6][0][1],&g_1172[5][0][2],&g_1172[6][0][1],&g_1172[6][0][1],(void*)0}},{{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]},{&g_1172[3][1][2],&g_1172[6][0][1],&g_1172[6][0][1],(void*)0,&g_1172[5][0][2]}},{{&g_1172[3][1][2],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[3][1][2]},{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],(void*)0,&g_1172[6][0][1]}},{{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]},{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[3][1][2],&g_1172[6][0][1],&g_1172[6][0][1]}}};
static int32_t ** volatile g_2945 = &g_1172[4][1][2];
static int32_t * volatile g_2955 = &g_78;
static uint64_t ***g_2981 = &g_1247;
static uint64_t ****g_2980 = &g_2981;
static uint8_t *****g_3045 = (void*)0;
static uint16_t g_3099[4] = {1UL,1UL,1UL,1UL};
static volatile uint8_t * const  volatile g_3100 = &g_625;
static int32_t ** volatile g_3102[5][6] = {{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][1][2],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][1][2]},{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]},{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]},{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]},{&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]}};
static int32_t ** volatile g_3103 = &g_1172[6][0][1];
static int32_t ** const  volatile g_3116[2] = {&g_1172[0][1][0],&g_1172[0][1][0]};
static int32_t ** volatile g_3136 = &g_1172[2][1][2];
static volatile int32_t g_3182 = 8L;
static int32_t * volatile g_3193 = (void*)0;
static volatile uint64_t g_3202 = 0UL;
static uint32_t g_3226 = 0x8A5086A9L;
static int32_t ** volatile g_3248 = (void*)0;
static int8_t g_3330 = 0x0EL;
static uint64_t g_3331 = 18446744073709551611UL;
static int32_t ** volatile g_3370 = &g_1172[6][0][1];
static volatile int32_t g_3386 = 0L;
static int32_t ** const  volatile g_3393 = &g_1172[0][1][1];
static volatile int32_t g_3405[3] = {(-1L),(-1L),(-1L)};
static int32_t ** volatile g_3417 = &g_1172[3][0][1];
static volatile uint32_t * volatile g_3446 = (void*)0;
static volatile uint32_t * volatile *g_3445[4] = {&g_3446,&g_3446,&g_3446,&g_3446};



static int64_t  func_1(void);
static int32_t * const  func_5(int32_t  p_6, const int32_t * p_7);
static int32_t  func_9(uint16_t  p_10, uint8_t  p_11);
static int16_t  func_28(int64_t  p_29, int32_t  p_30, int64_t  p_31, uint32_t  p_32);
static int8_t  func_36(int32_t * p_37, int32_t  p_38);
static int32_t  func_45(uint32_t  p_46, int8_t  p_47, uint32_t  p_48, int32_t * p_49);
static uint64_t * func_53(int8_t  p_54);
static int16_t  func_65(int32_t * p_66, uint64_t  p_67, const int8_t  p_68, const uint64_t * p_69, uint8_t  p_70);




static int64_t  func_1(void)
{ 
    const int32_t *l_8 = &g_2;
    int32_t l_3246 = 1L;
    int32_t *l_3250 = &g_478[2];
    int32_t *l_3251 = &l_3246;
    int32_t *l_3252 = &l_3246;
    int32_t *l_3253 = &l_3246;
    int32_t *l_3254[5];
    int64_t l_3255 = 4L;
    uint64_t l_3256 = 0x6A23DEFD385C8C96LL;
    uint64_t ****l_3270 = &g_2981;
    uint8_t *l_3274 = &g_114;
    uint64_t l_3305 = 0x7D08CDEC5C8EEEF1LL;
    uint16_t l_3352 = 1UL;
    const uint16_t l_3394 = 65535UL;
    uint16_t ****l_3402 = &g_847[3][2][3];
    int i;
    for (i = 0; i < 5; i++)
        l_3254[i] = &g_78;
    for (g_2 = (-28); (g_2 == 22); g_2++)
    { 
        int32_t *l_3229 = &g_78;
    }
    for (g_289 = 0; (g_289 <= 3); g_289 += 1)
    { 
        int32_t ** const l_3247[6][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_39,&g_39,&g_39,&g_39,&g_39},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_39,&g_39,&g_39,&g_39,&g_39},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_39,&g_39,&g_39,&g_39,&g_39}};
        int32_t **l_3249[3][2][5] = {{{&g_1172[6][0][1],&g_1172[3][0][0],(void*)0,&g_1172[3][0][0],&g_1172[6][0][1]},{(void*)0,(void*)0,&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]}},{{&g_1172[6][0][1],&g_1172[6][0][1],(void*)0,&g_1172[6][0][1],(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,&g_1172[6][0][1]}},{{&g_1172[3][0][0],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1],&g_1172[6][0][1]},{&g_1172[6][0][1],(void*)0,&g_1172[6][1][1],(void*)0,(void*)0}}};
        int i, j, k;
        l_8 = ((safe_div_func_uint16_t_u_u((((((((safe_lshift_func_uint16_t_u_u(((*g_849) = g_478[g_289]), 12)) , ((safe_add_func_int64_t_s_s((*g_2173), (0xBC30L | (safe_rshift_func_int8_t_s_u(0xA1L, (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((l_3246 = (safe_div_func_int8_t_s_s(((*g_1655) | (safe_div_func_uint32_t_u_u(0x64C39F66L, (-5L)))), 1UL))) != (*g_2173)), (*l_8))), 0x45L))))))) == (**g_256))) | 0xC7C4L) , (void*)0) == l_3247[0][1]) && (*l_8)) , (*g_849)), 65527UL)) , &l_3246);
        return (*g_2173);
    }
    ++l_3256;
    if ((safe_mul_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(((safe_add_func_uint16_t_u_u(((safe_add_func_int16_t_s_s((*****g_2759), (18446744073709551615UL != ((*g_1248)++)))) , 0x7118L), (((void*)0 == l_3270) ^ 0x5033671C4641EE97LL))) , (+(safe_add_func_uint8_t_u_u(((*l_3274) = 0x09L), 0x0BL)))))), (-1L))), (*l_3253))))
    { 
        int64_t l_3279 = 3L;
        uint16_t **l_3280 = &g_849;
        const uint16_t *l_3282 = &g_212[0];
        const uint16_t **l_3281[6][3][6] = {{{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282},{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282},{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282}},{{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282},{(void*)0,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282},{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282}},{{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282},{&l_3282,(void*)0,&l_3282,&l_3282,&l_3282,&l_3282},{&l_3282,&l_3282,&l_3282,(void*)0,&l_3282,&l_3282}},{{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282},{&l_3282,&l_3282,(void*)0,&l_3282,&l_3282,(void*)0},{&l_3282,&l_3282,&l_3282,(void*)0,&l_3282,&l_3282}},{{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282},{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,&l_3282},{&l_3282,&l_3282,&l_3282,&l_3282,&l_3282,(void*)0}},{{&l_3282,&l_3282,(void*)0,&l_3282,&l_3282,&l_3282},{(void*)0,(void*)0,&l_3282,&l_3282,(void*)0,&l_3282},{(void*)0,&l_3282,&l_3282,&l_3282,&l_3282,(void*)0}}};
        uint16_t l_3283 = 0UL;
        int32_t **l_3284 = &l_3253;
        int32_t l_3288[5][3][7] = {{{0L,0L,0x41FA9442L,0x4EB467B6L,(-7L),1L,0xF2D4DB50L},{2L,0x1A0E650DL,0x6570EAB3L,(-3L),(-3L),0x6570EAB3L,0x1A0E650DL},{0xB7CA52CFL,0x1A73409BL,0L,0L,(-7L),0xB77425D4L,0x4EB467B6L}},{{0x6570EAB3L,0x56F72C98L,(-1L),0x1A0E650DL,(-1L),0x56F72C98L,0x6570EAB3L},{0x4EB467B6L,0xB77425D4L,(-7L),0L,0L,0x1A73409BL,0xB7CA52CFL},{0x1A0E650DL,0x6570EAB3L,(-3L),(-3L),0x6570EAB3L,0x1A0E650DL,2L}},{{0xF2D4DB50L,1L,(-7L),0x4EB467B6L,0x41FA9442L,0L,0L},{0x9D29AF78L,1L,(-1L),1L,0x9D29AF78L,0xE84EB58DL,0x56F72C98L},{(-6L),1L,0L,0xB77425D4L,0L,0xF2D4DB50L,0L}},{{0x977B5D84L,0x6570EAB3L,0x6570EAB3L,0x977B5D84L,1L,0x5DD60988L,1L},{(-6L),0xB77425D4L,0x41FA9442L,0xFE12DC7BL,0xB7CA52CFL,0xB7CA52CFL,0xFE12DC7BL},{0x9D29AF78L,0x56F72C98L,0x9D29AF78L,0x5DD60988L,0x1A0E650DL,(-3L),1L}},{{0xF2D4DB50L,0x1A73409BL,0L,0x41FA9442L,0x6E77FF6AL,0x41FA9442L,0L},{0x1A0E650DL,0x1A0E650DL,1L,2L,(-1L),(-3L),0x56F72C98L},{0x4EB467B6L,0L,0xB7CA52CFL,1L,1L,0xB7CA52CFL,0L}}};
        uint16_t l_3293[4][7] = {{0x028DL,0x028DL,4UL,4UL,0x028DL,0x028DL,4UL},{0x1F0DL,1UL,0x1F0DL,1UL,0x1F0DL,1UL,0x1F0DL},{0x028DL,4UL,4UL,0x028DL,0x028DL,4UL,4UL},{65535UL,1UL,65535UL,1UL,65535UL,1UL,65535UL}};
        int i, j, k;
        (*l_3284) = func_5(((*l_3250) |= (safe_lshift_func_uint16_t_u_u((((**g_2258) <= (0xAFL > ((((safe_rshift_func_uint16_t_u_u(((*g_1488) = (*l_3252)), 14)) == (*g_3100)) != (l_3279 ^ (l_3280 != l_3281[5][0][5]))) , l_3279))) & (*l_8)), l_3283))), &l_3246);
        for (g_388 = (-12); (g_388 != 22); g_388 = safe_add_func_int32_t_s_s(g_388, 1))
        { 
            int32_t l_3289 = 0xFB10C514L;
            int32_t l_3290 = 0x380853A7L;
            int32_t l_3291 = 5L;
            int32_t l_3292 = 0xAE84A9E9L;
            (*l_3284) = &l_3246;
            for (g_1122 = 0; (g_1122 <= 3); g_1122 += 1)
            { 
                int32_t l_3287[3][5] = {{0x9F7AC488L,0x9F7AC488L,0x9F7AC488L,0x9F7AC488L,0x9F7AC488L},{0xE0E6A232L,0xE0E6A232L,0xE0E6A232L,0xE0E6A232L,0xE0E6A232L},{0x9F7AC488L,0x9F7AC488L,0x9F7AC488L,0x9F7AC488L,0x9F7AC488L}};
                int i, j;
                ++l_3293[3][5];
            }
        }
        (*g_1320) &= (safe_div_func_uint64_t_u_u((**g_1247), 0xA13D314BF6368753LL));
    }
    else
    { 
        uint16_t *l_3300 = &g_1803;
        uint8_t *l_3304 = &g_931;
        int32_t l_3306 = 3L;
        int8_t *l_3307 = &g_995;
        const uint8_t l_3308 = 0xA4L;
        int32_t l_3309 = 0x1F61AE79L;
        int32_t l_3316 = (-10L);
        int16_t l_3319 = (-3L);
        int32_t l_3320 = 0x8443022DL;
        int32_t l_3323 = 0L;
        int32_t l_3325 = 0xBFED794CL;
        int16_t l_3326 = 0xE85AL;
        int32_t l_3327 = 0x7B559D87L;
        int32_t l_3328 = (-1L);
        int32_t l_3329[4] = {0x8C5ED1EFL,0x8C5ED1EFL,0x8C5ED1EFL,0x8C5ED1EFL};
        int32_t l_3387 = 0L;
        int32_t l_3407 = 0x466A5C9FL;
        uint32_t l_3412 = 8UL;
        int16_t *l_3455 = &l_3319;
        int i;
lbl_3351:
        l_3309 &= ((*l_3252) = ((*l_3250) = ((((safe_add_func_uint16_t_u_u((((((void*)0 == l_3300) || ((*l_8) == (safe_mul_func_int8_t_s_s((!((void*)0 == l_3304)), (l_3305 | ((*l_3307) ^= l_3306)))))) > l_3308) != l_3306), (*l_3252))) != (*g_77)) & l_3306) & (*g_2173))));
        if (((((l_3306 > ((((*l_3251) = l_3308) , (*g_2258)) == (void*)0)) <= (++(**g_256))) || ((**g_2258) = (*l_3251))) == (((safe_lshift_func_uint8_t_u_u((((+(+0x8FAD686A200BC4E3LL)) != (**g_531)) , l_3306), l_3316)) > (*g_502)) , 0x41D45BCFC8E5E109LL)))
        { 
            int32_t l_3317 = 0x0FC1A9F5L;
            int32_t l_3318 = 0x525028B2L;
            int32_t l_3321 = 0x11A1E9B4L;
            int32_t l_3322 = (-2L);
            int32_t l_3324[3][3][3] = {{{1L,0L,1L},{0x288D10BFL,0x4C1847C2L,0x288D10BFL},{1L,0L,1L}},{{0x288D10BFL,0x4C1847C2L,0x288D10BFL},{1L,0L,1L},{0x288D10BFL,0x4C1847C2L,0x288D10BFL}},{{1L,0L,1L},{0x288D10BFL,0x4C1847C2L,0x288D10BFL},{1L,0L,1L}}};
            int i, j, k;
            g_3331++;
        }
        else
        { 
            int64_t *l_3388 = &l_3255;
            int32_t l_3389 = 1L;
            int16_t *l_3390 = &g_56;
            int64_t l_3391[1];
            uint8_t l_3392 = 254UL;
            uint32_t ** const * const l_3397 = &g_256;
            uint16_t ****l_3403 = &g_847[4][1][5];
            int8_t l_3404 = 0x9EL;
            int32_t l_3408 = (-10L);
            uint16_t l_3409 = 0xC538L;
            uint64_t *l_3452 = &g_73[0][0][3];
            int i;
            for (i = 0; i < 1; i++)
                l_3391[i] = 0xD05744E971FDB3A9LL;
            for (g_86 = 0; (g_86 >= (-16)); --g_86)
            { 
                uint32_t l_3336[7][5] = {{0x398899E5L,0UL,1UL,0xBFE3B4B1L,0xC297E270L},{0x1E5FD0B2L,0x398899E5L,0xC297E270L,0x398899E5L,0x1E5FD0B2L},{1UL,0x398899E5L,0UL,0x1E5FD0B2L,0UL},{0UL,0UL,0xC297E270L,0x1E5FD0B2L,0xE72C3350L},{0x398899E5L,1UL,1UL,0x398899E5L,0UL},{0x398899E5L,0x1E5FD0B2L,0xBFE3B4B1L,0xBFE3B4B1L,0x1E5FD0B2L},{0UL,1UL,0xBFE3B4B1L,0xC297E270L,0xC297E270L}};
                uint16_t ***l_3357 = &g_848;
                uint32_t l_3369[3];
                int i, j;
                for (i = 0; i < 3; i++)
                    l_3369[i] = 4294967288UL;
                l_3336[1][2]--;
                if (((*l_3253) |= (*g_1320)))
                { 
                    uint32_t l_3345 = 0UL;
                    int16_t *l_3350 = &l_3319;
                    l_3329[0] |= ((*l_3252) = (((**g_256) = (safe_add_func_int16_t_s_s(((*l_3350) &= (safe_mul_func_uint16_t_u_u(0x2D34L, (safe_lshift_func_uint16_t_u_u(l_3345, (safe_sub_func_uint8_t_u_u((*l_3253), (safe_lshift_func_int8_t_s_u(0x52L, 4))))))))), (*l_3253)))) && ((*g_72) , l_3326)));
                    if (l_3306)
                        goto lbl_3351;
                    if ((*l_3252))
                        continue;
                    l_3352--;
                }
                else
                { 
                    int16_t *l_3367 = &g_56;
                    int32_t l_3368 = 0L;
                    (*l_3250) &= (safe_lshift_func_int16_t_s_u(((((l_3357 == (void*)0) | ((((safe_unary_minus_func_int16_t_s((safe_mul_func_int16_t_s_s(((*l_3367) ^= (((l_3336[1][2] ^ (safe_add_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((((safe_sub_func_int16_t_s_s(l_3336[3][2], 1L)) ^ l_3336[0][1]) | l_3320), l_3320)), l_3336[5][4]))) , 1UL) | (****g_2980))), l_3329[1])))) >= 65526UL) < l_3316) , l_3368)) != (**g_256)) | l_3369[1]), 14));
                }
            }
            (*g_3370) = &l_3325;
            (*g_3393) = func_5((((((((((safe_div_func_int16_t_s_s((-10L), ((*l_3390) = (((safe_add_func_uint32_t_u_u(((**g_256) = (l_3326 , (safe_add_func_uint8_t_u_u(((*l_3274) = ((*l_3304)++)), 0xE0L)))), ((**g_2258) <= ((~((*l_3388) = (safe_mod_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u((*l_3252), (safe_lshift_func_int16_t_s_s(((void*)0 != (*g_2088)), g_3386)))) , l_3387), (***g_1486))))) | (*l_3253))))) , l_3389) || 0x558F64B5FADD8888LL)))) <= l_3391[0]) < l_3392) , (*l_3252)) == l_3329[3]) , 0UL) & 7UL) < (*l_3251)) , l_3323), &l_3389);
            if (((((((l_3394 && ((l_3306 > (safe_div_func_int32_t_s_s((((*l_3307) = ((l_3397 != (void*)0) , (**g_1229))) & (safe_add_func_int64_t_s_s(0x09FD468B5679F94DLL, (safe_sub_func_uint16_t_u_u(65535UL, l_3328))))), (*g_502)))) , 1UL)) , l_3402) != l_3403) >= l_3329[0]) || (*g_257)) & l_3404))
            { 
                int8_t l_3406 = (-4L);
                --l_3409;
                ++l_3412;
                for (g_114 = 0; (g_114 > 27); g_114++)
                { 
                    int64_t l_3418 = 0x1B63A40C922CDD16LL;
                    const int32_t **l_3419 = &l_8;
                    (*g_3417) = &l_3389;
                    if ((*l_3252))
                        continue;
                    if (l_3418)
                        continue;
                    (*l_3419) = (*g_507);
                }
                return (*l_8);
            }
            else
            { 
                uint16_t *****l_3422 = &l_3402;
                int32_t l_3437 = 0xADC94519L;
                uint32_t *l_3448 = &g_3226;
                uint32_t **l_3447 = &l_3448;
                if ((safe_sub_func_uint16_t_u_u((l_3408 & (((*l_3422) = l_3403) == ((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u((((**g_1487) = ((safe_add_func_uint32_t_u_u(((**g_256) = ((safe_sub_func_uint16_t_u_u((safe_add_func_int16_t_s_s((((((safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(l_3437, ((l_3437 > 255UL) , (safe_unary_minus_func_uint8_t_u(l_3409))))), 7)) | (safe_mul_func_int16_t_s_s((safe_mod_func_int64_t_s_s(((safe_lshift_func_int8_t_s_u((g_3445[0] != l_3447), (*g_3100))) , l_3309), (**g_2258))), 1UL))) , (*g_1488)) < l_3326) > l_3329[1]), 0x793EL)), (*g_1488))) <= (**g_256))), l_3404)) && l_3320)) == l_3437), l_3326)), 11)) , (void*)0))), l_3437)))
                { 
                    (*l_3250) = (-7L);
                    return l_3387;
                }
                else
                { 
                    uint32_t l_3449[7][2][1] = {{{6UL},{0UL}},{{0UL},{0UL}},{{0UL},{6UL}},{{0UL},{0UL}},{{0UL},{0UL}},{{6UL},{0UL}},{{0UL},{0UL}}};
                    int i, j, k;
                    (*l_3252) = l_3391[0];
                    (*l_3251) = (**g_1063);
                    ++l_3449[4][1][0];
                    (*l_3251) = (((*g_849) = ((***g_1486) = ((void*)0 != l_3452))) , l_3449[4][1][0]);
                }
                return l_3308;
            }
        }
        if (l_3352)
            goto lbl_3456;
lbl_3456:
        (*l_3253) = (safe_mul_func_uint16_t_u_u((((***g_2760) == (((*l_3455) |= (l_3316 & (l_3329[1] &= (l_3325 || (*l_3252))))) , (**g_2761))) | l_3326), ((void*)0 != l_3274)));
        (*l_3251) = ((*l_8) , l_3412);
    }
    return (*l_8);
}



static int32_t * const  func_5(int32_t  p_6, const int32_t * p_7)
{ 
    uint64_t l_16[2][3][3] = {{{0xCD49598AAF0A9B27LL,1UL,0xCD49598AAF0A9B27LL},{0xCD49598AAF0A9B27LL,0xA3DFAD5BEFA1E1C5LL,1UL},{0xA3DFAD5BEFA1E1C5LL,0xCD49598AAF0A9B27LL,0xCD49598AAF0A9B27LL}},{{1UL,0xCD49598AAF0A9B27LL,2UL},{0xBD652568108531D1LL,0xA3DFAD5BEFA1E1C5LL,0xB1943C6FE23A266DLL},{1UL,1UL,0xB1943C6FE23A266DLL}}};
    uint64_t *l_21 = &l_16[0][1][0];
    uint16_t l_3189[2][4] = {{6UL,1UL,6UL,1UL},{6UL,1UL,6UL,1UL}};
    uint8_t ***l_3192[1];
    uint8_t *** const *l_3191 = &l_3192[0];
    uint8_t *** const **l_3190 = &l_3191;
    int32_t *l_3194 = (void*)0;
    int32_t *l_3195 = &g_78;
    uint64_t ** const *l_3200 = &g_1247;
    uint64_t ** const **l_3199 = &l_3200;
    uint64_t ** const ***l_3198 = &l_3199;
    int16_t l_3205 = 0xDABAL;
    int32_t l_3206 = 0x1D1D8125L;
    int32_t l_3207 = (-8L);
    int32_t l_3208 = (-1L);
    int32_t l_3210 = 0x030D04DEL;
    int32_t l_3211 = 1L;
    int32_t l_3212 = 0x522264BAL;
    int32_t l_3213[7];
    uint16_t l_3214 = 1UL;
    int32_t * const l_3227[2][6][1] = {{{&g_590},{&g_590},{&l_3213[0]},{(void*)0},{&l_3213[0]},{&g_590}},{{&g_590},{&g_590},{&l_3213[0]},{(void*)0},{&l_3213[0]},{&g_590}}};
    int32_t * const l_3228[3] = {(void*)0,(void*)0,(void*)0};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_3192[i] = &g_479;
    for (i = 0; i < 7; i++)
        l_3213[i] = 0x204F07F3L;
    l_3189[1][2] = func_9((safe_div_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u((((*l_21) = (g_2 ^ (((l_16[0][1][0] , (l_16[0][1][0] == g_2)) <= ((&g_2 != (((g_2 > (safe_rshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(0xED1D25BBL, (*p_7))), 6))) && 0xFE69L) , &g_2)) || l_16[0][1][0])) ^ (*p_7)))) & 0x6C5051DD2E91C841LL), p_6)) , l_16[0][0][1]) , p_6), g_2)), p_6);
    (*l_3195) |= ((l_3190 = l_3190) == &l_3191);
    for (g_2462 = 0; (g_2462 <= (-7)); g_2462 = safe_sub_func_uint32_t_u_u(g_2462, 1))
    { 
        int32_t *l_3201[7] = {&g_478[0],&g_478[0],&g_478[0],&g_478[0],&g_478[0],&g_478[0],&g_478[0]};
        int8_t l_3209 = 0L;
        const uint64_t ***l_3223 = (void*)0;
        uint64_t ***l_3224 = &g_1247;
        int32_t l_3225[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
        int i;
        l_3198 = (void*)0;
        g_3202--;
        (*l_3195) = (((**g_1063) && ((*l_3195) <= ((0xC504L == p_6) < (++l_3214)))) <= (g_3226 &= (l_3225[0] |= (safe_sub_func_int64_t_s_s(((safe_div_func_int32_t_s_s((safe_mod_func_int8_t_s_s(((*p_7) , (l_3223 != ((*g_2980) = l_3224))), p_6)), 0x62477139L)) > (*l_3195)), p_6)))));
        return (*g_3136);
    }
    return l_3228[2];
}



static int32_t  func_9(uint16_t  p_10, uint8_t  p_11)
{ 
    int32_t *l_22 = &g_2;
    uint64_t *l_25 = (void*)0;
    uint8_t l_33 = 0xA3L;
    int32_t *l_34 = &g_35;
    int8_t *l_1699 = &g_995;
    int64_t *l_1700 = &g_210;
    int64_t *l_1701 = &g_892;
    int8_t ***l_3064 = (void*)0;
    const int16_t l_3070 = 0L;
    int32_t l_3118 = 0xF53115F9L;
    int32_t l_3127 = 0xEEA48316L;
    int32_t l_3132 = (-10L);
    int32_t l_3140 = 0L;
    uint8_t ***l_3158 = &g_479;
    int32_t l_3166 = 0L;
    int32_t l_3180[2];
    int32_t l_3181 = (-1L);
    int i;
    for (i = 0; i < 2; i++)
        l_3180[i] = 0x98FDCDBCL;
    return (*l_22);
}



static int16_t  func_28(int64_t  p_29, int32_t  p_30, int64_t  p_31, uint32_t  p_32)
{ 
    uint32_t l_1723 = 0x442FA204L;
    int32_t * const l_1724 = &g_288;
    int32_t l_1731 = 0xAB7515B3L;
    int32_t l_1736 = 7L;
    int32_t l_1749 = (-5L);
    int32_t l_1750 = (-1L);
    int32_t l_1751 = 1L;
    int32_t l_1752[6][2] = {{0x87F35949L,0x87F35949L},{0x87F35949L,0x87F35949L},{0x87F35949L,0x87F35949L},{0x87F35949L,0x87F35949L},{0x87F35949L,0x87F35949L},{0x87F35949L,0x87F35949L}};
    int32_t l_1759 = 0L;
    uint32_t l_1766 = 0UL;
    uint16_t l_1795 = 1UL;
    uint8_t l_1806 = 0x58L;
    int32_t l_1879 = 0xEFA025ECL;
    uint16_t ***l_1892 = &g_848;
    int8_t *l_1896 = &g_995;
    int8_t **l_1895[5][3] = {{&l_1896,&l_1896,&l_1896},{&l_1896,&l_1896,&l_1896},{&l_1896,&l_1896,&l_1896},{&l_1896,&l_1896,&l_1896},{&l_1896,&l_1896,&l_1896}};
    int8_t ***l_1894[6];
    int8_t ****l_1893[1][5] = {{&l_1894[0],&l_1894[0],&l_1894[0],&l_1894[0],&l_1894[0]}};
    uint64_t *l_2049[4][4] = {{&g_73[0][0][5],&g_73[0][0][5],&g_73[0][0][3],&g_73[0][0][3]},{&g_73[0][0][4],&g_73[0][0][3],&g_73[0][0][4],&g_73[0][0][3]},{&g_73[0][0][4],&g_73[0][0][3],&g_73[0][0][3],&g_73[0][0][4]},{&g_73[0][0][5],&g_73[0][0][3],&g_73[0][0][3],&g_73[0][0][3]}};
    uint64_t ***l_2087 = &g_1247;
    uint64_t **** const l_2086 = &l_2087;
    uint16_t l_2090[6];
    int8_t l_2125 = 0x6DL;
    int16_t l_2174[2];
    uint32_t ***l_2185 = &g_256;
    uint32_t ****l_2184 = &l_2185;
    int8_t *l_2216 = &g_286[0];
    int8_t *l_2217 = &l_2125;
    int32_t l_2234 = (-6L);
    uint64_t l_2239 = 0x76B1021B9E9F541CLL;
    const uint16_t l_2240 = 0xC5E1L;
    uint16_t l_2245 = 8UL;
    uint8_t ***l_2322 = &g_479;
    uint32_t l_2339[6];
    uint64_t l_2404 = 0xE58FA036993F601CLL;
    uint8_t * const *l_2410 = &g_1209[0];
    uint8_t * const **l_2409 = &l_2410;
    uint8_t * const ***l_2408 = &l_2409;
    uint8_t * const ****l_2407[7];
    const uint32_t *l_2420[2][4][2] = {{{&l_2339[4],&g_1122},{&g_1122,&l_2339[4]},{&g_1122,&g_1122},{&l_2339[4],&g_1122}},{{&g_1122,&l_2339[4]},{&g_1122,&g_1122},{&l_2339[4],&g_1122},{&g_1122,&l_2339[4]}}};
    const uint32_t **l_2419 = &l_2420[0][2][0];
    int32_t l_2464[2][7] = {{9L,0L,0x02607B20L,0L,9L,9L,0L},{0x6A921AA1L,0x6929CF57L,0x6A921AA1L,0L,0L,0x6A921AA1L,0x6929CF57L}};
    int16_t l_2465 = 6L;
    int64_t **l_2485 = &g_2173;
    uint64_t l_2540[2][1][2] = {{{0xC7C3BB8EAD91D716LL,0xC7C3BB8EAD91D716LL}},{{0xC7C3BB8EAD91D716LL,0xC7C3BB8EAD91D716LL}}};
    uint32_t l_2659 = 6UL;
    int32_t l_2662[5][3][2] = {{{4L,4L},{4L,4L},{4L,4L}},{{4L,4L},{4L,4L},{4L,4L}},{{4L,4L},{4L,4L},{4L,4L}},{{4L,4L},{4L,4L},{4L,4L}},{{4L,4L},{4L,4L},{4L,4L}}};
    uint32_t l_2679 = 0xC2370FABL;
    int8_t l_2691 = 0x85L;
    int16_t ***l_2795 = &g_1524[0][2];
    int16_t *** const *l_2794 = &l_2795;
    int16_t l_2824 = (-1L);
    int16_t l_2827 = 0xC47EL;
    int8_t ***l_2858 = &l_1895[2][0];
    uint32_t l_2947 = 8UL;
    uint8_t l_2996[5];
    int8_t l_3000 = 0x44L;
    int8_t l_3015 = 0x73L;
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_1894[i] = &l_1895[1][1];
    for (i = 0; i < 6; i++)
        l_2090[i] = 6UL;
    for (i = 0; i < 2; i++)
        l_2174[i] = 0L;
    for (i = 0; i < 6; i++)
        l_2339[i] = 1UL;
    for (i = 0; i < 7; i++)
        l_2407[i] = &l_2408;
    for (i = 0; i < 5; i++)
        l_2996[i] = 0xC9L;
    if ((*g_77))
    { 
        uint8_t l_1716 = 0x90L;
        uint64_t ***l_1722 = &g_1247;
        uint64_t ****l_1721 = &l_1722;
        int32_t *l_1725 = &g_1403;
        int32_t *l_1726 = &g_478[0];
        int32_t l_1737[1][6][1] = {{{0x2D10C39AL},{0x782EE498L},{0x2D10C39AL},{0x782EE498L},{0x2D10C39AL},{0x782EE498L}}};
        uint8_t **l_1791 = &g_1209[0];
        uint16_t * const l_1802 = &g_1803;
        uint16_t * const *l_1801 = &l_1802;
        uint16_t l_1815 = 0xEE8AL;
        uint32_t l_1880 = 18446744073709551613UL;
        int i, j, k;
        (*l_1726) &= ((*l_1725) = (((safe_lshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u(p_32, (safe_div_func_int8_t_s_s(((safe_div_func_uint64_t_u_u(0UL, (safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((((**g_256) = (&g_502 != (void*)0)) > (((((((safe_lshift_func_int16_t_s_s((l_1716 , (safe_add_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u(0xE3L, 1)) <= (l_1721 == (void*)0)) || g_1484[2][2]), l_1723))), p_30)) & l_1716) >= l_1716) == l_1716) , l_1724) == (void*)0) | l_1723)), p_31)), 5)))) < p_30), l_1723)))), 4)) >= l_1723) , 5L));
        if (p_31)
        { 
            return p_29;
        }
        else
        { 
            uint64_t l_1738 = 1UL;
            int32_t **l_1741 = &g_1172[6][0][1];
            int32_t l_1747[1][6] = {{0x132216CCL,0x132216CCL,0x132216CCL,0x132216CCL,0x132216CCL,0x132216CCL}};
            int64_t l_1754 = 1L;
            uint8_t **l_1792 = &g_1209[0];
            uint32_t l_1819[5][7] = {{0x92D1D53CL,0xB1EBD31CL,18446744073709551613UL,0x0F9CCD06L,3UL,0UL,0x7AA0462BL},{3UL,0x7AA0462BL,0x9D7B538AL,0x9D7B538AL,0x7AA0462BL,3UL,0x92D1D53CL},{0x53A95024L,0x9D7B538AL,18446744073709551613UL,0x92D1D53CL,0x7800A635L,3UL,3UL},{0x0F9CCD06L,0x7800A635L,1UL,0x7800A635L,0x0F9CCD06L,0UL,0x53A95024L},{5UL,0x9D7B538AL,3UL,0xB1EBD31CL,0x0F9CCD06L,0x53A95024L,0x0F9CCD06L}};
            int8_t *l_1822 = &g_286[0];
            int8_t **l_1821 = &l_1822;
            uint64_t l_1832 = 0xC09ED0B8D9C4686DLL;
            int32_t l_1870 = 0x9BDB0554L;
            int i, j;
            for (g_1242 = 0; (g_1242 != 48); g_1242 = safe_add_func_uint32_t_u_u(g_1242, 8))
            { 
                for (g_795 = 0; (g_795 <= 0); g_795 += 1)
                { 
                    int32_t *l_1729 = &g_478[0];
                    int32_t *l_1730 = &g_1403;
                    int32_t *l_1732 = &g_1403;
                    int32_t *l_1733 = &g_478[0];
                    int32_t *l_1734 = &g_478[1];
                    int32_t *l_1735[4][3] = {{&g_478[1],(void*)0,&g_590},{&g_478[1],&g_478[1],(void*)0},{&g_590,(void*)0,(void*)0},{(void*)0,(void*)0,&g_590}};
                    int i, j;
                    ++l_1738;
                    if (g_660[g_795][(g_795 + 4)])
                        break;
                }
                return l_1736;
            }
            (*l_1741) = &l_1736;
            for (p_30 = 3; (p_30 >= 0); p_30 -= 1)
            { 
                int8_t l_1742[1][2][7];
                int32_t l_1746 = 0L;
                int32_t l_1753 = 0L;
                int32_t l_1755 = (-8L);
                int32_t l_1756 = 0xDBAAC16BL;
                int32_t l_1757 = 0x1E79FFB6L;
                int32_t l_1758 = 0xFDCC799BL;
                int32_t l_1760 = 8L;
                int32_t l_1761 = 0x375A5B70L;
                int32_t l_1762 = 0x302F4166L;
                int32_t l_1763 = 0x6177FE5EL;
                int32_t l_1764 = 0x7D5B6FE1L;
                int32_t l_1765[4];
                uint16_t * const *l_1799[5][1][7] = {{{&g_1488,&g_849,&g_849,&g_849,&g_1488,&g_1488,&g_849}},{{&g_849,&g_1488,&g_849,&g_849,&g_1488,&g_849,&g_1488}},{{&g_849,(void*)0,(void*)0,&g_849,&g_849,&g_849,&g_849}},{{&g_849,&g_849,&g_849,&g_849,(void*)0,(void*)0,&g_849}},{{&g_1488,&g_849,&g_1488,&g_849,&g_849,&g_1488,&g_849}}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 7; k++)
                            l_1742[i][j][k] = (-4L);
                    }
                }
                for (i = 0; i < 4; i++)
                    l_1765[i] = (-6L);
                if (p_30)
                    break;
                if (l_1742[0][0][4])
                    continue;
                for (g_1242 = 0; (g_1242 <= 3); g_1242 += 1)
                { 
                    int32_t *l_1743 = &l_1736;
                    int32_t *l_1744 = (void*)0;
                    int32_t *l_1745[3][4][7] = {{{(void*)0,(void*)0,(void*)0,&g_1403,&l_1731,&l_1737[0][4][0],&g_478[0]},{&g_478[0],&g_590,(void*)0,(void*)0,&g_590,&g_478[0],&g_590},{&g_1403,(void*)0,&l_1737[0][5][0],&g_590,&l_1731,&l_1731,&g_590},{&g_1403,&g_590,&g_1403,&l_1737[0][4][0],&g_590,&g_1403,&g_478[0]}},{{&l_1737[0][5][0],(void*)0,&g_1403,&l_1737[0][4][0],&g_1403,(void*)0,&l_1737[0][5][0]},{(void*)0,&g_590,&g_478[0],&g_590,(void*)0,&g_1403,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,&g_1403,&l_1731,&l_1737[0][4][0]},{&l_1737[0][5][0],&l_1731,&g_478[0],&g_1403,&g_1403,&g_478[0],&l_1731}},{{&g_1403,&l_1737[0][5][0],&g_1403,&g_590,(void*)0,&l_1737[0][4][0],&l_1737[0][4][0]},{&g_1403,&l_1737[0][5][0],&g_1403,&l_1737[0][5][0],&g_1403,&g_590,(void*)0},{&g_478[0],&l_1731,&l_1737[0][5][0],&g_590,&l_1731,(void*)0,&g_590},{&l_1737[0][4][0],&l_1737[0][4][0],(void*)0,&g_590,&g_1403,&l_1737[0][5][0],&g_1403}}};
                    int8_t l_1748 = (-1L);
                    int8_t *l_1790 = &l_1742[0][1][6];
                    int64_t *l_1793[4] = {&g_892,&g_892,&g_892,&g_892};
                    uint32_t *l_1794 = &l_1766;
                    int i, j, k;
                    --l_1766;
                    l_1795 ^= (safe_lshift_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u((~(safe_lshift_func_uint16_t_u_u((*g_1488), (p_32 ^ (((*g_848) = (((safe_mod_func_uint64_t_u_u(p_29, ((safe_add_func_uint32_t_u_u(((*g_72) != ((safe_mul_func_int8_t_s_s((((safe_sub_func_uint8_t_u_u(((**l_1792) = (safe_lshift_func_uint16_t_u_u(((+(+(&g_1320 != (((*l_1794) = (((****l_1721) |= ((p_31 | (safe_sub_func_uint32_t_u_u(((((g_210 = (((((*l_1790) = p_31) > (-1L)) , l_1791) == l_1792)) != 0x5CAF67E57167EA53LL) , 0xF965EA084FF41F38LL) <= g_388), 0x79710AC6L))) >= l_1723)) >= l_1764)) , &l_1725)))) , (***g_1486)), (*l_1725)))), 0L)) ^ p_32) , (**g_1229)), p_30)) <= (*g_72))), p_30)) & 0xC6C7AD396D757DE1LL))) < p_29) , (void*)0)) == (***g_1485)))))), p_32)) <= (*l_1743)), 3));
                    if (p_30)
                        continue;
                }
                if (p_31)
                    break;
                for (l_1762 = 0; (l_1762 >= 0); l_1762 -= 1)
                { 
                    int i;
                    (*l_1725) ^= g_855[l_1762];
                    return p_32;
                }
                for (l_1753 = 0; (l_1753 >= 0); l_1753 -= 1)
                { 
                    uint16_t * const **l_1800[2][2][2] = {{{&l_1799[3][0][2],&l_1799[3][0][2]},{&l_1799[3][0][2],&l_1799[3][0][2]}},{{&l_1799[3][0][2],&l_1799[3][0][2]},{&l_1799[3][0][2],&l_1799[3][0][2]}}};
                    int32_t l_1805 = 0x055ED08DL;
                    int i, j, k;
                    l_1752[3][0] |= (!(l_1806 ^= (g_855[l_1753] && (l_1753 & ((p_29 ^ 0xAAA9L) >= (safe_rshift_func_uint8_t_u_u(((l_1801 = l_1799[3][0][2]) == ((l_1805 |= ((****g_1485) = (~p_29))) , l_1799[3][0][2])), 1)))))));
                }
            }
            for (l_1736 = 0; (l_1736 <= 3); l_1736 += 1)
            { 
                int64_t l_1818 = 0xB15B9C8EBCF0BF77LL;
                int16_t *l_1820 = &g_894;
                uint32_t l_1823 = 3UL;
                uint8_t ***l_1825 = &g_479;
                uint8_t ****l_1824 = &l_1825;
                int32_t l_1828 = 4L;
                int32_t l_1829 = 0xC3310623L;
                int32_t l_1830[2][5][6] = {{{(-1L),0x61B603A4L,(-2L),8L,0x285AF090L,7L},{8L,0x285AF090L,7L,0xB44A48B8L,0x285AF090L,0x61B603A4L},{6L,0x61B603A4L,0L,(-1L),0L,0x61B603A4L},{0x9C6C392CL,0xB5F8A75EL,7L,0xB8C9EF37L,(-2L),7L},{0x9C6C392CL,0L,(-2L),(-1L),1L,0x285AF090L}},{{6L,0L,0xB5F8A75EL,0xB44A48B8L,(-2L),(-2L)},{8L,0xB5F8A75EL,0xB5F8A75EL,8L,0L,0x285AF090L},{(-1L),0x61B603A4L,(-2L),8L,0x285AF090L,7L},{8L,0x285AF090L,7L,0xB44A48B8L,0x285AF090L,0x61B603A4L},{6L,0x61B603A4L,0L,(-1L),0L,0x61B603A4L}}};
                int i, j, k;
                if ((((*l_1824) = ((safe_rshift_func_int16_t_s_u(((((((1UL & ((*l_1820) = ((((***l_1722) = (0UL != (*l_1726))) >= (0UL <= (safe_rshift_func_uint16_t_u_u(((*g_1488) = (safe_div_func_int16_t_s_s(l_1815, (l_1751 && ((((safe_mul_func_int8_t_s_s((**g_1229), g_40)) , l_1818) & l_1819[1][6]) , 5UL))))), 7)))) <= p_30))) , p_32) < p_32) , &g_1230) != l_1821) >= (**g_256)), l_1823)) , &g_479)) != (void*)0))
                { 
                    if (l_1823)
                        break;
                }
                else
                { 
                    int32_t *l_1826 = &l_1747[0][4];
                    int32_t *l_1827[1][1];
                    int64_t *l_1837 = (void*)0;
                    int64_t *l_1838 = &g_210;
                    int8_t l_1839 = 0x18L;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1827[i][j] = &l_1750;
                    }
                    if ((*l_1726))
                        break;
                    ++l_1832;
                    (*l_1826) = l_1795;
                    (*l_1826) = p_29;
                    (*l_1826) = (((safe_sub_func_uint16_t_u_u(0UL, (0x946BE5D8L != (((*l_1838) = 0x853259F42EE062E6LL) & (((*l_1725) = (((**l_1792) = p_30) > l_1839)) & ((l_1752[2][0] |= ((((**l_1821) = ((safe_lshift_func_uint16_t_u_s((l_1823 || (safe_mul_func_uint8_t_u_u((((0x081CF42BL <= p_30) == (****g_1485)) | l_1736), (*g_1230)))), l_1829)) , p_31)) , p_32) , (*g_1488))) ^ 0x5241L)))))) != l_1736) != p_30);
                }
                if (p_31)
                    continue;
                for (p_31 = 3; (p_31 >= 0); p_31 -= 1)
                { 
                    uint8_t *l_1855 = &g_114;
                    int32_t l_1856 = 0x2A7608CFL;
                    int i, j;
                    (*l_1725) ^= (l_1856 ^= ((safe_add_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u(((4294967290UL != (safe_add_func_int32_t_s_s(((((++(**l_1792)) || ((**l_1791) = ((l_1759 != 4294967289UL) < ((***l_1722) = (l_1738 >= ((18446744073709551606UL != ((~((safe_mul_func_int16_t_s_s(((void*)0 != l_1855), 0x809DL)) || p_30)) , 0L)) == p_32)))))) == g_1397[0][0]) , 1L), (**g_256)))) , l_1752[2][0]), (*l_1726))) || 1L), g_114)) || p_30));
                }
            }
            for (g_995 = 1; (g_995 == (-27)); g_995 = safe_sub_func_int16_t_s_s(g_995, 9))
            { 
                int8_t l_1861 = 0xCDL;
                int64_t *l_1866 = &g_892;
                int32_t l_1871 = 0xBC1A5677L;
                int32_t l_1872 = (-4L);
                int32_t l_1873 = (-7L);
                int32_t l_1874 = 0x0E6F3502L;
                int32_t l_1875[4][3] = {{0x4A86D6FFL,0x9CC20AEEL,0x9CC20AEEL},{0x4A86D6FFL,0x9CC20AEEL,0x9CC20AEEL},{0x4A86D6FFL,0x9CC20AEEL,0x9CC20AEEL},{0x4A86D6FFL,0x9CC20AEEL,0x9CC20AEEL}};
                int16_t l_1883 = 0x254FL;
                int i, j;
                if (((*l_1725) &= (safe_div_func_uint8_t_u_u((p_31 & ((***g_1486) |= l_1861)), ((((*l_1726) = (((safe_lshift_func_uint16_t_u_u((((*g_257) , (safe_rshift_func_int8_t_s_u((l_1747[0][4] > ((((((*l_1866) = 0xA05DD505D8679CECLL) ^ ((safe_rshift_func_uint16_t_u_u(0x1645L, 7)) || p_32)) == g_1242) == 0L) || p_29)), 5))) ^ 4294967295UL), 3)) != (*l_1726)) | (-1L))) ^ (*g_1248)) , (**g_1229))))))
                { 
                    (*l_1741) = (void*)0;
                    (*l_1726) = ((*l_1725) = p_29);
                }
                else
                { 
                    int32_t *l_1869[4] = {&g_478[2],&g_478[2],&g_478[2],&g_478[2]};
                    uint32_t l_1876 = 1UL;
                    int i;
                    l_1876++;
                    l_1880--;
                    (*l_1741) = ((*g_72) , (*l_1741));
                    (*l_1725) |= ((((l_1883 & (safe_rshift_func_int8_t_s_u(((65535UL > (safe_sub_func_int16_t_s_s((((((-8L) < (p_31 | (safe_rshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((((****l_1721) = (**g_1247)) >= (&l_1801 == l_1892)), p_29)), p_32)))) | p_32) , (*l_1726)) >= 0x069002FCL), p_31))) , p_32), 2))) & p_30) , p_29) != 4UL);
                    (*g_1897) = l_1893[0][3];
                }
            }
        }
    }
    else
    { 
        int8_t l_1899 = (-1L);
        int32_t *l_1900 = (void*)0;
        int8_t l_1923 = 4L;
        const int32_t l_1946 = 0L;
        uint64_t l_1950 = 0UL;
        (*g_1901) ^= l_1899;
        for (g_1018 = (-25); (g_1018 < 29); g_1018++)
        { 
            uint16_t l_1947 = 0UL;
            int8_t l_1948 = 1L;
            uint8_t *l_1949 = &g_931;
            int32_t *l_1951 = &g_478[1];
            int64_t *l_1964[4];
            int64_t **l_1963 = &l_1964[0];
            uint16_t l_1965 = 65534UL;
            int i;
            for (i = 0; i < 4; i++)
                l_1964[i] = &g_892;
            (*l_1951) = (safe_div_func_uint64_t_u_u((safe_add_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((~(p_32 | (((*l_1949) = ((((safe_add_func_int16_t_s_s((safe_add_func_int64_t_s_s((safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_div_func_int16_t_s_s((p_29 , (safe_sub_func_uint8_t_u_u(p_32, (l_1923 , (safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((p_32 == ((((**g_1247) ^= ((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((safe_div_func_uint64_t_u_u((safe_div_func_int64_t_s_s(((l_1947 = (safe_add_func_int8_t_s_s(0L, ((safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(p_29, p_29)), 0xCFEAA3CEL)) >= l_1946)))) <= p_29), g_1242)), l_1946)) != 0x5550L), 0x56L)), (**g_1229))), l_1948)) | g_73[0][0][2])) || p_30) , l_1947)) != p_32), p_31)) , l_1795), l_1948)), 251UL)))))), p_32)), 0x70L)), 7UL)), p_31)), 0L)) , l_1948) < p_32) == 4L)) < 1L))), 3)), l_1950)), g_894));
            l_1965 = ((*l_1951) = ((safe_lshift_func_int16_t_s_u(0xC14FL, (*l_1951))) ^ (((((l_1736 ^= ((((safe_div_func_int64_t_s_s((&l_1948 != &l_1948), (+((void*)0 == &g_39)))) <= ((l_1752[4][1] |= (safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((*l_1951) == p_31) | 0UL), (*g_1230))), (**g_1487)))) > p_31)) , (void*)0) != l_1963)) != p_32) , (*g_1488)) >= p_32) < p_31)));
        }
    }
    for (g_1403 = 1; (g_1403 >= 0); g_1403 -= 1)
    { 
        uint32_t l_1970 = 18446744073709551610UL;
        int32_t l_2006 = 0x2BCDE28AL;
        int32_t l_2007 = (-6L);
        int8_t l_2008[4];
        int32_t l_2009[7] = {(-10L),0L,(-10L),(-10L),0L,(-10L),(-10L)};
        int32_t *l_2014 = (void*)0;
        int16_t ***l_2068 = (void*)0;
        uint64_t l_2094[5][6] = {{0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL},{0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL},{0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL},{0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL},{0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL,0x9AC76D7A7CCC4FC2LL}};
        uint16_t ** const *l_2114 = &g_848;
        uint16_t ** const **l_2113[7] = {&l_2114,&l_2114,&l_2114,&l_2114,&l_2114,&l_2114,&l_2114};
        uint16_t ** const ***l_2112 = &l_2113[3];
        uint64_t l_2148 = 0x374FBD6DB1E767B2LL;
        uint64_t ****l_2155 = &l_2087;
        uint64_t *****l_2154 = &l_2155;
        uint32_t ****l_2186 = (void*)0;
        int32_t *l_2191 = &l_2007;
        int32_t **l_2192 = &g_1172[6][0][1];
        const int8_t ** const l_2199 = (void*)0;
        const int8_t ** const *l_2198 = &l_2199;
        int i, j;
        for (i = 0; i < 4; i++)
            l_2008[i] = 0x97L;
    }
    if (((safe_add_func_int8_t_s_s((~((safe_unary_minus_func_uint16_t_u(((*g_1229) != (g_2218[1] = (l_2217 = (l_2216 = &g_286[0])))))) || ((((safe_lshift_func_uint16_t_u_u((l_2239 &= ((**g_1487) |= (((safe_mul_func_int16_t_s_s((p_29 ^ (safe_sub_func_uint16_t_u_u(p_29, (safe_add_func_uint16_t_u_u((((safe_lshift_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((((+(safe_sub_func_int8_t_s_s(l_1752[5][0], l_2234))) , (void*)0) != g_2235), p_32)), 6)) , &l_2174[0]) != &l_2174[1]), p_30))))), 0x59C1L)) <= l_1749) <= p_31))), l_1723)) == p_31) == (*g_2173)) <= l_2240))), p_31)) | p_30))
    { 
        int32_t *l_2241 = &l_1752[2][0];
        uint8_t l_2284[3];
        int64_t l_2290 = 0xC693E4D5C52ED2A2LL;
        int32_t l_2292[6][7] = {{0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L},{1L,1L,1L,1L,1L,1L,1L},{0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L},{1L,1L,1L,1L,1L,1L,1L},{0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L,0x44388C20L},{1L,1L,1L,1L,1L,1L,1L}};
        uint64_t *l_2337 = &g_668;
        uint32_t l_2353[2];
        int32_t l_2357 = 0x7EBB4FB3L;
        int64_t l_2369 = 0xE99DB32BBC0EFA7ALL;
        uint16_t l_2370 = 0x86C6L;
        uint16_t **l_2392 = &g_849;
        const int16_t *l_2417 = &g_894;
        const int16_t **l_2416 = &l_2417;
        uint32_t *l_2422 = &l_1723;
        uint32_t **l_2421 = &l_2422;
        int32_t l_2466 = 0xDE74747EL;
        int8_t l_2467 = 4L;
        int16_t l_2496 = 0xE249L;
        uint32_t l_2499 = 0x8D16F863L;
        int64_t l_2515 = 0xD3F6F535B9A1608CLL;
        int32_t l_2541 = 0x5F36696CL;
        int16_t ** const *l_2547 = (void*)0;
        int16_t ** const **l_2546 = &l_2547;
        uint32_t l_2607 = 0x05B9D774L;
        int32_t l_2653 = 0x2C42C804L;
        int32_t l_2668 = 1L;
        uint64_t l_2669[7][3][1] = {{{18446744073709551615UL},{18446744073709551608UL},{18446744073709551615UL}},{{18446744073709551608UL},{18446744073709551615UL},{18446744073709551608UL}},{{18446744073709551615UL},{18446744073709551608UL},{18446744073709551615UL}},{{18446744073709551608UL},{18446744073709551615UL},{18446744073709551608UL}},{{18446744073709551615UL},{18446744073709551608UL},{18446744073709551615UL}},{{18446744073709551608UL},{18446744073709551615UL},{18446744073709551608UL}},{{18446744073709551615UL},{18446744073709551608UL},{18446744073709551615UL}}};
        uint32_t l_2711 = 8UL;
        int32_t **l_2766 = &g_39;
        uint8_t **l_2789[4][1][3] = {{{&g_1209[0],&g_1209[0],&g_1209[0]}},{{&g_1209[0],&g_1209[0],&g_1209[0]}},{{&g_1209[0],&g_1209[0],&g_1209[0]}},{{(void*)0,&g_1209[0],&g_1209[0]}}};
        int8_t ***l_2797 = &l_1895[1][2];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_2284[i] = 0xE8L;
        for (i = 0; i < 2; i++)
            l_2353[i] = 0xD65EF18CL;
        (*g_2242) = l_2241;
        for (g_931 = 15; (g_931 > 27); ++g_931)
        { 
            const uint64_t ** const * const ** const l_2246 = (void*)0;
            uint8_t *l_2257 = &g_388;
            int64_t **l_2259 = &g_2173;
            uint32_t ** const *l_2282 = &g_256;
            uint32_t ** const **l_2281 = &l_2282;
            int32_t *l_2287 = &l_1749;
            int32_t l_2315 = 0x9B68071DL;
            uint32_t **l_2344 = (void*)0;
            uint32_t *l_2346[3];
            uint32_t **l_2345 = &l_2346[1];
            uint8_t l_2390 = 254UL;
            uint16_t **l_2391 = (void*)0;
            int8_t l_2393 = 2L;
            int32_t l_2423 = 0x0DDA571CL;
            int32_t l_2447[2][7][1] = {{{0x5D9CD9F8L},{(-8L)},{0x5D9CD9F8L},{(-8L)},{0x5D9CD9F8L},{(-8L)},{0x5D9CD9F8L}},{{(-8L)},{0x5D9CD9F8L},{(-8L)},{0x5D9CD9F8L},{(-8L)},{0x5D9CD9F8L},{(-8L)}}};
            uint8_t l_2453 = 5UL;
            const int16_t **l_2456[6][5][2] = {{{&l_2417,(void*)0},{&l_2417,(void*)0},{&l_2417,&l_2417},{&l_2417,&l_2417},{&l_2417,&l_2417}},{{&l_2417,&l_2417},{&l_2417,(void*)0},{(void*)0,&l_2417},{&l_2417,&l_2417},{&l_2417,&l_2417}},{{(void*)0,(void*)0},{&l_2417,&l_2417},{&l_2417,&l_2417},{&l_2417,&l_2417},{&l_2417,&l_2417}},{{&l_2417,(void*)0},{&l_2417,(void*)0},{&l_2417,&l_2417},{&l_2417,&l_2417},{&l_2417,&l_2417}},{{&l_2417,&l_2417},{&l_2417,(void*)0},{(void*)0,&l_2417},{&l_2417,&l_2417},{&l_2417,&l_2417}},{{(void*)0,(void*)0},{&l_2417,&l_2417},{&l_2417,&l_2417},{&l_2417,&l_2417},{&l_2417,&l_2417}}};
            int64_t l_2463 = 0xAAD1F08F6720A155LL;
            int64_t l_2468[1][3];
            uint64_t *l_2494 = &g_73[0][0][1];
            uint64_t l_2498 = 18446744073709551615UL;
            int32_t **l_2502 = &l_2241;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_2346[i] = &l_1723;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2468[i][j] = 0x1F256A3E920A235CLL;
            }
        }
lbl_2567:
        if (((l_2392 == (void*)0) == (((*l_2241) == (((**l_2485) ^= 3L) || (*l_2241))) , (safe_add_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((p_32 , (safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((p_30 != p_30) == p_32), 248UL)), p_30))), l_2515)), 0x7522L)), 2)), (*g_1230))))))
        { 
            return p_29;
        }
        else
        { 
            uint32_t l_2539[5][4][1] = {{{0UL},{0x26861348L},{0x3F6CADF3L},{0x26861348L}},{{0UL},{4294967295UL},{0UL},{0x26861348L}},{{0x3F6CADF3L},{0x26861348L},{0UL},{4294967295UL}},{{0UL},{0x26861348L},{0x3F6CADF3L},{0x26861348L}},{{0UL},{4294967295UL},{0UL},{0x26861348L}}};
            uint16_t l_2542 = 0xA170L;
            int32_t *l_2543 = &l_2464[1][1];
            int16_t ** const ***l_2548[6][1][4] = {{{&l_2546,(void*)0,&l_2546,&l_2546}},{{&l_2546,&l_2546,&l_2546,&l_2546}},{{&l_2546,&l_2546,&l_2546,&l_2546}},{{&l_2546,(void*)0,&l_2546,&l_2546}},{{&l_2546,&l_2546,&l_2546,&l_2546}},{{&l_2546,(void*)0,&l_2546,&l_2546}}};
            const int64_t *l_2555[6][6][2] = {{{&l_2290,&l_2290},{&l_2369,&l_2515},{&l_2290,&l_2515},{&l_2369,&l_2290},{&l_2290,&l_2290},{&l_2369,&l_2515}},{{&l_2290,&l_2515},{&l_2369,&l_2290},{&l_2290,&l_2290},{&l_2369,&l_2515},{&l_2290,&l_2515},{&l_2369,&l_2290}},{{&l_2290,&l_2290},{&l_2369,&l_2515},{&l_2290,&l_2515},{&l_2369,&l_2290},{&l_2290,&l_2290},{&l_2369,&l_2515}},{{&l_2290,&l_2515},{&l_2369,&l_2290},{&l_2290,&l_2290},{&l_2369,&l_2515},{&l_2290,&l_2515},{&l_2369,&l_2290}},{{&l_2290,&l_2290},{&l_2369,&l_2515},{&l_2290,&l_2515},{&l_2369,&l_2290},{&l_2290,&l_2290},{&l_2369,&l_2515}},{{&l_2290,&l_2515},{&l_2369,&l_2290},{&l_2290,&l_2290},{&l_2369,&l_2515},{&l_2290,&l_2515},{&l_2369,&l_2290}}};
            const int64_t **l_2554 = &l_2555[4][4][0];
            const int64_t ***l_2556 = &l_2554;
            uint32_t **l_2565 = &g_257;
            int32_t *l_2566 = &l_1879;
            int i, j, k;
            (*l_2543) &= (65533UL > (safe_unary_minus_func_uint8_t_u((safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((((((((((((safe_add_func_uint64_t_u_u(0xE700D5C24C148598LL, l_1806)) < (safe_mul_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s((((safe_mul_func_uint16_t_u_u(p_31, p_31)) <= (safe_rshift_func_int16_t_s_s((l_2174[0] < ((safe_div_func_uint64_t_u_u(((safe_div_func_int32_t_s_s(((void*)0 == (***g_2235)), 0x82C088D8L)) < 4294967290UL), (**g_2258))) , 0x2227062DL)), 6))) > 0x4D79L), l_2539[3][1][0])), l_1731)) & p_31), l_2540[1][0][0])) == 0xD9277AF7L), l_2541))) ^ 0x2F13685CL) == l_2090[1]) ^ (*l_2241)) , l_2539[4][0][0]) & (*l_2241)) >= p_31) < (*g_2173)) , p_32) & l_2539[3][1][0]), l_2542)), 255UL)))));
            if (g_668)
                goto lbl_2567;
            (*l_2566) |= (safe_rshift_func_int8_t_s_u((((**g_2258) = ((l_2546 = l_2546) != ((safe_lshift_func_uint16_t_u_s((~0xFC1A6A53L), ((*l_2241) = ((safe_div_func_uint8_t_u_u(((***g_1486) == (l_2485 == ((*l_2556) = (p_31 , l_2554)))), (safe_mul_func_int16_t_s_s((safe_div_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s(((*l_2185) != l_2565), p_31)), p_32)), (*l_2241))), (*l_2543))))) >= (*l_2543))))) , &g_1523))) || (*g_72)), 7));
        }
        if ((*l_2241))
        { 
            const int64_t **l_2573 = (void*)0;
            const int64_t ***l_2572[1][1];
            int32_t l_2590 = (-9L);
            int32_t l_2605 = 0L;
            int32_t l_2606[2][1];
            int32_t *l_2630 = &g_478[0];
            uint8_t l_2634 = 0UL;
            uint32_t l_2688 = 0UL;
            uint32_t ****l_2698 = &l_2185;
            uint32_t ****l_2699 = &l_2185;
            uint8_t l_2712 = 0x87L;
            uint32_t l_2729 = 1UL;
            uint8_t ****l_2741 = &l_2322;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_2572[i][j] = &l_2573;
            }
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_2606[i][j] = 4L;
            }
            for (l_1723 = 0; (l_1723 <= 0); l_1723 += 1)
            { 
                uint8_t l_2584 = 0x41L;
                uint32_t l_2589 = 0xFF18D57EL;
                int64_t ***l_2592 = &g_2258;
                int64_t ****l_2591 = &l_2592;
                int32_t l_2593[5][5][7] = {{{(-7L),5L,(-7L),0x4F125CE6L,(-3L),(-1L),(-7L)},{0xE4456736L,(-1L),0L,0xC4D13812L,0xC4D13812L,0L,(-1L)},{0xFAB40475L,(-1L),0x3E066BB5L,5L,(-10L),(-1L),0x26E711EBL},{0xD249E320L,0xC4D13812L,(-7L),0x200B3072L,0xE4456736L,0x57F7777CL,0x200B3072L},{(-3L),0x87D2E8BBL,2L,5L,(-3L),9L,(-3L)}},{{0xC4D13812L,0x200B3072L,0x200B3072L,0xC4D13812L,0x57F7777CL,(-7L),0xCE50CC64L},{(-10L),0x87D2E8BBL,0x3E066BB5L,0x4F125CE6L,0xFAB40475L,0x4F125CE6L,0x3E066BB5L},{0xE4456736L,0xC4D13812L,0xBE9D5348L,(-1L),0xC4D13812L,1L,0xCE50CC64L},{(-3L),(-1L),(-7L),0x87D2E8BBL,(-7L),(-1L),(-3L)},{0x57F7777CL,(-1L),(-7L),0xD249E320L,0xC4D13812L,(-7L),0x200B3072L}},{{0xFAB40475L,5L,2L,5L,0xFAB40475L,0x8742BF5AL,0x26E711EBL},{0xC4D13812L,0xD249E320L,(-7L),(-1L),0x57F7777CL,0x57F7777CL,(-1L)},{(-7L),0x87D2E8BBL,(-7L),(-1L),(-3L),0x4F125CE6L,(-7L)},{0xC4D13812L,(-1L),0xBE9D5348L,0xC4D13812L,0xE4456736L,0L,0xCE50CC64L},{0xFAB40475L,0x4F125CE6L,0x3E066BB5L,0x87D2E8BBL,(-10L),0x4F125CE6L,0x26E711EBL}},{{0x57F7777CL,0xC4D13812L,0x200B3072L,0x200B3072L,0xC4D13812L,0x57F7777CL,(-7L)},{(-3L),5L,2L,0x87D2E8BBL,(-3L),0x8742BF5AL,(-3L)},{0xE4456736L,0x200B3072L,(-7L),0xC4D13812L,0xD249E320L,(-7L),(-1L)},{(-10L),5L,0x3E066BB5L,(-1L),0xFAB40475L,(-1L),0x3E066BB5L},{0xC4D13812L,0xC4D13812L,0L,(-1L),0xE4456736L,1L,(-1L)}},{{(-3L),0x4F125CE6L,(-7L),5L,(-7L),0x4F125CE6L,(-3L)},{0xD249E320L,(-1L),0x200B3072L,0xD249E320L,0xE4456736L,(-7L),(-7L)},{0xFAB40475L,0x87D2E8BBL,2L,0x87D2E8BBL,0xFAB40475L,9L,0x26E711EBL},{0xE4456736L,0xD249E320L,0x200B3072L,(-1L),0x71F2A85DL,1L,(-7L)},{2L,(-1L),2L,9L,(-7L),0x8742BF5AL,2L}}};
                int32_t l_2603 = 0xE3037BF6L;
                int32_t l_2604[4] = {0xB08AE416L,0xB08AE416L,0xB08AE416L,0xB08AE416L};
                int i, j, k;
                (*l_2241) = (((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((l_2572[0][0] == ((*l_2591) = ((p_32 , ((safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s(((((safe_sub_func_int64_t_s_s(((**l_2485) = (**g_2258)), ((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_s((l_2584 , (safe_lshift_func_uint8_t_u_u(((***l_2409) |= ((*l_2241) , 0x68L)), (safe_lshift_func_int16_t_s_u((*l_2241), (**g_1487)))))), 7)) & p_30), p_32)) > p_29))) || 2L) != p_31) == (*l_2241)), (**g_573))), l_2589)) <= l_2590)) , (void*)0))), 253UL)), p_30)) > l_2590) & l_2593[4][2][6]);
                if (p_29)
                { 
                    int32_t *l_2596 = &l_2466;
                    int32_t *l_2597 = &l_1752[0][1];
                    int32_t *l_2598 = (void*)0;
                    int32_t *l_2599 = (void*)0;
                    int32_t *l_2600 = &l_1879;
                    int32_t l_2601 = 1L;
                    int32_t *l_2602[5] = {&l_2601,&l_2601,&l_2601,&l_2601,&l_2601};
                    int i;
                    (*l_2241) &= (p_32 ^ (safe_sub_func_int64_t_s_s(l_2590, (*****g_2235))));
                    l_2607--;
                    (*g_2610) = (*g_2118);
                }
                else
                { 
                    (*l_2241) ^= l_2603;
                }
                if (l_2590)
                    continue;
                for (l_1750 = 0; (l_1750 <= 0); l_1750 += 1)
                { 
                    const int8_t l_2617 = (-2L);
                    int i, j;
                    (*l_2241) = ((((safe_div_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((l_2603 || 1L), (0UL < (safe_add_func_int32_t_s_s(((l_2584 > l_2617) != ((***l_2409) = ((safe_lshift_func_int8_t_s_u((p_31 , ((l_1751 | l_2464[1][3]) < 2UL)), 0)) >= l_2339[3]))), l_1749))))) <= 0xBE8DL), l_2584)) , (-1L)) && 0x3EL) , p_29);
                    return p_29;
                }
            }
            if ((safe_rshift_func_int8_t_s_u(l_2174[0], 7)))
            { 
                int32_t l_2628[7][2][2] = {{{1L,1L},{(-8L),1L}},{{1L,(-8L)},{1L,1L}},{{(-8L),1L},{1L,(-8L)}},{{1L,1L},{(-8L),1L}},{{1L,(-8L)},{1L,1L}},{{(-8L),1L},{1L,(-8L)}},{{1L,1L},{(-8L),1L}}};
                int32_t l_2632 = 0xFBCFA5FAL;
                int32_t l_2633 = 0x41A77E13L;
                uint16_t l_2643 = 0xB96FL;
                int16_t l_2658 = (-1L);
                int32_t *l_2672 = &l_2464[0][2];
                int32_t *l_2673 = (void*)0;
                int32_t *l_2674 = &l_1736;
                int32_t *l_2675 = &l_1752[2][0];
                int32_t *l_2676 = &l_1752[2][0];
                int32_t *l_2677 = &l_1736;
                int32_t *l_2678[7][3] = {{(void*)0,&l_2464[1][3],&l_2633},{&l_1749,&l_1749,&l_2292[3][0]},{&l_2590,&l_2464[1][3],&l_2464[1][3]},{&l_2292[3][0],&l_1752[1][1],&l_2633},{&l_2590,(void*)0,&l_2590},{&l_1749,&l_2292[3][0],&l_2633},{(void*)0,(void*)0,&l_2464[1][3]}};
                int i, j, k;
                if ((((safe_rshift_func_uint16_t_u_s((0x2AEB9F8CL & (safe_mul_func_uint16_t_u_u(l_2606[0][0], (l_2606[1][0] >= ((***g_1486) , (safe_div_func_int32_t_s_s(p_32, ((l_2464[1][3] = l_2628[5][0][1]) ^ (0xB7L <= p_30))))))))), 15)) | p_31) != l_2606[0][0]))
                { 
                    int32_t *l_2631[4][1][7] = {{{&l_2541,&l_2606[0][0],&l_2541,&l_1879,(void*)0,(void*)0,&l_1879}},{{&l_1749,&g_78,&l_1749,&l_1752[2][0],&l_1879,&l_1879,&l_1752[2][0]}},{{&l_2541,&l_2606[0][0],&l_2541,&l_1879,(void*)0,(void*)0,&l_1879}},{{&l_1749,&g_78,&l_1749,&l_1752[2][0],&l_1879,&l_1879,&l_1752[2][0]}}};
                    int i, j, k;
                    l_2630 = (g_1831 , (*g_2070));
                    (*l_2241) = (*g_2127);
                    ++l_2634;
                }
                else
                { 
                    int16_t **l_2646 = &g_1525[0][1];
                    int32_t *l_2649 = (void*)0;
                    int32_t *l_2650 = &l_2541;
                    int32_t *l_2651 = &l_2633;
                    int32_t *l_2652 = (void*)0;
                    int32_t *l_2654 = &l_2541;
                    int32_t l_2655 = 0L;
                    int32_t *l_2656 = &l_1749;
                    int32_t *l_2657[6] = {&l_2464[1][3],&l_2464[1][3],&l_2464[1][3],&l_2464[1][3],&l_2464[1][3],&l_2464[1][3]};
                    int i;
                    (*l_2630) = (safe_lshift_func_int16_t_s_u((safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((((0x8D8BL >= (((*l_2241) |= l_2643) , (*l_2241))) < (safe_mul_func_uint8_t_u_u((((&l_2174[0] != ((*l_2646) = &l_2174[0])) & (safe_rshift_func_uint8_t_u_s(l_2245, 2))) <= 1L), 0x2BL))) != 18446744073709551615UL), p_29)), 0x4F7EFA0EA45F5205LL)), 1));
                    l_2659--;
                }
                for (g_114 = 0; (g_114 <= 0); g_114 += 1)
                { 
                    int32_t * const l_2663 = &l_1751;
                    int32_t **l_2664 = (void*)0;
                    int32_t **l_2665 = &g_1172[6][0][1];
                    const uint32_t * const **l_2666[6] = {&g_144[0][0][0],&g_144[0][0][0],&g_144[0][0][0],&g_144[0][0][0],&g_144[0][0][0],&g_144[0][0][0]};
                    int32_t *l_2667[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2667[i] = (void*)0;
                    (*l_2241) |= l_2662[1][0][0];
                    (*l_2665) = l_2663;
                    (*g_143) = (*g_143);
                    ++l_2669[5][0][0];
                }
                ++l_2679;
                l_2691 &= ((*l_2672) && (((*l_2241) >= ((l_1879 = (((*g_2173) = (safe_add_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((**g_1229) & (((**g_1487) = (safe_mod_func_int64_t_s_s((l_1806 > (((((p_31 >= l_2688) ^ ((safe_div_func_int64_t_s_s(0x29A9475A8FCD1814LL, l_2339[1])) >= p_31)) | 0L) ^ 0UL) & p_32)), (*l_2241)))) ^ 0UL)), (*l_2241))) && 4294967295UL), (*l_2674)))) < p_30)) <= (*l_2241))) , p_30));
                g_2692++;
            }
            else
            { 
                return l_2679;
            }
            (*g_77) = (0x13374B894C43FE54LL | (&p_30 == &g_305));
            for (g_314 = 17; (g_314 != 48); g_314 = safe_add_func_uint16_t_u_u(g_314, 1))
            { 
                int32_t l_2710[1];
                int32_t *l_2721 = &l_1751;
                int32_t **l_2722 = &l_2721;
                int i;
                for (i = 0; i < 1; i++)
                    l_2710[i] = 0L;
                (*l_2241) &= (((*l_2422) |= ((((l_2698 = g_2697) == l_2699) < ((safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((((safe_rshift_func_uint16_t_u_u(0x158DL, (((safe_rshift_func_uint8_t_u_s(((&g_1486 != (void*)0) | (safe_div_func_int64_t_s_s(0xA8D5CF58A57D478ELL, ((l_1751 |= (p_32 && 5UL)) & p_30)))), l_2339[2])) & p_31) && l_1806))) & p_32) > (*g_257)), (**g_2258))), l_2710[0])) && p_31)) < p_29)) , l_2711);
                (*l_2721) = (((l_2712 , (safe_mul_func_int16_t_s_s(((((**l_2410) = 1UL) < (((safe_add_func_int64_t_s_s(((((*g_257) = ((safe_mul_func_uint8_t_u_u((((*l_1896) = ((*l_2216) |= (*g_1230))) || (((*l_2217) = (((*l_2241) = l_2540[0][0][1]) , (safe_rshift_func_uint16_t_u_s(p_29, 8)))) , (&l_2241 == &g_1172[6][0][1]))), 0L)) , 1UL)) >= 0x774D6931L) & 0xC2266407CDB8D2A2LL), 4UL)) | l_2540[1][0][1]) >= 7UL)) , 0L), l_2590))) != l_2339[3]) >= 0x553492565BC814A7LL);
                (*l_2722) = &l_2653;
            }
            (*l_2241) = ((safe_mul_func_uint8_t_u_u((++(**l_2410)), ((*l_2241) ^ (safe_rshift_func_uint16_t_u_s(0x6EF1L, ((((--l_2729) , (((****g_1485) &= (((l_1879 = (((0L >= p_30) < (l_2590 = ((safe_mod_func_uint64_t_u_u(((~(p_30 > ((((safe_lshift_func_uint8_t_u_u(((safe_add_func_int16_t_s_s(p_30, (safe_add_func_uint32_t_u_u(0xD8DA37D6L, p_32)))) , 3UL), (*l_2241))) >= (*g_1230)) < (*g_257)) < 0x28L))) && l_2464[0][0]), p_31)) , p_30))) , 1UL)) , (void*)0) != l_2741)) , 0xEC33L)) || 0x0C2CL) && p_31)))))) && (-8L));
        }
        else
        { 
            uint64_t l_2751 = 0xBB77BBEACFD3FF28LL;
            int32_t l_2772 = 0x55F0FD45L;
            uint8_t l_2773 = 0xAAL;
            int16_t ****l_2796[7] = {&l_2795,&l_2795,&l_2795,&l_2795,&l_2795,&l_2795,&l_2795};
            int8_t ***l_2798 = &l_1895[2][0];
            int i;
            for (g_1018 = (-8); (g_1018 < 36); g_1018 = safe_add_func_uint16_t_u_u(g_1018, 5))
            { 
                int8_t l_2758[7][7] = {{0L,0L,(-6L),4L,0x99L,(-6L),0x99L},{(-1L),0x78L,0x78L,(-1L),5L,9L,(-1L)},{0x07L,0x99L,0x1DL,0x1DL,0x99L,0x07L,(-1L)},{0x55L,(-1L),0x3FL,0xD4L,0xD4L,0x3FL,(-1L)},{0x99L,(-1L),0x07L,0x99L,0x1DL,0x1DL,0x99L},{9L,(-1L),9L,5L,(-1L),0x78L,0x78L},{4L,0x99L,(-6L),0x99L,4L,(-6L),0L}};
                int32_t *l_2776 = (void*)0;
                int64_t ** const *l_2779 = &g_2258;
                int32_t l_2791 = 5L;
                int i, j;
                if (p_30)
                { 
                    uint64_t * const l_2750 = &l_2239;
                    uint16_t ****l_2756 = (void*)0;
                    uint16_t ****l_2757 = &g_847[1][1][5];
                    int16_t *****l_2764 = (void*)0;
                    int32_t *l_2767 = &l_2541;
                    int32_t *l_2768 = (void*)0;
                    int32_t *l_2769 = &l_2292[4][2];
                    int32_t *l_2770 = &l_2464[0][0];
                    int32_t *l_2771[2][1][7] = {{{&l_1752[2][0],(void*)0,(void*)0,&l_1752[2][0],(void*)0,(void*)0,&l_1752[2][0]}},{{(void*)0,&l_1752[2][0],(void*)0,(void*)0,&l_1752[2][0],(void*)0,(void*)0}}};
                    int i, j, k;
                    (*l_2241) &= (safe_rshift_func_int8_t_s_s(((safe_unary_minus_func_uint8_t_u((+((((*g_39) &= (((0L == (safe_mul_func_uint16_t_u_u(((****g_1485) ^= ((void*)0 == l_2750)), (((l_2751 | (safe_mul_func_int16_t_s_s(p_30, (safe_lshift_func_int16_t_s_s((((*l_2757) = l_1892) == &l_2392), p_31))))) && 0x89227CD9L) < l_2758[0][0])))) == p_30) == l_2751)) , g_2759) != l_2764)))) == p_30), 4));
                    (*l_2241) &= 0xAD144E6AL;
                    (*l_2241) &= (l_2758[6][0] || (~(&g_39 != (g_289 , l_2766))));
                    if (p_29)
                        continue;
                    l_2773--;
                }
                else
                { 
                    int32_t **l_2777 = (void*)0;
                    int32_t **l_2778 = &g_1172[2][1][0];
                    int64_t ** const **l_2780 = &l_2779;
                    int32_t *l_2790 = &g_590;
                    (*l_2778) = l_2776;
                    (*l_2241) &= ((((*l_2780) = l_2779) != (void*)0) == (4L ^ (p_32 <= (&l_1759 != (void*)0))));
                    l_2791 ^= (safe_rshift_func_int8_t_s_u((p_31 || ((*l_2790) ^= (safe_add_func_int16_t_s_s(((l_2773 && ((*l_2241) != ((safe_sub_func_int16_t_s_s((l_2789[0][0][0] != (void*)0), (*l_2241))) <= (0xD7143A49L >= 0xE0849459L)))) > (**g_2258)), 0L)))), 4));
                }
            }
            (*l_2241) = (*l_2241);
            l_1879 = (((safe_mod_func_int8_t_s_s((p_32 == (l_1752[2][0] = ((**g_2258) = ((l_2772 = ((****l_2086) = (l_2794 != l_2796[5]))) < (((l_2797 != l_2798) != ((*g_257) = 4294967295UL)) == (safe_sub_func_int64_t_s_s((((safe_div_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_u(l_1751, l_2773)) || 0xC0L), 6L)) < p_32) != 0UL), 1L))))))), l_1751)) >= 6L) >= p_31);
            (*l_2241) &= (l_2772 < (safe_rshift_func_uint8_t_u_s((!p_32), 1)));
        }
    }
    else
    { 
        const uint32_t l_2816 = 0x5D49F36CL;
        int8_t ***l_2820[4] = {&l_1895[1][1],&l_1895[1][1],&l_1895[1][1],&l_1895[1][1]};
        int16_t *l_2825 = (void*)0;
        int16_t *l_2826 = &l_2174[0];
        int32_t l_2837 = 0x855B3837L;
        int32_t l_2840[6] = {0x8275BD6BL,0x8275BD6BL,0x8275BD6BL,0x8275BD6BL,0x8275BD6BL,0x8275BD6BL};
        int32_t l_2888 = 1L;
        int32_t l_2972[1][5][1] = {{{2L},{1L},{2L},{1L},{2L}}};
        int32_t l_2999 = (-1L);
        int i, j, k;
        if (((safe_add_func_int8_t_s_s(((l_2464[0][5] == (safe_mod_func_int8_t_s_s(((((0x6F4842BEL < (safe_div_func_int64_t_s_s(l_2816, (+((safe_rshift_func_int16_t_s_s(((void*)0 != l_2820[2]), 3)) , ((*l_2826) = ((!(((safe_rshift_func_uint8_t_u_s(246UL, 4)) | (l_2824 == 65535UL)) & p_29)) , (***g_2761)))))))) > (**g_2258)) , (****g_2760)) , (**g_1229)), 6UL))) >= l_2827), 251UL)) , l_2816))
        { 
            return (*****g_2759);
        }
        else
        { 
            int32_t l_2836 = 0x5DD52C8AL;
            int32_t l_2838 = 0xB1D5C597L;
            int32_t l_2839 = 0xCD9DB768L;
            int32_t l_2841 = 8L;
            int32_t l_2842 = (-1L);
            int32_t l_2843 = 0x27A2A679L;
            int32_t l_2845 = (-9L);
            int32_t l_2846 = 0L;
            int32_t l_2847[2][2];
            int16_t l_2852 = 0L;
            const int32_t *l_2856 = (void*)0;
            uint32_t *l_2870[4] = {&l_1766,&l_1766,&l_1766,&l_1766};
            int16_t ****l_2887 = &l_2795;
            int32_t **l_2922 = &g_39;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_2847[i][j] = 0xA8071FACL;
            }
            if ((((safe_unary_minus_func_int32_t_s(l_2816)) || l_2816) != (l_2816 , (safe_lshift_func_uint16_t_u_u((****g_1485), p_30)))))
            { 
                int32_t *l_2831 = &l_1879;
                int32_t *l_2832 = (void*)0;
                int32_t *l_2833 = &l_1752[1][1];
                int32_t *l_2834 = &g_478[1];
                int32_t *l_2835[1][2][4] = {{{&l_1752[2][0],(void*)0,&l_1752[2][0],(void*)0},{&l_1752[2][0],(void*)0,&l_1752[2][0],(void*)0}}};
                uint32_t l_2848 = 0xC220A7E7L;
                int i, j, k;
                ++l_2848;
            }
            else
            { 
                int32_t *l_2851[1];
                const int32_t **l_2857 = &g_502;
                int i;
                for (i = 0; i < 1; i++)
                    l_2851[i] = &g_478[3];
                ++g_2853;
                l_2846 ^= (*g_1655);
                (*l_2857) = l_2856;
            }
            l_2858 = (void*)0;
            if ((safe_div_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((*l_2217) &= (safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((l_2838 = (g_1122 &= (!8L))) , ((((safe_sub_func_int32_t_s_s(((p_32 || (safe_rshift_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(((((((l_2840[0] ^ p_32) | ((l_2464[0][5] ^= ((*g_2173) && ((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_div_func_int32_t_s_s((((safe_sub_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s((((*l_2887) = (void*)0) == (**g_2759)), p_31)), p_29)) && p_31) , 1L), (*g_257))), p_30)), p_29)) || l_2847[1][1]))) , 0x425FL)) | l_2837) <= (**g_1247)) , l_2540[1][0][0]) , l_2174[0]), p_29)) , 0x5543L), 10))) , p_29), p_30)) > p_30) == p_32) && l_1736)), 3UL)), 9)) < l_2841), 1L))), l_2888)), 255UL)))
            { 
                uint16_t l_2916 = 0x66FBL;
                const uint16_t l_2936 = 0x1F32L;
                int32_t *l_2943 = &l_1752[0][1];
                l_2839 ^= (safe_rshift_func_int16_t_s_s(p_32, 4));
                if ((l_1731 = 0xC9C9FC15L))
                { 
                    (*g_2891) = (*g_2118);
                }
                else
                { 
                    int64_t l_2909 = (-3L);
                    l_2840[5] = (~((((safe_div_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s(((((2UL <= p_31) >= (0UL < ((&g_2088 == (void*)0) != ((safe_sub_func_int64_t_s_s(l_2816, (safe_rshift_func_int16_t_s_s((((**g_573) , p_29) ^ p_32), 4)))) ^ p_29)))) , p_29) , p_30), l_2840[3])), p_29)) <= l_2888), p_29)) != l_2909), p_32)) || 65535UL) == p_31) > 0x2D8C3703L));
                }
                if ((*g_1655))
                { 
                    int32_t l_2921 = 0x7D71961EL;
                    int32_t *l_2923 = &l_2842;
                    int8_t *****l_2926 = &g_1898;
                    int8_t *****l_2927 = &l_1893[0][3];
                    int32_t **l_2939[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    (*l_2923) = (((safe_lshift_func_int16_t_s_u((0x2E749660L <= (((++(**g_256)) < (((*g_72) ^ l_2090[1]) < (((((****g_1485) &= ((0xD87063017095902BLL && (safe_sub_func_uint8_t_u_u((l_2916 ^ l_2540[1][0][1]), (safe_mod_func_uint8_t_u_u((safe_div_func_int16_t_s_s(p_29, 0xA611L)), p_30))))) < p_29)) | l_2921) , l_2922) != (void*)0))) , p_29)), p_30)) != l_2916) && 0xAE3BL);
                    (*l_2923) = (safe_add_func_int8_t_s_s((((*l_2926) = (*g_1897)) != ((*l_2927) = &l_1894[1])), ((*g_1248) | (((**g_256) &= l_1879) , ((safe_rshift_func_int16_t_s_s((l_2837 = (((l_2840[0] = (safe_mod_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(p_31, (safe_mul_func_uint8_t_u_u(((*g_2760) != (void*)0), 0xDAL)))), (-1L)))) != p_29) < (-1L))), 3)) ^ l_2936)))));
                    (*g_2118) = &l_2840[0];
                    (*l_2923) |= 1L;
                }
                else
                { 
                    uint8_t l_2940 = 0UL;
                    int32_t **l_2944 = &l_2943;
                    l_2940--;
                    (*g_2945) = ((*l_2944) = l_2943);
                }
            }
            else
            { 
                int32_t *l_2946[4][5][6] = {{{(void*)0,&l_1752[0][1],&g_478[0],&l_1752[0][1],(void*)0,&l_1752[0][1]},{&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1]},{(void*)0,&l_2847[1][1],&g_478[0],&l_2847[1][1],(void*)0,&l_2847[1][1]},{&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1]},{(void*)0,&l_1752[0][1],&g_478[0],&l_1752[0][1],(void*)0,&l_1752[0][1]}},{{&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1]},{(void*)0,&l_2847[1][1],&g_478[0],&l_2847[1][1],(void*)0,&l_2847[1][1]},{&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1]},{(void*)0,&l_1752[0][1],&g_478[0],&l_1752[0][1],(void*)0,&l_1752[0][1]},{&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1]}},{{(void*)0,&l_2847[1][1],&g_478[0],&l_2847[1][1],(void*)0,&l_2847[1][1]},{&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1]},{(void*)0,&l_1752[0][1],&g_478[0],&l_1752[0][1],(void*)0,&l_1752[0][1]},{&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1]},{(void*)0,&l_2847[1][1],&g_478[0],&l_2847[1][1],(void*)0,&l_2847[1][1]}},{{&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1]},{(void*)0,&l_1752[0][1],&g_478[0],&l_1752[0][1],(void*)0,&l_1752[0][1]},{&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1]},{(void*)0,&l_2847[1][1],&g_478[0],&l_2847[1][1],(void*)0,&l_2847[1][1]},{&l_2837,&l_1752[0][1],&l_2837,&l_2847[1][1],&l_2837,&l_1752[0][1]}}};
                int i, j, k;
                l_2947--;
            }
        }
        for (g_892 = 0; g_892 < 7; g_892 += 1)
        {
            l_2407[g_892] = (void*)0;
        }
        if (p_32)
        { 
            uint8_t l_2960 = 9UL;
            int32_t l_2961[3];
            int32_t l_2962 = 5L;
            uint16_t l_2973 = 0UL;
            uint32_t l_3001[7];
            int i;
            for (i = 0; i < 3; i++)
                l_2961[i] = 0xB8CAB3C2L;
            for (i = 0; i < 7; i++)
                l_3001[i] = 0x77151E2AL;
            for (g_2091 = 0; (g_2091 >= 0); g_2091 = safe_add_func_uint64_t_u_u(g_2091, 1))
            { 
                const uint16_t l_2954 = 1UL;
                int32_t *l_2974 = &l_2464[1][3];
                uint8_t *l_2995[4][6][7] = {{{&g_1242,&g_114,&g_1242,&g_114,&g_1242,&g_114,&g_1242},{&g_114,&g_114,&g_931,&g_931,&g_114,&g_114,&g_931},{&l_2960,&g_114,&l_2960,&g_114,&l_2960,&g_114,&l_2960},{&g_114,&g_931,&g_931,&g_114,&g_114,&g_931,&g_931},{&g_1242,&g_114,&g_1242,&g_114,&g_1242,&g_114,&g_1242},{&g_114,&g_114,&g_931,&g_931,&g_114,&g_114,&g_931}},{{&l_2960,&g_114,&l_2960,&g_114,&l_2960,&g_114,&l_2960},{&g_114,&g_931,&g_931,&g_114,&g_114,&g_931,&g_931},{&g_1242,&g_114,&g_1242,&g_114,&g_1242,&g_114,&g_1242},{&g_114,&g_114,&g_931,&g_931,&g_114,&g_114,&g_931},{&l_2960,&g_114,&l_2960,&g_114,&l_2960,&g_114,&l_2960},{&g_114,&g_931,&g_931,&g_114,&g_114,&g_931,&g_931}},{{&g_1242,&g_114,&g_1242,&g_114,&g_1242,&g_114,&g_1242},{&g_114,&g_114,&g_931,&g_931,&g_114,&g_114,&g_931},{&l_2960,&g_114,&l_2960,&g_114,&l_2960,&g_114,&l_2960},{&g_114,&g_931,&g_931,&g_114,&g_114,&g_931,&g_931},{&g_1242,&g_114,&g_1242,&g_114,&g_1242,&g_114,&g_1242},{&g_114,&g_114,&g_931,&g_931,&g_114,&g_114,&g_931}},{{&l_2960,&g_114,&l_2960,&g_114,&l_2960,&g_114,&l_2960},{&g_114,&g_931,&g_931,&g_114,&g_114,&g_931,&g_931},{&g_1242,&g_114,&g_1242,&g_114,&g_1242,&g_114,&g_1242},{&g_114,&g_114,&g_931,&g_931,&g_114,&g_114,&g_931},{&l_2960,&g_114,&l_2960,&g_114,&l_2960,&g_114,&l_2960},{&g_114,&g_931,&g_931,&g_114,&g_114,&g_931,&g_931}}};
                int i, j, k;
                (*g_2955) ^= ((l_2837 || (++(****g_1485))) != l_2954);
                (*l_2974) = (safe_mod_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u(((l_2960 = 0x4DL) <= l_2961[2]), ((0xE4L != l_2962) ^ (safe_sub_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(((~(l_2972[0][3][0] ^= ((((safe_sub_func_uint8_t_u_u(l_2837, ((safe_mul_func_int16_t_s_s((p_30 <= (l_2840[4] |= l_1752[5][1])), l_2962)) >= p_31))) < l_2954) != p_29) <= l_2961[2]))) && 1L), l_2954)) < l_2888), l_2954))))) == l_2973), p_29));
                for (g_664 = (-13); (g_664 <= 27); ++g_664)
                { 
                    uint32_t *l_2982 = &g_2010;
                    int32_t *l_2997 = &g_590;
                    int32_t *l_2998[2][4][6] = {{{&l_2972[0][3][0],&g_2,(void*)0,&l_2972[0][3][0],(void*)0,&g_2},{&l_1736,&g_2,&l_2840[0],&l_1736,(void*)0,(void*)0},{&l_2962,&g_2,&g_2,&l_2962,(void*)0,&l_2840[0]},{&l_2972[0][3][0],&g_2,(void*)0,&l_2972[0][3][0],(void*)0,&g_2}},{{&l_1736,&g_2,&l_2840[0],&l_1736,(void*)0,(void*)0},{&l_2962,&g_2,&g_2,&l_2962,(void*)0,&l_2840[0]},{&l_2972[0][3][0],&g_2,(void*)0,&l_2972[0][3][0],(void*)0,&g_2},{&l_1736,&g_2,&l_2840[0],&l_1736,(void*)0,(void*)0}}};
                    int i, j, k;
                    (*l_2974) = (p_29 || ((safe_mul_func_int8_t_s_s((+((***g_2237) = (((**g_1487) = (((*l_2982) |= (((*g_257) = (&l_2087 == (g_2980 = (void*)0))) && ((**g_2258) , ((**g_256) = l_2960)))) <= p_30)) || 1L))), (*l_2974))) == l_2464[1][3]));
                    (*l_2974) ^= (p_29 , ((((l_2996[0] ^= ((safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s(((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((safe_lshift_func_int16_t_s_s((((***g_2237) |= (0x1EE26EC8L != (safe_mul_func_int8_t_s_s((l_2962 | p_31), ((l_2995[2][4][0] != (void*)0) <= p_30))))) >= l_2961[1]), 10)) && l_2960), 10)), p_31)) | 0xEE64L), l_2973)), 0xF53DEFC5675A1980LL)) != p_30)) >= (**g_1487)) >= p_31) | 0x8294D501621DE2FBLL));
                    l_3001[3]--;
                    if (p_29)
                        break;
                }
                (*l_2974) = p_30;
            }
        }
        else
        { 
            return p_29;
        }
        for (g_210 = 0; (g_210 == 15); g_210 = safe_add_func_int32_t_s_s(g_210, 8))
        { 
            int32_t *l_3006 = &l_2972[0][3][0];
            int32_t *l_3007 = &g_78;
            int32_t *l_3008[5][1][6] = {{{(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0]}},{{(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0]}},{{(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0]}},{{(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0]}},{{(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0],(void*)0,&l_1752[2][0]}}};
            uint8_t l_3009 = 0x8BL;
            int i, j, k;
            if (p_29)
                break;
            if (l_1752[5][0])
                break;
            --l_3009;
            (*l_3006) &= 0L;
            (*l_3007) = (*g_2955);
        }
    }
    for (l_2824 = 22; (l_2824 >= 3); l_2824 = safe_sub_func_int8_t_s_s(l_2824, 3))
    { 
        uint64_t l_3014 = 7UL;
        return l_3014;
    }
    return l_3015;
}



static int8_t  func_36(int32_t * p_37, int32_t  p_38)
{ 
    int32_t l_43[2][2][5] = {{{0x97C242EAL,1L,0x97C242EAL,1L,0x97C242EAL},{0L,0L,0xB6F2BA10L,0xB6F2BA10L,0L}},{{1L,1L,1L,1L,1L},{0L,0xB6F2BA10L,0xB6F2BA10L,0L,0L}}};
    int32_t l_1108 = 0x5B8FCAAAL;
    uint64_t *l_1141 = &g_419;
    uint64_t ** const l_1140[7][1][2] = {{{(void*)0,(void*)0}},{{&l_1141,(void*)0}},{{(void*)0,&l_1141}},{{(void*)0,(void*)0}},{{&l_1141,(void*)0}},{{(void*)0,&l_1141}},{{(void*)0,(void*)0}}};
    int16_t l_1238 = (-7L);
    int16_t l_1255 = 0x7F98L;
    uint32_t * const *l_1261 = &g_257;
    uint8_t l_1285 = 0x55L;
    int8_t l_1286 = 0xEFL;
    const uint32_t l_1378 = 18446744073709551615UL;
    uint8_t **l_1438 = &g_1209[0];
    uint64_t ***l_1444 = &g_1247;
    uint64_t ****l_1443 = &l_1444;
    uint64_t *****l_1442 = &l_1443;
    uint16_t *l_1450 = &g_289;
    uint8_t l_1471 = 1UL;
    uint16_t *** const *l_1490 = (void*)0;
    int32_t *l_1505 = &g_478[0];
    const uint32_t l_1544[2] = {0x3B331D29L,0x3B331D29L};
    int32_t l_1545 = 0xB861471AL;
    uint16_t l_1547 = 0x93FFL;
    int64_t *l_1610 = &g_892;
    int64_t **l_1609 = &l_1610;
    uint32_t l_1611[1][3];
    int32_t l_1685[2];
    int32_t l_1687 = (-1L);
    int32_t **l_1696[3][4] = {{&g_1172[6][0][1],&g_1172[4][1][2],&g_1172[6][1][1],&g_1172[6][1][1]},{(void*)0,(void*)0,&g_1172[6][0][1],&g_1172[6][1][1]},{(void*)0,&g_1172[4][1][2],(void*)0,&g_1172[6][0][1]}};
    int32_t *l_1697 = &g_478[3];
    uint8_t l_1698 = 250UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_1611[i][j] = 2UL;
    }
    for (i = 0; i < 2; i++)
        l_1685[i] = 0xF195EC4AL;
    for (p_38 = 0; (p_38 != 18); p_38 = safe_add_func_uint64_t_u_u(p_38, 3))
    { 
        int16_t l_44[2];
        int i;
        for (i = 0; i < 2; i++)
            l_44[i] = (-3L);
        if (l_43[1][0][4])
            break;
        if (p_38)
            goto lbl_1612;
        return l_44[1];
    }
lbl_1632:
    if (((&g_40 != &g_40) >= 0x46B4C01FL))
    { 
        uint8_t l_50[6][3] = {{2UL,0x37L,0x37L},{2UL,255UL,255UL},{2UL,0x37L,0x37L},{2UL,255UL,255UL},{2UL,0x37L,0x37L},{2UL,255UL,255UL}};
        int32_t l_1111 = 0x05699291L;
        int32_t l_1115 = 0x0B5B180CL;
        int32_t l_1116 = 0xF8F6CB36L;
        int32_t l_1117 = 1L;
        int32_t l_1119 = (-2L);
        int32_t l_1120 = (-2L);
        int32_t *l_1143 = &g_78;
        uint8_t l_1144 = 0x30L;
        int64_t l_1161[2];
        int32_t * const l_1170 = &g_78;
        int32_t l_1180 = (-8L);
        int32_t l_1181 = 0x461F5ACFL;
        int32_t l_1184 = 0x6F31BCAEL;
        int32_t l_1185 = (-1L);
        int32_t l_1186[5][2] = {{0x49F9BA8AL,0x49F9BA8AL},{0x49F9BA8AL,0x49F9BA8AL},{0x49F9BA8AL,0x49F9BA8AL},{0x49F9BA8AL,0x49F9BA8AL},{0x49F9BA8AL,0x49F9BA8AL}};
        uint64_t l_1189 = 0xF66C00419EC2552ALL;
        int32_t l_1241 = 8L;
        int32_t l_1262[7];
        uint64_t l_1305 = 0UL;
        int64_t l_1340 = 3L;
        int64_t *l_1355[2][4] = {{&g_892,&l_1161[0],&g_892,&g_892},{&l_1161[0],&l_1161[0],&g_210,&l_1161[0]}};
        uint64_t **l_1365 = &g_1248;
        uint32_t l_1381 = 1UL;
        uint64_t ***l_1385 = &l_1365;
        uint64_t ****l_1384 = &l_1385;
        uint64_t *****l_1383 = &l_1384;
        uint32_t l_1404 = 1UL;
        uint32_t *l_1437 = &g_314;
        uint8_t ***l_1439 = &l_1438;
        int8_t *l_1440[6] = {&l_1286,&l_1286,&l_1286,&l_1286,&l_1286,&l_1286};
        uint16_t ****l_1455 = &g_847[4][1][0];
        uint8_t l_1586[7];
        int32_t **l_1587 = (void*)0;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1161[i] = 1L;
        for (i = 0; i < 7; i++)
            l_1262[i] = 0xD8FB09AEL;
        for (i = 0; i < 7; i++)
            l_1586[i] = 0x2AL;
    }
    else
    { 
        int32_t *l_1589[2][6] = {{(void*)0,&g_590,(void*)0,&g_590,(void*)0,&g_590},{(void*)0,&g_590,(void*)0,&g_590,(void*)0,&g_590}};
        int32_t l_1590 = 1L;
        int8_t l_1591[6][1] = {{8L},{0x6EL},{8L},{8L},{0x6EL},{8L}};
        uint64_t l_1592 = 0x29493C37373438F4LL;
        int i, j;
        --l_1592;
    }
    if (((safe_mod_func_int32_t_s_s((((((((*l_1505) = (safe_add_func_uint8_t_u_u(p_38, (9L | ((safe_mul_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((*l_1505), (((safe_sub_func_uint64_t_u_u((((((**l_1444) == (g_1607[2] = (****l_1442))) > (*l_1505)) && (+((((l_1609 != &l_1610) ^ p_38) == (*l_1505)) && p_38))) && (*l_1505)), p_38)) || l_1611[0][2]) , 3UL))), 0x8CL)) & 0UL) , 65529UL), p_38)) & 0x99586B114D3EA4F5LL))))) >= p_38) , (void*)0) != l_1261) == p_38) | p_38), p_38)) != g_360[5][2][4]))
    { 
lbl_1612:
        (*l_1505) &= (p_38 <= (-7L));
        return (*g_1230);
    }
    else
    { 
        uint16_t ****l_1619 = &g_847[2][2][1];
        int64_t l_1621[1];
        uint16_t l_1654 = 0UL;
        uint32_t l_1659[6] = {4294967291UL,4294967295UL,4294967295UL,4294967291UL,4294967295UL,4294967295UL};
        int32_t l_1674 = 2L;
        int32_t l_1683[4][5] = {{5L,0xAB8C435CL,0xAB8C435CL,5L,0xAB8C435CL},{1L,1L,(-4L),1L,1L},{0xAB8C435CL,5L,0xAB8C435CL,0xAB8C435CL,5L},{1L,0xFDB5AAE6L,0xFDB5AAE6L,1L,0xFDB5AAE6L}};
        int16_t l_1691 = (-1L);
        uint64_t l_1693 = 0UL;
        int i, j;
        for (i = 0; i < 1; i++)
            l_1621[i] = 0x30179DCA21BB1702LL;
        for (g_133 = 0; (g_133 <= 0); g_133 += 1)
        { 
            uint16_t ****l_1620 = &g_847[4][1][0];
            int32_t l_1631 = 0xADD3E290L;
            uint32_t *l_1647 = &g_117;
            if ((((safe_lshift_func_uint16_t_u_u(p_38, ((*g_849)++))) <= (safe_mul_func_int16_t_s_s(0xEB67L, (l_1619 != l_1620)))) > (l_1621[0] , p_38)))
            { 
                int8_t *l_1622[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1622[i] = (void*)0;
                (*l_1505) = (p_38 > (g_286[0] = (g_995 = (p_38 >= p_38))));
                (*l_1505) = ((safe_add_func_uint8_t_u_u(p_38, 1L)) & (((0UL >= (safe_mul_func_uint8_t_u_u(((void*)0 != (**l_1442)), (safe_mul_func_uint8_t_u_u(((g_1397[2][0] , (safe_sub_func_int16_t_s_s(l_1631, 0L))) < (***g_1486)), 0x0DL))))) & p_38) != (*l_1505)));
            }
            else
            { 
                int32_t *l_1643 = &l_1108;
                if (p_38)
                    goto lbl_1632;
                l_1631 = (((((*g_1247) == (void*)0) < ((***l_1444) = ((safe_rshift_func_uint8_t_u_u(0xD2L, (safe_mod_func_int64_t_s_s(((**l_1609) = ((1UL <= (safe_rshift_func_uint16_t_u_s((**g_573), ((safe_div_func_int32_t_s_s(0x92851AEAL, ((*l_1505) = (safe_lshift_func_int16_t_s_u((p_38 | 0x6B360636L), (***g_1486)))))) | 0x9136C278769CEC86LL)))) != p_38)), p_38)))) | 0UL))) > l_1621[0]) && p_38);
                (*l_1505) = 0x0DACC48BL;
                if (l_1621[0])
                { 
                    (*l_1505) = p_38;
                }
                else
                { 
                    if (l_1631)
                        goto lbl_1612;
                }
                l_1643 = &l_1108;
            }
            for (g_86 = 0; (g_86 >= 0); g_86 -= 1)
            { 
                uint64_t *****l_1644 = &l_1443;
                int i, j;
                (*l_1505) &= ((l_1611[g_133][(g_133 + 1)] , 0xDB226B7BL) >= ((*g_256) == ((((void*)0 != l_1644) || (((((safe_div_func_int16_t_s_s(p_38, (((((void*)0 == l_1647) < (*g_1230)) <= p_38) , l_1631))) , (**l_1644)) != &g_1247) <= 18446744073709551609UL) | l_1631)) , (void*)0)));
                (*g_1655) |= (safe_mul_func_uint8_t_u_u(l_1621[0], (safe_add_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(65533UL, l_1654)), ((*l_1505) > l_1611[g_133][(g_133 + 1)])))));
            }
        }
        for (g_1018 = 0; (g_1018 < 52); g_1018 = safe_add_func_uint16_t_u_u(g_1018, 4))
        { 
            uint8_t l_1658 = 251UL;
            int16_t l_1660[7][4][4] = {{{(-1L),0x4658L,8L,0xF1F5L},{(-1L),0L,6L,(-1L)},{(-1L),(-4L),8L,(-4L)},{(-1L),(-1L),0x4658L,0x1AF1L}},{{1L,1L,1L,1L},{1L,8L,1L,0xCDC0L},{0xA6D3L,1L,1L,0xA6D3L},{(-1L),(-3L),(-1L),3L}},{{0x6760L,1L,0L,(-10L)},{(-4L),1L,0xA6D3L,(-10L)},{1L,1L,1L,3L},{1L,(-3L),(-4L),0xA6D3L}},{{0xF499L,1L,(-4L),0xCDC0L},{(-1L),8L,(-1L),0xCDC0L},{0xF1F5L,0xA6D3L,0xF1F5L,0L},{8L,(-1L),0xA6D3L,0xF499L}},{{3L,0x1AF1L,6L,(-1L)},{(-4L),1L,6L,3L},{3L,(-10L),0xA6D3L,1L},{8L,(-1L),0xF1F5L,(-1L)}},{{0xF1F5L,(-1L),(-1L),(-10L)},{(-1L),(-4L),(-3L),(-3L)},{0xF40BL,0xF40BL,0xF499L,(-1L)},{0xA6D3L,0L,0xF42CL,(-1L)}},{{(-1L),1L,1L,0xF42CL},{0xF499L,1L,1L,(-1L)},{1L,0L,(-4L),(-1L)},{0x4658L,0xF40BL,1L,(-3L)}}};
            int8_t *l_1667 = &g_286[0];
            int8_t **l_1666 = &l_1667;
            int32_t l_1670 = (-1L);
            int32_t l_1684[3][2] = {{0x7AE7CC94L,0x7AE7CC94L},{0x7AE7CC94L,0x7AE7CC94L},{0x7AE7CC94L,0x7AE7CC94L}};
            int16_t l_1686 = 0x9976L;
            int i, j, k;
            (*l_1505) &= (((((l_1658 | l_1659[0]) == ((((*l_1666) = (((l_1660[5][2][0] <= (!(p_38 != 0x26193D40L))) != (((((p_38 && (safe_mod_func_int16_t_s_s(p_38, 0xEF16L))) <= 0UL) , &g_1247) == (void*)0) , 0xC6L)) , &g_995)) == &l_1286) || 4294967287UL)) , p_38) <= l_1660[5][2][0]) != (-7L));
            for (g_1489 = 25; (g_1489 <= 45); ++g_1489)
            { 
                int32_t *l_1671 = &g_590;
                int32_t *l_1672 = &g_1403;
                int32_t l_1673 = 0x8684DD70L;
                int32_t *l_1675 = &g_1403;
                int32_t *l_1676 = &l_43[1][0][4];
                int32_t *l_1677 = (void*)0;
                int32_t *l_1678 = (void*)0;
                int32_t *l_1679 = &l_1545;
                int32_t *l_1680 = &l_43[1][0][4];
                int32_t *l_1681 = (void*)0;
                int32_t *l_1682[3][3][1] = {{{(void*)0},{&g_478[1]},{(void*)0}},{{&g_478[1]},{(void*)0},{&g_478[1]}},{{(void*)0},{&g_478[1]},{(void*)0}}};
                uint64_t l_1688 = 18446744073709551610UL;
                int8_t l_1692 = 0x63L;
                int i, j, k;
                l_1688--;
                ++l_1693;
            }
        }
    }
    (*g_503) = (l_1697 = &l_1545);
    return l_1698;
}



static int32_t  func_45(uint32_t  p_46, int8_t  p_47, uint32_t  p_48, int32_t * p_49)
{ 
    return p_47;
}



static uint64_t * func_53(int8_t  p_54)
{ 
    int32_t *l_209 = &g_78;
    int32_t ** const l_208 = &l_209;
    uint16_t *l_211[3];
    int16_t l_291 = (-1L);
    int32_t l_299 = 0x4DF25EA7L;
    int32_t l_306 = 1L;
    int32_t l_311 = 0xE67C20CEL;
    uint16_t l_363 = 0x9E5FL;
    uint32_t ***l_368 = (void*)0;
    uint32_t **l_477 = (void*)0;
    uint64_t *l_493 = &g_73[0][0][3];
    uint32_t l_496 = 0x30176DA5L;
    int32_t *l_523 = (void*)0;
    int32_t *l_524[4] = {&l_299,&l_299,&l_299,&l_299};
    int16_t l_628 = 1L;
    uint32_t l_639 = 18446744073709551609UL;
    uint32_t l_671 = 6UL;
    uint16_t l_697 = 0UL;
    int32_t l_698 = (-1L);
    int32_t l_709 = 0x597E49DBL;
    int64_t l_836 = 0L;
    uint16_t ***l_852[1];
    int32_t l_890 = (-3L);
    int32_t l_904 = 0x7F3A3387L;
    int8_t * const *l_925 = (void*)0;
    const int64_t l_932[1][3] = {{0xB97B4720A816797ALL,0xB97B4720A816797ALL,0xB97B4720A816797ALL}};
    uint8_t *l_946 = &g_931;
    int32_t l_982[6];
    int8_t l_1059[3];
    int i, j;
    for (i = 0; i < 3; i++)
        l_211[i] = &g_212[0];
    for (i = 0; i < 1; i++)
        l_852[i] = &g_848;
    for (i = 0; i < 6; i++)
        l_982[i] = 0x49C3DC27L;
    for (i = 0; i < 3; i++)
        l_1059[i] = 1L;
    return l_493;
}



static int16_t  func_65(int32_t * p_66, uint64_t  p_67, const int8_t  p_68, const uint64_t * p_69, uint8_t  p_70)
{ 
    int32_t l_115[3];
    int32_t *l_199[2][5][2] = {{{&g_2,(void*)0},{&g_78,&l_115[0]},{&l_115[0],&g_78},{(void*)0,&g_2},{(void*)0,&g_78}},{{&l_115[0],&l_115[0]},{&g_78,(void*)0},{&g_2,(void*)0},{&g_78,&l_115[0]},{&l_115[0],&g_78}}};
    int32_t **l_198 = &l_199[1][4][1];
    int32_t *l_201[3][7] = {{&g_78,&g_2,&g_2,&g_78,&g_2,&g_2,&g_78},{&g_2,&g_78,&g_2,&g_2,&g_78,&g_2,&g_2},{&g_78,&g_78,(void*)0,&g_78,&g_78,(void*)0,&g_78}};
    int32_t **l_200 = &l_201[2][3];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_115[i] = 0x13618026L;
    for (g_56 = (-16); (g_56 <= 15); g_56 = safe_add_func_int8_t_s_s(g_56, 2))
    { 
        int64_t l_112[7] = {0xD4055D0160B5C0E8LL,0x7A386FCCF6B01AB1LL,0x7A386FCCF6B01AB1LL,0xD4055D0160B5C0E8LL,0x7A386FCCF6B01AB1LL,0x7A386FCCF6B01AB1LL,0xD4055D0160B5C0E8LL};
        int32_t l_123 = 0x1F5868DEL;
        int32_t l_126 = 0x8B1D6983L;
        int32_t l_128 = 0x2C646EC4L;
        int32_t l_130 = 1L;
        int32_t l_131 = 0x0CDD5450L;
        int32_t l_132[4][7] = {{0xCDAE681BL,0L,0x3D1C57EAL,0x3D1C57EAL,0L,0xCDAE681BL,(-5L)},{0xAD4A5CD3L,0x3D1C57EAL,0xFD05F774L,(-5L),(-1L),0xCDAE681BL,0xCDAE681BL},{0x5B98692FL,(-1L),(-1L),(-1L),0x5B98692FL,1L,0xAD4A5CD3L},{0xF5D68040L,0x3D1C57EAL,0xCDAE681BL,1L,0x5B98692FL,0xAD4A5CD3L,0x5B98692FL}};
        uint32_t l_138 = 0xE4956776L;
        uint32_t ***l_196 = (void*)0;
        int32_t *l_197 = &l_130;
        int i, j;
        for (p_67 = 0; (p_67 <= 0); p_67 += 1)
        { 
            int32_t *l_76 = (void*)0;
            int32_t l_124 = 3L;
            int32_t l_125 = 0L;
            int32_t l_129 = 0x2E5D8015L;
            const uint32_t * const l_142 = (void*)0;
            const uint32_t * const *l_141 = &l_142;
            const uint32_t * const **l_167 = &l_141;
            int64_t l_195 = 0xF1CC1EF98699A9D7LL;
            (*g_77) |= g_56;
            for (p_70 = 0; (p_70 <= 0); p_70 += 1)
            { 
                int16_t *l_85 = &g_86;
                int32_t l_127 = 0x5BDED785L;
                uint8_t *l_166 = &g_114;
                int i, j, k;
                if ((safe_rshift_func_uint16_t_u_u(((g_73[p_70][p_70][(p_67 + 1)] > 0x2B8877E4L) < (g_73[0][0][3] , (safe_div_func_uint16_t_u_u(g_56, 0x891FL)))), ((g_78 <= (safe_rshift_func_int16_t_s_s((((*l_85) = (g_40 == 0xDDL)) , g_40), 5))) || g_73[0][0][3]))))
                { 
                    uint8_t *l_113 = &g_114;
                    uint32_t *l_116 = &g_117;
                    uint32_t l_118[7] = {0xE29F52E1L,0xE29F52E1L,0xE29F52E1L,0xE29F52E1L,0xE29F52E1L,0xE29F52E1L,0xE29F52E1L};
                    int32_t l_119 = 0xDA3FE182L;
                    int32_t *l_120 = &g_78;
                    int32_t *l_121 = &l_119;
                    int32_t *l_122[6][1][4] = {{{&l_115[1],&l_115[1],&l_115[1],&l_115[1]}},{{&l_115[1],&l_115[1],&l_115[1],&l_115[1]}},{{&l_115[1],&l_115[1],&l_115[1],&l_115[1]}},{{&l_115[1],&l_115[1],&l_115[1],&l_115[1]}},{{&l_115[1],&l_115[1],&l_115[1],&l_115[1]}},{{&l_115[1],&l_115[1],&l_115[1],&l_115[1]}}};
                    int i, j, k;
                    l_119 = (((((safe_sub_func_int32_t_s_s((safe_mod_func_uint32_t_u_u((((1L ^ (safe_div_func_uint16_t_u_u(0x3CBDL, (safe_sub_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((((*l_116) = (~(safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s((((((safe_mul_func_uint16_t_u_u(0xE5B6L, 1UL)) & (g_86 = g_86)) , (+(safe_lshift_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s(((((*l_113) = (((((*g_39) , (~((&p_67 == &g_73[0][0][4]) ^ 3UL))) , (*g_77)) , 1UL) | l_112[3])) , (void*)0) != &g_73[0][0][1]), p_67)) & p_70), g_40)) == 4L) == l_115[0]), 5)))) | g_73[p_70][p_70][(p_67 + 1)]) || (*g_72)), 1)), 1)))) ^ l_118[1]), 65526UL)), g_73[p_70][p_70][(p_67 + 1)]))))) > g_73[p_70][p_70][(p_67 + 1)]) <= (-4L)), g_40)), 0x610563ABL)) , g_73[p_70][p_70][(p_67 + 1)]) && (-9L)) < (-5L)) & 255UL);
                    g_133++;
                    if ((*g_77))
                        break;
                    return l_115[1];
                }
                else
                { 
                    int32_t *l_137 = (void*)0;
                    int32_t l_140 = 0L;
                    int32_t **l_146 = &l_137;
                    l_138 ^= l_115[0];
                    l_140 ^= ((+(((((65533UL < ((void*)0 == &g_56)) < (((0xC020L > g_114) , (l_127 = ((l_128 == (&g_78 == p_66)) && g_2))) && g_117)) | 0UL) || l_126) < 0x399E4605F8564011LL)) >= g_40);
                    (*g_143) = l_141;
                    if (p_67)
                        continue;
                    g_136 = ((*l_146) = &g_2);
                }
                (*g_77) &= (&g_114 != (void*)0);
                l_167 = ((safe_lshift_func_int8_t_s_u((safe_div_func_int16_t_s_s(p_68, (safe_rshift_func_int16_t_s_s((safe_div_func_int64_t_s_s((~(safe_mod_func_uint16_t_u_u((g_73[p_70][p_70][(p_67 + 1)] , (((l_115[0] , (safe_sub_func_uint32_t_u_u(((*p_69) && (safe_div_func_int64_t_s_s((safe_add_func_int64_t_s_s((g_73[p_70][p_70][(p_67 + 1)] <= (((*l_166) = g_114) || (l_115[0] >= p_67))), (*p_69))), 0xDECC6E98D5FDB648LL))), 4294967291UL))) & (*g_77)) <= p_67)), p_70))), (*g_72))), 7)))), g_86)) , &l_141);
                for (l_129 = 3; (l_129 >= 0); l_129 -= 1)
                { 
                    uint8_t **l_168 = &l_166;
                    int32_t *l_175 = &l_128;
                    int32_t **l_176 = (void*)0;
                    int32_t **l_177 = &l_175;
                    int i, j;
                    l_131 = ((&g_114 == ((*l_168) = &g_114)) && (safe_lshift_func_int16_t_s_s(((((l_132[(p_70 + 3)][(l_129 + 3)] < l_115[0]) <= (*g_72)) == ((((safe_mod_func_uint32_t_u_u((((*l_175) = ((((0xA4D6L ^ (safe_sub_func_uint16_t_u_u(0xEFA2L, 65534UL))) , g_73[0][0][3]) != 7UL) && l_115[0])) == l_127), (-1L))) & l_115[0]) && p_70) <= 1L)) , g_86), g_73[0][0][3])));
                    (*l_177) = (void*)0;
                    (*l_177) = (void*)0;
                }
                l_115[0] &= (((((safe_mul_func_uint8_t_u_u(l_127, p_67)) != (0x75BC96B2L | (!((safe_rshift_func_uint8_t_u_u(255UL, (((*l_166) = (safe_sub_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u((((safe_div_func_int16_t_s_s((((((void*)0 == &g_40) != (safe_add_func_int16_t_s_s((g_86 = (-1L)), 7UL))) == l_195) || g_40), 3UL)) , (void*)0) != l_196), 3)), 2)), 0L))) > g_73[0][0][3]))) > 0xE2ADL)))) > g_2) >= 0x23L) < 0xABL);
            }
        }
        (*g_77) = ((*l_197) = 0xBDBDEA83L);
    }
    (*l_200) = ((*l_198) = (void*)0);
    return g_114;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_73[i][j][k], "g_73[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_212[i], "g_212[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_267[i], "g_267[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_286[i], "g_286[i]", print_hash_value);

    }
    transparent_crc(g_288, "g_288", print_hash_value);
    transparent_crc(g_289, "g_289", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_302[i][j][k], "g_302[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_305, "g_305", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_307[i][j][k], "g_307[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_314, "g_314", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_360[i][j][k], "g_360[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_388, "g_388", print_hash_value);
    transparent_crc(g_419, "g_419", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_447[i], "g_447[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_478[i], "g_478[i]", print_hash_value);

    }
    transparent_crc(g_552, "g_552", print_hash_value);
    transparent_crc(g_575, "g_575", print_hash_value);
    transparent_crc(g_590, "g_590", print_hash_value);
    transparent_crc(g_625, "g_625", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_642[i][j][k], "g_642[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_660[i][j], "g_660[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_664, "g_664", print_hash_value);
    transparent_crc(g_668, "g_668", print_hash_value);
    transparent_crc(g_795, "g_795", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_855[i], "g_855[i]", print_hash_value);

    }
    transparent_crc(g_892, "g_892", print_hash_value);
    transparent_crc(g_894, "g_894", print_hash_value);
    transparent_crc(g_931, "g_931", print_hash_value);
    transparent_crc(g_995, "g_995", print_hash_value);
    transparent_crc(g_1018, "g_1018", print_hash_value);
    transparent_crc(g_1122, "g_1122", print_hash_value);
    transparent_crc(g_1231, "g_1231", print_hash_value);
    transparent_crc(g_1242, "g_1242", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1397[i][j], "g_1397[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1403, "g_1403", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1484[i][j], "g_1484[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1489, "g_1489", print_hash_value);
    transparent_crc(g_1803, "g_1803", print_hash_value);
    transparent_crc(g_1831, "g_1831", print_hash_value);
    transparent_crc(g_2010, "g_2010", print_hash_value);
    transparent_crc(g_2091, "g_2091", print_hash_value);
    transparent_crc(g_2260, "g_2260", print_hash_value);
    transparent_crc(g_2316, "g_2316", print_hash_value);
    transparent_crc(g_2341, "g_2341", print_hash_value);
    transparent_crc(g_2462, "g_2462", print_hash_value);
    transparent_crc(g_2692, "g_2692", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2844[i], "g_2844[i]", print_hash_value);

    }
    transparent_crc(g_2853, "g_2853", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_3099[i], "g_3099[i]", print_hash_value);

    }
    transparent_crc(g_3182, "g_3182", print_hash_value);
    transparent_crc(g_3202, "g_3202", print_hash_value);
    transparent_crc(g_3226, "g_3226", print_hash_value);
    transparent_crc(g_3330, "g_3330", print_hash_value);
    transparent_crc(g_3331, "g_3331", print_hash_value);
    transparent_crc(g_3386, "g_3386", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3405[i], "g_3405[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
