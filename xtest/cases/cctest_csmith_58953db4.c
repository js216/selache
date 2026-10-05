// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_58953db4.c --- cctest case csmith_58953db4 (csmith seed 1486175668)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8e5092c0 */
/* @exp_ticks 0x1c8b */
/* @sim_err 1.96 */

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

// Options:   -s 1486175668 -o /tmp/csmith_gen_ht5y0akx/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int64_t g_16[4][6][1] = {{{1L},{1L},{5L},{1L},{5L},{1L}},{{1L},{1L},{1L},{1L},{1L},{5L}},{{1L},{5L},{1L},{1L},{1L},{1L}},{{1L},{1L},{5L},{1L},{5L},{1L}}};
static int64_t g_19 = (-3L);
static volatile int64_t g_58 = 0x05C8A2DB6377F0A0LL;
static volatile int64_t *g_57 = &g_58;
static volatile int64_t * volatile *g_56[2][4] = {{&g_57,&g_57,&g_57,&g_57},{&g_57,&g_57,(void*)0,&g_57}};
static int64_t *g_60 = (void*)0;
static int64_t **g_59 = &g_60;
static int32_t g_62 = 0xAC5ADF6FL;
static uint64_t g_74 = 18446744073709551615UL;
static const int64_t g_90 = 0x96E2414C35F52D29LL;
static const volatile int64_t * volatile *g_103 = (void*)0;
static const volatile int64_t * volatile ** volatile g_102 = &g_103;
static const volatile int64_t * volatile ** volatile * volatile g_101 = &g_102;
static int32_t g_105 = 1L;
static uint8_t g_107 = 252UL;
static uint32_t g_117 = 0x8CD77E09L;
static uint16_t g_168 = 0xFAF6L;
static uint16_t g_171[3] = {0UL,0UL,0UL};
static const int64_t *g_194 = &g_19;
static const int64_t * const *g_193[6][7] = {{&g_194,&g_194,&g_194,&g_194,&g_194,(void*)0,&g_194},{&g_194,&g_194,&g_194,&g_194,&g_194,&g_194,&g_194},{&g_194,(void*)0,(void*)0,&g_194,&g_194,&g_194,&g_194},{&g_194,(void*)0,(void*)0,&g_194,&g_194,&g_194,&g_194},{&g_194,(void*)0,(void*)0,&g_194,&g_194,&g_194,&g_194},{&g_194,(void*)0,(void*)0,&g_194,&g_194,&g_194,&g_194}};
static const int64_t * const **g_192 = &g_193[2][4];
static int32_t *g_201 = (void*)0;
static int32_t ** const  volatile g_200 = &g_201;
static int64_t ***g_202 = &g_59;
static int16_t g_236 = 0xCC19L;
static volatile int32_t g_253[7] = {1L,1L,1L,1L,1L,1L,1L};
static volatile int32_t g_255 = 1L;
static uint32_t g_256 = 1UL;
static int64_t ****g_261 = &g_202;
static int64_t *****g_260 = &g_261;
static volatile int32_t g_311 = 0L;
static int8_t g_319 = (-1L);
static const int8_t * const g_318[4] = {&g_319,&g_319,&g_319,&g_319};
static const int8_t * const *g_317 = &g_318[2];
static const int8_t * const ** volatile g_316 = &g_317;
static uint32_t g_331 = 0xD4301AFEL;
static volatile int32_t g_339 = (-1L);
static volatile int32_t g_340[6] = {0x5AB8D4A8L,0x5AB8D4A8L,0x5AB8D4A8L,0x5AB8D4A8L,0x5AB8D4A8L,0x5AB8D4A8L};
static volatile uint64_t g_341[7][1] = {{0UL},{0UL},{18446744073709551615UL},{0UL},{0UL},{18446744073709551615UL},{0UL}};
static int32_t ** volatile g_353 = (void*)0;
static int32_t ** volatile g_354[6] = {&g_201,&g_201,&g_201,&g_201,&g_201,&g_201};
static int32_t ** volatile g_355 = &g_201;
static int32_t ** volatile g_442 = &g_201;
static int16_t g_466 = 0x0A1AL;
static const uint64_t g_480 = 0x59B20CB32DE50FDFLL;
static const uint64_t g_482[5][2] = {{0x32A7D651736C84C5LL,0xFE9561FEEB75CB66LL},{0x32A7D651736C84C5LL,0xFE9561FEEB75CB66LL},{0x32A7D651736C84C5LL,0xFE9561FEEB75CB66LL},{0x32A7D651736C84C5LL,0xFE9561FEEB75CB66LL},{0x32A7D651736C84C5LL,0xFE9561FEEB75CB66LL}};
static const uint64_t *g_481 = &g_482[3][0];
static uint64_t *g_513 = &g_74;
static const uint64_t g_530 = 1UL;
static int32_t ** volatile g_567[7][5] = {{&g_201,&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201,&g_201},{(void*)0,&g_201,&g_201,&g_201,(void*)0},{&g_201,&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,(void*)0,&g_201},{&g_201,&g_201,&g_201,&g_201,&g_201}};
static int32_t **g_570 = (void*)0;
static int32_t *** volatile g_569 = &g_570;
static uint8_t g_594 = 0x02L;
static int32_t ** volatile g_629 = &g_201;
static int32_t ** volatile g_646[4][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
static int32_t ** volatile g_647 = (void*)0;
static uint64_t g_669 = 0xD301EED609BA7A7CLL;
static uint16_t * volatile g_723 = (void*)0;
static uint16_t * volatile *g_722 = &g_723;
static uint16_t * volatile **g_721[7][7][1] = {{{(void*)0},{&g_722},{&g_722},{(void*)0},{(void*)0},{&g_722},{(void*)0}},{{(void*)0},{&g_722},{&g_722},{(void*)0},{&g_722},{&g_722},{(void*)0}},{{(void*)0},{&g_722},{(void*)0},{(void*)0},{&g_722},{&g_722},{(void*)0}},{{&g_722},{&g_722},{(void*)0},{(void*)0},{&g_722},{(void*)0},{(void*)0}},{{&g_722},{&g_722},{(void*)0},{&g_722},{&g_722},{(void*)0},{(void*)0}},{{&g_722},{(void*)0},{(void*)0},{&g_722},{&g_722},{(void*)0},{&g_722}},{{&g_722},{(void*)0},{(void*)0},{&g_722},{(void*)0},{(void*)0},{&g_722}}};
static int8_t *g_765 = &g_319;
static int8_t **g_764 = &g_765;
static int8_t ***g_763 = &g_764;
static int8_t g_778 = 0x60L;
static int32_t *g_918 = &g_105;
static int8_t g_988 = 0L;
static int8_t * volatile ** volatile * volatile * volatile g_1044 = (void*)0;
static int32_t * volatile g_1085 = (void*)0;
static int32_t * volatile g_1087 = &g_62;
static int32_t ** volatile g_1115 = &g_201;
static uint32_t g_1139 = 1UL;
static int32_t **g_1203 = &g_918;
static int32_t ***g_1202 = &g_1203;
static int32_t **** const  volatile g_1201 = &g_1202;
static volatile uint8_t g_1237 = 0x63L;
static uint64_t g_1254 = 0x78F981058A21A528LL;
static uint64_t g_1285 = 0UL;
static volatile int32_t g_1287 = 1L;
static uint64_t g_1370 = 0x2E8F807C62F0990CLL;
static uint32_t *g_1396 = &g_256;
static int32_t * const *g_1422[4][4] = {{(void*)0,&g_918,&g_918,(void*)0},{&g_918,(void*)0,&g_918,&g_918},{(void*)0,(void*)0,&g_918,(void*)0},{(void*)0,&g_918,&g_918,(void*)0}};
static int32_t * const **g_1421[6] = {&g_1422[0][1],&g_1422[0][1],&g_1422[0][1],&g_1422[0][1],&g_1422[0][1],&g_1422[0][1]};
static int64_t *** const *g_1500 = &g_202;
static const int8_t *g_1619 = (void*)0;
static const int8_t **g_1618 = &g_1619;
static const int8_t ***g_1617 = &g_1618;
static const int8_t ****g_1616 = &g_1617;
static uint32_t g_1690 = 18446744073709551615UL;
static uint64_t g_1783[4] = {1UL,1UL,1UL,1UL};
static int32_t g_1792 = 0x55C32116L;
static int32_t * volatile g_1791 = &g_1792;
static volatile int32_t g_1832 = (-8L);
static const int32_t g_1857 = 6L;
static uint64_t g_2010 = 0xE6C288C75C27C2F0LL;
static uint64_t **g_2075[3] = {&g_513,&g_513,&g_513};
static uint64_t ***g_2074 = &g_2075[0];
static uint64_t ****g_2073 = &g_2074;
static int32_t g_2106 = 0x974B3EBBL;
static volatile uint8_t g_2205 = 0xD4L;
static const uint64_t **g_2293 = (void*)0;
static const uint64_t ***g_2292 = &g_2293;
static const uint64_t ****g_2291 = &g_2292;
static const uint64_t *****g_2290 = &g_2291;
static int64_t g_2319 = 0x31D611CF5FC6D38CLL;
static volatile uint32_t g_2357 = 1UL;
static uint16_t g_2360 = 65535UL;
static volatile uint64_t g_2392 = 1UL;
static volatile int32_t g_2419 = 0L;
static int16_t g_2478[4] = {(-2L),(-2L),(-2L),(-2L)};
static int32_t ** volatile g_2481 = &g_201;
static volatile uint16_t * const *g_2524 = (void*)0;
static volatile uint16_t * const **g_2523 = &g_2524;
static volatile uint16_t * const *** volatile g_2522 = &g_2523;
static volatile uint16_t * const *** volatile *g_2521 = &g_2522;
static uint32_t *g_2571 = &g_331;
static uint32_t **g_2570 = &g_2571;
static uint32_t *** volatile g_2569[5][3][7] = {{{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570},{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570},{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570}},{{(void*)0,&g_2570,(void*)0,&g_2570,(void*)0,&g_2570,(void*)0},{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570},{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570}},{{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570},{(void*)0,&g_2570,(void*)0,&g_2570,(void*)0,&g_2570,(void*)0},{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570}},{{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570},{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570},{(void*)0,&g_2570,(void*)0,&g_2570,(void*)0,&g_2570,(void*)0}},{{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570},{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570},{&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570,&g_2570}}};
static volatile int32_t g_2602 = 1L;
static uint32_t g_2642[7][2][5] = {{{0x535B9A16L,6UL,6UL,0x535B9A16L,0x82E0325DL},{9UL,8UL,6UL,9UL,4294967290UL}},{{9UL,0x5D3924EDL,6UL,9UL,5UL},{9UL,0xE0BED3F6L,0xE0BED3F6L,9UL,4294967295UL}},{{0x535B9A16L,0x5D3924EDL,1UL,0x535B9A16L,5UL},{0xCE746994L,8UL,0xE0BED3F6L,0xCE746994L,4294967290UL}},{{0x535B9A16L,6UL,6UL,0x535B9A16L,0x82E0325DL},{9UL,8UL,6UL,9UL,4294967290UL}},{{9UL,0x5D3924EDL,6UL,9UL,5UL},{9UL,0xE0BED3F6L,0xE0BED3F6L,9UL,4294967295UL}},{{0x535B9A16L,0x5D3924EDL,1UL,0x535B9A16L,5UL},{0xCE746994L,8UL,0xE0BED3F6L,0xCE746994L,4294967290UL}},{{0x535B9A16L,6UL,6UL,0x535B9A16L,0x82E0325DL},{9UL,8UL,6UL,9UL,4294967290UL}}};
static uint32_t g_2645 = 5UL;
static uint32_t g_2646 = 0xEFE5639FL;
static uint32_t g_2647 = 1UL;
static uint32_t * const g_2644[7] = {&g_2645,&g_2646,&g_2645,&g_2645,&g_2646,&g_2645,&g_2645};
static uint32_t * const *g_2643[5] = {&g_2644[4],&g_2644[4],&g_2644[4],&g_2644[4],&g_2644[4]};
static int32_t * volatile g_2696 = &g_1792;



static const int64_t  func_1(void);
static uint64_t  func_4(int64_t  p_5);
static int16_t  func_23(uint8_t  p_24, int64_t * p_25);
static int64_t  func_27(int8_t  p_28, int16_t  p_29);
static int64_t * func_31(const uint8_t  p_32, uint64_t  p_33, int64_t ** p_34, const int64_t * const  p_35, int8_t  p_36);
static int8_t  func_39(uint32_t  p_40, uint8_t  p_41, int64_t * p_42, uint32_t  p_43, int8_t  p_44);
static int64_t * func_45(int16_t  p_46, int32_t  p_47, int64_t * p_48);
static int16_t  func_49(int8_t  p_50, int64_t ** p_51, int64_t * const * p_52, int64_t * const  p_53, int8_t  p_54);




static const int64_t  func_1(void)
{ 
    int32_t l_14[5][4] = {{(-1L),(-1L),1L,1L},{(-10L),0x249AAED6L,(-10L),1L},{(-10L),1L,1L,(-10L)},{(-1L),1L,1L,1L},{1L,0x249AAED6L,1L,1L}};
    int64_t *l_15 = &g_16[0][5][0];
    int64_t *l_17 = (void*)0;
    int64_t *l_18 = &g_19;
    uint64_t l_2649 = 0x4EE360FDADE5A412LL;
    uint64_t **l_2661 = (void*)0;
    int32_t l_2663 = 0xADAE4A67L;
    int32_t ***l_2675 = &g_1203;
    uint16_t *l_2694 = &g_168;
    uint16_t **l_2693[1][1];
    uint8_t l_2695 = 0xCCL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_2693[i][j] = &l_2694;
    }
lbl_2666:
    l_2649 = (((safe_mul_func_uint16_t_u_u(1UL, (-8L))) & func_4(((*l_18) ^= ((*l_15) = (((safe_mod_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(0xAAL, (safe_sub_func_uint64_t_u_u(0x21F90EF307D7C118LL, (safe_lshift_func_uint8_t_u_s(l_14[2][0], l_14[2][0])))))), 8UL)) , 0x4959L) | l_14[0][1]))))) , l_14[4][1]);
    for (g_1254 = 0; (g_1254 <= 5); g_1254 += 1)
    { 
        uint64_t l_2658 = 5UL;
        int32_t *l_2667 = &l_14[2][3];
        int32_t *l_2668 = &g_62;
        int32_t *l_2669 = &l_2663;
        int32_t *l_2670[2][1][6] = {{{&l_14[2][0],&l_14[2][0],&l_14[2][0],&l_14[2][0],&l_14[2][0],&l_14[2][0]}},{{&l_14[2][0],&g_2106,&l_14[2][0],&l_14[2][0],&g_2106,&l_14[2][0]}}};
        uint64_t l_2671[4];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_2671[i] = 0x9EEECC303A32E7A6LL;
        for (g_105 = 0; (g_105 <= 5); g_105 += 1)
        { 
            int16_t l_2652 = 9L;
            uint16_t *l_2653 = &g_171[0];
            int32_t *l_2662[1];
            int8_t **l_2664 = &g_765;
            int i;
            for (i = 0; i < 1; i++)
                l_2662[i] = &g_62;
            l_2663 |= (safe_mul_func_int8_t_s_s((*g_765), (((*l_2653)++) ^ ((*g_2571) < (safe_add_func_uint16_t_u_u(l_2658, ((safe_mul_func_int16_t_s_s((((0x2A4DDFE5F449BB47LL ^ 0xC3BB8EAD91D7168ALL) == ((void*)0 != l_2661)) || l_2652), l_14[2][0])) || g_530)))))));
            l_2663 = ((l_2664 = (void*)0) == (*g_316));
            for (l_2652 = 5; (l_2652 >= 1); l_2652 -= 1)
            { 
                const uint64_t l_2665 = 18446744073709551615UL;
                return l_2665;
            }
        }
        if (g_168)
            goto lbl_2666;
        --l_2671[3];
        for (g_2647 = 0; (g_2647 <= 5); g_2647 += 1)
        { 
            int32_t l_2674 = 0L;
            int32_t ****l_2676 = &l_2675;
            int i;
            (*l_2676) = (l_2674 , l_2675);
        }
    }
    (*g_2696) = (((((safe_rshift_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((l_14[1][2] <= ((safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u((**g_764), g_16[0][5][0])), (safe_lshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(0UL, ((safe_add_func_int32_t_s_s(0xF3CF18B6L, ((((void*)0 != l_2693[0][0]) == l_2695) || 0x4F0C70F2L))) | 4L))), (***g_763))), 2)))) & (***g_2074))), 0x867835DDB55FDE75LL)) != (*g_2571)), g_2419)) != l_2695) != 0xF08FL) , l_2695) < (***g_763));
    return (*g_194);
}



