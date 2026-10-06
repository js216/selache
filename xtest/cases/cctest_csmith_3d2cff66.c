// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3d2cff66.c --- cctest case csmith_3d2cff66 (csmith seed 1026359142)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30a1f8be */
/* @exp_ticks 0x3e31 */
/* @sim_err 5.81 */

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

// Options:   -s 1026359142 -o /tmp/csmith_gen_cp4gh9_t/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_4 = 5L;
static int32_t * volatile g_3 = &g_4;
static int8_t g_10 = 1L;
static uint64_t g_14[7][3][5] = {{{0UL,0x78E045DCEFBDE283LL,0UL,0x4A71A6E483BBB66ELL,0x9892657CF7A0211ELL},{0xAEE511904E20EEB4LL,0x1CF717C925701832LL,18446744073709551614UL,18446744073709551615UL,0x92C6EED1E12AA53FLL},{0UL,0x9892657CF7A0211ELL,0UL,0UL,0x9892657CF7A0211ELL}},{{1UL,0x1CF717C925701832LL,0x41B44ADCA1A1F050LL,18446744073709551615UL,0x97312B948214D2FCLL},{0UL,0x78E045DCEFBDE283LL,0UL,0x4A71A6E483BBB66ELL,0x9892657CF7A0211ELL},{0xAEE511904E20EEB4LL,0x1CF717C925701832LL,18446744073709551614UL,18446744073709551615UL,0x92C6EED1E12AA53FLL}},{{0UL,0x9892657CF7A0211ELL,0UL,0UL,0x9892657CF7A0211ELL},{1UL,0x1CF717C925701832LL,0x41B44ADCA1A1F050LL,18446744073709551615UL,0x97312B948214D2FCLL},{0UL,0x78E045DCEFBDE283LL,0UL,0x4A71A6E483BBB66ELL,0x9892657CF7A0211ELL}},{{0xAEE511904E20EEB4LL,18446744073709551615UL,0x92C6EED1E12AA53FLL,0x1CF717C925701832LL,18446744073709551608UL},{18446744073709551615UL,0UL,0x78E045DCEFBDE283LL,0x78E045DCEFBDE283LL,0UL},{1UL,18446744073709551615UL,0x97312B948214D2FCLL,0x1CF717C925701832LL,0x7F44FB66C146DF80LL}},{{18446744073709551615UL,0xC3C3AE50714BA09ALL,0x78E045DCEFBDE283LL,0x9892657CF7A0211ELL,0UL},{0xE74A6E8F59172DDBLL,18446744073709551615UL,0x92C6EED1E12AA53FLL,0x1CF717C925701832LL,18446744073709551608UL},{18446744073709551615UL,0UL,0x78E045DCEFBDE283LL,0x78E045DCEFBDE283LL,0UL}},{{1UL,18446744073709551615UL,0x97312B948214D2FCLL,0x1CF717C925701832LL,0x7F44FB66C146DF80LL},{18446744073709551615UL,0xC3C3AE50714BA09ALL,0x78E045DCEFBDE283LL,0x9892657CF7A0211ELL,0UL},{0xE74A6E8F59172DDBLL,18446744073709551615UL,0x92C6EED1E12AA53FLL,0x1CF717C925701832LL,18446744073709551608UL}},{{18446744073709551615UL,0UL,0x78E045DCEFBDE283LL,0x78E045DCEFBDE283LL,0UL},{1UL,18446744073709551615UL,0x97312B948214D2FCLL,0x1CF717C925701832LL,0x7F44FB66C146DF80LL},{18446744073709551615UL,0xC3C3AE50714BA09ALL,0x78E045DCEFBDE283LL,0x9892657CF7A0211ELL,0UL}}};
static int8_t g_57 = (-1L);
static const int8_t *g_56 = &g_57;
static int32_t g_62[3] = {0xE3F56F60L,0xE3F56F60L,0xE3F56F60L};
static uint64_t g_78 = 0xCA365B034E2D8D86LL;
static uint64_t * volatile g_77 = &g_78;
static uint64_t g_81[1] = {0xC5B3697EF0591FCFLL};
static uint64_t g_83[3] = {0xB7E04BE07DECC76BLL,0xB7E04BE07DECC76BLL,0xB7E04BE07DECC76BLL};
static int32_t g_86 = 0xF8006A59L;
static uint8_t g_110 = 247UL;
static uint16_t g_168 = 1UL;
static int64_t g_177[3] = {0x33768AC4890B747BLL,0x33768AC4890B747BLL,0x33768AC4890B747BLL};
static int32_t g_185 = 0xEEA9B94AL;
static int32_t * volatile g_199 = &g_185;
static const volatile uint16_t **g_202 = (void*)0;
static uint32_t g_210 = 0x2806D6E3L;
static int32_t * volatile g_266 = &g_185;
static int32_t *g_268[2][5] = {{&g_185,&g_185,&g_62[0],&g_185,&g_185},{&g_185,&g_185,&g_185,&g_185,&g_185}};
static int32_t ** volatile g_267 = &g_268[1][2];
static int32_t * volatile g_292 = &g_185;
static int32_t ** volatile g_295[3] = {&g_268[0][3],&g_268[0][3],&g_268[0][3]};
static int32_t ** volatile g_298 = &g_268[1][2];
static int32_t * volatile g_302 = &g_86;
static int16_t g_326 = 4L;
static int16_t * const  volatile g_325 = &g_326;
static const volatile uint32_t g_331[6][1][1] = {{{0x1481E0D7L}},{{1UL}},{{0x1481E0D7L}},{{0x1481E0D7L}},{{1UL}},{{0x1481E0D7L}}};
static int32_t ** volatile g_355[4][7] = {{&g_268[1][4],&g_268[1][4],&g_268[0][1],&g_268[0][1],&g_268[1][4],&g_268[1][4],&g_268[0][1]},{&g_268[1][2],(void*)0,&g_268[1][2],(void*)0,&g_268[1][2],(void*)0,&g_268[1][2]},{&g_268[1][4],&g_268[0][1],&g_268[0][1],&g_268[1][4],&g_268[1][4],&g_268[0][1],&g_268[0][1]},{&g_268[1][2],(void*)0,&g_268[1][2],(void*)0,&g_268[1][2],(void*)0,&g_268[1][2]}};
static volatile int32_t g_496 = (-3L);
static int32_t * volatile g_524 = &g_62[0];
static uint64_t **g_562 = (void*)0;
static uint64_t *g_564 = &g_78;
static uint64_t * volatile *g_563[2] = {&g_564,&g_564};
static uint8_t g_575[5] = {9UL,9UL,9UL,9UL,9UL};
static int64_t *g_601 = &g_177[0];
static int64_t **g_600 = &g_601;
static volatile int64_t g_617 = (-5L);
static int16_t g_622 = (-4L);
static int32_t ** const  volatile g_682[4][5] = {{&g_268[1][2],&g_268[1][2],&g_268[1][2],&g_268[1][2],&g_268[1][2]},{&g_268[0][3],(void*)0,&g_268[1][2],(void*)0,&g_268[0][3]},{&g_268[1][2],(void*)0,&g_268[1][2],&g_268[0][3],&g_268[1][2]},{&g_268[1][2],&g_268[1][2],&g_268[1][2],&g_268[0][3],&g_268[1][3]}};
static int32_t ** volatile g_683 = (void*)0;
static int32_t ** volatile g_689 = &g_268[1][2];
static int32_t ** volatile g_691 = (void*)0;
static int32_t ** volatile g_692 = &g_268[1][4];
static const int64_t g_739[4][7] = {{0xF6497DEFACEA6042LL,0x0EB552686C093F84LL,0xF6497DEFACEA6042LL,0xF6497DEFACEA6042LL,0x0EB552686C093F84LL,0xF6497DEFACEA6042LL,0xF6497DEFACEA6042LL},{0x0EB552686C093F84LL,0x0EB552686C093F84LL,0x0D4838A72E1C78B3LL,0x0EB552686C093F84LL,0x0EB552686C093F84LL,0x0D4838A72E1C78B3LL,0x0EB552686C093F84LL},{0x0EB552686C093F84LL,0xF6497DEFACEA6042LL,0xF6497DEFACEA6042LL,0x0EB552686C093F84LL,0xF6497DEFACEA6042LL,0xF6497DEFACEA6042LL,0x0EB552686C093F84LL},{0xF6497DEFACEA6042LL,0x0EB552686C093F84LL,0xF6497DEFACEA6042LL,0xF6497DEFACEA6042LL,0x0EB552686C093F84LL,0xF6497DEFACEA6042LL,0xF6497DEFACEA6042LL}};
static const int64_t *g_738 = &g_739[0][6];
static const int64_t **g_737 = &g_738;
static int32_t ** volatile g_797[7][6][1] = {{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}}};
static int32_t ** volatile g_813 = (void*)0;
static uint16_t g_883[3][5] = {{65529UL,65529UL,1UL,65529UL,65529UL},{0xB6F5L,65529UL,0xB6F5L,0xB6F5L,65529UL},{65529UL,0xB6F5L,0xB6F5L,65529UL,0xB6F5L}};
static const int32_t *g_908 = (void*)0;
static const int32_t ** volatile g_907 = &g_908;
static uint16_t *g_932 = &g_883[0][2];
static uint16_t **g_931 = &g_932;
static uint16_t ***g_930 = &g_931;
static uint16_t ****g_929 = &g_930;
static uint16_t g_934 = 0x8BC9L;
static int64_t g_993 = (-1L);
static int32_t * volatile g_1223 = &g_62[0];
static int32_t * volatile g_1226 = (void*)0;
static int32_t * volatile g_1252[5] = {&g_62[1],&g_62[1],&g_62[1],&g_62[1],&g_62[1]};
static uint32_t *g_1259 = &g_210;
static volatile uint32_t g_1291[7] = {0x01535DB4L,0x14B6D955L,0x01535DB4L,0x01535DB4L,0x14B6D955L,0x01535DB4L,0x01535DB4L};
static int8_t g_1318[5][5] = {{1L,1L,1L,1L,1L},{0L,(-2L),0L,0xCFL,(-7L)},{1L,0x44L,0x44L,1L,0x44L},{(-7L),(-2L),0x38L,(-2L),(-7L)},{0x44L,1L,0x44L,0x44L,1L}};
static int64_t g_1339 = (-1L);
static int64_t g_1345[2][5][7] = {{{0x42F95E1E14D9DBF1LL,0xF88AD4E277C1A47ELL,0xA1BE511689FB711CLL,0x9E9B225624AA1E7BLL,0xA1BE511689FB711CLL,0xF88AD4E277C1A47ELL,0x42F95E1E14D9DBF1LL},{(-9L),0xB3AB80FD79BAB2C5LL,(-9L),(-9L),0xB3AB80FD79BAB2C5LL,(-9L),(-9L)},{0x42F95E1E14D9DBF1LL,0x9E9B225624AA1E7BLL,0xA589B27B2F582D37LL,0x9E9B225624AA1E7BLL,0x42F95E1E14D9DBF1LL,(-1L),0x42F95E1E14D9DBF1LL},{0xB3AB80FD79BAB2C5LL,(-9L),(-9L),0xB3AB80FD79BAB2C5LL,(-9L),(-9L),0xB3AB80FD79BAB2C5LL},{0xA1BE511689FB711CLL,0x9E9B225624AA1E7BLL,0xA1BE511689FB711CLL,0xF88AD4E277C1A47ELL,0x42F95E1E14D9DBF1LL,0xF88AD4E277C1A47ELL,0xA1BE511689FB711CLL}},{{0xB3AB80FD79BAB2C5LL,0xB3AB80FD79BAB2C5LL,0x6936DFA39F93CF7DLL,0xB3AB80FD79BAB2C5LL,0xB3AB80FD79BAB2C5LL,0x6936DFA39F93CF7DLL,0xB3AB80FD79BAB2C5LL},{0x42F95E1E14D9DBF1LL,0xF88AD4E277C1A47ELL,0xA1BE511689FB711CLL,0x9E9B225624AA1E7BLL,0xA1BE511689FB711CLL,0xF88AD4E277C1A47ELL,0x42F95E1E14D9DBF1LL},{(-9L),0xB3AB80FD79BAB2C5LL,(-9L),(-9L),0xB3AB80FD79BAB2C5LL,(-9L),(-9L)},{0x42F95E1E14D9DBF1LL,0x9E9B225624AA1E7BLL,0xA589B27B2F582D37LL,0x9E9B225624AA1E7BLL,0x42F95E1E14D9DBF1LL,(-1L),0x42F95E1E14D9DBF1LL},{0xB3AB80FD79BAB2C5LL,(-9L),(-9L),0xB3AB80FD79BAB2C5LL,(-9L),(-9L),0xB3AB80FD79BAB2C5LL}}};
static uint16_t * const * const ***g_1360 = (void*)0;
static volatile int32_t * volatile g_1397[7][2] = {{&g_496,&g_496},{&g_496,&g_496},{&g_496,&g_496},{&g_496,&g_496},{&g_496,&g_496},{&g_496,&g_496},{&g_496,&g_496}};
static volatile int32_t * const  volatile *g_1432[4][7][4] = {{{&g_1397[1][1],(void*)0,&g_1397[3][0],&g_1397[0][0]},{&g_1397[5][1],(void*)0,(void*)0,&g_1397[5][1]},{(void*)0,(void*)0,&g_1397[3][0],&g_1397[3][0]},{(void*)0,&g_1397[3][1],(void*)0,&g_1397[3][0]},{&g_1397[5][1],&g_1397[3][0],&g_1397[3][0],&g_1397[3][0]},{&g_1397[1][1],&g_1397[1][1],&g_1397[3][0],&g_1397[3][0]},{&g_1397[3][0],&g_1397[5][1],&g_1397[3][0],(void*)0}},{{&g_1397[3][1],(void*)0,&g_1397[3][0],&g_1397[3][0]},{(void*)0,(void*)0,&g_1397[3][0],(void*)0},{(void*)0,(void*)0,(void*)0,&g_1397[3][0]},{&g_1397[4][1],&g_1397[6][0],&g_1397[4][1],&g_1397[3][0]},{(void*)0,&g_1397[3][0],&g_1397[0][0],&g_1397[3][0]},{&g_1397[6][0],(void*)0,&g_1397[3][0],&g_1397[3][0]},{&g_1397[5][1],(void*)0,&g_1397[3][0],(void*)0}},{{&g_1397[6][0],(void*)0,&g_1397[0][0],&g_1397[3][1]},{(void*)0,&g_1397[4][1],&g_1397[4][1],(void*)0},{&g_1397[4][1],(void*)0,(void*)0,&g_1397[5][1]},{(void*)0,&g_1397[6][0],&g_1397[3][0],&g_1397[3][0]},{(void*)0,&g_1397[5][1],&g_1397[3][0],&g_1397[3][0]},{(void*)0,&g_1397[6][0],&g_1397[3][0],&g_1397[5][1]},{&g_1397[3][0],(void*)0,&g_1397[1][1],(void*)0}},{{&g_1397[6][0],&g_1397[4][1],&g_1397[3][0],&g_1397[3][1]},{(void*)0,(void*)0,&g_1397[4][1],(void*)0},{(void*)0,(void*)0,&g_1397[1][1],&g_1397[3][0]},{(void*)0,(void*)0,&g_1397[4][1],&g_1397[3][0]},{(void*)0,&g_1397[3][0],&g_1397[3][0],&g_1397[3][0]},{&g_1397[6][0],&g_1397[6][0],&g_1397[1][1],&g_1397[3][0]},{&g_1397[3][0],(void*)0,&g_1397[3][0],(void*)0}}};
static volatile int32_t * const  volatile **g_1431 = &g_1432[0][3][0];
static volatile int32_t * const  volatile ** volatile * volatile g_1430 = &g_1431;
static volatile int32_t * const  volatile ** volatile * volatile * volatile g_1433[7][5][6] = {{{&g_1430,(void*)0,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,(void*)0,&g_1430},{&g_1430,&g_1430,(void*)0,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,(void*)0,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,(void*)0,&g_1430,&g_1430,&g_1430}},{{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,(void*)0,(void*)0,&g_1430},{&g_1430,&g_1430,&g_1430,(void*)0,(void*)0,&g_1430},{&g_1430,&g_1430,&g_1430,(void*)0,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430}},{{&g_1430,&g_1430,(void*)0,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,(void*)0,&g_1430,(void*)0,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,(void*)0,&g_1430,(void*)0,&g_1430,&g_1430}},{{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,(void*)0,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,(void*)0,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,(void*)0}},{{(void*)0,&g_1430,&g_1430,(void*)0,&g_1430,&g_1430},{&g_1430,&g_1430,(void*)0,&g_1430,&g_1430,(void*)0},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{(void*)0,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430}},{{&g_1430,&g_1430,&g_1430,(void*)0,&g_1430,(void*)0},{(void*)0,&g_1430,(void*)0,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,(void*)0},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430}},{{(void*)0,&g_1430,&g_1430,(void*)0,&g_1430,&g_1430},{&g_1430,&g_1430,(void*)0,&g_1430,&g_1430,(void*)0},{(void*)0,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,&g_1430},{&g_1430,&g_1430,&g_1430,&g_1430,&g_1430,(void*)0}}};
static volatile int32_t * const  volatile ** volatile * volatile * volatile g_1434[7][1][4] = {{{&g_1430,&g_1430,&g_1430,&g_1430}},{{&g_1430,&g_1430,&g_1430,&g_1430}},{{&g_1430,&g_1430,&g_1430,&g_1430}},{{&g_1430,&g_1430,&g_1430,&g_1430}},{{&g_1430,&g_1430,&g_1430,&g_1430}},{{&g_1430,&g_1430,&g_1430,&g_1430}},{{&g_1430,&g_1430,&g_1430,&g_1430}}};
static const int32_t ** volatile g_1454 = &g_908;
static int16_t g_1516 = 0L;
static int32_t ** volatile g_1547 = &g_268[0][3];
static int8_t *g_1581 = &g_1318[4][3];
static int8_t **g_1580 = &g_1581;
static int16_t *g_1589[1][4] = {{&g_622,&g_622,&g_622,&g_622}};
static int16_t * const *g_1588 = &g_1589[0][1];
static const uint32_t *g_1695 = &g_210;
static const uint32_t ** const g_1694 = &g_1695;
static const uint32_t ** const *g_1693 = &g_1694;
static int16_t g_1821 = (-3L);
static uint32_t g_1839 = 0xBD5CC80BL;
static const int32_t **g_1848 = &g_908;
static int32_t ** volatile g_1908 = &g_268[1][2];
static int32_t *****g_1917[5][1] = {{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}};
static int16_t g_1927 = 1L;
static uint8_t *** volatile g_1969 = (void*)0;
static uint8_t *g_1972 = &g_110;
static uint8_t **g_1971 = &g_1972;
static uint8_t *** const  volatile g_1970 = &g_1971;
static int32_t * volatile g_1988 = &g_86;
static uint32_t ***g_1993 = (void*)0;
static uint32_t ****g_1992 = &g_1993;
static const uint64_t * const **g_2104 = (void*)0;
static int32_t * volatile g_2128 = (void*)0;
static uint32_t g_2183 = 0x08957F6BL;
static int32_t * volatile g_2223 = (void*)0;
static int32_t * volatile g_2224 = &g_62[1];
static int32_t * volatile g_2247 = &g_86;
static int16_t g_2329 = (-1L);
static int8_t g_2346[7][5][6] = {{{8L,0xAFL,0xB6L,8L,(-10L),0x72L},{(-10L),0xAFL,0x84L,0xB6L,(-1L),5L},{1L,0L,0L,0L,0L,1L},{1L,8L,8L,5L,0L,(-7L)},{0x03L,0xB6L,1L,0x39L,1L,0x84L}},{{0x03L,0x84L,0x39L,5L,0xAFL,1L},{1L,0L,(-10L),0L,1L,1L},{1L,8L,0x72L,0xB6L,0L,8L},{(-10L),1L,(-9L),8L,0x28L,8L},{8L,0x72L,1L,0x84L,0L,0L}},{{8L,2L,2L,8L,(-10L),8L},{0x84L,1L,0x72L,(-10L),8L,0xB6L},{1L,0x03L,0L,2L,8L,0x84L},{5L,1L,1L,0L,(-10L),0L},{(-1L),2L,(-1L),0x39L,0L,8L}},{{8L,0x72L,0xB6L,0L,8L,1L},{0x72L,0L,5L,0L,0x28L,0x39L},{8L,1L,(-10L),0x39L,0x39L,(-10L)},{(-1L),(-1L),(-9L),0L,1L,0x72L},{5L,0xB6L,1L,2L,8L,(-9L)}},{{1L,5L,1L,(-10L),(-1L),0x72L},{0x84L,(-10L),(-9L),8L,(-9L),(-10L)},{8L,(-9L),(-10L),0x84L,1L,0x39L},{(-10L),1L,5L,1L,2L,1L},{2L,1L,0xB6L,5L,1L,8L}},{{0L,(-9L),(-1L),(-1L),(-9L),0L},{0x39L,(-10L),1L,8L,(-1L),0x84L},{0L,5L,0L,0x72L,8L,0xB6L},{0L,0xB6L,0x72L,8L,1L,8L},{0x39L,(-1L),2L,(-1L),0x39L,0L}},{{0L,1L,1L,5L,0x28L,0xAFL},{2L,0L,0x03L,1L,8L,0xAFL},{(-10L),0x72L,1L,0x84L,0L,0L},{8L,2L,2L,8L,(-10L),8L},{0x84L,1L,0x72L,(-10L),8L,0xB6L}}};
static int8_t g_2348 = 0x7BL;
static volatile int16_t g_2413 = 0x5283L;
static uint32_t ***g_2525 = (void*)0;
static uint32_t *g_2528[6][1] = {{&g_1839},{(void*)0},{&g_1839},{(void*)0},{&g_1839},{(void*)0}};
static uint32_t **g_2527 = &g_2528[5][0];
static uint32_t ** volatile * volatile g_2526 = &g_2527;
static int16_t **g_2573 = (void*)0;
static int16_t ***g_2572 = &g_2573;
static volatile uint32_t g_2586 = 0x0BA1C739L;
static uint32_t g_2650[5] = {4294967286UL,4294967286UL,4294967286UL,4294967286UL,4294967286UL};
static uint8_t g_2793 = 255UL;
static uint32_t * const **g_2809[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static uint32_t * const ***g_2808 = &g_2809[2];
static uint32_t * const **** volatile g_2807 = &g_2808;
static volatile int8_t g_2872 = 0xB6L;
static int8_t g_2881[5][7] = {{(-10L),(-1L),0x78L,(-1L),(-10L),2L,(-10L)},{1L,0L,0L,1L,0L,0L,1L},{1L,(-1L),1L,2L,(-10L),2L,1L},{0L,0L,1L,0L,0L,1L,0L},{1L,2L,0x78L,2L,0x78L,2L,1L}};
static int32_t * volatile g_2993 = &g_62[2];
static uint64_t g_3030 = 0xF281AD8DA800217ELL;
static uint64_t ** const *g_3065 = &g_562;
static uint64_t ** const **g_3064[7][5][5] = {{{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065},{(void*)0,&g_3065,(void*)0,&g_3065,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065},{&g_3065,(void*)0,&g_3065,(void*)0,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065}},{{&g_3065,(void*)0,&g_3065,&g_3065,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,(void*)0},{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065},{(void*)0,&g_3065,&g_3065,&g_3065,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,(void*)0}},{{&g_3065,&g_3065,&g_3065,(void*)0,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,(void*)0},{&g_3065,&g_3065,&g_3065,&g_3065,(void*)0},{&g_3065,&g_3065,&g_3065,(void*)0,&g_3065},{(void*)0,(void*)0,&g_3065,&g_3065,(void*)0}},{{&g_3065,&g_3065,(void*)0,&g_3065,&g_3065},{&g_3065,(void*)0,&g_3065,(void*)0,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,(void*)0},{&g_3065,(void*)0,&g_3065,&g_3065,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065}},{{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065},{&g_3065,&g_3065,&g_3065,(void*)0,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,(void*)0}},{{&g_3065,&g_3065,&g_3065,&g_3065,(void*)0},{&g_3065,&g_3065,&g_3065,(void*)0,&g_3065},{&g_3065,(void*)0,(void*)0,&g_3065,(void*)0},{&g_3065,&g_3065,(void*)0,&g_3065,&g_3065},{&g_3065,(void*)0,&g_3065,(void*)0,&g_3065}},{{&g_3065,&g_3065,&g_3065,&g_3065,(void*)0},{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065},{&g_3065,&g_3065,&g_3065,&g_3065,(void*)0},{&g_3065,&g_3065,&g_3065,&g_3065,&g_3065},{(void*)0,&g_3065,&g_3065,&g_3065,&g_3065}}};
static uint64_t ** const *** volatile g_3063 = &g_3064[5][4][4];
static int32_t * volatile g_3092[3] = {&g_62[0],&g_62[0],&g_62[0]};
static uint16_t g_3119 = 0xF84AL;
static int32_t g_3121 = (-6L);
static int32_t * volatile g_3213 = &g_185;
static volatile int64_t g_3242 = 0x413F12F9D0607543LL;
static int64_t ***g_3432 = &g_600;
static int64_t * const g_3437 = (void*)0;
static int64_t * const *g_3436 = &g_3437;
static int64_t * const **g_3435 = &g_3436;
static volatile int32_t g_3476 = 1L;
static int64_t ** const *g_3487 = &g_600;
static int64_t ** const **g_3486 = &g_3487;
static uint64_t * const ** const * const *g_3512 = (void*)0;
static uint32_t **** volatile g_3546[7] = {&g_2525,&g_2525,&g_2525,&g_2525,&g_2525,&g_2525,&g_2525};
static uint32_t **** volatile g_3547[7][6][6] = {{{(void*)0,(void*)0,&g_2525,&g_2525,&g_2525,&g_2525},{&g_2525,(void*)0,(void*)0,&g_2525,(void*)0,&g_2525},{(void*)0,(void*)0,&g_2525,&g_2525,&g_2525,(void*)0},{(void*)0,(void*)0,&g_2525,&g_2525,&g_2525,(void*)0},{&g_2525,&g_2525,&g_2525,&g_2525,&g_2525,&g_2525},{&g_2525,&g_2525,(void*)0,(void*)0,&g_2525,(void*)0}},{{(void*)0,(void*)0,&g_2525,&g_2525,&g_2525,(void*)0},{(void*)0,&g_2525,&g_2525,(void*)0,(void*)0,(void*)0},{&g_2525,&g_2525,(void*)0,&g_2525,(void*)0,&g_2525},{&g_2525,&g_2525,&g_2525,&g_2525,&g_2525,&g_2525},{(void*)0,&g_2525,&g_2525,&g_2525,(void*)0,(void*)0},{(void*)0,&g_2525,(void*)0,&g_2525,(void*)0,(void*)0}},{{&g_2525,&g_2525,&g_2525,&g_2525,(void*)0,&g_2525},{(void*)0,&g_2525,&g_2525,(void*)0,&g_2525,&g_2525},{(void*)0,(void*)0,(void*)0,(void*)0,&g_2525,(void*)0},{(void*)0,&g_2525,&g_2525,&g_2525,(void*)0,(void*)0},{(void*)0,&g_2525,&g_2525,(void*)0,(void*)0,(void*)0},{(void*)0,&g_2525,(void*)0,&g_2525,&g_2525,&g_2525}},{{&g_2525,(void*)0,&g_2525,(void*)0,&g_2525,(void*)0},{&g_2525,&g_2525,&g_2525,&g_2525,(void*)0,(void*)0},{&g_2525,&g_2525,&g_2525,(void*)0,(void*)0,&g_2525},{(void*)0,&g_2525,(void*)0,(void*)0,(void*)0,&g_2525},{&g_2525,&g_2525,&g_2525,&g_2525,&g_2525,&g_2525},{&g_2525,&g_2525,&g_2525,(void*)0,(void*)0,&g_2525}},{{&g_2525,&g_2525,(void*)0,&g_2525,(void*)0,&g_2525},{(void*)0,&g_2525,(void*)0,(void*)0,&g_2525,(void*)0},{(void*)0,(void*)0,(void*)0,&g_2525,&g_2525,&g_2525},{(void*)0,&g_2525,(void*)0,(void*)0,&g_2525,&g_2525},{(void*)0,&g_2525,&g_2525,(void*)0,&g_2525,&g_2525},{(void*)0,(void*)0,&g_2525,&g_2525,&g_2525,&g_2525}},{{&g_2525,(void*)0,&g_2525,(void*)0,&g_2525,&g_2525},{&g_2525,&g_2525,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_2525,&g_2525,(void*)0,&g_2525,&g_2525},{(void*)0,&g_2525,&g_2525,&g_2525,&g_2525,(void*)0},{&g_2525,&g_2525,(void*)0,&g_2525,(void*)0,(void*)0},{&g_2525,(void*)0,(void*)0,(void*)0,&g_2525,&g_2525}},{{&g_2525,&g_2525,(void*)0,&g_2525,(void*)0,&g_2525},{&g_2525,(void*)0,(void*)0,&g_2525,&g_2525,(void*)0},{(void*)0,(void*)0,&g_2525,(void*)0,(void*)0,&g_2525},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_2525},{&g_2525,(void*)0,&g_2525,(void*)0,&g_2525,&g_2525},{(void*)0,(void*)0,(void*)0,(void*)0,&g_2525,&g_2525}}};
static uint32_t **** volatile g_3548[5][7] = {{&g_2525,(void*)0,&g_2525,&g_2525,&g_2525,&g_2525,&g_2525},{&g_2525,&g_2525,&g_2525,&g_2525,&g_2525,(void*)0,(void*)0},{&g_2525,&g_2525,&g_2525,&g_2525,&g_2525,&g_2525,&g_2525},{&g_2525,(void*)0,&g_2525,&g_2525,&g_2525,(void*)0,&g_2525},{&g_2525,&g_2525,(void*)0,&g_2525,&g_2525,&g_2525,(void*)0}};
static uint32_t **** volatile g_3549[3][6][2] = {{{&g_2525,&g_2525},{&g_2525,(void*)0},{&g_2525,&g_2525},{&g_2525,(void*)0},{&g_2525,&g_2525},{&g_2525,(void*)0}},{{&g_2525,&g_2525},{&g_2525,(void*)0},{&g_2525,&g_2525},{&g_2525,(void*)0},{&g_2525,&g_2525},{&g_2525,(void*)0}},{{&g_2525,&g_2525},{&g_2525,(void*)0},{&g_2525,&g_2525},{&g_2525,(void*)0},{&g_2525,&g_2525},{&g_2525,(void*)0}}};
static const uint16_t *g_3567[2] = {&g_3119,&g_3119};
static const uint16_t **g_3566 = &g_3567[0];
static const uint16_t **g_3569 = &g_3567[0];
static int32_t * const *g_3576 = (void*)0;
static int32_t * const **g_3575 = &g_3576;
static uint32_t g_3623[5] = {1UL,1UL,1UL,1UL,1UL};
static const int32_t ** volatile g_3660 = &g_908;