static uint64_t  func_4(int64_t  p_5)
{ 
    uint32_t l_1687 = 4294967295UL;
    uint64_t *l_1688 = &g_1370;
    int32_t l_1711 = 1L;
    int32_t l_1719 = 0xCA84CE1CL;
    int64_t l_1724 = 0xAB1CE37BF5C6DB8FLL;
    int32_t l_1729[4][1][6] = {{{0L,(-5L),0L,(-5L),0L,0L}},{{0xF9E9B9D8L,(-5L),(-5L),0xF9E9B9D8L,(-7L),0xF9E9B9D8L}},{{0xF9E9B9D8L,(-7L),0xF9E9B9D8L,(-5L),(-5L),0xF9E9B9D8L}},{{0L,0L,(-5L),0L,(-5L),0L}}};
    uint16_t *l_1757 = &g_171[2];
    uint16_t **l_1756 = &l_1757;
    int16_t l_1758 = 0x1006L;
    uint64_t l_1819 = 0xE270B7FA4A0DD10BLL;
    uint32_t l_1905 = 3UL;
    int32_t ***l_1947[3][6] = {{&g_570,&g_570,&g_570,&g_570,&g_570,&g_570},{&g_570,&g_570,&g_570,&g_570,&g_570,&g_570},{&g_570,&g_570,&g_570,&g_570,&g_570,&g_570}};
    int32_t l_1959 = (-1L);
    uint16_t *** const l_1973 = &l_1756;
    uint16_t *** const * const l_1972 = &l_1973;
    const int32_t l_1975 = 0xFB1BCD66L;
    int64_t *l_1976 = (void*)0;
    int64_t *l_1977 = (void*)0;
    int64_t *l_1978 = &g_16[0][5][0];
    uint8_t *l_1979[6][4] = {{&g_594,&g_594,&g_594,&g_594},{&g_594,&g_594,&g_594,&g_594},{&g_594,&g_594,&g_594,&g_594},{&g_594,&g_594,&g_594,&g_594},{&g_594,&g_594,&g_594,&g_594},{&g_594,&g_594,&g_594,&g_594}};
    uint32_t l_1980 = 0xD578EC50L;
    uint16_t l_2004[7][6] = {{0xA30EL,0UL,0x5650L,0xA30EL,0x5650L,0UL},{0xF527L,0UL,0xD140L,0xF527L,0x5650L,0x5650L},{0x1331L,0UL,0UL,0x1331L,0x5650L,0xD140L},{0xA30EL,0UL,0x5650L,0xA30EL,0x5650L,0UL},{0xF527L,0UL,0xD140L,0xF527L,0x5650L,0x5650L},{0x1331L,0UL,0UL,0x1331L,0x5650L,0xD140L},{0xA30EL,0UL,0x5650L,0xA30EL,0x5650L,0UL}};
    int32_t *l_2029 = &g_105;
    uint64_t ****l_2076 = &g_2074;
    uint8_t l_2157 = 0xFDL;
    int8_t l_2164 = 0x78L;
    int8_t ****l_2183 = &g_763;
    int8_t l_2284 = (-1L);
    uint32_t l_2306 = 0xD8F3B1ADL;
    uint16_t l_2310 = 65532UL;
    uint32_t l_2323 = 4294967295UL;
    int32_t **l_2334 = &l_2029;
    uint8_t l_2337[1][6][2] = {{{0x51L,253UL},{0x51L,0x51L},{253UL,0x51L},{0x51L,253UL},{0x51L,0x51L},{253UL,0x51L}}};
    uint16_t l_2364 = 65532UL;
    int8_t l_2399 = 0x53L;
    int8_t l_2418 = 0xADL;
    int64_t l_2431 = 8L;
    uint32_t l_2437 = 0UL;
    int32_t l_2442[6][7] = {{0xE64EA76DL,0xEF009BAAL,(-1L),(-3L),2L,2L,(-3L)},{(-1L),(-5L),(-1L),0xEF009BAAL,(-3L),(-1L),(-2L)},{(-3L),(-5L),(-1L),0x97200648L,(-5L),0L,(-5L)},{(-6L),0xEF009BAAL,0xEF009BAAL,(-6L),(-2L),(-1L),(-3L)},{2L,0xE64EA76DL,0xEF009BAAL,(-1L),(-3L),2L,2L},{0xE64EA76DL,(-3L),(-5L),(-1L),0xEF009BAAL,(-3L),(-1L)}};
    int32_t l_2464 = 0x3E05D938L;
    const uint64_t l_2563 = 0x916F802E40A8174CLL;
    int64_t ****l_2581[4] = {&g_202,&g_202,&g_202,&g_202};
    uint64_t l_2634 = 0x200C1C2B06CAF852LL;
    uint32_t ***l_2637 = &g_2570;
    int i, j, k;
    for (p_5 = 0; (p_5 != (-8)); p_5 = safe_sub_func_uint64_t_u_u(p_5, 1))
    { 
        int16_t l_22[1][5];
        uint32_t *l_1689[4];
        int32_t l_1718 = 1L;
        int32_t l_1726 = 0x1AC532B2L;
        int32_t l_1730 = 7L;
        int32_t l_1731 = 0xEED732BBL;
        int32_t l_1732 = (-1L);
        int32_t l_1733 = (-1L);
        int32_t l_1734 = 0xB04066DCL;
        int32_t l_1735 = 0x67E0E431L;
        int32_t l_1736 = (-1L);
        int32_t *l_1741 = &l_1718;
        int8_t **** const l_1746 = (void*)0;
        int8_t *** const * const l_1747[4] = {&g_763,&g_763,&g_763,&g_763};
        uint8_t l_1764 = 255UL;
        int32_t l_1798 = 4L;
        int8_t l_1799 = 0xBCL;
        int32_t l_1800 = (-2L);
        int32_t l_1801 = 0x7090DEAFL;
        int32_t l_1802 = 0L;
        int32_t l_1803 = 0x6E300555L;
        int32_t l_1817[1][3][4] = {{{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}}};
        int64_t **l_1822 = &g_60;
        int64_t *****l_1825 = &g_261;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_22[i][j] = 0x966EL;
        }
        for (i = 0; i < 4; i++)
            l_1689[i] = &g_1690;
        if ((g_16[1][0][0] | 3UL))
        { 
            int64_t *l_26 = &g_16[0][5][0];
            int32_t l_1691 = 0x002BA9BDL;
            int32_t l_1716 = 0L;
            int32_t l_1717 = 1L;
            int32_t l_1722 = 0L;
            int32_t l_1723[6] = {4L,4L,(-1L),4L,4L,(-1L)};
            uint64_t l_1737[6] = {0x7E2765C038AD414FLL,0x7E2765C038AD414FLL,0x7E2765C038AD414FLL,0x7E2765C038AD414FLL,0x7E2765C038AD414FLL,0x7E2765C038AD414FLL};
            int8_t l_1750[6][6] = {{8L,0x2EL,6L,0x2EL,8L,6L},{0x2EL,8L,6L,0x40L,0x40L,6L},{0x40L,0x40L,6L,8L,0x2EL,6L},{8L,0x2EL,6L,0x2EL,8L,6L},{0x2EL,8L,6L,0x40L,0x40L,6L},{0x40L,0x40L,6L,8L,0x2EL,6L}};
            const uint64_t **l_1787 = (void*)0;
            const uint64_t ***l_1786 = &l_1787;
            int16_t *l_1790 = (void*)0;
            int i, j;
            if (g_16[3][3][0])
            { 
                return g_19;
            }
            else
            { 
                int8_t l_1705 = 0L;
                int8_t l_1707 = 0L;
                int32_t l_1710 = 0x2EB2B283L;
                int8_t l_1720[6][3][3] = {{{0x71L,0L,0x71L},{0xA7L,0xA7L,0xA7L},{0x71L,0L,0x71L}},{{0xA7L,0xA7L,0xA7L},{0x71L,0L,0x71L},{0xA7L,0xA7L,0xA7L}},{{0x71L,0L,0x71L},{0xA7L,0xA7L,0xA7L},{0x71L,0L,0x71L}},{{0xA7L,0xA7L,0xA7L},{0x71L,0L,0x71L},{0xA7L,0xA7L,0xA7L}},{{0x71L,0L,0x71L},{0xA7L,0xA7L,0xA7L},{0x71L,0L,0x71L}},{{0xA7L,0xA7L,0xA7L},{0x71L,0L,0x71L},{0xA7L,0xA7L,0xA7L}}};
                int32_t l_1721 = 0xF19F5472L;
                int32_t l_1725 = 0x18957E00L;
                int32_t l_1727 = 0x2F001C6BL;
                int32_t l_1728[6][5];
                int i, j, k;
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1728[i][j] = 0L;
                }
                l_22[0][2] = (-1L);
                if ((func_23(g_16[0][5][0], l_26) == (safe_div_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s((((safe_mul_func_int16_t_s_s(l_1687, (((l_1688 == (void*)0) < ((void*)0 == l_1689[1])) > p_5))) , p_5) <= l_1691), l_1687)), g_1254))))
                { 
                    uint64_t **l_1700 = &l_1688;
                    uint64_t ***l_1701 = &l_1700;
                    int32_t l_1702 = 0x3ACD5339L;
                    int32_t *l_1703 = (void*)0;
                    int32_t *l_1704 = &l_1691;
                    (*l_1704) = ((p_5 & ((((safe_div_func_int64_t_s_s((safe_mod_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(p_5, (((**g_764) &= ((l_1687 & 0xA2L) , (safe_mod_func_uint8_t_u_u((&g_481 != ((*l_1701) = (l_1691 , l_1700))), 0x95L)))) > l_1702))), l_1687)), p_5)) && (-1L)) , 0xFDD45207D0BC81DFLL) , 0xBFAC17FB49081DD0LL)) > p_5);
                }
                else
                { 
                    uint32_t l_1706 = 0x9F8CCB81L;
                    l_1706 = l_1705;
                    if (p_5)
                        continue;
                }
                l_1707 = (p_5 == p_5);
                for (g_319 = 0; (g_319 >= 6); g_319++)
                { 
                    int32_t *l_1712 = &l_1691;
                    int32_t *l_1713 = &g_62;
                    int32_t *l_1714 = &l_1710;
                    int32_t *l_1715[5][7][5] = {{{&l_1711,(void*)0,&g_62,&l_1691,&g_62},{(void*)0,(void*)0,&l_1691,(void*)0,&g_62},{(void*)0,&l_1691,(void*)0,&l_1691,&l_1691},{&l_1691,&l_1691,&g_62,&l_1691,&g_62},{&l_1691,&l_1691,&l_1711,&l_1710,&l_1691},{&g_62,&l_1710,&l_1691,&l_1691,&l_1711},{&l_1691,&l_1710,&g_62,&l_1710,(void*)0}},{{&l_1711,&l_1710,(void*)0,&l_1691,(void*)0},{&l_1691,&l_1691,&l_1710,&l_1711,&l_1691},{(void*)0,&l_1691,&l_1710,&l_1711,(void*)0},{&l_1710,&l_1691,&g_62,&l_1691,(void*)0},{(void*)0,(void*)0,(void*)0,&l_1691,&l_1691},{&l_1691,(void*)0,&l_1710,&l_1711,&g_62},{(void*)0,(void*)0,&l_1711,&l_1711,(void*)0}},{{&l_1710,&l_1691,&l_1691,&l_1711,&g_62},{&l_1710,&l_1691,&l_1691,(void*)0,(void*)0},{(void*)0,&l_1691,(void*)0,(void*)0,&l_1710},{&l_1710,&l_1710,&g_62,&g_62,(void*)0},{&l_1710,&g_62,&l_1711,&g_62,&l_1691},{(void*)0,&l_1691,(void*)0,&l_1691,&l_1711},{&l_1710,(void*)0,(void*)0,&l_1691,&g_62}},{{&l_1691,&l_1710,(void*)0,&l_1711,&l_1711},{(void*)0,&l_1710,(void*)0,&g_62,(void*)0},{(void*)0,&l_1691,&l_1711,&l_1691,(void*)0},{&l_1691,&l_1710,&g_62,&l_1711,&l_1691},{&l_1711,(void*)0,(void*)0,(void*)0,&l_1691},{&l_1691,&l_1710,&l_1691,&l_1710,&l_1691},{&l_1710,(void*)0,&l_1691,(void*)0,(void*)0}},{{&l_1691,(void*)0,&l_1711,&l_1711,(void*)0},{&l_1710,&l_1711,&l_1710,(void*)0,&l_1711},{(void*)0,&l_1710,&g_62,&l_1710,&g_62},{(void*)0,&l_1710,&g_62,&l_1710,&l_1711},{(void*)0,&l_1711,&l_1711,(void*)0,&l_1691},{&l_1691,(void*)0,(void*)0,&l_1691,(void*)0},{&l_1710,(void*)0,&g_62,&l_1710,&l_1710}}};
                    int32_t ****l_1740 = &g_1202;
                    uint8_t *l_1744 = (void*)0;
                    uint8_t *l_1745 = &g_107;
                    int i, j, k;
                    ++l_1737[3];
                    (*l_1740) = (void*)0;
                    l_1741 = l_1713;
                    (*l_1714) ^= (safe_lshift_func_uint8_t_u_s((((0x2EAE4B45L >= (((((*l_1745) = (g_16[0][5][0] != 1UL)) , (l_1746 != l_1747[2])) , (((safe_mul_func_uint8_t_u_u(((*l_1745) = 0UL), ((g_988 = p_5) & p_5))) ^ l_1729[1][0][2]) | p_5)) != p_5)) | l_1705) ^ p_5), (***g_316)));
                }
            }
            if (l_1750[1][0])
            { 
                return (*g_513);
            }
            else
            { 
                uint64_t l_1760 = 18446744073709551606UL;
                int32_t l_1767 = 0x9B5E98B3L;
                int32_t l_1771 = (-1L);
                uint16_t l_1772 = 0x0F15L;
                for (g_105 = 0; (g_105 <= 5); g_105 += 1)
                { 
                    uint32_t *l_1759 = &g_1139;
                    int32_t l_1761 = 0x1672A10AL;
                    int i;
                    l_1729[2][0][0] = (l_1723[g_105] == (((l_1761 = (safe_mod_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s(p_5, (safe_unary_minus_func_int8_t_s(((l_1711 , ((((l_1756 = (void*)0) == (void*)0) ^ g_311) != (((*l_1759) = ((((((&g_1500 != (void*)0) , l_1758) & 0x0E06L) ^ 0x1CL) > 0xA33C76B3L) , l_1729[0][0][1])) != 0x467A6ACCL))) , l_1760))))) | 1UL), g_62))) , g_168) < l_1723[g_105]));
                }
                for (g_19 = (-10); (g_19 > (-21)); g_19--)
                { 
                    return (*g_481);
                }
                for (g_105 = 4; (g_105 >= 0); g_105 -= 1)
                { 
                    int32_t *l_1768 = (void*)0;
                    int32_t *l_1769 = (void*)0;
                    int32_t *l_1770[5][7] = {{(void*)0,&l_1735,(void*)0,&l_1732,&l_1732,(void*)0,&l_1735},{&l_1730,&l_1711,&l_1726,&l_1767,&l_1767,&l_1726,&l_1711},{(void*)0,&l_1735,(void*)0,&l_1732,&l_1732,(void*)0,&l_1735},{&l_1730,&l_1711,&l_1726,&l_1767,&l_1767,&l_1726,&l_1711},{(void*)0,&l_1735,(void*)0,&l_1732,&l_1732,(void*)0,&l_1735}};
                    int i, j;
                    --l_1764;
                    ++l_1772;
                    if (l_1750[g_105][g_105])
                        break;
                }
            }
            (*g_1791) = (safe_mod_func_int64_t_s_s((((safe_rshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u(p_5, 2)) <= l_1750[3][3]), g_1783[3])), ((*l_1741) |= (safe_add_func_uint64_t_u_u(((((((*l_1786) = &g_481) != ((((safe_div_func_int16_t_s_s(((-6L) >= (g_256 , p_5)), 65530UL)) , &g_721[6][2][0]) == &g_721[6][2][0]) , &g_481)) || p_5) > l_1750[1][0]) , 0x331D290429523C05LL), (*g_513)))))) , (*l_1741)) < 0L), 0xAB4054936C6B25A8LL));
            l_1719 &= (safe_unary_minus_func_int32_t_s((safe_mul_func_int16_t_s_s(0L, 65535UL))));
        }
        else
        { 
            (*l_1741) = p_5;
        }
        if ((g_341[1][0] | (&g_256 != (void*)0)))
        { 
            int32_t *l_1796[5] = {&l_1736,&l_1736,&l_1736,&l_1736,&l_1736};
            int8_t l_1797[3][5][2] = {{{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L}},{{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L}},{{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L}}};
            uint32_t l_1804[6][1][6];
            int i, j, k;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 6; k++)
                        l_1804[i][j][k] = 0x12CE58A8L;
                }
            }
            l_1804[5][0][3]++;
        }
        else
        { 
            uint8_t l_1810 = 0xFDL;
            int32_t l_1815 = 0x90B29FB4L;
            int32_t l_1816[7] = {0xBD8F5905L,0xBD8F5905L,0xBD8F5905L,0xBD8F5905L,0xBD8F5905L,0xBD8F5905L,0xBD8F5905L};
            int64_t **l_1824 = (void*)0;
            int64_t ***l_1823 = &l_1824;
            uint16_t l_1840 = 7UL;
            int16_t l_1904 = 0L;
            uint64_t l_1940[1];
            int8_t l_1948[4][5] = {{0x81L,0x81L,0x81L,0x81L,0x81L},{4L,4L,4L,4L,4L},{0x81L,0x81L,0x81L,0x81L,0x81L},{4L,4L,4L,4L,4L}};
            uint64_t l_1949[4][1] = {{18446744073709551609UL},{5UL},{18446744073709551609UL},{5UL}};
            int i, j;
            for (i = 0; i < 1; i++)
                l_1940[i] = 18446744073709551615UL;
            for (l_1735 = 0; (l_1735 <= 0); l_1735 += 1)
            { 
                int32_t *l_1807 = &l_1718;
                int32_t *l_1808 = (void*)0;
                int32_t *l_1809[6] = {&l_1803,&l_1803,&l_1803,&l_1803,&l_1803,&l_1803};
                int i;
                --l_1810;
                for (g_107 = 0; (g_107 <= 5); g_107 += 1)
                { 
                    int64_t l_1813[1][3][6];
                    int32_t l_1814[4] = {0x11A56E55L,0x11A56E55L,0x11A56E55L,0x11A56E55L};
                    int32_t l_1818 = 0L;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                        {
                            for (k = 0; k < 6; k++)
                                l_1813[i][j][k] = 0L;
                        }
                    }
                    ++l_1819;
                    (*l_1741) = g_16[(l_1735 + 1)][(l_1735 + 1)][l_1735];
                    (*l_1741) |= (3UL ^ l_1719);
                }
            }
            if ((((((**g_1500) = l_1822) != ((*l_1823) = l_1822)) , (l_1825 = l_1825)) != (void*)0))
            { 
                int32_t **l_1826 = &l_1741;
                int32_t l_1833 = 0x8C1A0DBDL;
                int32_t l_1834 = 0x6240DACCL;
                int32_t l_1835 = 1L;
                int32_t l_1836 = 0x27587BBBL;
                int32_t l_1837 = 0x4C92CF95L;
                int32_t l_1838 = 0xCC3F5FFBL;
                int32_t l_1839[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_1839[i] = 0x8CA03D0BL;
                (*l_1826) = &l_1801;
                for (g_1254 = 0; (g_1254 >= 53); ++g_1254)
                { 
                    int32_t *l_1829 = &l_1719;
                    int32_t *l_1830 = &l_1729[2][0][4];
                    int32_t *l_1831[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1831[i] = (void*)0;
                    --l_1840;
                    return p_5;
                }
            }
            else
            { 
                uint64_t l_1850[6][2][7] = {{{0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL},{0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL}},{{0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL},{0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL}},{{0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL},{0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL}},{{0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL},{0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL}},{{0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL},{0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL}},{{0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL,0xE9A798E5A3705260LL},{0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL,0xE94687A21FFFB288LL}}};
                const int32_t *l_1856 = &g_1857;
                const int32_t **l_1855 = &l_1856;
                uint8_t *l_1874[3][6][4] = {{{&g_107,&g_107,&l_1810,&g_107},{&g_107,&l_1810,&l_1810,&l_1810},{&g_107,&l_1810,&g_107,&l_1810},{&l_1810,&l_1810,&l_1810,&l_1810},{&l_1810,&l_1810,&g_107,&g_107},{&l_1810,&g_107,&l_1810,&g_107}},{{&l_1810,&g_107,&g_107,&g_107},{&g_107,&g_107,&l_1810,&g_107},{&g_107,&l_1810,&l_1810,&l_1810},{&g_107,&l_1810,&g_107,&l_1810},{&l_1810,&l_1810,&l_1810,&l_1810},{&l_1810,&l_1810,&g_107,&g_107}},{{&l_1810,&g_107,&l_1810,&g_107},{&l_1810,&g_107,&g_107,&g_107},{&g_107,&g_107,&l_1810,&g_107},{&g_107,&l_1810,&l_1810,&l_1810},{&g_107,&l_1810,&g_107,&l_1810},{&l_1810,&l_1810,&l_1810,&l_1810}}};
                int16_t *l_1881 = &g_466;
                int32_t l_1895[4][5][7] = {{{0x53ED2D2DL,0x2A208A03L,4L,0x2A208A03L,0x53ED2D2DL,0x810621FAL,4L},{(-1L),(-3L),4L,3L,(-1L),0xB0E74EF7L,0xF9CA08B7L},{1L,(-5L),0x1772D7FFL,0x810621FAL,0x1772D7FFL,(-5L),1L},{(-1L),3L,0xF9CA08B7L,(-1L),(-3L),0x8A0814EBL,4L},{0x53ED2D2DL,(-5L),1L,(-2L),0x53ED2D2DL,(-2L),1L}},{{(-3L),(-3L),0xF9CA08B7L,4L,(-1L),0xB0E74EF7L,3L},{0x1772D7FFL,0x2A208A03L,0x1772D7FFL,(-2L),1L,0x2A208A03L,1L},{(-1L),4L,4L,(-1L),(-1L),0xF9CA08B7L,0x8A0814EBL},{0x53ED2D2DL,0x810621FAL,4L,0x810621FAL,0x53ED2D2DL,0x2A208A03L,4L},{0xB0E74EF7L,(-3L),3L,3L,(-3L),0xB0E74EF7L,0x8A0814EBL}},{{1L,(-2L),0x1772D7FFL,0x2A208A03L,0x1772D7FFL,(-2L),1L},{0xB0E74EF7L,3L,0x8A0814EBL,(-1L),(-1L),0x8A0814EBL,3L},{0x53ED2D2DL,(-2L),1L,(-5L),0x53ED2D2DL,(-5L),1L},{(-1L),(-3L),0x8A0814EBL,4L,0xB0E74EF7L,0xB0E74EF7L,4L},{0x1772D7FFL,0x810621FAL,0x1772D7FFL,(-5L),1L,0x810621FAL,1L}},{{(-3L),4L,3L,(-1L),0xB0E74EF7L,0xF9CA08B7L,0xF9CA08B7L},{0x53ED2D2DL,0x2A208A03L,4L,0x2A208A03L,0x53ED2D2DL,0x810621FAL,4L},{(-1L),(-3L),4L,3L,(-1L),0xB0E74EF7L,0xF9CA08B7L},{1L,(-5L),0x1772D7FFL,0x810621FAL,0x1772D7FFL,(-5L),1L},{(-1L),3L,0xF9CA08B7L,(-1L),(-3L),0x8A0814EBL,4L}}};
                uint64_t l_1908[1][5][1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1908[i][j][k] = 5UL;
                    }
                }
                for (l_1731 = 0; (l_1731 != 9); l_1731 = safe_add_func_int64_t_s_s(l_1731, 9))
                { 
                    int32_t l_1845 = 0x627D663FL;
                    (*l_1741) = l_1845;
                }
                if ((*l_1741))
                    break;
                (*l_1741) = (safe_div_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((((l_1816[6] = l_1850[2][0][3]) | ((safe_rshift_func_uint8_t_u_s(((p_5 , (safe_add_func_int16_t_s_s(0x5ABAL, (((((*l_1855) = &l_1815) != ((safe_mul_func_uint16_t_u_u(((safe_mod_func_int32_t_s_s((((p_5 , ((8L | ((p_5 & 0x20F4EAD1A9FFBFC7LL) , p_5)) == l_1815)) ^ 246UL) || (*g_57)), 0x675EAF1AL)) , 0x2867L), 0x4E7FL)) , (*g_629))) < g_62) , 0xCFE5L)))) , (*l_1741)), 6)) >= 0x219B4FA2L)) ^ p_5) & p_5), l_1729[0][0][1])), p_5));
                if ((((p_5 != ((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u((0xFBL & ((***g_763) = ((safe_add_func_int16_t_s_s(((--(*l_1757)) != (safe_mul_func_uint8_t_u_u((((--g_107) , ((*l_1741) = g_311)) <= (l_1810 & (((safe_mod_func_int16_t_s_s(((*l_1881) = (safe_div_func_uint64_t_u_u(((-1L) ^ p_5), 0x4816016F328A2D84LL))), l_1815)) && 4UL) && p_5))), l_1711))), (**l_1855))) || (*g_765)))), (*l_1856))), p_5)), 1L)) , 0x7E92E152EE43E478LL)) & p_5) && (***g_316)))
                { 
                    int32_t *l_1882 = &l_1816[6];
                    int32_t *l_1883 = &l_1735;
                    int32_t *l_1884 = &l_1736;
                    int32_t *l_1885 = (void*)0;
                    int32_t *l_1886 = &l_1729[1][0][2];
                    int32_t *l_1887 = &l_1719;
                    int32_t *l_1888 = &l_1729[1][0][2];
                    int32_t *l_1889 = &l_1711;
                    int32_t *l_1890 = &g_62;
                    int32_t *l_1891 = &l_1711;
                    int32_t *l_1892 = &g_1792;
                    int32_t *l_1893 = &l_1729[1][0][2];
                    int32_t *l_1894 = (void*)0;
                    int32_t *l_1896 = (void*)0;
                    int32_t *l_1897 = &l_1798;
                    int32_t *l_1898 = &l_1729[3][0][5];
                    int32_t *l_1899 = &l_1732;
                    int32_t *l_1900 = &l_1729[1][0][2];
                    int32_t *l_1901 = &l_1732;
                    int32_t *l_1902 = (void*)0;
                    int32_t *l_1903[2][5] = {{&l_1711,&l_1815,&l_1815,&l_1711,&g_1792},{&l_1711,&l_1815,&l_1815,&l_1711,&g_1792}};
                    int32_t ** const l_1911 = &g_918;
                    int64_t l_1914[3][1][4] = {{{0x3BDF8FEA459DBD8BLL,0xE3DA96E6181FE64ALL,0xE3DA96E6181FE64ALL,0x3BDF8FEA459DBD8BLL}},{{0xE3DA96E6181FE64ALL,0x3BDF8FEA459DBD8BLL,0xE3DA96E6181FE64ALL,0xE3DA96E6181FE64ALL}},{{0x3BDF8FEA459DBD8BLL,0x3BDF8FEA459DBD8BLL,(-1L),0x3BDF8FEA459DBD8BLL}}};
                    int i, j, k;
                    --l_1905;
                    --l_1908[0][1][0];
                    if ((*g_1791))
                        break;
                    (*l_1899) ^= ((*l_1883) = (l_1911 == (((safe_sub_func_int8_t_s_s(l_1914[1][0][0], ((safe_lshift_func_int8_t_s_s(((((*l_1886) ^ ((((*l_1757) = (safe_div_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u((*g_481), (((safe_rshift_func_int8_t_s_u((l_1895[3][3][6] = (safe_add_func_uint32_t_u_u((((safe_lshift_func_int8_t_s_s((l_1904 >= ((l_1758 >= (safe_lshift_func_uint16_t_u_s((safe_mod_func_int8_t_s_s((((*l_1688) |= (((l_1816[6] >= l_1819) | l_1810) && 1L)) || (*l_1887)), l_1840)), 13))) != (-9L))), p_5)) , p_5) != 0L), p_5))), g_171[0])) == (*l_1741)) ^ (***g_316)))) ^ p_5), p_5))) || l_1816[0]) ^ p_5)) > (*l_1741)) , p_5), l_1724)) <= 0x6E66L))) == p_5) , l_1911)));
                    (*l_1882) ^= (-9L);
                }
                else
                { 
                    int32_t *l_1933 = &l_1734;
                    int32_t *l_1934 = &l_1895[1][3][1];
                    int32_t *l_1935 = &l_1895[2][0][5];
                    int32_t *l_1936 = (void*)0;
                    int32_t *l_1937 = &l_1803;
                    int32_t *l_1938 = &l_1735;
                    int32_t *l_1939[1][2][1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1939[i][j][k] = &l_1801;
                        }
                    }
                    l_1940[0]--;
                }
            }
            for (l_1758 = 1; (l_1758 <= 6); l_1758 += 1)
            { 
                int32_t ***l_1944 = (void*)0;
                int32_t ****l_1943 = &l_1944;
                int32_t ***l_1946 = &g_570;
                int32_t ****l_1945[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1945[i] = &l_1946;
                l_1947[0][3] = ((*l_1943) = &g_570);
                --l_1949[2][0];
            }
            if (p_5)
                break;
        }
        l_1741 = &l_1732;
    }
    return (****g_2073);
}