static uint16_t  func_1(void);
static int64_t  func_11(int32_t  p_12);
static int16_t  func_23(int32_t * const  p_24, uint32_t  p_25, uint32_t  p_26, int8_t * p_27);
static int32_t  func_30(uint64_t * p_31, uint16_t  p_32, int64_t  p_33, uint32_t  p_34);
static uint64_t * func_35(uint64_t * p_36, int8_t  p_37);
static uint64_t * func_38(int8_t  p_39, const int8_t * p_40);
static uint16_t  func_43(uint64_t  p_44, const uint64_t * p_45);
static int16_t  func_50(const int8_t * p_51, uint64_t  p_52, int16_t  p_53, uint64_t  p_54, int32_t * p_55);




static uint16_t  func_1(void)
{ 
    int32_t l_2 = (-6L);
    int8_t *l_9 = &g_10;
    uint16_t *l_3118 = &g_3119;
    int32_t *l_3120 = &g_3121;
    int8_t l_3176 = 0x78L;
    uint64_t *l_3185 = (void*)0;
    uint16_t ****l_3189[5][7][1] = {{{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930}},{{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930}},{{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930}},{{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930}},{{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930},{&g_930}}};
    int32_t l_3212[7][7] = {{(-1L),(-1L),6L,2L,6L,(-1L),(-1L)},{(-1L),(-3L),0x4067AF38L,(-3L),6L,6L,(-3L)},{2L,(-1L),2L,(-3L),(-3L),2L,(-1L)},{(-3L),(-1L),0x4067AF38L,0x4067AF38L,(-1L),(-3L),(-1L)},{2L,(-3L),(-3L),2L,(-1L),2L,(-3L)},{6L,6L,(-3L),0x4067AF38L,(-3L),6L,6L},{6L,(-3L),0x4067AF38L,(-3L),6L,6L,(-3L)}};
    uint16_t *l_3232 = &g_168;
    uint32_t * const ***l_3239 = &g_2809[2];
    int16_t l_3241 = (-9L);
    uint8_t l_3255 = 7UL;
    uint64_t l_3262 = 0x99B11C9DC0EFDA91LL;
    uint64_t l_3264 = 0x07EE264D3BD931A9LL;
    uint8_t ***l_3273 = &g_1971;
    uint8_t ***l_3297 = &g_1971;
    uint16_t l_3300 = 65535UL;
    int32_t l_3334 = 1L;
    const uint32_t l_3371 = 1UL;
    int16_t l_3387 = 0xB71CL;
    uint16_t l_3390[5][1];
    int64_t ** const **l_3488 = (void*)0;
    uint16_t l_3497[4][2] = {{65535UL,1UL},{65535UL,65535UL},{1UL,65535UL},{65535UL,1UL}};
    uint64_t * const ** const * const l_3511 = (void*)0;
    uint64_t * const ** const * const *l_3510 = &l_3511;
    int16_t l_3518 = (-6L);
    int8_t l_3519[5][3] = {{0L,0L,0x19L},{3L,3L,0xE7L},{0L,0L,0x19L},{3L,3L,0xE7L},{0L,0L,0x19L}};
    int8_t l_3520[5] = {0xC0L,0xC0L,0xC0L,0xC0L,0xC0L};
    uint8_t l_3525[2][1];
    uint16_t l_3543 = 0x6EC9L;
    uint16_t l_3544 = 1UL;
    uint32_t ***l_3551 = &g_2527;
    uint16_t l_3573 = 4UL;
    uint16_t l_3582 = 0xB2D0L;
    const uint32_t l_3600 = 0x7134C87DL;
    int8_t l_3647 = 0xB8L;
    uint8_t l_3655 = 0x9FL;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_3390[i][j] = 0xA736L;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_3525[i][j] = 0xFAL;
    }
    (*g_3) |= l_2;
    return (**g_931);
}



static int64_t  func_11(int32_t  p_12)
{ 
    uint64_t *l_13 = &g_14[4][2][4];
    uint16_t l_17 = 6UL;
    int32_t * const l_28 = (void*)0;
    int8_t l_1203 = (-1L);
    const int16_t l_3105 = 1L;
    int32_t *l_3106 = &g_4;
    (*l_3106) = ((g_4 != ((((*l_13)--) >= (l_17 , ((safe_div_func_uint8_t_u_u((((((+(l_13 == l_13)) ^ (safe_div_func_int16_t_s_s(func_23(l_28, (!func_30(func_35(func_38((safe_rshift_func_uint8_t_u_s((((((l_17 , func_43(((g_4 < 0x44BFL) , g_4), l_13)) , l_1203) & g_4) , l_13) == g_564), l_1203)), g_56), l_17), p_12, (**g_737), p_12)), p_12, &l_1203), 1L))) == l_1203) <= l_3105) >= p_12), p_12)) != p_12))) <= 0x3FL)) != 1UL);
    (*l_3106) = (((safe_mod_func_int32_t_s_s(((7UL >= ((*g_56) >= (safe_rshift_func_uint8_t_u_s((**g_1971), 6)))) & (safe_mul_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u(((***g_930) & (safe_lshift_func_uint8_t_u_u(9UL, 2))))), (safe_mod_func_int16_t_s_s(0x4E37L, (***g_930)))))), (*l_3106))) < 0x39418902L) >= (*g_56));
    return p_12;
}



static int16_t  func_23(int32_t * const  p_24, uint32_t  p_25, uint32_t  p_26, int8_t * p_27)
{ 
    uint16_t l_3091[5][2];
    int32_t *l_3093[3][1];
    int16_t l_3094 = 0x5600L;
    int16_t **l_3103 = (void*)0;
    int32_t l_3104 = 8L;
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
            l_3091[i][j] = 1UL;
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_3093[i][j] = &g_62[1];
    }
    l_3091[3][0] ^= (0L || ((void*)0 == &g_2808));
    l_3094 ^= l_3091[2][1];
    (*g_199) = (((***g_1970) && (~(**g_600))) ^ (l_3104 = (((safe_sub_func_uint64_t_u_u(((*g_564) = (safe_unary_minus_func_uint32_t_u((safe_add_func_uint64_t_u_u(((**g_600) ^ (((**g_1580) = (p_24 == ((*p_27) , l_3093[0][0]))) < (((safe_div_func_uint16_t_u_u(((((p_26 , 8UL) < (**g_600)) , (*g_2572)) == l_3103), 1UL)) & (-9L)) , p_25))), p_25))))), 0xD98FFEB866903F71LL)) < (**g_1971)) <= 0UL)));
    return p_26;
}



static int32_t  func_30(uint64_t * p_31, uint16_t  p_32, int64_t  p_33, uint32_t  p_34)
{ 
    uint16_t l_2800[7];
    int32_t l_2803 = 7L;
    const int64_t * const * const l_2833 = &g_738;
    const uint64_t l_2835[5] = {1UL,1UL,1UL,1UL,1UL};
    int32_t l_2868 = (-5L);
    int32_t l_2877 = (-1L);
    int32_t l_2878 = 0L;
    int32_t l_2879 = (-3L);
    int32_t l_2880 = 0x0C371402L;
    int32_t l_2883 = 0L;
    int32_t l_2884 = 0x0583FB75L;
    int32_t l_2887 = (-6L);
    int32_t l_2982 = 0L;
    int8_t ***l_3035 = &g_1580;
    int32_t *l_3047 = &l_2883;
    uint64_t ** const *l_3062 = (void*)0;
    uint64_t ** const **l_3061 = &l_3062;
    int8_t l_3090 = 0xBFL;
    int i;
    for (i = 0; i < 7; i++)
        l_2800[i] = 0xCF3CL;
    if (((((safe_mul_func_uint16_t_u_u(g_2793, (safe_lshift_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(0xB916L, ((**g_1588) = (safe_sub_func_int16_t_s_s(p_34, 0xF7A1L))))) != (((((*g_1972) = p_32) , (p_32 ^= (**g_931))) && (0x0497F247B44BBBFFLL >= (*g_601))) >= p_33)), l_2800[3])))) < 255UL) != 0x26E0553728DB5A0ELL) <= p_34))
    { 
        uint32_t * const *l_2806 = &g_2528[5][0];
        uint32_t * const **l_2805 = &l_2806;
        uint32_t * const ***l_2804[3];
        int32_t l_2822 = 0x644123FAL;
        int32_t l_2836 = 0xBED6FDABL;
        int16_t l_2848 = (-2L);
        const int8_t l_2849 = (-5L);
        int16_t l_2850 = 0x14A9L;
        int8_t **l_2851[4] = {&g_1581,&g_1581,&g_1581,&g_1581};
        const int8_t **l_2852 = &g_56;
        const uint32_t l_2963[1][6][3] = {{{9UL,0x8A054CA6L,0x76CE5798L},{9UL,4294967291UL,0x52D85DD9L},{9UL,1UL,9UL},{9UL,0x8A054CA6L,0x76CE5798L},{9UL,4294967291UL,0x52D85DD9L},{9UL,1UL,9UL}}};
        int16_t l_2975 = 1L;
        int32_t l_2978 = 0x613C3369L;
        uint16_t l_2983 = 1UL;
        uint64_t *l_2986 = &g_83[2];
        uint16_t **** const *l_3059 = &g_929;
        uint8_t l_3060[6];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_2804[i] = &l_2805;
        for (i = 0; i < 6; i++)
            l_3060[i] = 0x31L;
        l_2803 |= (safe_rshift_func_int16_t_s_u((-1L), 13));
lbl_2994:
        (*g_2807) = l_2804[1];
        if ((((*g_199) ^ (((safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((((l_2803 = (safe_div_func_int64_t_s_s(p_33, ((*g_601) = (safe_rshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s(l_2800[3], p_34)), p_32)))))) , ((((void*)0 != &l_2804[1]) && 0xB0L) || (**g_1580))) != 0x989DL), (*g_1581))), (*p_31))) ^ l_2800[3]) != p_34)) & (*g_564)))
        { 
            int32_t *l_2834 = &l_2822;
            int8_t **l_2846 = (void*)0;
            int8_t ***l_2847 = &g_1580;
            int32_t l_2876[4];
            uint16_t l_2888 = 1UL;
            uint32_t **l_2907 = &g_2528[3][0];
            int32_t l_2909[1][6][4] = {{{(-3L),2L,(-3L),(-1L)},{(-3L),(-1L),(-1L),(-3L)},{0x51721E94L,(-1L),0xC18D6539L,(-1L)},{(-1L),2L,0xC18D6539L,0xC18D6539L},{0x51721E94L,0x51721E94L,(-1L),0xC18D6539L},{(-3L),2L,(-3L),(-1L)}}};
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_2876[i] = 4L;
            (*g_266) = ((safe_mod_func_int64_t_s_s(((*g_601) = (((l_2822 , (((p_32 = (((-3L) || 0x12574166F3FD8282LL) && (((*g_932) = (((((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((p_33 = (p_34 ^ (0xE63CL ^ (((safe_add_func_uint16_t_u_u((((*g_1581) = (*g_56)) > (((*l_2834) = ((((&g_738 == l_2833) ^ p_33) < 0xB52FL) ^ (***g_1970))) && l_2835[1])), l_2800[3])) , 6UL) <= 0L)))), (*g_601))), (*p_31))), 4)) >= p_32) , 4L) ^ l_2800[3]) >= l_2836)) | l_2803))) < 0L) , l_2836)) & p_34) | p_34)), l_2800[3])) || 0xB9L);
            l_2834 = &l_2803;