static int16_t  func_23(uint8_t  p_24, int64_t * p_25)
{ 
    const int16_t l_30 = 0x4374L;
    int64_t **l_1046 = &g_60;
    int64_t *l_1257 = &g_16[0][5][0];
    int32_t l_1269[1];
    uint64_t l_1270 = 0x7276B36B7D44763ALL;
    int32_t l_1288 = (-4L);
    uint32_t l_1289 = 0x2A4DD401L;
    uint16_t l_1296 = 65535UL;
    uint8_t l_1305 = 6UL;
    uint16_t l_1307[7][6] = {{0x031DL,0x3E46L,0x3E46L,0x031DL,0x3E46L,0x3E46L},{0x031DL,0x3E46L,0x3E46L,0x031DL,0x3E46L,0x3E46L},{0x031DL,0x3E46L,0x3E46L,0x031DL,0x3E46L,0x3E46L},{0x031DL,0x3E46L,0x3E46L,0x031DL,0x3E46L,0x3E46L},{0x031DL,0x3E46L,0x3E46L,0x031DL,0x3E46L,0x3E46L},{0x031DL,0x3E46L,1UL,0x3E46L,1UL,1UL},{0x3E46L,1UL,1UL,0x3E46L,1UL,1UL}};
    uint16_t *l_1318 = &l_1307[5][3];
    uint16_t **l_1317[6][4][7] = {{{(void*)0,(void*)0,(void*)0,&l_1318,&l_1318,&l_1318,&l_1318},{&l_1318,&l_1318,(void*)0,(void*)0,&l_1318,&l_1318,&l_1318},{&l_1318,(void*)0,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318},{&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318}},{{&l_1318,(void*)0,&l_1318,&l_1318,&l_1318,(void*)0,&l_1318},{(void*)0,&l_1318,&l_1318,&l_1318,(void*)0,&l_1318,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,&l_1318,&l_1318,&l_1318},{&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318}},{{&l_1318,&l_1318,&l_1318,&l_1318,(void*)0,&l_1318,&l_1318},{&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,(void*)0},{&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318},{(void*)0,(void*)0,(void*)0,&l_1318,&l_1318,&l_1318,&l_1318}},{{&l_1318,&l_1318,(void*)0,(void*)0,&l_1318,&l_1318,&l_1318},{&l_1318,(void*)0,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318},{&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318},{&l_1318,(void*)0,&l_1318,&l_1318,&l_1318,(void*)0,&l_1318}},{{(void*)0,&l_1318,&l_1318,&l_1318,(void*)0,&l_1318,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,&l_1318,&l_1318,&l_1318},{&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318},{&l_1318,&l_1318,&l_1318,&l_1318,(void*)0,&l_1318,&l_1318}},{{&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,(void*)0},{&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318,&l_1318},{(void*)0,(void*)0,(void*)0,&l_1318,&l_1318,&l_1318,&l_1318},{&l_1318,&l_1318,(void*)0,(void*)0,&l_1318,&l_1318,&l_1318}}};
    int8_t * const *l_1352 = &g_765;
    int32_t ***l_1387 = &g_570;
    int32_t l_1412[1][2];
    int16_t l_1455 = 0xD4F5L;
    uint32_t l_1592 = 0x84DAD23AL;
    int32_t l_1605[2];
    int8_t *** const *l_1615 = &g_763;
    const int8_t ****l_1620 = &g_1617;
    int8_t l_1633 = 0xDAL;
    uint8_t l_1667 = 0xA7L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1269[i] = 0x698B8FDFL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1412[i][j] = 0xEE2F1E40L;
    }
    for (i = 0; i < 2; i++)
        l_1605[i] = 0x23C2F588L;
    l_1046 = ((func_27((l_30 , p_24), ((((&g_19 != (l_1257 = ((*l_1046) = func_31((((((*p_25) = (*p_25)) | (safe_div_func_int8_t_s_s(func_39(l_30, g_19, func_45(func_49((safe_unary_minus_func_int64_t_s((&p_25 == g_56[1][0]))), g_59, &g_60, p_25, g_19), p_24, (*g_59)), p_24, p_24), g_530))) >= 1UL) != l_30), p_24, l_1046, (*l_1046), l_30)))) < l_30) | l_30) > l_30)) <= l_30) , &p_25);
    for (p_24 = 10; (p_24 != 16); p_24++)
    { 
        int32_t *l_1267 = (void*)0;
        int32_t *l_1268[7][1][1] = {{{&g_62}},{{&g_62}},{{&g_62}},{{&g_62}},{{&g_62}},{{&g_62}},{{&g_62}}};
        int i, j, k;
        l_1270++;
        for (g_105 = (-21); (g_105 <= (-18)); g_105 = safe_add_func_int32_t_s_s(g_105, 5))
        { 
            const uint16_t l_1284 = 0x1D57L;
            for (g_319 = 12; (g_319 == 18); g_319++)
            { 
                uint16_t l_1279[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_1279[i] = 0xDC02L;
                for (g_168 = 0; (g_168 > 13); g_168 = safe_add_func_int8_t_s_s(g_168, 9))
                { 
                    return l_1279[5];
                }
            }
            for (g_1139 = (-4); (g_1139 == 37); g_1139 = safe_add_func_uint64_t_u_u(g_1139, 6))
            { 
                int8_t l_1286 = (-2L);
                for (g_256 = 0; (g_256 >= 30); g_256 = safe_add_func_uint8_t_u_u(g_256, 2))
                { 
                    if (l_1269[0])
                        break;
                    if (l_1284)
                        continue;
                }
                l_1286 = g_1285;
            }
            return l_1284;
        }
        --l_1289;
    }
    l_1269[0] = p_24;
    for (g_1139 = 15; (g_1139 != 33); g_1139 = safe_add_func_int16_t_s_s(g_1139, 9))
    { 
        uint64_t l_1306 = 18446744073709551615UL;
        uint64_t *l_1308 = &g_1254;
        int32_t l_1309 = 0x85D7FD46L;
        int64_t l_1311[3][6] = {{(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)},{(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)},{(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)}};
        int32_t *l_1329[3][2] = {{&l_1269[0],&l_1269[0]},{&l_1269[0],&l_1269[0]},{&l_1269[0],&l_1269[0]}};
        const int64_t **l_1435 = &g_194;
        const int64_t ** const *l_1434 = &l_1435;
        const int64_t ** const **l_1433 = &l_1434;
        const int64_t ** const ***l_1432 = &l_1433;
        uint16_t l_1456 = 0x5AF5L;
        int32_t l_1474 = 0xAED641BBL;
        int16_t l_1497 = 0xDBD5L;
        int16_t l_1512 = 0xD2E6L;
        uint8_t l_1526 = 0xB4L;
        int32_t l_1542 = 0xB6E05F99L;
        uint32_t l_1543[2];
        uint8_t l_1582[5][7][6] = {{{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L}},{{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L}},{{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L}},{{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L},{0x53L,1UL,0x53L,0x53L,1UL,0x53L}},{{0x53L,1UL,0x53L,0x53L,0x53L,0xB4L},{0xB4L,0x53L,0xB4L,0xB4L,0x53L,0xB4L},{0xB4L,0x53L,0xB4L,0xB4L,0x53L,0xB4L},{0xB4L,0x53L,0xB4L,0xB4L,0x53L,0xB4L},{0xB4L,0x53L,0xB4L,0xB4L,0x53L,0xB4L},{0xB4L,0x53L,0xB4L,0xB4L,0x53L,0xB4L},{0xB4L,0x53L,0xB4L,0xB4L,0x53L,0xB4L}}};
        int8_t **l_1589 = &g_765;
        int8_t **l_1590 = &g_765;
        uint8_t *l_1602[7] = {(void*)0,&l_1526,(void*)0,(void*)0,&l_1526,(void*)0,(void*)0};
        int8_t l_1610[1];
        int8_t ****l_1621 = &g_763;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1543[i] = 0x0046957FL;
        for (i = 0; i < 1; i++)
            l_1610[i] = (-2L);
    }
    for (g_168 = 0; (g_168 <= 5); g_168 += 1)
    { 
        const int32_t *l_1625 = (void*)0;
        const int32_t **l_1624 = &l_1625;
        int32_t *l_1634[2];
        uint16_t l_1679 = 0xF06CL;
        int i;
        for (i = 0; i < 2; i++)
            l_1634[i] = &g_62;
        (*l_1624) = (void*)0;
        l_1269[0] &= (l_1412[0][1] = (((g_480 , ((&l_1269[0] != (void*)0) , (!(safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(g_340[1], 14)), (g_482[0][0] >= (safe_div_func_int64_t_s_s(((g_256 || ((**g_317) < 0x50L)) | 0xBCL), 0x17717B6BC1560672LL)))))))) != p_24) , l_1633));
        for (g_1139 = 0; (g_1139 <= 3); g_1139 += 1)
        { 
            int8_t *l_1652 = &g_778;
            int i, j;
            l_1412[0][1] &= ((0xC5D6L && ((safe_mul_func_int8_t_s_s((((safe_mod_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((safe_add_func_int8_t_s_s(((*l_1652) &= ((+(safe_mul_func_int8_t_s_s((**g_317), p_24))) , p_24)), ((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s((*p_25), (safe_mod_func_uint64_t_u_u((safe_div_func_uint32_t_u_u((0x53E088A3E2D38A33LL != ((safe_mod_func_uint8_t_u_u(0x4AL, p_24)) == p_24)), l_1667)), (*p_25))))) == p_24), 0)), 11)) != p_24))), p_24)), p_24)), p_24)), p_24)), g_466)) && 7UL) && p_24), 0L)) <= (***g_316))) == 0x4257L);
            if (p_24)
                break;
            for (p_24 = 0; (p_24 <= 5); p_24 += 1)
            { 
                int32_t l_1672 = 8L;
                int16_t *l_1675 = &g_236;
                uint8_t *l_1678[1];
                int32_t l_1680 = 1L;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1678[i] = (void*)0;
                l_1680 = (l_1679 = (((void*)0 == (*g_1203)) > ((l_1672 = ((((safe_mul_func_int8_t_s_s(p_24, (safe_add_func_uint64_t_u_u(l_1672, (*g_513))))) & (((safe_add_func_int16_t_s_s(((*l_1675) ^= 0x1B40L), (((+((*l_1318) &= (((+4294967295UL) <= p_24) <= l_1672))) || 8UL) | 0UL))) , l_1672) != 0L)) != p_24) < 0x7F23L)) ^ g_1254)));
                (*l_1624) = (*l_1624);
                return p_24;
            }
        }
    }
    return g_339;
}