lbl_2914:
            l_2803 = (~(*g_56));
            if ((((safe_mod_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_s(((p_33 | (((l_2851[3] = (((((safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((l_2846 != ((*l_2847) = &g_1581)), 2)), ((((((void*)0 == (*g_1693)) ^ p_32) , 0UL) && (*g_1695)) , l_2848))) , p_34) >= l_2849) > l_2850) , (void*)0)) == l_2852) > 0x2E019F58L)) && p_33), 5)) <= (*l_2834)) == (*g_77)), l_2835[1])) > 0x6AL) , (*l_2834)))
            { 
                int32_t *l_2865 = (void*)0;
                int32_t *l_2866 = &g_62[0];
                int32_t l_2874 = (-6L);
                int32_t l_2885 = 2L;
                int32_t l_2886 = 0xFFB1964AL;
                for (g_993 = 0; (g_993 == 4); g_993++)
                { 
                    if ((*l_2834))
                        break;
                }
                (*l_2866) = (safe_sub_func_uint8_t_u_u((((*l_2834) = (safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((1L > 0x0DB9L), 12)), ((**g_1430) == (void*)0))), ((**g_1588) = (**g_1588)))), (***g_930)))) < 0x73847405L), (*g_1972)));
                l_2868 &= ((p_34 = (*l_2834)) , ((safe_unary_minus_func_uint16_t_u(p_33)) != (((*g_564) = (*p_31)) == (l_2822 |= (((*l_2834) = 1UL) , 0x4F6D42315C3F7780LL)))));
                for (g_2183 = 0; (g_2183 != 15); ++g_2183)
                { 
                    int32_t l_2871 = 0x9DEDD661L;
                    int32_t *l_2873[5][1][3] = {{{&g_185,&g_62[2],&g_185}},{{&g_185,&g_62[2],&g_185}},{{&g_185,&g_62[2],&g_185}},{{&g_185,&g_62[2],&g_185}},{{&g_185,&g_62[2],&g_185}}};
                    int32_t l_2875[1][5][5] = {{{(-1L),(-1L),(-7L),(-1L),(-1L)},{1L,(-1L),0x2A96C78AL,(-1L),0x2A96C78AL},{0x2A96C78AL,0x2A96C78AL,(-7L),(-1L),0x75832D1CL},{(-1L),1L,1L,(-1L),0x2A96C78AL},{(-1L),(-1L),0xF0F50A32L,0xF0F50A32L,(-1L)}}};
                    int64_t l_2882[4][2] = {{0x9D0FFDAA04E18D10LL,0x9D0FFDAA04E18D10LL},{(-8L),0x9D0FFDAA04E18D10LL},{0x9D0FFDAA04E18D10LL,(-8L)},{0x9D0FFDAA04E18D10LL,0x9D0FFDAA04E18D10LL}};
                    int i, j, k;
                    ++l_2888;
                }
            }
            else
            { 
                uint8_t l_2908 = 0xBCL;
                int8_t ****l_2928 = &l_2847;
                (*l_2834) = (safe_add_func_int8_t_s_s(3L, (((safe_mod_func_int64_t_s_s(((safe_mod_func_int8_t_s_s(l_2878, p_33)) == (safe_unary_minus_func_int8_t_s(p_32))), p_34)) , ((safe_mod_func_uint64_t_u_u(0UL, ((18446744073709551610UL | 0x4EF0979E9612D309LL) , (*l_2834)))) == 0L)) , (*g_56))));
                if (l_2888)
                    goto lbl_2911;
lbl_2911:
                if ((((safe_unary_minus_func_uint16_t_u(((safe_lshift_func_uint8_t_u_s(((*g_564) , 0UL), (((*g_600) = (*g_600)) != (*g_737)))) , ((safe_mod_func_int8_t_s_s(((*g_1581) = ((*l_2834) = (safe_sub_func_int64_t_s_s((((***g_1970) , (((p_34 == (((void*)0 != l_2907) , 0x72A849AEL)) , 0x046CD1FD748F7114LL) == 0x859C59CC176CA273LL)) , l_2908), (*l_2834))))), l_2909[0][3][2])) <= 0x88L)))) >= (*p_31)) , p_33))
                { 
                    return l_2850;
                }
                else
                { 
                    int32_t *l_2910[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2910[i] = &l_2884;
                    (*l_2834) = 1L;
                    (*g_1848) = &l_2880;
                    l_2910[1] = &l_2876[1];
                    (*g_1848) = &l_2836;
                }
                for (l_2908 = 0; (l_2908 > 26); ++l_2908)
                { 
                    int64_t l_2921 = 0x77B062B4DB6790EBLL;
                    if (l_2836)
                        goto lbl_2914;
                    l_2887 &= (safe_lshift_func_uint8_t_u_u(((((safe_sub_func_int8_t_s_s((*g_56), 0xD5L)) != 0x1C7CL) > (safe_mul_func_int8_t_s_s(l_2849, ((((((**g_1580) = ((***g_930) , ((*g_1988) >= p_32))) != l_2921) , l_2921) > 65534UL) , 0x2CL)))) & (*g_738)), (*g_1972)));
                    if (p_32)
                        break;
                }
                l_2836 = (safe_mul_func_uint16_t_u_u((safe_div_func_int64_t_s_s(((safe_sub_func_uint16_t_u_u((&g_1580 != ((*l_2928) = &g_1580)), p_34)) ^ (*g_56)), p_33)), (((safe_mul_func_int8_t_s_s(((*g_1581) & 0x4EL), (**g_1971))) & (*g_932)) , p_32)));
            }
        }
        else
        { 
            int64_t ***l_2945 = &g_600;
            int32_t l_2965 = 0x1C9B5102L;
            int32_t l_2972 = (-5L);
            int32_t l_2976 = (-3L);
            int32_t l_2980 = 7L;
            int32_t l_2981 = 1L;
            const uint8_t l_2992 = 249UL;
            int32_t *l_3013 = &l_2972;
            uint32_t **l_3042[7] = {&g_2528[5][0],&g_2528[5][0],&g_2528[5][0],&g_2528[5][0],&g_2528[5][0],&g_2528[5][0],&g_2528[5][0]};
            int i;
            for (l_2878 = (-1); (l_2878 < (-1)); l_2878 = safe_add_func_int16_t_s_s(l_2878, 7))
            { 
                uint16_t l_2941 = 0xB15EL;
                int32_t l_2964 = 0L;
                int32_t l_2969 = 0xE4602D04L;
                int32_t l_2970 = 0L;
                int32_t l_2971 = 0xC84F8755L;
                int32_t l_2973 = 0xDF2D374DL;
                int32_t l_2974 = 0x1AD3081AL;
                int32_t l_2977 = 0xEACA1449L;
                int32_t l_2979 = 0xFDB67132L;
                int32_t *l_3012 = (void*)0;
                int8_t ***l_3036 = &g_1580;
                if (((safe_lshift_func_uint8_t_u_u(((p_32 = ((*g_1972) >= ((**g_1580) = (*g_56)))) , (safe_mul_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(((*p_31)--), l_2941)), (safe_mul_func_int8_t_s_s(((*g_1695) , (safe_unary_minus_func_uint64_t_u((0UL > 0x0805788CL)))), ((*g_1581) = (&g_737 == l_2945))))))), (**g_1971))) | 0x9900L))
                { 
                    int32_t l_2955[5] = {2L,2L,2L,2L,2L};
                    uint32_t *l_2956 = &g_210;
                    int32_t **l_2962[3][1];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_2962[i][j] = &g_268[1][0];
                    }
                    l_2822 = (safe_div_func_int16_t_s_s((!((safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((l_2833 != ((*l_2945) = &g_601)), 0x4EL)) >= (((safe_rshift_func_uint16_t_u_u((((*l_2956) = (l_2955[2] || l_2955[3])) < (safe_mul_func_uint8_t_u_u((l_2884 = (((l_2965 = (l_2955[2] > (l_2964 |= (~((safe_unary_minus_func_uint16_t_u(((!(((l_2962[1][0] == (void*)0) , 1UL) < (-1L))) ^ (*g_77)))) & l_2963[0][2][1]))))) <= p_34) && (*g_292))), 0L))), 13)) , 1UL) , (-4L))), 0x01L)) , l_2964)), p_34));
                    (*g_1848) = &l_2836;
                    return l_2965;
                }
                else
                { 
                    int32_t *l_2966 = &l_2868;
                    int32_t *l_2967 = &l_2822;
                    int32_t *l_2968[5][1][3] = {{{&g_185,&g_185,&g_185}},{{&l_2877,&l_2964,&l_2877}},{{&g_185,&g_185,&g_185}},{{&l_2877,&l_2964,&l_2877}},{{&g_185,&g_185,&g_185}}};
                    int i, j, k;
                    l_2983++;
                }
                if (p_34)
                { 
                    uint32_t l_2991 = 18446744073709551614UL;
                    if (p_33)
                        break;
                    (*g_2993) = (((l_2974 , l_2986) != (void*)0) <= (safe_mul_func_int16_t_s_s((**g_1588), (((safe_div_func_uint64_t_u_u((((0UL || l_2991) | (0xF5D117469D4DF5E7LL < l_2972)) & l_2980), l_2992)) ^ l_2963[0][2][1]) && p_34))));
                }
                else
                { 
                    uint16_t l_3001 = 0x60DFL;
                    int16_t **l_3010 = &g_1589[0][1];
                    int32_t *l_3011[6][5] = {{&l_2974,&l_2974,&l_2974,&l_2974,&l_2974},{&l_2978,&l_2978,&l_2978,&l_2978,&l_2978},{&l_2974,&l_2974,&l_2974,&l_2974,&l_2974},{&l_2978,&l_2978,&l_2978,&l_2978,&l_2978},{&l_2974,&l_2974,&l_2974,&l_2974,&l_2974},{&l_2978,&l_2978,&l_2978,&l_2978,&l_2978}};
                    int i, j;
                    if (p_32)
                        break;
                    if (g_86)
                        goto lbl_2994;
                    l_2965 &= (((safe_sub_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((((**g_1588) ^= (((((l_3001 , (((safe_sub_func_uint16_t_u_u(((l_2878 , (safe_lshift_func_int8_t_s_u(((l_2848 , (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(0x11L, 0)), l_2980))) , (*g_56)), 0))) != ((*g_2572) != l_3010)), 7L)) , (void*)0) == (void*)0)) && 255UL) > p_34) > l_2800[3]) | l_2879)) , p_32) | (***g_1970)), l_2884)), p_33)) | 4L) >= p_34), 0x3707L)) , 0x39L) || (-1L));
                }
                for (g_2329 = 2; (g_2329 >= 0); g_2329 -= 1)
                { 
                    int i, j;
                    l_2974 = p_33;
                    l_3012 = &l_2822;
                    l_3013 = &l_2836;
                }
                for (l_2975 = (-12); (l_2975 < (-7)); ++l_2975)
                { 
                    int32_t *l_3020 = (void*)0;
                    int32_t *l_3021 = (void*)0;
                    int32_t *l_3022 = &g_62[0];
                    uint64_t *l_3028 = (void*)0;
                    uint64_t *l_3029 = &g_3030;
                    int8_t l_3041[3];
                    uint32_t ***l_3043 = &g_2527;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_3041[i] = 1L;
                    (*l_3013) = l_2963[0][3][0];
                    (*l_3013) = (p_32 ^ (**g_1588));
                    (*l_3013) &= ((safe_rshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s(p_34, (*p_31))), 0)) != (*g_325));
                    l_2974 |= ((*l_3022) &= l_2836);
                    (*l_3022) = (safe_div_func_int16_t_s_s((l_2835[1] != ((+(safe_sub_func_uint64_t_u_u((*p_31), (++(*l_3029))))) != (safe_add_func_uint8_t_u_u(p_33, (((l_3035 = &g_1580) == l_3036) != ((safe_lshift_func_uint8_t_u_u(((**g_1971) ^= (((safe_rshift_func_uint16_t_u_u(l_3041[2], 14)) >= ((((*l_3043) = l_3042[0]) == (void*)0) , 255UL)) | (-1L))), l_2835[2])) >= p_32)))))), 0x37F6L));
                }
                for (l_2964 = 0; (l_2964 >= (-2)); --l_2964)
                { 
                    uint64_t l_3046 = 18446744073709551615UL;
                    (*l_3013) = p_34;
                    (*l_3013) = p_34;
                    if (l_3046)
                        break;
                    l_3047 = &l_2965;
                }
            }
            (*l_3013) |= p_32;
            for (g_86 = 0; (g_86 <= 2); g_86 += 1)
            { 
                int i;
                return g_177[g_86];
            }
        }
        for (g_1839 = 0; (g_1839 != 51); g_1839 = safe_add_func_int8_t_s_s(g_1839, 1))
        { 
            return p_34;
        }
        l_2822 = (safe_add_func_uint16_t_u_u(((((p_33 & (safe_add_func_uint32_t_u_u(((void*)0 == &l_2800[6]), (safe_mul_func_uint8_t_u_u((+(*g_1695)), 0x99L))))) < p_33) && (&g_929 == l_3059)) , l_3060[1]), (*g_325)));
    }
    else
    { 
        (*l_3047) &= (-1L);
        (*g_3063) = l_3061;
    }
    for (p_32 = 0; (p_32 == 33); p_32++)
    { 
        int8_t l_3082[5];
        int32_t l_3089[6][6];
        int i, j;
        for (i = 0; i < 5; i++)
            l_3082[i] = 0x08L;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 6; j++)
                l_3089[i][j] = (-1L);
        }
        l_2868 |= (((safe_sub_func_int16_t_s_s(((safe_mod_func_int32_t_s_s((safe_div_func_int8_t_s_s((safe_div_func_int8_t_s_s((((((safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s((l_3082[4] = (p_32 > ((safe_rshift_func_int16_t_s_u((*g_325), 4)) , p_32))), p_34)), (safe_rshift_func_uint16_t_u_s(p_34, (((safe_lshift_func_int8_t_s_u((p_33 > (safe_add_func_int8_t_s_s(4L, (**g_1580)))), 3)) | (**g_1694)) < p_34))))) >= (*p_31)) | p_32) || l_3082[4]) >= 0xB9E5CC941BB7C9D0LL), (*g_1972))), p_32)), l_3089[0][0])) <= l_3089[0][0]), p_34)) && (*g_601)) || p_32);
    }
    return l_3090;
}



static uint64_t * func_35(uint64_t * p_36, int8_t  p_37)
{ 
    uint8_t l_1938 = 3UL;
    uint32_t ***l_1942 = (void*)0;
    uint32_t ****l_1941 = &l_1942;
    int32_t l_1943 = 0x466240E9L;
    const uint64_t l_2012[5][4][2] = {{{18446744073709551615UL,0xF18A0010FABF3F8ALL},{18446744073709551615UL,1UL},{0xEEF13DB52E68D0E8LL,0xEEF13DB52E68D0E8LL},{1UL,18446744073709551615UL}},{{0xF18A0010FABF3F8ALL,18446744073709551615UL},{1UL,0xEEF13DB52E68D0E8LL},{0xEEF13DB52E68D0E8LL,1UL},{18446744073709551615UL,0xF18A0010FABF3F8ALL}},{{18446744073709551615UL,1UL},{0xEEF13DB52E68D0E8LL,0xEEF13DB52E68D0E8LL},{1UL,18446744073709551615UL},{0xF18A0010FABF3F8ALL,18446744073709551615UL}},{{1UL,0xEEF13DB52E68D0E8LL},{0xEEF13DB52E68D0E8LL,1UL},{18446744073709551615UL,0xF18A0010FABF3F8ALL},{18446744073709551615UL,1UL}},{{0xEEF13DB52E68D0E8LL,0xEEF13DB52E68D0E8LL},{1UL,18446744073709551615UL},{0xF18A0010FABF3F8ALL,18446744073709551615UL},{1UL,0xEEF13DB52E68D0E8LL}}};
    int32_t l_2026[5];
    uint32_t l_2032 = 0xE1D4B5F4L;
    uint16_t ***l_2035[7][7];
    uint16_t *l_2038 = &g_883[2][2];
    uint16_t ** const l_2037 = &l_2038;
    uint16_t ** const *l_2036 = &l_2037;
    uint64_t *l_2044 = &g_81[0];
    uint64_t l_2123 = 18446744073709551613UL;
    int64_t l_2159[7] = {0x3DBFB0F6521DB6D3LL,0x3DBFB0F6521DB6D3LL,0x3DBFB0F6521DB6D3LL,0x3DBFB0F6521DB6D3LL,0x3DBFB0F6521DB6D3LL,0x3DBFB0F6521DB6D3LL,0x3DBFB0F6521DB6D3LL};
    int32_t ****l_2236 = (void*)0;
    int32_t *****l_2235 = &l_2236;
    uint8_t l_2271 = 255UL;
    int32_t l_2364 = 0xFFB9DE4BL;
    uint64_t l_2365 = 2UL;
    uint8_t **l_2401 = (void*)0;
    int16_t **l_2431[6][6][6] = {{{&g_1589[0][1],&g_1589[0][3],&g_1589[0][1],&g_1589[0][1],(void*)0,&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][0],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][0],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],(void*)0,&g_1589[0][1],&g_1589[0][1],&g_1589[0][3]}},{{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][0]},{&g_1589[0][0],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][0]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][0],&g_1589[0][3]},{&g_1589[0][1],&g_1589[0][1],(void*)0,&g_1589[0][0],(void*)0,&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][3],&g_1589[0][0],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][0],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]}},{{&g_1589[0][0],&g_1589[0][0],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][3],&g_1589[0][1],&g_1589[0][1],(void*)0,&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][0],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][0],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]}},{{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],(void*)0,&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][3],(void*)0,&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],(void*)0,&g_1589[0][3]}},{{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],(void*)0,&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][3],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][3],&g_1589[0][1],&g_1589[0][0],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][0],&g_1589[0][1],&g_1589[0][1],&g_1589[0][0],&g_1589[0][1],&g_1589[0][3]}},{{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][3],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],(void*)0,&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][3],(void*)0,&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]},{&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1],&g_1589[0][1]}}};
    uint32_t *l_2490 = (void*)0;
    uint32_t *l_2523 = &g_1839;
    uint32_t **l_2522 = &l_2523;
    uint32_t ***l_2521 = &l_2522;
    int64_t ***l_2530 = &g_600;
    const int32_t ***l_2577 = &g_1848;
    int64_t l_2641[2][6] = {{1L,(-1L),0L,0L,(-1L),1L},{0x225A566152427952LL,1L,0L,1L,0x225A566152427952LL,0x225A566152427952LL}};
    const uint16_t l_2683 = 65535UL;
    int32_t * const l_2725 = &g_4;
    const int64_t l_2760[7] = {1L,1L,1L,1L,1L,1L,1L};
    int32_t l_2764[7];
    const int64_t l_2768 = 0xC072A49AABAD8005LL;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_2026[i] = (-4L);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
            l_2035[i][j] = (void*)0;
    }
    for (i = 0; i < 7; i++)
        l_2764[i] = (-1L);
    --l_1938;
    l_1943 ^= ((void*)0 == l_1941);
    return p_36;
}



static uint64_t * func_38(int8_t  p_39, const int8_t * p_40)
{ 
    uint32_t ***l_1212 = (void*)0;
    int32_t l_1220[5];
    uint16_t *****l_1250 = &g_929;
    int32_t **l_1302 = (void*)0;
    int32_t ***l_1301 = &l_1302;
    int32_t ****l_1300[7];
    uint64_t *l_1320 = &g_83[2];
    const int32_t *l_1343 = &g_62[0];
    int32_t * const **l_1355 = (void*)0;
    uint16_t l_1523 = 0xF46FL;
    uint64_t *** const l_1539 = &g_562;
    int64_t l_1544 = 0xBBE9CEEA7F35A1C4LL;
    const uint64_t l_1568 = 18446744073709551615UL;
    int64_t l_1593[7];
    int16_t l_1626 = 3L;
    int32_t *l_1702 = &g_86;
    int64_t l_1705 = (-1L);
    const int32_t l_1789 = 6L;
    int32_t l_1854 = 0x871A289CL;
    int8_t l_1863 = 0L;
    int32_t *****l_1918 = (void*)0;
    uint64_t *l_1937[7][7][2] = {{{&g_83[0],&g_81[0]},{&g_81[0],&g_83[0]},{&g_81[0],&g_81[0]},{&g_83[0],&g_81[0]},{&g_81[0],&g_83[0]},{&g_81[0],&g_81[0]},{&g_83[0],&g_81[0]}},{{&g_81[0],&g_83[0]},{&g_81[0],&g_81[0]},{&g_83[0],&g_81[0]},{&g_81[0],&g_83[0]},{&g_81[0],&g_81[0]},{&g_83[0],&g_81[0]},{&g_81[0],&g_83[0]}},{{&g_81[0],&g_81[0]},{&g_83[0],&g_81[0]},{&g_81[0],&g_83[0]},{&g_81[0],&g_81[0]},{&g_83[0],&g_81[0]},{&g_81[0],&g_83[0]},{&g_81[0],&g_81[0]}},{{&g_83[0],&g_81[0]},{&g_81[0],&g_83[0]},{&g_81[0],&g_81[0]},{&g_83[0],&g_81[0]},{&g_81[0],&g_83[0]},{&g_81[0],&g_81[0]},{&g_83[0],&g_81[0]}},{{&g_81[0],&g_83[0]},{&g_81[0],&g_81[0]},{&g_83[0],&g_81[0]},{&g_81[0],&g_83[0]},{&g_81[0],&g_83[0]},{&g_81[0],&g_83[0]},{&g_83[0],&g_81[0]}},{{&g_83[0],&g_83[0]},{&g_81[0],&g_83[0]},{&g_83[0],&g_81[0]},{&g_83[0],&g_83[0]},{&g_81[0],&g_83[0]},{&g_83[0],&g_81[0]},{&g_83[0],&g_83[0]}},{{&g_81[0],&g_83[0]},{&g_83[0],&g_81[0]},{&g_83[0],&g_83[0]},{&g_81[0],&g_83[0]},{&g_83[0],&g_81[0]},{&g_83[0],&g_83[0]},{&g_81[0],&g_83[0]}}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1220[i] = 0xDA26F303L;
    for (i = 0; i < 7; i++)
        l_1300[i] = &l_1301;
    for (i = 0; i < 7; i++)
        l_1593[i] = 4L;
    for (g_57 = 0; (g_57 < (-25)); --g_57)
    { 
        int32_t *l_1213 = &g_62[0];
        int32_t **l_1214 = (void*)0;
        int32_t **l_1215 = &g_268[1][2];
        int32_t **l_1216 = &l_1213;
        uint32_t *l_1219 = &g_210;
        uint32_t **l_1218[1];
        uint32_t ***l_1217[1][4] = {{&l_1218[0],&l_1218[0],&l_1218[0],&l_1218[0]}};
        uint8_t ***l_1236 = (void*)0;
        uint16_t *****l_1249 = &g_929;
        int32_t l_1266 = 0xCEB412BDL;
        int32_t l_1269 = 0x1F9E4715L;
        int32_t l_1271[2][5][4] = {{{8L,(-1L),0L,(-1L)},{(-1L),(-1L),0L,0L},{8L,8L,(-1L),0L},{0xC8DAC412L,(-1L),0xC8DAC412L,(-1L)},{0xC8DAC412L,(-1L),(-1L),0xC8DAC412L}},{{8L,(-1L),0L,(-1L)},{(-1L),(-1L),0L,0L},{8L,8L,(-1L),0L},{0xC8DAC412L,(-1L),0xC8DAC412L,(-1L)},{0xC8DAC412L,(-1L),(-1L),0xC8DAC412L}}};
        int32_t ***l_1299 = (void*)0;
        int32_t ****l_1298 = &l_1299;
        uint64_t *l_1319 = &g_78;
        int32_t ***l_1357 = &l_1215;
        uint16_t * const * const l_1364 = (void*)0;
        uint16_t * const * const *l_1363 = &l_1364;
        uint16_t * const * const **l_1362[6][3][4] = {{{&l_1363,&l_1363,&l_1363,&l_1363},{&l_1363,&l_1363,(void*)0,&l_1363},{&l_1363,(void*)0,&l_1363,(void*)0}},{{&l_1363,(void*)0,&l_1363,&l_1363},{(void*)0,&l_1363,&l_1363,&l_1363},{(void*)0,&l_1363,(void*)0,&l_1363}},{{&l_1363,&l_1363,&l_1363,&l_1363},{&l_1363,&l_1363,(void*)0,&l_1363},{&l_1363,&l_1363,(void*)0,&l_1363}},{{&l_1363,(void*)0,&l_1363,&l_1363},{&l_1363,(void*)0,(void*)0,&l_1363},{(void*)0,&l_1363,&l_1363,&l_1363}},{{(void*)0,&l_1363,&l_1363,&l_1363},{&l_1363,&l_1363,&l_1363,&l_1363},{&l_1363,&l_1363,(void*)0,&l_1363}},{{&l_1363,&l_1363,&l_1363,&l_1363},{&l_1363,(void*)0,&l_1363,&l_1363},{&l_1363,(void*)0,(void*)0,&l_1363}}};
        uint16_t * const * const ***l_1361 = &l_1362[1][0][2];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1218[i] = &l_1219;
        if ((safe_rshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s(((l_1212 == ((((*l_1216) = l_1213) != (void*)0) , l_1217[0][3])) != ((l_1216 == (void*)0) == ((**g_600) = (**g_737)))), p_39)), 1)))
        { 
            (**l_1216) &= (l_1220[3] | p_39);
        }
        else
        { 
            int16_t l_1253 = (-8L);
            int32_t *l_1256 = &g_86;
            uint16_t *l_1257 = &g_934;
            int32_t l_1265 = 0x6680906EL;
            int32_t l_1268 = 1L;
            int32_t l_1270 = 0x90CA58A6L;
            int32_t l_1282 = 0x3144BF2EL;
            int32_t l_1284 = 0xD18FDE02L;
            int32_t l_1285[3][5][6] = {{{0xC3CC9252L,0x8E0847F0L,(-1L),0xCC810D8FL,(-10L),0xA420A876L},{0x4F67C692L,9L,0x8E0847F0L,0xB704799BL,0x8E0847F0L,9L},{0xD052779EL,0L,0x4F67C692L,0xA420A876L,(-3L),0xCD355636L},{0xB704799BL,0xF0E6ADDCL,1L,0x75B98829L,0xF5A201D6L,0x734D4CDFL},{0xE662615EL,0xF0E6ADDCL,0xCC810D8FL,0x5FFBC5D1L,(-3L),0xD052779EL}},{{1L,0L,0x75B98829L,0xA5B0CCB1L,0x8E0847F0L,(-1L)},{1L,9L,0xE662615EL,(-1L),(-10L),(-1L)},{0xCC810D8FL,1L,0xC3CC9252L,0x2E6AB04BL,0x2E6AB04BL,0xC3CC9252L},{0xC3CC9252L,0xC3CC9252L,0xA420A876L,0x734D4CDFL,1L,(-9L)},{0x8E0847F0L,0xF0E6ADDCL,0L,(-1L),0xB704799BL,0xA420A876L}},{{(-4L),0x8E0847F0L,0L,0xE662615EL,0xC3CC9252L,(-9L)},{0xA5B0CCB1L,0xE662615EL,0xA420A876L,0xE0E1436AL,(-1L),0xC3CC9252L},{0xE0E1436AL,(-1L),0xC3CC9252L,0xF5A201D6L,0L,(-1L)},{(-3L),0xA420A876L,0x4F67C692L,0L,0xD052779EL,0L},{0xD052779EL,9L,0xD052779EL,0L,0xA5B0CCB1L,0L}}};
            int32_t *****l_1303 = &l_1300[6];
            uint8_t *l_1309 = &g_110;
            uint64_t l_1310 = 1UL;
            uint8_t *l_1311 = &g_575[3];
            uint64_t ***l_1315 = &g_562;
            int32_t *l_1324 = (void*)0;
            int64_t l_1376 = 1L;
            int32_t l_1378 = 0xA59C1257L;
            int8_t l_1389 = 0x37L;
            uint32_t l_1394 = 3UL;
            int i, j, k;
            for (g_110 = 22; (g_110 >= 19); g_110--)
            { 
                uint32_t l_1251 = 6UL;
                (*l_1216) = (void*)0;
                (*g_1223) &= p_39;
                for (g_185 = 0; (g_185 == 23); g_185++)
                { 
                    int32_t *l_1227 = &l_1220[3];
                    int32_t l_1238 = (-8L);
                    (*l_1227) ^= p_39;
                    l_1238 = (safe_mod_func_int8_t_s_s(1L, (l_1220[3] = (safe_sub_func_uint16_t_u_u((((*l_1219)++) == p_39), (((safe_div_func_int16_t_s_s((1UL & ((((((l_1236 != l_1236) | (((~((p_39 , p_39) <= g_83[2])) != p_39) || 0xC9B4L)) ^ 1UL) , (*g_325)) || p_39) != p_39)), p_39)) && (*g_56)) , 0x38E8L))))));
                    (*l_1227) = (0xB4L > (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((((*l_1219)--) ^ (*g_3)) > (p_39 ^ (safe_div_func_uint16_t_u_u(((g_57 || g_81[0]) | (safe_rshift_func_int16_t_s_s((((l_1250 = l_1249) == &g_929) == l_1251), g_62[0]))), 65534UL)))), 10)), (*g_56))));
                    if (p_39)
                        break;
                }
            }
            if (p_39)
                continue;
            l_1253 ^= p_39;
            for (g_993 = 7; (g_993 < 21); g_993 = safe_add_func_int64_t_s_s(g_993, 9))
            { 
                uint32_t *l_1258[3][2] = {{&g_210,&g_210},{&g_210,&g_210},{&g_210,&g_210}};
                int16_t *l_1260[7][5] = {{&g_622,&g_622,&g_622,&g_622,&g_622},{&g_622,&g_622,&g_622,&g_622,&g_622},{&g_622,&g_622,&g_622,&g_622,&g_622},{&g_622,&g_622,&g_622,&g_622,&g_622},{&g_622,&g_622,&g_622,&g_622,&g_622},{&g_622,&g_622,&g_622,&g_622,&g_622},{&g_622,&g_622,&g_622,&g_622,&g_622}};
                int32_t l_1261 = 0x7D5DD23CL;
                int32_t l_1267 = 0x0A8D812FL;
                uint8_t l_1273 = 0x22L;
                int32_t l_1276 = 9L;
                int32_t l_1278 = 1L;
                int32_t l_1279 = 2L;
                int32_t l_1281 = 0x7A78268AL;
                int32_t l_1283 = 0L;
                int32_t l_1286 = (-9L);
                int32_t l_1287 = (-1L);
                int32_t l_1288 = 1L;
                int32_t l_1289 = 0xD7385C25L;
                int32_t l_1290[5][3] = {{0x206B680FL,0x206B680FL,0x98FB9527L},{0x5647D417L,(-7L),1L},{(-1L),0x206B680FL,(-1L)},{(-1L),0x5647D417L,0x206B680FL},{0x5647D417L,(-1L),(-1L)}};
                int i, j;
                (*l_1215) = l_1256;
                (*l_1256) |= ((((void*)0 != l_1257) || p_39) | (((g_1259 = l_1258[0][1]) != (((((((l_1261 ^= ((*g_325) = p_39)) && l_1261) , l_1220[4]) , (*l_1250)) != (*l_1249)) && p_39) , (void*)0)) , p_39));
                for (g_78 = (-1); (g_78 == 14); ++g_78)
                { 
                    int32_t *l_1264[2][1];
                    int32_t l_1272 = (-3L);
                    int8_t l_1277[2][7][7] = {{{7L,7L,7L,7L,7L,7L,7L},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{7L,7L,7L,7L,7L,7L,7L},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{7L,7L,7L,7L,7L,7L,7L},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{7L,7L,7L,7L,7L,7L,7L}},{{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{7L,7L,7L,7L,7L,7L,7L},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{7L,7L,7L,7L,7L,7L,7L},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{7L,7L,7L,7L,7L,7L,7L},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)}}};
                    int32_t l_1280 = 1L;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1264[i][j] = &g_185;
                    }
                    if ((*l_1256))
                        break;
                    l_1273--;
                    (*l_1256) = 1L;
                    ++g_1291[1];
                    (*l_1256) &= ((***g_930) ^ (((*l_1257)++) <= p_39));
                }
            }
            if (((((0x689CL && (*l_1256)) , l_1298) != ((*l_1303) = l_1300[6])) == (((!((safe_add_func_uint8_t_u_u(g_883[0][4], ((*l_1311) = (safe_mod_func_uint64_t_u_u(((*g_564) = ((((((*l_1309) = g_81[0]) && (*g_56)) , l_1310) || 0xEC361907L) & 0UL)), p_39))))) != p_39)) >= 0x42E04DF00B449919LL) == p_39)))
            { 
                int8_t *l_1316 = (void*)0;
                int8_t *l_1317 = &g_1318[4][3];
                if ((((2UL ^ ((*l_1309) = ((*l_1311) = ((+((*l_1317) = ((((p_39 < 4294967292UL) <= (!(p_39 | 0xC51395801AA7EA2FLL))) , (!0UL)) <= ((void*)0 == l_1315)))) , 0UL)))) ^ 18446744073709551615UL) == (-1L)))
                { 
                    return l_1319;
                }
                else
                { 
                    return l_1320;
                }
            }
            else
            { 
                uint8_t l_1321[7] = {0x7CL,3UL,3UL,0x7CL,3UL,3UL,0x7CL};
                const int32_t *l_1340 = (void*)0;
                int32_t l_1344 = 0x58045850L;
                uint8_t l_1384 = 1UL;
                int32_t l_1387 = 0x844AA9D6L;
                int32_t l_1388 = 0L;
                int32_t l_1390 = 7L;
                int32_t l_1391 = 9L;
                int32_t l_1392 = 5L;
                int32_t l_1393 = 0x3AF0FAF1L;
                int i;
                if (p_39)
                { 
                    uint32_t l_1335 = 0xDA72578DL;
                    l_1321[4]--;
                    (*l_1216) = l_1324;
                    (*l_1256) = (safe_sub_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((((((&g_1318[4][3] == &g_57) || (-1L)) <= (safe_add_func_uint16_t_u_u(((((safe_rshift_func_int16_t_s_u((*g_325), (((safe_mul_func_uint16_t_u_u((l_1335 >= (*g_56)), (safe_sub_func_uint8_t_u_u((~(-1L)), p_39)))) > g_1318[2][0]) && 0xBF3A6E25L))) >= 0xAB268B19A3E46B65LL) ^ l_1335) >= l_1321[5]), (**g_931)))) < g_1339) & p_39), p_39)), p_39));
                }
                else
                { 
                    const int32_t **l_1341 = &l_1340;
                    const int32_t **l_1342[4][5] = {{&g_908,&g_908,&g_908,&g_908,&g_908},{(void*)0,&g_908,&g_908,(void*)0,&g_908},{&g_908,&g_908,&g_908,&g_908,&g_908},{&g_908,(void*)0,&g_908,&g_908,(void*)0}};
                    int i, j;
                    l_1343 = ((*l_1341) = l_1340);
                    g_1345[0][2][3] &= (l_1344 = 0xDD9987BAL);
                    if ((*g_266))
                        continue;
                }
                (*l_1215) = &l_1344;
                if ((*g_3))
                { 
                    int32_t * const ***l_1356 = &l_1355;
                    int32_t l_1375 = 0xB69F41C5L;
                    int64_t l_1377 = 0x7A3A001A3104A347LL;
                    (*g_199) = (safe_add_func_uint64_t_u_u((!((((safe_lshift_func_int16_t_s_s((safe_sub_func_int32_t_s_s(p_39, ((safe_add_func_uint32_t_u_u(((((((*l_1356) = l_1355) != ((*l_1298) = l_1357)) ^ ((((safe_rshift_func_int16_t_s_s(((l_1361 = g_1360) != (void*)0), 9)) ^ (l_1375 &= (l_1344 ^= ((((safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u((safe_sub_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(((((*l_1320) = (*g_564)) < 0x0638A86CD7E64429LL) , (*l_1256)), p_39)) != g_575[0]), (***g_930))) >= 0x2B45L) , 3UL), (***g_930))), 11)), 1UL)) , (-1L)) < p_39) , p_39)))) , 0x46L) | (*l_1256))) <= 250UL) <= 1L), l_1376)) < (-5L)))), p_39)) , l_1377) | l_1378) , p_39)), (*g_77)));
                    (***l_1298) = &l_1344;
                    if (l_1344)
                        break;
                    (*l_1256) = ((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(0xC0L, 1L)), 14)) || (*g_56));
                }
                else
                { 
                    int32_t l_1383 = 0x6852CE10L;
                    if (l_1383)
                        break;
                    l_1384++;
                    (*l_1215) = (void*)0;
                }
                l_1394--;
            }
        }
        l_1271[0][3][3] &= (*g_524);
    }
    (*g_298) = (void*)0;
    (*g_302) = (&g_325 != (void*)0);
    g_1397[3][0] = (void*)0;
    for (g_622 = 28; (g_622 != 13); g_622--)
    { 
        int64_t l_1405 = 6L;
        int32_t l_1421 = 0x520A408FL;
        const uint32_t **l_1427 = (void*)0;
        int32_t ****l_1466 = &l_1301;
        uint32_t l_1566 = 0UL;
        uint16_t **l_1584 = &g_932;
        int16_t **l_1591 = &g_1589[0][1];
        int32_t l_1629 = (-3L);
        int32_t l_1630 = (-1L);
        int32_t l_1631[1][1][7] = {{{0x40DE0C41L,0x40DE0C41L,0x40DE0C41L,0x40DE0C41L,0x40DE0C41L,0x40DE0C41L,0x40DE0C41L}}};
        int32_t l_1639 = 0x91355754L;
        uint8_t l_1680 = 0x98L;
        uint32_t l_1681 = 0UL;
        int8_t **l_1689 = &g_1581;
        int64_t l_1739[3];
        int32_t *l_1773 = &g_86;
        uint8_t *l_1776 = &l_1680;
        uint32_t l_1788 = 4294967295UL;
        uint16_t ** const *l_1799 = &g_931;
        uint16_t ** const **l_1798[6][1][4] = {{{&l_1799,(void*)0,&l_1799,(void*)0}},{{&l_1799,(void*)0,&l_1799,(void*)0}},{{&l_1799,(void*)0,&l_1799,(void*)0}},{{&l_1799,(void*)0,&l_1799,(void*)0}},{{&l_1799,(void*)0,&l_1799,(void*)0}},{{&l_1799,(void*)0,&l_1799,(void*)0}}};
        uint16_t ** const ***l_1797 = &l_1798[1][0][3];
        const int32_t **l_1847 = &l_1343;
        uint8_t l_1866 = 0UL;
        uint16_t l_1905 = 65526UL;
        int8_t l_1909 = 0L;
        uint64_t *l_1910 = &g_78;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1739[i] = 0x88CEE40CAC87D43ELL;
        for (g_110 = 0; (g_110 > 14); ++g_110)
        { 
            int64_t l_1402 = 0x5BEA5CE45D509962LL;
            int64_t *l_1422 = &g_993;
            int8_t *l_1423[1][5];
            uint32_t l_1424 = 4294967295UL;
            int64_t l_1425 = 0xB81BDED0D225CB80LL;
            int64_t l_1426 = 0x4F98F757D4033DCBLL;
            uint16_t * const * const l_1436[4] = {&g_932,&g_932,&g_932,&g_932};
            uint32_t **l_1465[5][3][1] = {{{&g_1259},{&g_1259},{&g_1259}},{{&g_1259},{&g_1259},{&g_1259}},{{&g_1259},{&g_1259},{&g_1259}},{{&g_1259},{&g_1259},{&g_1259}},{{&g_1259},{&g_1259},{&g_1259}}};
            int32_t l_1467 = (-1L);
            uint32_t l_1480 = 0xCC12EEACL;
            int32_t * const ****l_1504 = (void*)0;
            int32_t l_1517 = 0L;
            int32_t l_1518 = (-6L);
            int32_t l_1567 = 0L;
            int32_t l_1569 = 0xB28E3E2DL;
            const int8_t **l_1577 = (void*)0;
            uint32_t l_1583[7];
            int32_t *l_1594 = &g_86;
            int32_t l_1628 = 0L;
            int32_t l_1632 = (-4L);
            int32_t l_1633 = 0x450CCBBFL;
            uint16_t l_1634 = 65532UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_1423[i][j] = &g_1318[1][0];
            }
            for (i = 0; i < 7; i++)
                l_1583[i] = 4294967291UL;
            for (g_57 = 0; (g_57 >= 0); g_57 -= 1)
            { 
                l_1402 |= (*g_266);
            }
        }
    }
    return l_1937[6][3][0];
}