static int64_t  func_27(int8_t  p_28, int16_t  p_29)
{ 
    int32_t *l_1258 = (void*)0;
    int32_t **l_1259 = &l_1258;
    uint32_t l_1264 = 9UL;
    (*l_1259) = ((*g_1115) = l_1258);
    for (p_29 = 0; (p_29 <= (-10)); p_29--)
    { 
        int32_t *l_1262 = (void*)0;
        int32_t *l_1263 = &g_62;
        (*l_1263) = (p_28 , 0x0AD13C4FL);
        (*l_1263) = 0x4CECA7B7L;
    }
    return l_1264;
}



static int64_t * func_31(const uint8_t  p_32, uint64_t  p_33, int64_t ** p_34, const int64_t * const  p_35, int8_t  p_36)
{ 
    int8_t l_1081[2][7][1] = {{{0xDEL},{(-1L)},{0xDEL},{(-1L)},{0xDEL},{(-1L)},{0xDEL}},{{(-1L)},{0xDEL},{(-1L)},{0xDEL},{(-1L)},{0xDEL},{(-1L)}}};
    int32_t l_1082 = (-10L);
    int16_t * const l_1084 = (void*)0;
    int32_t *l_1088[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int8_t ***l_1093 = &g_764;
    int32_t ** const * const l_1110 = &g_570;
    int32_t **l_1200 = &g_918;
    int32_t *** const l_1199 = &l_1200;
    uint32_t l_1221 = 0xE245B800L;
    int16_t *l_1248 = (void*)0;
    int i, j, k;
    for (g_988 = (-15); (g_988 < 14); g_988 = safe_add_func_uint64_t_u_u(g_988, 9))
    { 
        uint8_t *l_1051 = &g_594;
        int32_t l_1073 = 0xD26A9DA5L;
        int16_t *l_1074[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint32_t *l_1079[4][1];
        int32_t l_1080[5][5] = {{0x7B86FC7AL,0x59AF0F2EL,0x7B86FC7AL,0x629D622CL,0x629D622CL},{4L,1L,4L,0x174D2F94L,0x174D2F94L},{0x7B86FC7AL,0x59AF0F2EL,0x7B86FC7AL,0x629D622CL,0x629D622CL},{4L,1L,4L,0x174D2F94L,0x174D2F94L},{0x7B86FC7AL,0x59AF0F2EL,0x7B86FC7AL,0x629D622CL,0x629D622CL}};
        uint8_t *l_1083 = &g_107;
        int32_t *l_1086[6] = {&g_62,&g_62,(void*)0,&g_62,&g_62,(void*)0};
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_1079[i][j] = &g_256;
        }
        l_1082 = (safe_lshift_func_uint8_t_u_s((((*g_513) = ((((l_1073 = (((*l_1051) = g_339) != ((safe_add_func_int32_t_s_s((0xCDL || (safe_lshift_func_int16_t_s_s(((((*l_1083) = ((safe_lshift_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((!(((((safe_div_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_s(((((safe_sub_func_int16_t_s_s((safe_sub_func_int8_t_s_s((((l_1080[4][0] &= (l_1073 == ((g_466 = g_236) && ((p_36 | (safe_mod_func_int8_t_s_s(((l_1073 , (safe_sub_func_int32_t_s_s(0x1384864AL, 0L))) == 4294967286UL), 7UL))) < 1L)))) , (-6L)) && l_1080[4][0]), g_107)), p_32)) > l_1081[0][4][0]) > 246UL) || l_1080[4][0]), 7)) > l_1082) != (-1L)), 0x5F24812CL)) && 0x911CL) , 253UL) & (-1L)) , l_1073)) , 0xDDL), l_1081[0][6][0])), (*g_765))), p_33)) , l_1080[2][3]), l_1082)) != l_1073)) < 246UL) <= l_1082), g_669))), l_1082)) >= l_1073))) || l_1081[0][1][0]) , l_1074[1]) != l_1084)) | (*g_194)), 1));
    }
    (*g_1087) = p_36;
    l_1088[3] = (void*)0;
    for (g_988 = 18; (g_988 < 1); g_988 = safe_sub_func_int16_t_s_s(g_988, 7))
    { 
        uint32_t l_1091 = 0x90B000A6L;
        int32_t l_1092[7] = {0L,0L,0x94753F33L,0L,0L,0x94753F33L,0L};
        const int8_t *l_1096 = &l_1081[0][4][0];
        const int8_t **l_1095[2][1][3] = {{{&l_1096,&l_1096,&l_1096}},{{&l_1096,&l_1096,&l_1096}}};
        const int8_t ***l_1094 = &l_1095[1][0][0];
        int i, j, k;
        if (l_1091)
            break;
        if (p_36)
            continue;
        l_1092[0] = p_32;
        l_1092[0] = ((0L || ((*g_481) , g_256)) , ((l_1093 != l_1094) , l_1091));
    }
    for (g_117 = 0; (g_117 >= 24); ++g_117)
    { 
        uint16_t l_1111 = 0x8F02L;
        int32_t l_1144 = (-8L);
        int32_t *l_1153 = &l_1144;
        uint16_t *l_1195 = &l_1111;
        uint16_t **l_1194 = &l_1195;
        uint16_t ***l_1193 = &l_1194;
        uint32_t l_1206 = 18446744073709551615UL;
        int32_t l_1212[2];
        int i;
        for (i = 0; i < 2; i++)
            l_1212[i] = (-9L);
        for (p_36 = (-20); (p_36 > 0); ++p_36)
        { 
            uint32_t l_1101 = 0x5E318F9FL;
            if (l_1101)
                break;
        }
        for (p_33 = 0; (p_33 != 26); p_33 = safe_add_func_uint32_t_u_u(p_33, 1))
        { 
            uint8_t l_1112 = 250UL;
            int32_t l_1114 = 3L;
            uint32_t *l_1161[4][2] = {{&g_256,&g_256},{&g_256,&g_256},{&g_256,&g_256},{&g_256,&g_256}};
            int32_t *l_1164 = (void*)0;
            int64_t l_1169 = (-7L);
            int32_t l_1188 = 4L;
            int32_t l_1217[2];
            int16_t *l_1238 = &g_236;
            int64_t *l_1249 = &g_16[2][0][0];
            uint64_t *l_1252 = &g_669;
            uint64_t *l_1253 = &g_1254;
            int64_t *l_1255 = &l_1169;
            uint32_t l_1256 = 0UL;
            int i, j;
            for (i = 0; i < 2; i++)
                l_1217[i] = 1L;
        }
    }
    return (**g_202);
}



static int8_t  func_39(uint32_t  p_40, uint8_t  p_41, int64_t * p_42, uint32_t  p_43, int8_t  p_44)
{ 
    int16_t *l_534[4][6] = {{(void*)0,&g_236,(void*)0,&g_236,(void*)0,&g_236},{(void*)0,&g_236,(void*)0,&g_236,(void*)0,&g_236},{(void*)0,&g_236,(void*)0,&g_236,(void*)0,&g_236},{(void*)0,&g_236,(void*)0,&g_236,(void*)0,&g_236}};
    int32_t l_537 = 0x8A2FBE5FL;
    int32_t l_545 = 0x21DB6B22L;
    int32_t l_547 = 0x9A20B9E2L;
    int32_t l_551 = 0x16A30CD1L;
    int32_t l_555 = 2L;
    int32_t l_556 = 0x370713F4L;
    int32_t l_558 = 0x576D526EL;
    uint16_t l_596 = 65526UL;
    const uint32_t l_625 = 1UL;
    int16_t l_630[4][2] = {{0x4241L,0x875CL},{0x4241L,0x875CL},{0x4241L,0x875CL},{0x4241L,0x875CL}};
    uint32_t l_631 = 5UL;
    int8_t l_668 = 0L;
    int32_t *l_752 = &g_105;
    uint32_t l_753 = 0xF7FB535BL;
    int64_t *****l_755 = &g_261;
    int8_t ***l_767 = &g_764;
    uint8_t *l_824 = &g_594;
    uint8_t l_840 = 0xAFL;
    int32_t *l_849 = &l_545;
    int32_t l_856 = (-1L);
    int32_t l_857 = 0L;
    uint16_t *l_885 = &g_171[0];
    uint16_t **l_884[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    uint16_t ***l_883 = &l_884[0];
    int32_t *l_917 = &g_105;
    uint16_t l_945 = 65533UL;
    int8_t ** const *l_1004[3];
    int8_t ** const **l_1003 = &l_1004[2];
    int8_t ** const ***l_1002[5] = {&l_1003,&l_1003,&l_1003,&l_1003,&l_1003};
    uint32_t l_1012 = 1UL;
    int i, j;
    for (i = 0; i < 3; i++)
        l_1004[i] = &g_764;
    if ((safe_div_func_int16_t_s_s((((g_341[4][0] , l_534[3][4]) == (void*)0) >= (safe_add_func_uint8_t_u_u(l_537, (**g_317)))), (safe_rshift_func_int8_t_s_u((p_44 == (&g_317 != (void*)0)), 5)))))
    { 
        uint32_t l_540 = 0UL;
        int32_t *l_543[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint64_t l_564[7] = {0x0D62B8F4BFB0E8BELL,0x0D62B8F4BFB0E8BELL,0x0D62B8F4BFB0E8BELL,0x0D62B8F4BFB0E8BELL,0x0D62B8F4BFB0E8BELL,0x0D62B8F4BFB0E8BELL,0x0D62B8F4BFB0E8BELL};
        uint32_t l_592 = 1UL;
        int32_t l_626[6][2][3] = {{{0x06C1488CL,0x06C1488CL,0x06C1488CL},{(-4L),(-4L),(-4L)}},{{0x06C1488CL,0x06C1488CL,0x06C1488CL},{(-4L),(-4L),(-4L)}},{{0x06C1488CL,0x06C1488CL,0x06C1488CL},{(-4L),(-4L),(-4L)}},{{0x06C1488CL,0x06C1488CL,0x06C1488CL},{(-4L),(-4L),(-4L)}},{{0x06C1488CL,0x06C1488CL,0x06C1488CL},{(-4L),(-4L),(-4L)}},{{0x06C1488CL,0x06C1488CL,0x06C1488CL},{(-4L),(-4L),(-4L)}}};
        uint64_t l_664 = 0UL;
        int i, j, k;
        if ((l_540 != (l_537 = ((safe_sub_func_uint64_t_u_u((5L | g_466), (((-6L) < l_537) != l_537))) || 0x3AEFF4E1B4455F90LL))))
        { 
            int32_t l_544 = 1L;
            int32_t l_548 = 1L;
            int32_t l_549 = (-5L);
            int32_t l_553 = 0x2810DE2CL;
            int32_t l_557[7] = {(-2L),0x4D90D3A7L,0x4D90D3A7L,(-2L),0x4D90D3A7L,0x4D90D3A7L,(-2L)};
            uint32_t l_559 = 6UL;
            uint32_t l_571 = 0xFD5DA289L;
            int i;
            for (g_319 = 4; (g_319 >= 1); g_319 -= 1)
            { 
                int8_t l_546[3][2] = {{(-6L),(-6L)},{(-6L),(-6L)},{(-6L),(-6L)}};
                int32_t l_550 = 0xCAED22A2L;
                int32_t l_552 = 0x6B617320L;
                int32_t l_554[3][3] = {{9L,9L,9L},{(-8L),(-8L),(-8L)},{9L,9L,9L}};
                uint16_t l_624 = 0UL;
                int i, j;
                --l_559;
                for (l_552 = 5; (l_552 >= 0); l_552 -= 1)
                { 
                    int8_t l_562 = 0xD5L;
                    int32_t l_563[3];
                    int32_t **l_568 = (void*)0;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_563[i] = (-1L);
                    --l_564[5];
                    l_543[5] = (*g_442);
                    (*g_569) = &l_543[5];
                    l_571--;
                }
                for (g_236 = 6; (g_236 >= 0); g_236 -= 1)
                { 
                    int i;
                    if (g_340[(g_319 + 1)])
                        break;
                    if (l_557[(g_319 + 1)])
                        break;
                    if (p_41)
                        break;
                    l_557[(g_319 + 2)] = (safe_lshift_func_int16_t_s_u(p_41, 5));
                }
                for (l_551 = 1; (l_551 <= 5); l_551 += 1)
                { 
                    int32_t l_580 = 0xEB9701A0L;
                    uint8_t *l_591 = &g_107;
                    uint8_t *l_593 = &g_594;
                    int32_t l_595 = 1L;
                    uint16_t *l_623[3];
                    uint64_t *l_627 = &l_564[3];
                    uint32_t l_628[1];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_623[i] = &g_171[0];
                    for (i = 0; i < 1; i++)
                        l_628[i] = 18446744073709551615UL;
                    g_62 |= ((g_331 = g_340[l_551]) == ((safe_rshift_func_int8_t_s_s((((((safe_mul_func_int16_t_s_s(l_580, p_44)) == (safe_lshift_func_uint8_t_u_u(((g_466 |= ((((*l_593) = ((safe_mod_func_uint64_t_u_u(((*g_513) = (safe_lshift_func_int16_t_s_u((0x5019L || (l_553 = ((l_554[1][1] = (safe_rshift_func_uint16_t_u_s((((*l_591) = l_557[1]) < p_44), 8))) > 0xB1DDC988L))), l_592))), p_43)) & g_236)) != 249UL) < (-1L))) == 1UL), 3))) == g_236) == 5UL) < 0L), 2)) , l_580));
                    --l_596;
                    l_554[1][1] |= ((safe_mod_func_int8_t_s_s((safe_add_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((&p_41 == ((safe_mul_func_uint16_t_u_u(((l_595 &= (g_466 = ((-10L) && ((*l_591) &= (safe_div_func_uint16_t_u_u(((((safe_sub_func_uint64_t_u_u(((*l_627) |= ((((((*g_513) = (((safe_mul_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u(l_553, p_40)) != ((safe_lshift_func_uint16_t_u_s((l_624 = (safe_rshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u(l_551, (-9L))), 12))), 12)) ^ p_41)), l_625)), l_626[3][0][2])) | p_41) | 0x7852A207C7E1ED58LL)) ^ 0UL) < (*g_481)) >= p_40) || l_548)), p_40)) & 0x4F876F79DE16673DLL) && 0x49L) , l_628[0]), p_44)))))) || 0x1C1EL), g_117)) , &p_41)), g_171[0])) != p_41), 1L)), l_596)) >= 4294967290UL);
                    l_556 = (((**g_317) <= p_40) && 0xD590L);
                }
            }
            (*g_629) = &l_557[0];
            l_631++;
        }
        else
        { 
            uint32_t l_643[2];
            int32_t *l_672 = &l_545;
            int i;
            for (i = 0; i < 2; i++)
                l_643[i] = 0UL;
            l_643[0] &= ((g_253[3] , ((!(g_74 != (safe_add_func_int64_t_s_s(l_630[0][1], (!((safe_unary_minus_func_uint32_t_u((0x872388AAL && ((safe_lshift_func_int16_t_s_u(g_58, 3)) || p_41)))) , ((safe_mod_func_int64_t_s_s((l_556 = 0xA03B033E1DF587CELL), 0x2A3F92DF15A2463CLL)) , 0x573C95D2DD57CF03LL))))))) , (void*)0)) == &g_480);
            for (g_74 = 1; (g_74 >= 3); ++g_74)
            { 
                int32_t **l_648 = (void*)0;
                int32_t **l_649[1];
                uint64_t *l_662 = (void*)0;
                uint64_t *l_663[3];
                uint8_t *l_665 = &g_107;
                int i;
                for (i = 0; i < 1; i++)
                    l_649[i] = &g_201;
                for (i = 0; i < 3; i++)
                    l_663[i] = &l_564[5];
                l_543[0] = &l_555;
                g_669 &= (l_555 = (((((**g_317) || ((safe_div_func_int64_t_s_s(p_40, ((safe_add_func_int32_t_s_s((safe_add_func_uint32_t_u_u((((safe_lshift_func_uint8_t_u_s((safe_mod_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(((*l_665) = (p_40 ^ (l_664 = p_40))), 0x6FL)), (g_62 & (safe_lshift_func_uint8_t_u_s(((l_668 ^= p_40) != l_556), p_43))))), 2)) > 0x70444DC0829D7028LL) == p_41), g_253[1])), p_44)) ^ p_40))) >= p_41)) ^ p_41) >= p_40) != p_41));
                for (g_669 = 27; (g_669 >= 37); g_669++)
                { 
                    l_543[5] = &l_537;
                    l_672 = l_543[0];
                }
            }
            return l_537;
        }
    }
    else
    { 
        uint16_t l_673 = 0xD97FL;
        int32_t l_686 = (-1L);
        int32_t l_687 = 0xBBF5ABBCL;
        int32_t l_688[7] = {0xF3B4AE81L,9L,0xF3B4AE81L,0xF3B4AE81L,9L,0xF3B4AE81L,0xF3B4AE81L};
        uint16_t *l_692 = &l_673;
        uint8_t l_738 = 0UL;
        int32_t ***l_754[1][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
        int64_t ****l_759 = &g_202;
        int16_t l_806 = 0x0538L;
        int8_t ****l_818 = &l_767;
        uint32_t l_837 = 0xE3043EEAL;
        uint64_t **l_839 = &g_513;
        uint32_t l_858 = 18446744073709551607UL;
        int16_t l_886 = 0L;
        uint16_t l_914 = 1UL;
        int32_t *l_915 = &g_105;
        int8_t l_958 = 1L;
        uint16_t **l_976 = &l_885;
        uint32_t l_979 = 1UL;
        int32_t l_1035 = (-1L);
        uint16_t l_1036[5][4] = {{65535UL,65535UL,6UL,6UL},{65535UL,65535UL,6UL,6UL},{65535UL,65535UL,6UL,6UL},{65535UL,65535UL,6UL,6UL},{65535UL,65535UL,6UL,6UL}};
        int i, j;
lbl_842:
        l_688[5] &= (l_687 = (l_673 & (l_547 || (g_319 > (safe_div_func_uint16_t_u_u(((g_319 > (l_686 = (safe_mod_func_int8_t_s_s(((*g_481) < (g_341[6][0] >= ((((((safe_div_func_int16_t_s_s((((((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((0xE91C490572055626LL || l_547), l_673)) && 0UL), (-1L))) , (-2L)) < 0x1D9214EBL) < l_596) , g_319), l_673)) ^ 1UL) || l_673) == l_673) , 0x0CL) > 1L))), g_466)))) | 0x2773B9D1L), g_117))))));
        if ((+(safe_sub_func_uint64_t_u_u(((*g_513) = ((p_43 && ((((*l_692) ^= g_311) & ((~(~((safe_lshift_func_uint16_t_u_u((((safe_div_func_int16_t_s_s(((safe_div_func_int16_t_s_s((0xB9F4E6CEL || ((safe_mul_func_uint8_t_u_u(l_547, ((p_40 , l_625) >= ((l_692 != l_692) > 0L)))) < 0x6EL)), l_631)) , 0xE569L), 0x508DL)) != 0x766FCFF1L) >= (-5L)), 13)) < (**g_317)))) && (**g_317))) == p_41)) , p_44)), p_43))))
        { 
            int16_t l_724[6][2][4] = {{{0x11E1L,(-1L),(-1L),0x11E1L},{(-1L),0x11E1L,0xE7AEL,0xA7CAL}},{{(-1L),0xE7AEL,(-1L),(-8L)},{0x11E1L,0xA7CAL,(-8L),(-8L)}},{{0xE7AEL,0xE7AEL,(-8L),0xA7CAL},{0xA7CAL,0x11E1L,(-8L),0x11E1L}},{{0xE7AEL,(-1L),(-8L),(-8L)},{0x11E1L,(-1L),(-1L),0x11E1L}},{{(-1L),0x11E1L,0xE7AEL,0xA7CAL},{(-1L),0xE7AEL,(-1L),(-8L)}},{{0x11E1L,0xA7CAL,(-8L),(-8L)},{0xE7AEL,0xE7AEL,(-8L),0xA7CAL}}};
            int32_t l_725 = 0xCC656430L;
            int16_t l_726 = 0xDED1L;
            int32_t *l_729 = &l_555;
            int32_t *l_730 = &l_555;
            int32_t *l_731 = (void*)0;
            int32_t *l_732 = &l_545;
            int32_t *l_733 = (void*)0;
            int32_t *l_734 = &l_547;
            int32_t *l_735 = (void*)0;
            int32_t *l_736 = (void*)0;
            int32_t *l_737[7] = {&l_555,(void*)0,(void*)0,&l_555,(void*)0,(void*)0,&l_555};
            uint64_t *l_745 = &g_669;
            int i, j, k;
            for (l_547 = 0; (l_547 < 24); l_547++)
            { 
                const int32_t *l_705[6][6][4] = {{{&l_545,&l_551,&l_688[3],&l_556},{&l_558,&l_551,(void*)0,&l_537},{&l_555,&l_537,&l_555,&l_558},{&l_545,&l_551,&l_545,&l_555},{&l_555,(void*)0,(void*)0,&l_551},{&l_551,&l_537,(void*)0,&l_687}},{{&l_555,&l_686,&l_545,&l_555},{&l_545,&l_537,&l_555,(void*)0},{&l_555,(void*)0,(void*)0,&l_537},{&l_558,&l_537,&l_688[3],&l_537},{&l_545,(void*)0,&l_558,(void*)0},{(void*)0,&l_537,&l_556,&l_555}},{{(void*)0,&l_686,&l_545,&l_687},{&l_547,&l_537,(void*)0,&l_551},{&l_547,(void*)0,&l_545,&l_551},{&l_558,&l_556,&l_551,(void*)0},{(void*)0,&l_537,&l_551,&l_555},{&l_555,&l_545,(void*)0,&l_537}},{{&l_551,&l_545,&l_558,&l_555},{(void*)0,&l_537,(void*)0,(void*)0},{&l_545,&l_556,&l_688[3],&l_551},{(void*)0,&l_686,&l_545,&l_556},{&l_555,&l_537,&l_545,&l_555},{(void*)0,&l_551,&l_688[3],(void*)0}},{{&l_545,&l_555,(void*)0,&l_551},{(void*)0,&l_551,&l_558,&l_537},{&l_551,(void*)0,(void*)0,&l_537},{&l_555,&l_551,&l_551,&l_551},{(void*)0,&l_555,&l_551,(void*)0},{&l_558,&l_551,&l_555,&l_555}},{{&l_558,&l_537,&l_545,&l_556},{&l_558,&l_686,&l_555,&l_551},{&l_558,&l_556,&l_551,(void*)0},{(void*)0,&l_537,&l_551,&l_555},{&l_555,&l_545,(void*)0,&l_537},{&l_551,&l_545,&l_558,&l_555}}};
                const int32_t **l_706 = &l_705[3][4][3];
                uint8_t *l_709 = &g_107;
                uint32_t *l_720[2];
                int32_t l_727 = 0xFDF78CB8L;
                int32_t l_728[6] = {0L,0L,0L,0L,0L,0L};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_720[i] = (void*)0;
                (*l_706) = l_705[5][2][3];
                for (g_256 = 3; (g_256 > 11); g_256 = safe_add_func_uint64_t_u_u(g_256, 7))
                { 
                    return (**g_317);
                }
                l_728[4] = ((l_727 |= (((*l_709) = (((g_340[5] | 0x63L) , &g_317) == (void*)0)) == (safe_sub_func_int32_t_s_s((((((l_724[1][0][3] &= (safe_add_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u(((((safe_sub_func_uint16_t_u_u(((*g_481) < (p_40 || (((safe_mul_func_uint8_t_u_u((((g_117 = (p_43 <= p_41)) , 0x0F21BA38L) <= (-1L)), 0x0AL)) , g_721[6][2][0]) == &g_722))), l_596)) , g_480) , 4UL) ^ (-1L)), l_630[0][1])), (-1L)))) , 0UL) == l_725) < 0xBBL) <= l_726), p_43)))) == p_40);
            }
            l_738++;
            (*l_730) = (p_41 || (safe_mul_func_uint16_t_u_u(((p_44 && ((*l_745) = ((*g_513) = (safe_lshift_func_uint16_t_u_u(65527UL, 11))))) && (***g_316)), (*l_732))));
        }
        else
        { 
            const uint8_t l_748[2][1] = {{0xDFL},{0xDFL}};
            int32_t l_751[7] = {0x55484BCCL,0xA058415EL,0xA058415EL,0x55484BCCL,0xA058415EL,0xA058415EL,0x55484BCCL};
            uint16_t l_779 = 0x18B1L;
            uint64_t l_805 = 0x994B9A3D4C8F47A5LL;
            uint32_t l_809 = 18446744073709551606UL;
            int32_t *l_850 = (void*)0;
            uint16_t **l_874 = &l_692;
            uint16_t ***l_873 = &l_874;
            int8_t *****l_1005 = &l_818;
            int64_t **l_1032[5][3] = {{&g_60,&g_60,&g_60},{(void*)0,&g_60,&g_60},{&g_60,&g_60,&g_60},{(void*)0,&g_60,(void*)0},{&g_60,&g_60,&g_60}};
            int i, j;
            if (((safe_add_func_uint8_t_u_u(((((l_748[1][0] > (safe_mod_func_int64_t_s_s((l_751[1] = l_738), l_547))) , ((*l_692) = (18446744073709551615UL ^ l_748[0][0]))) || (((((((((l_751[1] & (&g_340[1] != l_752)) != l_751[1]) , 2L) <= l_753) , &g_353) != l_754[0][1]) , (void*)0) != l_755) != 65535UL)) && 1UL), 3L)) , l_748[1][0]))
            { 
                int64_t l_762[1];
                int8_t ****l_766 = &g_763;
                uint64_t l_768 = 0x8BA4DAFFCB840AB3LL;
                int8_t * const l_777 = &g_778;
                int8_t * const *l_776 = &l_777;
                int8_t * const **l_775 = &l_776;
                uint16_t *l_780[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int16_t l_781 = 0x9C78L;
                int32_t l_784 = 0x6CDE7594L;
                int32_t l_789 = (-7L);
                int32_t l_807 = 0L;
                int32_t l_808 = 6L;
                int i;
                for (i = 0; i < 1; i++)
                    l_762[i] = 0x3602F95B1DC4FD7ALL;
                l_768 = (p_44 ^ ((((*l_766) = (((((((!(((*g_481) != (safe_mul_func_uint16_t_u_u(l_748[1][0], ((*l_692) = (0xB1L && ((void*)0 != l_759)))))) == ((safe_mod_func_uint8_t_u_u(p_44, p_40)) != 0UL))) , p_44) && (*g_513)) > l_762[0]) < p_43) , 0x2EL) , g_763)) == l_767) ^ l_748[1][0]));
                if ((safe_mul_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u(((*l_692) = ((0x41L && (-3L)) & ((*g_481) == l_762[0]))), (l_751[1] = (((safe_mul_func_int8_t_s_s(((((**l_766) == ((*l_775) = (*g_763))) >= (g_253[1] <= l_779)) < 1UL), p_41)) == 1UL) , 65535UL)))) == (*g_765)) & 0xFA11L), g_669)))
                { 
                    int8_t **** const l_790 = &l_767;
                    int8_t *****l_791 = &l_766;
                    int32_t l_794 = (-7L);
                    int32_t l_804 = (-2L);
                    l_789 = (l_781 != (((*g_481) == (safe_rshift_func_int8_t_s_u((g_253[2] == ((((l_784 = g_168) <= ((safe_mod_func_int8_t_s_s((((void*)0 == (*g_260)) | (((safe_lshift_func_uint8_t_u_u(l_748[0][0], 2)) , p_40) == 0x79L)), g_236)) != 65530UL)) || 0x4A02L) , l_751[6])), g_90))) || l_556));
                    (*l_791) = l_790;
                    l_794 = ((safe_div_func_int8_t_s_s(((l_794 || 0L) > (safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((l_789 = (-4L)), (safe_sub_func_uint8_t_u_u(254UL, ((((2UL <= ((*l_692) &= (p_43 > (~(l_804 = (safe_rshift_func_uint16_t_u_s((g_117 <= 0xCE3CDB08L), p_41))))))) & 65535UL) , (*g_260)) == (*g_260)))))) < 0x2EBD7180L), l_805))), 0xFCL)) && p_41);
                    return p_40;
                }
                else
                { 
                    l_809++;
                    l_537 |= (l_784 = (safe_add_func_int64_t_s_s((safe_add_func_uint16_t_u_u((((((safe_lshift_func_uint8_t_u_u((&g_763 != (l_818 = &g_763)), (+0L))) , (p_44 < (safe_add_func_uint64_t_u_u(l_630[0][1], (((l_748[1][0] > (p_40 ^ 0x6D8214CAL)) < 255UL) , (*g_513)))))) != l_748[1][0]) ^ 0x9C1D297BL) != p_40), 0x7798L)), l_779)));
                    return (***g_316);
                }
            }
            else
            { 
                int32_t l_827[5][3] = {{0x729AD731L,0x729AD731L,(-5L)},{0x729AD731L,0x729AD731L,(-5L)},{0x729AD731L,0x729AD731L,(-5L)},{0x729AD731L,0x729AD731L,(-5L)},{0x729AD731L,0x729AD731L,(-5L)}};
                int64_t *****l_836 = (void*)0;
                const uint64_t **l_838 = (void*)0;
                int64_t l_852 = (-1L);
                int32_t ***l_909 = &g_570;
                int32_t *l_937 = &l_555;
                int32_t l_961 = (-1L);
                int i, j;
                if (((safe_sub_func_uint32_t_u_u((((void*)0 == l_824) == (((*l_759) = (*l_759)) == (void*)0)), ((0UL | (&l_673 == (*g_722))) , p_41))) >= p_40))
                { 
                    uint32_t l_841[3][1];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_841[i][j] = 18446744073709551611UL;
                    }
                    l_551 = (((l_668 ^ (safe_rshift_func_uint8_t_u_u(((l_827[2][2] , (safe_lshift_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((p_44 <= (safe_mod_func_int16_t_s_s((p_43 <= (l_555 = ((*g_513) = (p_44 && (safe_add_func_int16_t_s_s(((((((((0x17L || (7L ^ p_43)) , l_836) == &g_261) <= (*g_481)) & 3L) & l_837) , l_838) == l_839), l_558)))))), 0x5797L))), l_840)) != l_809), 2))) || p_40), l_841[0][0]))) <= l_556) , p_41);
                }
                else
                { 
                    if (l_537)
                        goto lbl_842;
                }
                if ((((((g_253[1] <= ((safe_lshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(((0x74EC440B2D12DCF2LL > ((safe_rshift_func_uint16_t_u_u((p_43 < (-10L)), 5)) | (l_827[1][2] = (l_545 |= (p_40 < 18446744073709551609UL))))) , (p_44 , 0xF713L)), l_809)) & p_40), (***g_763))) >= g_480)) == l_751[1]) || l_596) & (*g_481)) && 0L))
                { 
                    l_849 = &l_827[2][2];
                    l_850 = (void*)0;
                }
                else
                { 
                    int16_t l_851 = 3L;
                    int32_t l_853 = 0xA6A34DE0L;
                    int32_t l_854[2];
                    int8_t l_855 = 0xE6L;
                    int8_t *****l_861 = (void*)0;
                    int8_t l_887 = 1L;
                    uint32_t *l_898 = &g_256;
                    int32_t l_908 = 1L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_854[i] = 0xD975504CL;
                    (*l_849) = p_44;
                    l_858--;
                    l_854[1] &= ((*l_849) = ((l_861 != (void*)0) || (safe_add_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(p_40, (((!((l_827[1][0] > (((l_873 == (void*)0) & (safe_add_func_uint8_t_u_u((g_107 = (((safe_rshift_func_int16_t_s_u(((safe_mod_func_int16_t_s_s((((safe_add_func_int8_t_s_s((*g_765), g_74)) , &g_722) == l_883), 0x5840L)) >= p_40), l_886)) , p_40) , 0xCDL)), 0xFDL))) ^ l_827[2][2])) != 0x096971EEL)) > l_851) & 8L))), g_236)), 0x9BE2FD0A80BFCA56LL)), p_40)) >= l_887), 0L))));
                    l_854[0] |= (safe_add_func_uint8_t_u_u(((*l_824) = ((safe_lshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((l_827[1][0] = (safe_sub_func_int8_t_s_s(((safe_div_func_int16_t_s_s((p_41 | ((((*l_898) = (p_41 > ((***g_260) == (**g_101)))) , ((safe_div_func_uint64_t_u_u((!(l_852 != (safe_mul_func_uint16_t_u_u(((((safe_rshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s(p_40, g_107)), (***g_316))) ^ p_43) <= (*l_849)) == g_107), l_908)))), (*g_194))) > p_43)) , (-1L))), p_40)) < 0L), 252UL))), 0xEFE1L)) > 0x2EB1CAA083280529LL), 10)) || 6UL)), (***g_763)));
                }
                if (((void*)0 == l_909))
                { 
                    int32_t **l_916[5];
                    int32_t l_933[3][5] = {{0xFFBBA76EL,0xFFBBA76EL,0x7E55D2AFL,0xFFBBA76EL,0xFFBBA76EL},{0xBED49189L,(-1L),0xBED49189L,0xBED49189L,(-1L)},{0xFFBBA76EL,0x800BD7F4L,0x800BD7F4L,0xFFBBA76EL,0x800BD7F4L}};
                    int64_t *l_936[7];
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_916[i] = &l_752;
                    for (i = 0; i < 7; i++)
                        l_936[i] = &l_852;
                    (*l_849) |= p_41;
                    (*l_849) = ((0xFDL && (*l_849)) , (safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(l_914, (-9L))) || ((g_918 = (l_917 = (l_915 = l_915))) != l_752)), 12)));
                    l_558 = ((*l_849) = (safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s(255UL, (**g_764))), p_40)), (((safe_add_func_uint8_t_u_u(((*l_824) = g_105), (safe_div_func_int8_t_s_s((-1L), (safe_lshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s(l_933[0][1], ((safe_rshift_func_uint16_t_u_s((((((g_19 = l_933[0][1]) == l_933[0][1]) == (*l_849)) >= 0x70FDL) > p_41), 6)) <= p_43))), 7)))))) >= p_43) , 8L))));
                    return (**g_317);
                }
                else
                { 
                    int8_t l_944 = 1L;
                    uint32_t *l_953[3][3][4] = {{{&g_117,&g_331,&g_331,&g_117},{&g_117,&g_331,&g_331,&g_117},{&g_117,&g_331,&g_331,&g_117}},{{&g_117,&g_331,&g_331,&g_117},{&g_117,&g_331,&g_331,&g_117},{&g_117,&g_331,&g_331,&g_117}},{{&g_117,&g_331,&g_331,&g_117},{&g_117,&g_331,&g_331,&g_117},{&g_117,&g_331,&g_331,&g_117}}};
                    int i, j, k;
                    l_850 = &l_751[1];
                    l_937 = (void*)0;
                    (*l_849) = (((*l_849) < ((***l_873) = (safe_rshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((l_944 == l_945), (!(p_40 != (((safe_lshift_func_uint16_t_u_s((p_40 , (safe_rshift_func_uint8_t_u_u(((~((*l_849) >= (((((*l_850) = (((((!(((--p_43) >= ((safe_sub_func_uint32_t_u_u((g_253[1] < p_41), 0x1FC0E043L)) > l_944)) , g_117)) == l_958) == g_105) || (*g_57)) <= 0x0279D834L)) <= g_90) == (-1L)) == p_44))) <= 1L), 6))), 2)) , 0x7600L) <= p_41))))), p_40)), (**g_317))))) >= 0xE392FD8C1FBAD43ALL);
                    (*g_442) = l_953[0][1][2];
                }
                for (g_331 = 0; (g_331 <= 1); g_331 += 1)
                { 
                    int i;
                    return g_253[g_331];
                }
                if ((*l_850))
                { 
                    int8_t l_965 = 0x20L;
                    const uint16_t *l_975 = &g_171[0];
                    const uint16_t ** const l_974[5][5][3] = {{{&l_975,(void*)0,&l_975},{&l_975,&l_975,(void*)0},{&l_975,(void*)0,&l_975},{&l_975,&l_975,(void*)0},{(void*)0,(void*)0,&l_975}},{{&l_975,&l_975,&l_975},{&l_975,(void*)0,&l_975},{&l_975,&l_975,&l_975},{(void*)0,&l_975,&l_975},{&l_975,&l_975,&l_975}},{{&l_975,&l_975,&l_975},{&l_975,&l_975,(void*)0},{&l_975,(void*)0,&l_975},{&l_975,&l_975,(void*)0},{(void*)0,(void*)0,&l_975}},{{&l_975,&l_975,&l_975},{&l_975,(void*)0,&l_975},{&l_975,&l_975,&l_975},{(void*)0,&l_975,&l_975},{&l_975,&l_975,&l_975}},{{&l_975,&l_975,&l_975},{&l_975,&l_975,(void*)0},{&l_975,(void*)0,&l_975},{&l_975,&l_975,(void*)0},{(void*)0,(void*)0,&l_975}}};
                    uint32_t *l_986 = &g_331;
                    int32_t l_987 = 0L;
                    int64_t *l_1000 = (void*)0;
                    int64_t *l_1001 = &l_852;
                    int i, j, k;
                    (*l_849) = ((g_331 |= p_41) > (safe_rshift_func_int8_t_s_s(l_961, 1)));
                    (*l_850) = (~(safe_add_func_int16_t_s_s(l_965, ((safe_mul_func_uint8_t_u_u(((p_41 && (((g_988 |= (((l_987 = (((*l_986) |= (((safe_sub_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((((((safe_rshift_func_int8_t_s_u((l_974[3][3][2] == l_976), (safe_sub_func_uint16_t_u_u(((**l_976) |= l_979), ((safe_lshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s((*l_849), ((*l_824) = (safe_lshift_func_uint16_t_u_u(((**l_874) ^= (((*l_850) , (*l_850)) > p_40)), 1))))), 5)) , g_168))))) < g_107) > (*g_481)) , p_41) != g_105), l_965)), (*l_849))) >= (*g_481)) , l_965)) & p_44)) & (*g_57)) != 0L)) , &g_918) == (void*)0)) | p_44), p_44)) | p_40))));
                    (*l_850) = (safe_sub_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(0x4C588F05AF29AC26LL, ((*l_1001) = (safe_mul_func_int16_t_s_s((g_669 | (*g_765)), (!p_41)))))), (l_1002[0] == l_1005))), ((((safe_lshift_func_uint16_t_u_s(((((*l_824) = (safe_sub_func_int64_t_s_s((safe_add_func_uint8_t_u_u((*l_850), p_44)), (*g_513)))) <= 0xD9L) && 0x1B10L), g_778)) >= 0x1404L) != (*l_850)) , l_827[2][2]))) && 1UL), p_43));
                }
                else
                { 
                    int32_t *l_1015 = (void*)0;
                    uint32_t l_1030 = 0x0E3BB9BAL;
                    int64_t **l_1031 = &g_60;
                    --l_1012;
                    (*g_355) = l_1015;
                    l_849 = &l_961;
                    (*l_850) = ((((safe_rshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(p_41, ((*g_481) & ((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(((0L || ((((((*g_513) != ((p_44 = ((*g_765) |= (((*l_849) = 0xEFL) || (p_44 && (((safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((*l_850) , 9UL), p_40)), g_58)) > (-1L)) == p_43))))) & l_1030)) > (*l_850)) , l_1031) == l_1032[2][0]) == g_482[3][0])) != (*l_850)), g_331)), p_41)) , 0x58690679D8B69A96LL)))), (*l_850))), p_41)) , 0UL) | 0x30746AA0L) && p_44);
                    (*l_850) ^= (((1UL <= (p_41 >= ((((*l_824) = (safe_div_func_uint64_t_u_u((*g_513), (*g_481)))) && (***g_763)) != 0xD6L))) > p_43) , (*l_849));
                }
            }
        }
        l_1036[4][3]++;
        for (l_631 = 18; (l_631 > 50); l_631++)
        { 
            uint16_t l_1041 = 0xC7EDL;
            int32_t l_1045 = 1L;
            l_1041++;
            l_1045 = (g_1044 != &l_1003);
        }
    }
    return p_40;
}