static uint16_t  func_43(uint64_t  p_44, const uint64_t * p_45)
{ 
    uint32_t l_60 = 5UL;
    int32_t *l_61[5] = {&g_62[0],&g_62[0],&g_62[0],&g_62[0],&g_62[0]};
    const int64_t l_63 = 1L;
    int32_t l_64 = 1L;
    uint8_t *l_977 = &g_575[0];
    int64_t **l_989[3][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_601,&g_601,&g_601,&g_601,&g_601},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    int32_t l_1006[6];
    uint8_t l_1010 = 255UL;
    uint32_t l_1021 = 4294967295UL;
    int64_t l_1070 = 0xE81AD4210AF4D8DFLL;
    uint64_t *l_1077 = &g_83[2];
    int64_t l_1084 = 0x54D37FCD05B5E560LL;
    uint32_t l_1103 = 0x5CF1CCF7L;
    uint16_t l_1175[4][1][6] = {{{0xD7FEL,0xD7FEL,0x2E8AL,65531UL,0x2E8AL,0xD7FEL}},{{0x2E8AL,0UL,65531UL,65531UL,0UL,0x2E8AL}},{{0xD7FEL,0x2E8AL,65531UL,0x2E8AL,0xD7FEL,0xD7FEL}},{{65535UL,0x2E8AL,0x2E8AL,65535UL,0UL,65535UL}}};
    uint8_t l_1199 = 1UL;
    uint16_t l_1202 = 0UL;
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_1006[i] = 0L;
    if (((safe_rshift_func_int16_t_s_s(((p_44 = (safe_add_func_uint16_t_u_u(((((func_50(g_56, (safe_lshift_func_int8_t_s_s(((((-4L) & (((l_60 , (((-6L) && (((g_62[0] = p_44) > p_44) > (*g_56))) <= 0x2E0EE4D501105CA7LL)) , p_44) ^ 5L)) && 0x35292FD4L) == p_44), l_63)), g_4, l_64, l_61[0]) , 1L) , p_44) >= 0x7C7E1040L) != p_44), p_44))) && (*g_77)), g_210)) , p_44))
    { 
        int8_t l_864 = 0xEEL;
        int32_t **l_898 = &g_268[1][2];
        int32_t ***l_897 = &l_898;
        int32_t l_913 = (-9L);
        int32_t l_914 = (-6L);
        int32_t l_915 = (-1L);
        uint64_t l_933 = 18446744073709551610UL;
        if ((l_864 , p_44))
        { 
            return p_44;
        }
        else
        { 
            uint16_t l_885[5][5][7] = {{{0x01C2L,1UL,0UL,0UL,8UL,0x23E8L,2UL},{65534UL,0UL,0x607DL,65534UL,0x8196L,0x7659L,0x2171L},{0x3F83L,1UL,0UL,1UL,0x743EL,0UL,0x8046L},{0xE760L,0UL,6UL,4UL,0UL,65527UL,65527UL},{0x9CD9L,0x3F83L,65535UL,0x3F83L,0x9CD9L,65527UL,8UL}},{{65535UL,0xF237L,0x6FCAL,0x1058L,0xF63FL,4UL,0UL},{2UL,8UL,0x01C2L,0x743EL,0x8046L,0UL,0UL},{65535UL,0x1058L,0x18FAL,65534UL,0x1058L,3UL,1UL},{0x9CD9L,0x01C2L,1UL,1UL,2UL,2UL,1UL},{0x0232L,0xF63FL,0x0232L,0UL,0xF237L,3UL,1UL}},{{0xC1F4L,2UL,0x6CC2L,0xFC5EL,0UL,8UL,0xC1F4L},{0xC84BL,0x18FAL,1UL,0xF237L,65533UL,3UL,65527UL},{0x23EFL,0UL,1UL,0x23EFL,0xB40AL,2UL,3UL},{0UL,6UL,0x8196L,4UL,4UL,0x8196L,6UL},{0xB40AL,1UL,0xFA02L,0x01C2L,1UL,3UL,0xFC5EL}},{{3UL,0UL,0x0232L,0xDE40L,0x3B80L,0x18FAL,65533UL},{0x743EL,0x23E8L,0x14E4L,0x01C2L,1UL,0xB545L,0xC1F4L},{65527UL,65533UL,0x607DL,4UL,7UL,0UL,0xE760L},{65535UL,0x01C2L,0x23EFL,0x23EFL,0x01C2L,65535UL,0xB0B9L},{0x3B80L,0xC84BL,0xC425L,0xF237L,6UL,65527UL,0xF237L}},{{0xB40AL,1UL,65527UL,0xFC5EL,0xB0B9L,0xFA02L,0x743EL},{0xDE40L,0xC84BL,3UL,0UL,0x3B80L,0x607DL,0xDE40L},{2UL,0x01C2L,1UL,1UL,0UL,0x6CC2L,0UL},{0xC84BL,65533UL,65533UL,0xC84BL,0x0232L,7UL,0x6FCAL},{1UL,0x23E8L,65535UL,65527UL,0xB40AL,65535UL,2UL}}};
            const int32_t *l_903 = &g_185;
            int32_t l_911[6][6][1] = {{{1L},{0x70193C0FL},{0x26C2D9CFL},{0x70193C0FL},{1L},{(-1L)}},{{1L},{0x70193C0FL},{0x26C2D9CFL},{0x70193C0FL},{1L},{(-1L)}},{{1L},{0x70193C0FL},{0x26C2D9CFL},{0x70193C0FL},{1L},{(-1L)}},{{1L},{0x70193C0FL},{0x26C2D9CFL},{0x70193C0FL},{1L},{(-1L)}},{{1L},{0x70193C0FL},{0x26C2D9CFL},{0x70193C0FL},{1L},{(-1L)}},{{1L},{0x70193C0FL},{0x26C2D9CFL},{0x70193C0FL},{1L},{(-1L)}}};
            int i, j, k;
            for (g_185 = 1; (g_185 == 25); g_185++)
            { 
                uint16_t *l_871 = &g_168;
                const uint16_t *l_882 = &g_883[0][4];
                const uint16_t **l_881 = &l_882;
                const uint16_t ***l_880 = &l_881;
                uint8_t *l_884 = &g_110;
                uint32_t *l_886 = (void*)0;
                uint32_t *l_887 = &l_60;
                int32_t l_890 = 0xD1D72A76L;
                int32_t *l_892 = &l_890;
                int32_t *l_906[4][2] = {{(void*)0,&l_890},{(void*)0,&l_890},{(void*)0,&l_890},{(void*)0,&l_890}};
                uint64_t l_916 = 8UL;
                int i, j;
                if ((((safe_mul_func_int8_t_s_s((((*l_887) = (g_210 , (safe_sub_func_uint16_t_u_u(((*l_871)--), ((safe_mod_func_int64_t_s_s((*g_738), (p_44 && (l_864 <= (((((*l_884) = (0UL == (safe_sub_func_uint64_t_u_u((((safe_div_func_int32_t_s_s(((((l_880 != &g_202) && p_44) || 0x60AE5C679CB06EA7LL) , 0L), 0x868E16D8L)) | 0L) | (*g_564)), (**g_737))))) == g_62[0]) == 3L) , 0x0270L))))) & l_885[0][0][2]))))) != g_496), p_44)) , 0UL) & p_44))
                { 
                    int32_t *l_891 = &g_62[0];
                    int32_t ***l_896 = (void*)0;
                    int32_t ****l_899 = &l_897;
                    const int32_t **l_904 = (void*)0;
                    const int32_t **l_905 = &l_903;
                    l_890 = (safe_sub_func_int8_t_s_s((*g_56), 0x26L));
                    l_892 = l_891;
                    (*l_905) = ((safe_mod_func_uint64_t_u_u(l_864, (((*l_891) < (((*l_871) ^= g_4) , (~((p_44 , l_896) == ((*l_899) = l_897))))) & (safe_add_func_int16_t_s_s((!(**g_600)), p_44))))) , l_903);
                    (**l_897) = l_906[2][1];
                }
                else
                { 
                    int64_t l_909 = 0x1A59709F4612D621LL;
                    int64_t l_910 = 0x74E34F107ACC2974LL;
                    int32_t l_912[4][5] = {{7L,7L,7L,7L,7L},{0xC2209916L,0xC2209916L,0xC2209916L,0xC2209916L,0xC2209916L},{7L,7L,7L,7L,7L},{0xC2209916L,0xC2209916L,0xC2209916L,0xC2209916L,0xC2209916L}};
                    int i, j;
                    (*g_907) = l_903;
                    l_916--;
                    return p_44;
                }
                (*l_892) |= (((((safe_rshift_func_int8_t_s_s((safe_add_func_int8_t_s_s((p_44 , (safe_rshift_func_int16_t_s_u((safe_div_func_int32_t_s_s((safe_add_func_uint16_t_u_u(((*g_932) = (((&l_864 == ((p_44 , ((&l_880 == g_929) >= (p_44 & (((((9L | p_44) != (*g_325)) < p_44) , (*g_56)) == 0x8FL)))) , &g_57)) && p_44) && (**g_600))), p_44)), (*l_903))), 5))), p_44)), (*g_56))) ^ 1L) ^ (*g_738)) && p_44) || 1UL);
                (*l_892) = ((((*g_56) || ((*g_738) , p_44)) <= ((251UL != 255UL) >= (((3UL < ((*g_564) = 18446744073709551614UL)) , p_44) < 0xAF8AL))) , 0x3DEA706EL);
            }
        }
        l_933 ^= 0x42C79ED2L;
        g_934++;
    }
    else
    { 
        const uint16_t l_937 = 1UL;
        int32_t **l_939 = &l_61[0];
        int32_t ***l_938 = &l_939;
        int32_t l_944 = 0L;
        int8_t *l_967 = &g_57;
        int32_t l_968 = (-7L);
        uint16_t l_971 = 3UL;
        int32_t l_1009 = 0x6E06D3E2L;
        uint64_t l_1030 = 18446744073709551615UL;
        int64_t l_1081 = 0xD514F99528755A7DLL;
        int32_t l_1085 = 0x983C2648L;
        int32_t l_1087 = 0L;
        int32_t l_1091 = 0x03A8E0F6L;
        int16_t l_1092 = 0x7555L;
        int32_t l_1094 = 9L;
        int32_t l_1095 = 1L;
        int32_t l_1096 = 1L;
        int32_t l_1097 = 1L;
        int32_t l_1099 = 0xA61B2605L;
        int32_t l_1101[2][2][7] = {{{0x2EB98FEEL,1L,0L,0x1FB9BF55L,0L,1L,0x2EB98FEEL},{0x0C3EA8B4L,(-1L),0x0C3EA8B4L,0x0F4C3F92L,0x0C3EA8B4L,0x0F4C3F92L,0x0F4C3F92L}},{{0L,1L,0x2EB98FEEL,1L,0L,0x1FB9BF55L,0L},{0x0C3EA8B4L,0x0F4C3F92L,0x0F4C3F92L,0x0C3EA8B4L,0x0F4C3F92L,0x0F4C3F92L,0x0C3EA8B4L}}};
        uint16_t ***l_1110[1][2];
        uint32_t *l_1196 = &l_1021;
        uint32_t **l_1195[3][6][4] = {{{&l_1196,(void*)0,&l_1196,&l_1196},{&l_1196,&l_1196,&l_1196,(void*)0},{&l_1196,(void*)0,&l_1196,&l_1196},{&l_1196,&l_1196,&l_1196,(void*)0},{&l_1196,(void*)0,&l_1196,&l_1196},{&l_1196,&l_1196,&l_1196,(void*)0}},{{&l_1196,(void*)0,&l_1196,&l_1196},{&l_1196,&l_1196,&l_1196,(void*)0},{&l_1196,(void*)0,&l_1196,&l_1196},{&l_1196,&l_1196,&l_1196,(void*)0},{&l_1196,(void*)0,&l_1196,&l_1196},{&l_1196,&l_1196,&l_1196,(void*)0}},{{&l_1196,(void*)0,&l_1196,&l_1196},{&l_1196,&l_1196,&l_1196,(void*)0},{&l_1196,(void*)0,&l_1196,&l_1196},{&l_1196,&l_1196,&l_1196,(void*)0},{&l_1196,(void*)0,&l_1196,&l_1196},{&l_1196,&l_1196,&l_1196,(void*)0}}};
        int64_t l_1198 = 0xCCBED69BBA68458ALL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_1110[i][j] = &g_931;
        }
        if (l_937)
        { 
            uint32_t l_940 = 0x30D60486L;
            int8_t *l_959 = &g_57;
            int8_t **l_958 = &l_959;
            uint32_t l_966 = 0xE010723DL;
            int32_t l_980 = 0xBA912793L;
            int16_t l_1002 = (-1L);
            uint8_t * const *l_1048 = &l_977;
            int64_t l_1071 = (-4L);
            int64_t l_1080 = 0L;
            int32_t l_1082 = 4L;
            int32_t l_1083 = 0x1BDEF77EL;
            int32_t l_1086 = (-2L);
            int32_t l_1088 = 0x1E5CEC43L;
            int32_t l_1089 = 4L;
            int32_t l_1090 = 0L;
            int32_t l_1093 = 0xBC1ADC68L;
            int32_t l_1098 = 0x1220E8BFL;
            int32_t l_1100 = (-2L);
            int32_t l_1102[6] = {0x944330F2L,0x4F349220L,0x944330F2L,0x944330F2L,0x4F349220L,0x944330F2L};
            int i;
            if ((l_940 = ((l_938 == &l_939) != 247UL)))
            { 
                for (g_78 = 0; (g_78 >= 13); g_78++)
                { 
                    int32_t *l_943 = &g_185;
                    (**l_938) = (p_44 , l_943);
                    (**l_938) = (void*)0;
                }
            }
            else
            { 
                return p_44;
            }
            l_944 = (*g_266);
            if ((safe_rshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((((~(safe_rshift_func_int16_t_s_u((p_44 & (++(***g_930))), 15))) != ((((*l_958) = &g_57) == ((safe_mul_func_uint16_t_u_u((p_44 >= ((p_44 | g_81[0]) > ((((safe_mul_func_int8_t_s_s(l_940, (safe_rshift_func_uint16_t_u_s((1L & (*g_3)), 2)))) > 0x8FL) <= p_44) >= p_44))), l_966)) , l_967)) != p_44)) && (*g_325)) <= (-8L)), l_968)), p_44)) , p_44), p_44)), 14)))
            { 
                const uint8_t l_974 = 7UL;
                int16_t l_979 = 0L;
                int64_t **l_987 = &g_601;
                int64_t ***l_988[2];
                int64_t * const l_992 = &g_993;
                int64_t * const *l_991[3];
                int64_t * const **l_990 = &l_991[0];
                uint64_t *l_996 = &g_81[0];
                int32_t l_999 = 0L;
                int i;
                for (i = 0; i < 2; i++)
                    l_988[i] = (void*)0;
                for (i = 0; i < 3; i++)
                    l_991[i] = &l_992;
                (*g_199) = (safe_sub_func_uint64_t_u_u(l_971, p_44));
                if (((((-1L) <= (((safe_mul_func_int16_t_s_s(l_974, p_44)) , (safe_sub_func_int16_t_s_s(0x5ED0L, (l_959 != l_977)))) & (-4L))) , p_44) , p_44))
                { 
                    const int32_t **l_978 = &g_908;
                    (*l_978) = (*g_907);
                }
                else
                { 
                    l_980 = l_979;
                }
                for (p_44 = (-23); (p_44 != 22); p_44 = safe_add_func_int64_t_s_s(p_44, 9))
                { 
                    return (****g_929);
                }
                l_999 &= (safe_add_func_int16_t_s_s((((**l_987) |= (((safe_rshift_func_int16_t_s_s((((*g_77) >= (*g_738)) != ((l_989[2][2] = l_987) == ((*l_990) = (void*)0))), (safe_div_func_uint64_t_u_u(((*l_996)++), (((((((p_44 > (l_979 , p_44)) & 0x88L) , (*g_56)) != 1UL) < 0x20L) != (-1L)) | g_326))))) < 1L) == g_78)) > (**g_737)), g_934));
                for (p_44 = 0; (p_44 <= 46); p_44 = safe_add_func_uint32_t_u_u(p_44, 1))
                { 
                    uint32_t l_1003 = 0xDBCA8A2CL;
                    int32_t l_1007 = 0x5C494E4DL;
                    int32_t l_1008 = (-7L);
                    --l_1003;
                    if (l_1006[2])
                        continue;
                    l_1010--;
                }
            }
            else
            { 
                int32_t l_1015 = 4L;
                if ((safe_mul_func_uint16_t_u_u((*g_932), ((l_1015 >= (l_944 = (safe_mod_func_int8_t_s_s((~(-1L)), (((((*g_564) = ((safe_mul_func_int16_t_s_s(p_44, ((-1L) == (((p_44 < 0x3649DBB4L) , l_1021) == (*g_56))))) ^ 4294967295UL)) , p_44) >= (***g_930)) & l_940))))) && (***g_930)))))
                { 
                    uint8_t l_1022 = 0x41L;
                    return l_1022;
                }
                else
                { 
                    return (**g_931);
                }
            }
            for (g_326 = 0; (g_326 != (-9)); g_326--)
            { 
                uint16_t l_1025 = 6UL;
                int32_t l_1028 = 0L;
                int32_t l_1029[2][3][1];
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1029[i][j][k] = 1L;
                    }
                }
                if ((l_1025 && (safe_mul_func_int8_t_s_s(((0xB1EF78DD3398DB17LL <= p_44) == (((&l_1025 != (g_57 , &l_937)) & 0x5D9294E8CCF401C6LL) != l_966)), g_575[0]))))
                { 
                    l_61[0] = &l_1006[2];
                }
                else
                { 
                    l_1028 ^= p_44;
                }
                l_1030--;
                for (l_966 = 0; (l_966 >= 39); l_966 = safe_add_func_int32_t_s_s(l_966, 1))
                { 
                    uint8_t ***l_1049 = (void*)0;
                    uint8_t **l_1051 = (void*)0;
                    uint8_t ***l_1050 = &l_1051;
                    uint8_t **l_1053 = &l_977;
                    uint8_t ***l_1052 = &l_1053;
                    uint32_t *l_1054 = &l_940;
                    int64_t *l_1064[6] = {&g_177[2],&g_177[2],&g_177[2],&g_177[2],&g_177[2],&g_177[2]};
                    int32_t l_1069 = 1L;
                    int32_t l_1072 = (-1L);
                    int i;
                    (*l_939) = &l_1006[0];
                    l_1029[0][1][0] = (safe_div_func_int16_t_s_s((*g_325), (((*l_1054) ^= ((safe_mod_func_int64_t_s_s(((p_44 , (safe_mod_func_int16_t_s_s((((safe_mul_func_int16_t_s_s((~(safe_lshift_func_uint8_t_u_s((safe_div_func_uint8_t_u_u(((**l_1048) = (l_1048 != ((*l_1052) = ((*l_1050) = &l_977)))), 0xA0L)), 2))), p_44)) > ((p_44 && 1UL) , g_177[2])) < (**g_737)), 3L))) ^ 0x2DL), l_980)) != g_168)) | p_44)));
                    (*l_939) = &l_1006[2];
                    l_1072 |= ((~g_168) || (safe_mod_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u(l_1029[0][1][0], 12)) && (safe_add_func_int16_t_s_s(((((*g_932) |= (p_44 < ((l_1064[5] = ((*g_600) = (*g_600))) != (void*)0))) | (((safe_add_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s(l_1029[0][0][0], ((l_1069 ^= (-5L)) >= 0x96L))) ^ 0x17L) , g_78), 1L)) >= p_44) > l_1070)) >= 0x2D5DFFB7L), p_44))), l_1071)));
                    (**l_938) = &l_1069;
                }
                l_1029[0][1][0] = ((((p_44 && p_44) , ((safe_add_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(l_966, l_1029[0][1][0])), (l_1077 == &p_44))) > ((safe_sub_func_uint64_t_u_u(((g_617 , 0xDB049FAEL) && (-8L)), l_1080)) , (*g_564)))) == (**g_737)) , p_44);
            }
            l_1103--;
        }
        else
        { 
            int32_t l_1106 = 0x484EBA09L;
            return l_1106;
        }
        for (l_968 = 1; (l_968 >= 0); l_968 -= 1)
        { 
            uint16_t l_1125[7][7][1] = {{{0xB6A6L},{0x3611L},{0xB6A6L},{0x6145L},{0x6145L},{0xB6A6L},{0x3611L}},{{0xB6A6L},{0x6145L},{0x6145L},{0xB6A6L},{0x3611L},{0xB6A6L},{0x6145L}},{{0x6145L},{0xB6A6L},{0x3611L},{0xB6A6L},{0x6145L},{0x6145L},{0xB6A6L}},{{0x3611L},{0xB6A6L},{0x6145L},{0x6145L},{0xB6A6L},{0x3611L},{0xB6A6L}},{{0x6145L},{0x6145L},{0xB6A6L},{0x3611L},{0xB6A6L},{0x6145L},{0x6145L}},{{0xB6A6L},{0x3611L},{0xB6A6L},{0x6145L},{0x6145L},{0xB6A6L},{0x3611L}},{{0xB6A6L},{0x6145L},{0x6145L},{0xB6A6L},{0x3611L},{0xB6A6L},{0x6145L}}};
            const uint64_t * const *l_1129 = (void*)0;
            const uint64_t * const **l_1128 = &l_1129;
            uint16_t ***l_1130 = (void*)0;
            int32_t l_1131 = 0x214C665AL;
            int8_t l_1138 = (-10L);
            int32_t l_1141 = 0x9333D05BL;
            int32_t l_1146 = (-9L);
            int32_t l_1151 = 0x0AB2DEF0L;
            int32_t l_1156 = 0L;
            int32_t l_1157 = 0xE3DBBC36L;
            int32_t l_1159 = 1L;
            int32_t l_1162 = 5L;
            int32_t l_1163 = (-1L);
            int32_t l_1165 = 0x29F6D3DCL;
            int32_t l_1166 = 0x135F8B8CL;
            int32_t l_1167[3];
            int8_t **l_1192 = &l_967;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1167[i] = 0xDDD69F90L;
            for (l_60 = 0; (l_60 <= 1); l_60 += 1)
            { 
                uint16_t l_1132[2][5][3] = {{{2UL,8UL,0x5754L},{0xF915L,0xF915L,7UL},{8UL,2UL,0xFFA0L},{65535UL,0xF915L,65535UL},{0x2D21L,8UL,1UL}},{{0x4A0CL,65535UL,65535UL},{1UL,0x2D21L,0xFFA0L},{0x2209L,0x4A0CL,7UL},{1UL,1UL,0x5754L},{0x4A0CL,0x2209L,0x5163L}}};
                int8_t l_1135 = 0x7EL;
                int32_t l_1140 = (-5L);
                int32_t l_1144 = 0x12291AB5L;
                int32_t l_1147 = 0L;
                int32_t l_1149 = 0xD64295E2L;
                int32_t l_1150 = 0x6657AE24L;
                int32_t l_1153 = 6L;
                int32_t l_1154 = (-7L);
                int32_t l_1158 = (-5L);
                int32_t l_1161 = 2L;
                int32_t l_1164 = 0xE097F086L;
                int32_t l_1169[1][3];
                uint8_t l_1170 = 1UL;
                int32_t l_1174 = (-4L);
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1169[i][j] = (-8L);
                }
                for (g_168 = 0; (g_168 <= 1); g_168 += 1)
                { 
                    const int64_t l_1109 = 0L;
                    int16_t *l_1126 = &g_622;
                    uint8_t *l_1127 = &l_1010;
                    uint16_t *****l_1136 = &g_929;
                    int i, j, k;
                    g_268[g_168][l_60] = &l_1101[g_168][l_60][l_968];
                    l_1101[l_60][l_60][(l_968 + 3)] ^= (safe_lshift_func_int8_t_s_s((l_1109 > (2UL > (l_1110[0][1] == (((&g_562 != ((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(p_44, (*g_325))), (safe_mul_func_uint8_t_u_u(((*l_1127) ^= (safe_mod_func_int8_t_s_s((safe_div_func_uint32_t_u_u((safe_add_func_int64_t_s_s((safe_sub_func_int16_t_s_s(((*l_1126) |= (((((void*)0 != (**g_930)) , 2L) , 0x8944140437EC7583LL) != l_1125[3][6][0])), p_44)), 0x180875CFB1137666LL)), g_575[0])), (-6L)))), g_62[0])))) , l_1128)) != 2L) , l_1130)))), (*g_56)));
                    ++l_1132[0][0][0];
                    l_1135 ^= 0L;
                    (*l_1136) = (void*)0;
                }
                for (g_57 = 1; (g_57 >= 0); g_57 -= 1)
                { 
                    int8_t l_1137 = 0xF2L;
                    int32_t l_1139 = 3L;
                    int32_t l_1142 = 1L;
                    int32_t l_1143 = (-1L);
                    int32_t l_1145 = (-1L);
                    int32_t l_1148 = 0x6EFDC745L;
                    int32_t l_1152 = 0xA671C38AL;
                    int32_t l_1155 = 0x62AC246CL;
                    int32_t l_1160[7];
                    int64_t l_1168 = 0x6BBF8578130B34C8LL;
                    int32_t l_1173 = (-8L);
                    int i, j;
                    for (i = 0; i < 7; i++)
                        l_1160[i] = 0xFE0E3F3FL;
                    l_1170--;
                    if (l_1155)
                        continue;
                    l_1175[2][0][3]++;
                    return p_44;
                }
                return l_1151;
            }
            for (g_326 = 1; (g_326 >= 0); g_326 -= 1)
            { 
                uint8_t **l_1191 = &l_977;
                int i, j;
                for (g_86 = 0; (g_86 >= 0); g_86 -= 1)
                { 
                    int16_t *l_1182 = &l_1092;
                    int i, j, k;
                    if (l_1101[l_968][l_968][(g_86 + 2)])
                        break;
                    l_1101[g_326][g_86][(g_86 + 2)] = (safe_sub_func_int16_t_s_s(((*l_1182) = (safe_add_func_int16_t_s_s(g_81[g_86], (***g_930)))), (*g_325)));
                }
                g_62[(l_968 + 1)] &= (safe_sub_func_uint64_t_u_u(((*l_1077) = (safe_lshift_func_uint8_t_u_s(g_739[0][6], 4))), ((&g_930 == &g_930) | (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(((**g_931) |= (((((*g_3) >= p_44) ^ (((*l_1191) = l_967) == (void*)0)) , &l_967) != l_1192)), p_44)), p_44)))));
                for (l_1085 = 1; (l_1085 >= 0); l_1085 -= 1)
                { 
                    int i, j, k;
                    return l_1101[l_1085][l_968][(l_1085 + 1)];
                }
            }
            l_1141 ^= 1L;
            return l_1151;
        }
        for (l_1010 = 14; (l_1010 == 59); ++l_1010)
        { 
            uint32_t ***l_1197 = &l_1195[0][5][1];
            (*l_1197) = l_1195[0][5][1];
        }
        l_1199--;
        (*g_302) = 0x9C6CA0DBL;
    }
    return l_1202;
}