static int64_t * func_45(int16_t  p_46, int32_t  p_47, int64_t * p_48)
{ 
    int8_t l_75 = (-1L);
    int32_t l_77 = 1L;
    const int64_t ****l_85 = (void*)0;
    int64_t **l_100 = &g_60;
    int16_t l_198 = 0L;
    int64_t *l_199 = &g_19;
    uint64_t *l_207[7][3] = {{&g_74,&g_74,&g_74},{&g_74,(void*)0,&g_74},{&g_74,&g_74,&g_74},{(void*)0,&g_74,&g_74},{&g_74,&g_74,&g_74},{(void*)0,&g_74,&g_74},{&g_74,&g_74,&g_74}};
    uint64_t **l_206 = &l_207[4][1];
    uint64_t l_209[3][6][5] = {{{0UL,1UL,0x865190E703EE88BDLL,1UL,1UL},{0xBAE54040A6DBE899LL,1UL,0xBAE54040A6DBE899LL,0x1C7B1A2CD96F6F01LL,1UL},{0UL,0x7E0C7B68BE60ADCBLL,0xBAE54040A6DBE899LL,1UL,0x1C7B1A2CD96F6F01LL},{0UL,1UL,0x865190E703EE88BDLL,1UL,1UL},{0xBAE54040A6DBE899LL,1UL,0xBAE54040A6DBE899LL,0x1C7B1A2CD96F6F01LL,1UL},{0UL,0x7E0C7B68BE60ADCBLL,0xBAE54040A6DBE899LL,1UL,0x1C7B1A2CD96F6F01LL}},{{0UL,1UL,0x865190E703EE88BDLL,1UL,1UL},{0xBAE54040A6DBE899LL,1UL,0xBAE54040A6DBE899LL,0x1C7B1A2CD96F6F01LL,1UL},{0UL,0x7E0C7B68BE60ADCBLL,0xBAE54040A6DBE899LL,1UL,0x1C7B1A2CD96F6F01LL},{0UL,1UL,0x865190E703EE88BDLL,1UL,1UL},{0xBAE54040A6DBE899LL,1UL,0xBAE54040A6DBE899LL,0x1C7B1A2CD96F6F01LL,1UL},{0UL,0x7E0C7B68BE60ADCBLL,0xBAE54040A6DBE899LL,1UL,0x1C7B1A2CD96F6F01LL}},{{0UL,1UL,0x865190E703EE88BDLL,1UL,1UL},{0xBAE54040A6DBE899LL,1UL,0xBAE54040A6DBE899LL,0x1C7B1A2CD96F6F01LL,1UL},{0UL,0x7E0C7B68BE60ADCBLL,0xBAE54040A6DBE899LL,1UL,0x1C7B1A2CD96F6F01LL},{0UL,1UL,0x865190E703EE88BDLL,1UL,1UL},{0xBAE54040A6DBE899LL,1UL,0xBAE54040A6DBE899LL,0x1C7B1A2CD96F6F01LL,1UL},{0UL,0x7E0C7B68BE60ADCBLL,0xBAE54040A6DBE899LL,1UL,0x1C7B1A2CD96F6F01LL}}};
    int32_t *l_225 = &l_77;
    uint8_t *l_248 = &g_107;
    int32_t l_254 = 0xC9B642A0L;
    int16_t l_327 = 0x6045L;
    uint16_t * const l_366 = &g_171[1];
    int8_t l_401[3][7];
    uint64_t l_471[1];
    uint8_t l_515 = 0x3FL;
    int32_t l_529[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
            l_401[i][j] = 0x07L;
    }
    for (i = 0; i < 1; i++)
        l_471[i] = 0UL;
    for (i = 0; i < 3; i++)
        l_529[i] = (-1L);
    for (p_46 = 29; (p_46 < 8); --p_46)
    { 
        uint64_t *l_73 = &g_74;
        int32_t *l_76 = &g_62;
        int64_t ***l_82 = &g_59;
        const int64_t ****l_83 = (void*)0;
        uint64_t *l_124 = &g_74;
        const int64_t * const **l_196[5];
        int32_t l_249 = 0x7172B58AL;
        const int8_t *l_313 = (void*)0;
        const int8_t * const * const l_312 = &l_313;
        int32_t l_336 = 0xFFD927F8L;
        int32_t l_338 = 0L;
        int32_t *l_352 = &l_77;
        int8_t *l_362 = &g_319;
        uint16_t *l_365 = &g_168;
        int16_t *l_367 = &l_198;
        int64_t l_403[4];
        int i;
        for (i = 0; i < 5; i++)
            l_196[i] = (void*)0;
        for (i = 0; i < 4; i++)
            l_403[i] = 1L;
        l_77 = ((*l_76) = (((+(((((safe_div_func_int32_t_s_s(1L, 9UL)) == (safe_mul_func_int16_t_s_s((g_62 & 0xB09EL), 2UL))) < ((*l_73) = 3UL)) , (((l_75 && p_46) || p_47) , (-2L))) >= 0x853D3C48L)) == p_47) || p_46));
    }
    return (*l_100);
}