static int16_t  func_50(const int8_t * p_51, uint64_t  p_52, int16_t  p_53, uint64_t  p_54, int32_t * p_55)
{ 
    uint32_t l_93[3][4][1] = {{{0xEDAB18E1L},{0UL},{1UL},{0UL}},{{0xEDAB18E1L},{0xEDAB18E1L},{0UL},{1UL}},{{0UL},{3UL},{3UL},{1UL}}};
    int32_t l_123 = 0x203CF1BEL;
    int32_t l_124 = 0x2DA10ACFL;
    int32_t l_125[6] = {1L,1L,1L,1L,1L,1L};
    int16_t l_144 = (-1L);
    int64_t *l_207[5] = {&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0]};
    uint8_t *l_215 = (void*)0;
    uint16_t *l_230 = &g_168;
    uint64_t *l_283 = &g_81[0];
    uint64_t **l_282 = &l_283;
    int32_t **l_316 = (void*)0;
    int16_t l_334 = 0xC4BCL;
    uint16_t l_363 = 0xDF42L;
    int8_t l_384 = 0xE5L;
    int64_t l_394[4][2][5] = {{{0xF791A454554EEE1DLL,0x108C7AFC61B7E0B9LL,9L,9L,0x108C7AFC61B7E0B9LL},{0x8EAA7769800E8C5ELL,0x565B4DB022485EFDLL,(-1L),0x8EAA7769800E8C5ELL,(-1L)}},{{0xD56FE25F6DC629D4LL,0x108C7AFC61B7E0B9LL,0x51F566A287461912LL,0x108C7AFC61B7E0B9LL,0xD56FE25F6DC629D4LL},{(-1L),0xF1E7513BDEF841D2LL,0x565B4DB022485EFDLL,(-1L),0xF1E7513BDEF841D2LL}},{{0xD56FE25F6DC629D4LL,5L,5L,0xD56FE25F6DC629D4LL,9L},{0x8EAA7769800E8C5ELL,(-9L),0x80C06088D385EC10LL,0xF1E7513BDEF841D2LL,0xF1E7513BDEF841D2LL}},{{0xF791A454554EEE1DLL,0xD56FE25F6DC629D4LL,0xF791A454554EEE1DLL,9L,0xD56FE25F6DC629D4LL},{0xF1E7513BDEF841D2LL,0x565B4DB022485EFDLL,(-1L),0xF1E7513BDEF841D2LL,(-1L)}}};
    uint32_t l_436 = 0x5CD81F35L;
    uint32_t l_465 = 0x48B7A574L;
    uint32_t l_477 = 0x04FD8D2CL;
    int32_t l_478[6];
    int32_t *l_543[7] = {(void*)0,(void*)0,&g_62[0],(void*)0,(void*)0,&g_62[0],(void*)0};
    int32_t l_586[2][7] = {{(-5L),0x92212325L,0x92212325L,(-5L),0x92212325L,0x92212325L,(-5L)},{(-1L),0x7508E9E7L,(-1L),(-1L),0x7508E9E7L,(-1L),(-1L)}};
    uint32_t l_619 = 0xAB7303D0L;
    uint32_t *l_670[4][4] = {{&l_93[2][2][0],&l_93[2][2][0],&g_210,&l_93[2][2][0]},{&l_93[2][2][0],(void*)0,(void*)0,&l_93[2][2][0]},{(void*)0,&l_93[2][2][0],(void*)0,(void*)0},{&l_93[2][2][0],&l_93[2][2][0],&g_210,&l_93[2][2][0]}};
    uint16_t l_695 = 0x2C40L;
    uint32_t l_843 = 5UL;
    const uint16_t *l_859 = &g_168;
    const uint16_t **l_858 = &l_859;
    const uint16_t ** const *l_857[1];
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_478[i] = 0L;
    for (i = 0; i < 1; i++)
        l_857[i] = &l_858;
    if ((~(*g_3)))
    { 
        const int8_t *l_66 = &g_57;
        int8_t l_84 = (-1L);
        int32_t l_118 = 0L;
        int32_t l_121 = 0xDB61D130L;
        int32_t l_122[5] = {0xA1EE1726L,0xA1EE1726L,0xA1EE1726L,0xA1EE1726L,0xA1EE1726L};
        uint16_t *l_287[2];
        int16_t *l_324 = (void*)0;
        int16_t **l_323 = &l_324;
        uint32_t *l_327 = (void*)0;
        uint32_t *l_328 = &l_93[0][2][0];
        uint64_t l_354 = 0x14678578EF78CEAELL;
        uint32_t l_422 = 0xE4A1E357L;
        const uint32_t l_437 = 0x6F0F7EF9L;
        uint32_t l_438 = 1UL;
        int32_t *l_442 = &g_86;
        int32_t *l_443 = &g_185;
        int i;
        for (i = 0; i < 2; i++)
            l_287[i] = &g_168;
lbl_359:
        for (p_53 = 0; (p_53 <= 2); p_53 += 1)
        { 
            uint64_t *l_79 = &g_78;
            uint64_t *l_80 = &g_81[0];
            uint64_t *l_82 = &g_83[1];
            int32_t *l_85 = &g_86;
            int8_t *l_94 = &g_57;
            const uint64_t *l_97 = &g_81[0];
            const uint64_t **l_98 = &l_97;
            int32_t l_128 = 0L;
            int32_t l_129[2][2][1];
            uint16_t *l_286[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_313 = 0x15F2520DL;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_129[i][j][k] = (-1L);
                }
            }
            (*l_85) ^= ((g_62[p_53] = ((void*)0 != l_66)) & (safe_lshift_func_int8_t_s_u((safe_sub_func_int32_t_s_s(((safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((g_4 , (((*l_82) |= ((*l_80) = ((g_77 != (void*)0) , (((*l_79) = ((&g_78 != (void*)0) || p_54)) & p_54)))) ^ 0xC26CF9C76A8768DDLL)), 1L)), (*g_56))), l_84)) || p_52), 4294967295UL)), 0)));
        }
        if (((safe_lshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u(g_110, ((safe_lshift_func_int16_t_s_u((((*l_323) = (void*)0) == g_325), 6)) , ((((((*l_328)--) ^ (l_121 | g_331[4][0][0])) , (((((safe_mod_func_int16_t_s_s(l_334, (safe_sub_func_int8_t_s_s((0UL == l_122[3]), l_122[0])))) == p_52) == g_177[0]) != p_54) >= 4294967295UL)) != p_54) && 0x50092697A2408B19LL)))), 12)) & p_53))
        { 
            int8_t *l_341 = &g_57;
            uint32_t **l_342 = &l_327;
            uint32_t **l_343[3];
            int32_t l_351 = 0L;
            int32_t *l_362[5][4][2] = {{{&l_122[0],&l_125[5]},{&l_351,&l_351},{&g_185,&l_118},{&l_122[0],(void*)0}},{{&l_118,&l_118},{&g_62[0],&l_118},{&l_351,&g_185},{&l_351,&l_118}},{{&g_62[0],&l_118},{&l_118,(void*)0},{&l_122[0],&l_118},{&g_185,&l_351}},{{&l_351,&l_125[5]},{&l_122[0],&l_118},{&l_125[5],&l_118},{&l_122[0],&l_125[5]}},{{&l_351,&l_351},{&g_185,&l_118},{&l_122[0],(void*)0},{&l_118,&l_118}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_343[i] = &l_328;
            if ((safe_add_func_int8_t_s_s(((*l_341) |= (l_122[0] ^ (safe_mod_func_int16_t_s_s(l_122[0], (-1L))))), ((((((*l_342) = &g_210) != (l_328 = l_328)) , (safe_mod_func_int16_t_s_s(l_121, (safe_sub_func_int8_t_s_s((-1L), g_331[4][0][0]))))) ^ p_53) < g_168))))
            { 
                for (l_334 = (-21); (l_334 >= 21); l_334 = safe_add_func_uint32_t_u_u(l_334, 9))
                { 
                    int32_t *l_350[6] = {&l_125[4],&g_62[0],&l_125[4],&l_125[4],&g_62[0],&l_125[4]};
                    int i;
                    l_351 |= 0xB92E42C9L;
                    (**g_298) ^= (safe_add_func_uint64_t_u_u(l_354, 18446744073709551610UL));
                    l_350[4] = p_55;
                }
                if (p_53)
                    goto lbl_361;
            }
            else
            { 
lbl_361:
                for (l_354 = 0; (l_354 >= 47); ++l_354)
                { 
                    uint64_t l_358[5] = {0xD84E9489AE162749LL,0xD84E9489AE162749LL,0xD84E9489AE162749LL,0xD84E9489AE162749LL,0xD84E9489AE162749LL};
                    int32_t *l_360 = &l_122[2];
                    int i;
                    if (l_358[3])
                        break;
                    if (p_52)
                        goto lbl_359;
                    (*l_360) = 0x3A2F44E9L;
                    (*l_360) |= (**g_267);
                }
                if (l_354)
                    goto lbl_359;
                return p_53;
            }
            for (g_168 = 0; g_168 < 3; g_168 += 1)
            {
                for (l_124 = 0; l_124 < 4; l_124 += 1)
                {
                    for (p_52 = 0; p_52 < 1; p_52 += 1)
                    {
                        l_93[g_168][l_124][p_52] = 4294967287UL;
                    }
                }
            }
            l_363--;
        }
        else
        { 
            int16_t **l_379[1][6] = {{&l_324,&l_324,&l_324,&l_324,&l_324,&l_324}};
            int32_t l_383 = 0xFC3F1BFBL;
            int32_t l_406 = 0xCCB2F03BL;
            int32_t l_407 = 1L;
            int32_t l_408 = 4L;
            int32_t l_409 = 9L;
            int32_t l_410 = 0xCD520236L;
            int32_t l_411 = 0x49A83172L;
            int32_t l_412 = 0x8735E89DL;
            int32_t l_413 = 0x6352B671L;
            int32_t l_414 = 0x8B2D224FL;
            int32_t l_415 = 0L;
            int32_t l_416 = (-1L);
            uint8_t *l_431 = &g_110;
            int i, j;
            for (p_53 = (-8); (p_53 > (-25)); p_53 = safe_sub_func_int64_t_s_s(p_53, 5))
            { 
                uint32_t l_374[3][6][1] = {{{18446744073709551615UL},{0x65FB0949L},{0x318A98FEL},{0x318A98FEL},{0x65FB0949L},{18446744073709551615UL}},{{0UL},{0x65FB0949L},{0UL},{18446744073709551615UL},{0x65FB0949L},{0x318A98FEL}},{{0x318A98FEL},{0x65FB0949L},{18446744073709551615UL},{0UL},{0x65FB0949L},{0UL}}};
                const int16_t *l_378 = &l_144;
                const int16_t **l_377 = &l_378;
                int32_t l_387 = 3L;
                int32_t l_388[1][7][5] = {{{1L,4L,0xEC9EB896L,1L,0xEC9EB896L},{1L,1L,9L,0x6E087919L,0xE1B883A2L},{0x70825073L,0xE1B883A2L,0xEC9EB896L,0xEC9EB896L,0xE1B883A2L},{0xE1B883A2L,9L,(-1L),0xEC9EB896L,(-10L)},{4L,0xEC9EB896L,1L,0xEC9EB896L,4L},{(-1L),0x70825073L,9L,(-10L),0x70825073L},{4L,9L,9L,4L,(-10L)}}};
                uint8_t l_389[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_389[i] = 0xB3L;
                for (g_57 = 8; (g_57 <= 3); g_57--)
                { 
                    int32_t *l_382[3][3][6] = {{{(void*)0,&l_125[5],(void*)0,&l_125[5],(void*)0,&l_125[5]},{&g_62[0],&l_125[5],&g_62[0],&l_125[5],&g_62[0],&l_125[5]},{(void*)0,&l_125[5],(void*)0,&l_125[5],(void*)0,&l_125[5]}},{{&g_62[0],&l_125[5],&g_62[0],&l_125[5],&g_62[0],&l_125[5]},{(void*)0,&l_125[5],(void*)0,&l_125[5],(void*)0,&l_125[5]},{&g_62[0],&l_125[5],&g_62[0],&l_125[5],&g_62[0],&l_125[5]}},{{(void*)0,&l_125[5],(void*)0,&l_125[5],(void*)0,&l_125[5]},{&g_62[0],&l_125[5],&g_62[0],&l_125[5],&g_62[0],&l_125[5]},{(void*)0,&l_125[5],(void*)0,&l_125[5],(void*)0,&l_125[5]}}};
                    int i, j, k;
                    l_123 |= (p_53 != 0x64F8CF74L);
                    l_122[0] = (0x6BL | (safe_add_func_int32_t_s_s(((*g_56) < (((**l_282) = (safe_rshift_func_int8_t_s_u(l_374[1][3][0], 6))) && ((((*g_302) , l_377) == l_379[0][0]) | (((((safe_add_func_int32_t_s_s((((p_51 != p_51) , 0UL) || g_185), 4294967286UL)) && g_83[1]) == l_374[2][2][0]) , 0x5BL) > 0xE3L)))), l_374[1][3][0])));
                }
                if (l_383)
                    continue;
                if ((*g_292))
                    break;
                if (l_383)
                { 
                    int32_t *l_385 = &g_185;
                    int32_t *l_386[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    const int32_t *l_393 = &l_383;
                    const int32_t **l_392[6][3][6] = {{{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393}},{{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393}},{{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393}},{{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393}},{{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393}},{{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393},{&l_393,&l_393,&l_393,&l_393,&l_393,&l_393}}};
                    int i, j, k;
                    --l_389[1];
                    p_55 = (void*)0;
                    if ((*l_393))
                        continue;
                    p_55 = p_55;
                    (*l_385) = 0x15C32A64L;
                }
                else
                { 
                    int32_t *l_395 = &g_62[0];
                    int32_t *l_396 = &g_185;
                    int32_t *l_397 = &l_122[1];
                    int32_t *l_398 = &l_118;
                    int32_t *l_399 = &l_123;
                    int32_t *l_400 = (void*)0;
                    int32_t *l_401 = &l_122[0];
                    int32_t *l_402 = &l_122[0];
                    int32_t *l_403 = (void*)0;
                    int32_t *l_404 = &l_121;
                    int32_t *l_405[1][2];
                    uint16_t l_417 = 0xB077L;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_405[i][j] = &g_62[1];
                    }
                    l_394[2][0][3] = p_54;
                    --l_417;
                    (*l_398) ^= ((safe_lshift_func_int16_t_s_s(l_422, 14)) , (safe_rshift_func_int16_t_s_s(p_52, 3)));
                }
            }
            if ((((l_422 > (((safe_mod_func_uint32_t_u_u(p_53, g_83[1])) , l_118) | ((safe_lshift_func_int16_t_s_u((((safe_rshift_func_uint8_t_u_u(((*l_431)++), (l_409 , 0xA9L))) | (safe_div_func_uint16_t_u_u((l_416 && l_436), p_53))) , p_52), 1)) == l_437))) != p_52) < l_438))
            { 
                uint64_t l_454[1][1][1];
                int32_t l_455 = (-1L);
                const int32_t *l_458 = &l_409;
                const int32_t **l_457 = &l_458;
                const int32_t ***l_456 = &l_457;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_454[i][j][k] = 18446744073709551615UL;
                    }
                }
                for (l_422 = 0; (l_422 < 24); l_422++)
                { 
                    int32_t **l_441 = &g_268[1][2];
                    l_443 = (l_442 = ((*l_441) = (*g_298)));
                }
                l_456 = (((0x52504DB1L != (p_53 | ((((safe_div_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s(((l_455 = (l_454[0][0][0] ^= (safe_lshift_func_int16_t_s_u(p_52, (safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((&p_55 != (void*)0), (0L > g_168))), 65532UL)))))) <= (*g_77)), (*l_442))) != p_52), 253UL)) , (*g_56)) , 4294967295UL) , (*g_266)))) || p_54) , l_456);
                (*l_442) |= (p_54 == g_331[4][0][0]);
                return p_53;
            }
            else
            { 
                for (p_53 = 0; (p_53 < (-22)); p_53 = safe_sub_func_uint64_t_u_u(p_53, 3))
                { 
                    int32_t **l_461 = &g_268[1][2];
                    (*l_461) = p_55;
                    (*l_443) = ((safe_lshift_func_int8_t_s_u((((!g_81[0]) <= (*g_292)) < 18446744073709551611UL), 4)) , l_465);
                }
                return (*g_325);
            }
        }
    }
    else
    { 
        int32_t l_479 = (-3L);
        int32_t l_495[6][7] = {{(-1L),(-1L),0L,0xC7D905ACL,(-1L),(-1L),(-1L)},{(-3L),(-1L),(-1L),(-3L),(-1L),0L,0x89B403B1L},{0x924089EBL,0x963A37E8L,(-1L),(-4L),0x89B403B1L,0x924089EBL,0x924089EBL},{0x963A37E8L,0x89B403B1L,(-1L),0x89B403B1L,0x963A37E8L,(-1L),0x89B403B1L},{(-3L),(-1L),0L,0x89B403B1L,(-1L),0L,(-1L)},{(-1L),(-1L),(-4L),(-4L),(-1L),(-1L),(-1L)}};
        uint16_t l_519 = 0x4E7CL;
        int32_t l_523 = (-1L);
        int64_t l_534[7];
        uint32_t l_594 = 8UL;
        int32_t l_660[3];
        int64_t ***l_674 = &g_600;
        const int64_t **l_735 = (void*)0;
        uint16_t l_772 = 1UL;
        int i, j;
        for (i = 0; i < 7; i++)
            l_534[i] = (-1L);
        for (i = 0; i < 3; i++)
            l_660[i] = 0x03EE0BFEL;
    }
    return p_52;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_14[i][j][k], "g_14[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_62[i], "g_62[i]", print_hash_value);

    }
    transparent_crc(g_78, "g_78", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_81[i], "g_81[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_83[i], "g_83[i]", print_hash_value);

    }
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_177[i], "g_177[i]", print_hash_value);

    }
    transparent_crc(g_185, "g_185", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_326, "g_326", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_331[i][j][k], "g_331[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_496, "g_496", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_575[i], "g_575[i]", print_hash_value);

    }
    transparent_crc(g_617, "g_617", print_hash_value);
    transparent_crc(g_622, "g_622", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_739[i][j], "g_739[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_883[i][j], "g_883[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_934, "g_934", print_hash_value);
    transparent_crc(g_993, "g_993", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1291[i], "g_1291[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_1318[i][j], "g_1318[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1339, "g_1339", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1345[i][j][k], "g_1345[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1516, "g_1516", print_hash_value);
    transparent_crc(g_1821, "g_1821", print_hash_value);
    transparent_crc(g_1839, "g_1839", print_hash_value);
    transparent_crc(g_1927, "g_1927", print_hash_value);
    transparent_crc(g_2183, "g_2183", print_hash_value);
    transparent_crc(g_2329, "g_2329", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_2346[i][j][k], "g_2346[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2348, "g_2348", print_hash_value);
    transparent_crc(g_2413, "g_2413", print_hash_value);
    transparent_crc(g_2586, "g_2586", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2650[i], "g_2650[i]", print_hash_value);

    }
    transparent_crc(g_2793, "g_2793", print_hash_value);
    transparent_crc(g_2872, "g_2872", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_2881[i][j], "g_2881[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3030, "g_3030", print_hash_value);
    transparent_crc(g_3119, "g_3119", print_hash_value);
    transparent_crc(g_3121, "g_3121", print_hash_value);
    transparent_crc(g_3242, "g_3242", print_hash_value);
    transparent_crc(g_3476, "g_3476", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_3623[i], "g_3623[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