static int16_t  func_49(int8_t  p_50, int64_t ** p_51, int64_t * const * p_52, int64_t * const  p_53, int8_t  p_54)
{ 
    int32_t *l_61[4] = {&g_62,&g_62,&g_62,&g_62};
    uint64_t l_63 = 5UL;
    int i;
    l_63--;
    return g_19;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_16[i][j][k], "g_16[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_171[i], "g_171[i]", print_hash_value);

    }
    transparent_crc(g_236, "g_236", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_253[i], "g_253[i]", print_hash_value);

    }
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_256, "g_256", print_hash_value);
    transparent_crc(g_311, "g_311", print_hash_value);
    transparent_crc(g_319, "g_319", print_hash_value);
    transparent_crc(g_331, "g_331", print_hash_value);
    transparent_crc(g_339, "g_339", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_340[i], "g_340[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_341[i][j], "g_341[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_466, "g_466", print_hash_value);
    transparent_crc(g_480, "g_480", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_482[i][j], "g_482[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_530, "g_530", print_hash_value);
    transparent_crc(g_594, "g_594", print_hash_value);
    transparent_crc(g_669, "g_669", print_hash_value);
    transparent_crc(g_778, "g_778", print_hash_value);
    transparent_crc(g_988, "g_988", print_hash_value);
    transparent_crc(g_1139, "g_1139", print_hash_value);
    transparent_crc(g_1237, "g_1237", print_hash_value);
    transparent_crc(g_1254, "g_1254", print_hash_value);
    transparent_crc(g_1285, "g_1285", print_hash_value);
    transparent_crc(g_1287, "g_1287", print_hash_value);
    transparent_crc(g_1370, "g_1370", print_hash_value);
    transparent_crc(g_1690, "g_1690", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1783[i], "g_1783[i]", print_hash_value);

    }
    transparent_crc(g_1792, "g_1792", print_hash_value);
    transparent_crc(g_1832, "g_1832", print_hash_value);
    transparent_crc(g_1857, "g_1857", print_hash_value);
    transparent_crc(g_2010, "g_2010", print_hash_value);
    transparent_crc(g_2106, "g_2106", print_hash_value);
    transparent_crc(g_2205, "g_2205", print_hash_value);
    transparent_crc(g_2319, "g_2319", print_hash_value);
    transparent_crc(g_2357, "g_2357", print_hash_value);
    transparent_crc(g_2360, "g_2360", print_hash_value);
    transparent_crc(g_2392, "g_2392", print_hash_value);
    transparent_crc(g_2419, "g_2419", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2478[i], "g_2478[i]", print_hash_value);

    }
    transparent_crc(g_2602, "g_2602", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_2642[i][j][k], "g_2642[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2645, "g_2645", print_hash_value);
    transparent_crc(g_2646, "g_2646", print_hash_value);
    transparent_crc(g_2647, "g_2647", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
