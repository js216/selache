// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_29bb3944.c --- cctest case csmith_29bb3944 (csmith seed 700135748)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x73341527 */
/* @exp_ticks 0x1288 */
/* @sim_err 3180 */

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

// Options:   -s 700135748 -o /tmp/csmith_gen_73d6rsqh/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_2 = 3L;
static int32_t g_5 = 0L;
static uint16_t g_21 = 9UL;
static uint16_t g_30 = 0xEEF9L;
static uint16_t * const g_29[7][1][1] = {{{&g_30}},{{&g_30}},{{&g_30}},{{&g_30}},{{&g_30}},{{&g_30}},{{&g_30}}};
static uint32_t g_38 = 18446744073709551615UL;
static int64_t g_66 = 0xA3CE724D257E7E5FLL;
static uint16_t g_89 = 0xF1AAL;
static uint32_t g_93 = 0UL;
static int8_t g_99 = (-1L);
static uint16_t g_100 = 0xEA18L;
static int8_t g_107 = 1L;
static int32_t g_108 = 0x91089868L;
static int32_t g_109[3][6][3] = {{{0x5C8DD589L,0x892391BEL,0x892391BEL},{0xCCD07D1FL,0x892391BEL,0xD3D1830FL},{0xB0E7447EL,0x5C8DD589L,(-1L)},{0xCCD07D1FL,0xCCD07D1FL,(-1L)},{0x5C8DD589L,0xB0E7447EL,0xD3D1830FL},{0x892391BEL,0xCCD07D1FL,0x892391BEL}},{{0x892391BEL,0x5C8DD589L,0xCCD07D1FL},{0x5C8DD589L,0x892391BEL,0x892391BEL},{0xCCD07D1FL,0x892391BEL,0xD3D1830FL},{0xB0E7447EL,0x5C8DD589L,(-1L)},{0xCCD07D1FL,0xCCD07D1FL,(-1L)},{0x5C8DD589L,0xB0E7447EL,0xD3D1830FL}},{{0x892391BEL,0xCCD07D1FL,0x892391BEL},{0xB0E7447EL,0x892391BEL,0L},{0x892391BEL,0xB0E7447EL,0xB0E7447EL},{0L,0xB0E7447EL,(-1L)},{0xD3D1830FL,0x892391BEL,0xCCD07D1FL},{0L,0L,0xCCD07D1FL}}};
static int32_t *g_120 = &g_5;
static int32_t **g_119 = &g_120;
static uint8_t g_126[6] = {0x47L,0x47L,0xC3L,0x47L,0x47L,0xC3L};
static int16_t g_195 = 0xE3A1L;
static int16_t g_229 = 0xDB0DL;
static uint64_t g_247 = 0xEC38D991BF46D65BLL;
static uint32_t g_255 = 4294967290UL;
static int16_t g_277 = 8L;
static uint64_t g_317 = 18446744073709551608UL;
static uint32_t *g_323 = &g_255;
static uint32_t **g_322 = &g_323;
static int16_t *g_466 = &g_277;
static int16_t *g_474 = &g_195;
static int16_t **g_473 = &g_474;
static uint8_t g_509 = 255UL;
static uint8_t *g_536 = (void*)0;
static uint8_t *g_561[3][7][6] = {{{&g_509,&g_126[4],(void*)0,&g_509,&g_126[1],&g_509},{&g_126[1],&g_509,&g_126[5],(void*)0,(void*)0,&g_126[5]},{&g_126[1],&g_126[1],(void*)0,&g_509,&g_509,&g_126[4]},{&g_509,&g_126[1],&g_126[4],&g_126[3],(void*)0,(void*)0},{&g_126[4],&g_509,&g_126[4],&g_126[4],&g_126[1],&g_126[4]},{&g_509,&g_126[4],(void*)0,&g_126[4],&g_509,&g_126[5]},{&g_126[4],&g_509,&g_126[5],&g_126[3],&g_509,&g_509}},{{&g_509,&g_126[4],(void*)0,&g_509,&g_126[1],&g_509},{&g_126[1],&g_509,&g_126[5],(void*)0,(void*)0,&g_126[5]},{&g_126[1],&g_126[1],(void*)0,&g_509,&g_509,&g_126[4]},{&g_509,&g_126[1],&g_126[4],&g_126[3],(void*)0,(void*)0},{&g_126[4],&g_509,&g_126[4],&g_126[4],&g_126[1],&g_126[4]},{&g_509,&g_126[4],(void*)0,&g_126[4],&g_509,&g_126[5]},{&g_126[4],&g_509,&g_126[5],&g_126[3],&g_509,&g_509}},{{&g_509,&g_126[4],(void*)0,&g_509,&g_126[1],&g_509},{&g_126[1],&g_509,&g_126[5],(void*)0,(void*)0,&g_126[5]},{&g_126[1],&g_126[1],(void*)0,&g_509,&g_509,&g_126[4]},{&g_509,&g_126[1],&g_126[4],&g_126[3],(void*)0,(void*)0},{&g_126[4],&g_509,&g_126[4],&g_126[4],&g_126[1],&g_126[4]},{&g_509,&g_126[4],(void*)0,&g_126[4],&g_509,&g_126[5]},{&g_126[4],&g_509,&g_126[5],&g_126[3],&g_509,&g_509}}};
static int32_t g_634[6] = {0x2F2F4A4AL,0x2F2F4A4AL,0x2F2F4A4AL,0x2F2F4A4AL,0x2F2F4A4AL,0x2F2F4A4AL};
static const int32_t g_733 = 0x2E280B4FL;
static uint32_t g_769 = 1UL;
static uint64_t g_777 = 6UL;
static uint16_t g_779 = 0x2C91L;
static int64_t *g_820 = &g_66;
static int64_t **g_819[2] = {&g_820,&g_820};
static int64_t ***g_818 = &g_819[0];
static int64_t g_904 = 0xF5C25C7CF8642814LL;
static uint8_t **g_972 = &g_561[0][3][3];
static const int32_t *g_1080 = &g_733;
static const int32_t **g_1079 = &g_1080;
static int32_t g_1154 = 0L;
static int8_t *g_1279 = &g_99;
static uint64_t **g_1306 = (void*)0;
static uint16_t g_1350 = 9UL;
static int8_t g_1374[1] = {0x1CL};
static int64_t g_1445 = 6L;
static int8_t g_1504 = 5L;
static const uint32_t g_1530 = 0xFB13532DL;
static int8_t g_1659 = 0x35L;
static int32_t g_1668 = 3L;
static uint32_t *g_1683 = &g_769;
static uint32_t **g_1682 = &g_1683;
static uint8_t g_1843 = 0x3BL;
static int16_t g_1844 = 0x5E8AL;



static uint16_t  func_1(void);
static int32_t  func_8(int32_t  p_9, uint64_t  p_10, int32_t  p_11, int32_t  p_12, uint16_t  p_13);
static uint16_t * func_27(uint16_t * const  p_28);
static uint16_t  func_39(uint16_t * p_40, uint8_t  p_41, uint16_t  p_42, uint64_t  p_43);
static uint16_t * func_44(uint16_t  p_45, int32_t * p_46, int32_t * p_47, const int32_t  p_48, const uint16_t * p_49);
static uint8_t  func_53(int32_t  p_54, int32_t * p_55, uint16_t * p_56, const uint32_t  p_57);
static int32_t * func_58(int32_t  p_59);
static uint16_t  func_60(int8_t  p_61, uint16_t  p_62, const int32_t * const  p_63, int32_t  p_64);




static uint16_t  func_1(void)
{ 
    uint16_t l_26[6][4][1] = {{{0UL},{0xF6F4L},{0UL},{0xF6F4L}},{{0UL},{0xF6F4L},{0UL},{0xF6F4L}},{{0UL},{0xF6F4L},{0UL},{0xF6F4L}},{{0UL},{0xF6F4L},{0UL},{0xF6F4L}},{{0UL},{0xF6F4L},{0UL},{0xF6F4L}},{{0UL},{0xF6F4L},{0UL},{0xF6F4L}}};
    uint16_t *l_1594 = &g_779;
    int32_t l_1704 = 0L;
    int32_t *l_1737[5][3][2] = {{{&g_634[0],&g_634[0]},{(void*)0,&g_634[0]},{&g_634[0],(void*)0}},{{&g_634[0],&g_634[0]},{(void*)0,&g_634[0]},{&g_634[0],&g_634[4]}},{{(void*)0,(void*)0},{&g_634[4],(void*)0},{(void*)0,&g_634[4]}},{{(void*)0,(void*)0},{&g_634[4],(void*)0},{(void*)0,&g_634[4]}},{{(void*)0,(void*)0},{&g_634[4],(void*)0},{(void*)0,&g_634[4]}}};
    int32_t l_1762 = (-1L);
    uint32_t l_1786[2][1][3] = {{{0xDB65EA3CL,0xDB65EA3CL,4294967295UL}},{{0xDB65EA3CL,0xDB65EA3CL,4294967295UL}}};
    uint64_t l_1790 = 2UL;
    const uint32_t *l_1802 = (void*)0;
    const uint32_t **l_1801[4];
    const uint32_t ***l_1800 = &l_1801[3];
    const uint32_t ****l_1799[2];
    uint16_t l_1803 = 3UL;
    int32_t l_1816 = 0x96C075DAL;
    uint32_t **l_1819 = &g_1683;
    int8_t *l_1869 = &g_99;
    uint16_t l_1901 = 9UL;
    int64_t *l_1931 = &g_66;
    int16_t l_1999[6][6] = {{0x5A78L,0x5A78L,0L,0x5A78L,0x5A78L,0L},{0x5A78L,0x5A78L,0L,0x5A78L,0x5A78L,0L},{0x5A78L,0x5A78L,0L,0x5A78L,0x5A78L,0L},{0x5A78L,0x5A78L,0L,0x5A78L,0x5A78L,0L},{0x5A78L,0x5A78L,0L,0x5A78L,0x5A78L,0L},{0x5A78L,0x5A78L,0L,0x5A78L,0x5A78L,0L}};
    int32_t **l_2006 = (void*)0;
    int32_t **l_2007 = &l_1737[3][1][1];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1801[i] = &l_1802;
    for (i = 0; i < 2; i++)
        l_1799[i] = &l_1800;
    for (g_2 = (-16); (g_2 > (-6)); g_2 = safe_add_func_int8_t_s_s(g_2, 5))
    { 
        uint32_t l_22 = 0x864BA8B3L;
        uint64_t l_1596 = 18446744073709551615UL;
        int32_t l_1673 = 0xB0F81856L;
        uint32_t ** const l_1676[5] = {&g_323,&g_323,&g_323,&g_323,&g_323};
        int32_t l_1684 = (-4L);
        uint64_t l_1686 = 2UL;
        uint64_t l_1703 = 18446744073709551614UL;
        uint64_t l_1757 = 0x40E2C55F8BC05052LL;
        int64_t ***l_1758 = &g_819[0];
        int32_t **l_1794 = &l_1737[0][1][0];
        int i;
        for (g_5 = 0; (g_5 != 8); g_5 = safe_add_func_uint8_t_u_u(g_5, 1))
        { 
            uint16_t *l_20[2];
            int32_t l_23 = 0x72B5725DL;
            int64_t *l_1595 = &g_1445;
            int16_t l_1597 = (-8L);
            int32_t *l_1667 = &g_1668;
            int i;
            for (i = 0; i < 2; i++)
                l_20[i] = &g_21;
        }
        for (l_22 = 0; (l_22 <= 5); l_22 += 1)
        { 
            uint32_t l_1697 = 1UL;
            int i;
            l_1704 = ((((safe_div_func_int8_t_s_s(g_126[l_22], (safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u(((((((l_22 || (safe_div_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((l_1697 != (safe_div_func_int32_t_s_s(l_1673, l_1686))), ((*l_1594) |= ((safe_div_func_uint8_t_u_u((l_26[4][3][0] , ((+0xA5928AFCL) , l_1697)), l_1697)) && (*g_1279))))) | 0xC48FEC7FL), (**g_119)))) | l_1703) || (**g_322)) > l_26[2][2][0]) == g_126[l_22]) ^ 7UL), 0L)), l_26[5][0][0])))) , (*g_1279)) || (*g_1279)) | 0x2CF9L);
            (**g_119) = (l_1684 > (-1L));
        }
        for (g_21 = 0; (g_21 < 11); g_21++)
        { 
            uint8_t *l_1713 = &g_509;
            int32_t l_1716 = 9L;
            int32_t l_1734[6][5] = {{0x6DFCC6A7L,0xC8EC8B89L,0xB7F2306AL,0xA3EA22B4L,0x23147923L},{0xC8EC8B89L,0x44BCB40AL,0xB7F2306AL,(-10L),0xB7F2306AL},{0x23147923L,0x23147923L,0x44BCB40AL,0x6DFCC6A7L,0x4091FDF6L},{0xC8EC8B89L,0x4091FDF6L,0xA0F4B503L,0x6DFCC6A7L,0x6DFCC6A7L},{0x6DFCC6A7L,(-8L),0x6DFCC6A7L,(-10L),0L},{0xA0F4B503L,0x4091FDF6L,0xC8EC8B89L,0xA3EA22B4L,0L}};
            uint64_t *l_1738 = &g_247;
            uint32_t l_1739 = 0x6AF83F72L;
            int32_t *l_1740 = &g_1668;
            int i, j;
            (*l_1740) &= (((((safe_lshift_func_uint16_t_u_s(l_1596, (safe_sub_func_uint8_t_u_u((l_1686 , (l_1716 = (safe_div_func_uint8_t_u_u(((*l_1713)++), l_26[5][0][0])))), (safe_sub_func_int64_t_s_s(((safe_div_func_int16_t_s_s((0L || ((((safe_rshift_func_uint8_t_u_s((safe_mod_func_int8_t_s_s(((~(safe_sub_func_int8_t_s_s((((*l_1738) = (safe_rshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((((((l_1734[0][3] | (g_1659 , (safe_sub_func_uint8_t_u_u(l_1596, (-1L))))) && (**g_473)) == 0x3997L) , l_1737[0][1][0]) == (void*)0) & 0xDE59C1B659ED868FLL) , 0L), 0x919FL)), l_22))) ^ (-10L)), 0xFEL))) <= l_1686), (*g_1279))), (*g_1279))) > 0xBAL) && (-1L)) && 0L)), l_1734[4][3])) != l_1703), (***g_818))))))) | 0x887EL) || l_1739) > l_1734[0][3]) , (**g_119));
        }
        if ((*g_120))
            break;
        for (g_5 = 5; (g_5 >= 27); ++g_5)
        { 
            int32_t l_1792 = 0x9263831BL;
        }
    }
    if (((void*)0 == &g_119))
    { 
        uint32_t ***l_1818 = &g_1682;
        int32_t l_1826 = (-1L);
        uint8_t *l_1827 = &g_126[5];
        uint8_t *l_1828 = &g_509;
        int32_t *l_1840[1];
        int16_t l_1841 = 0xA50FL;
        uint8_t *l_1842[4] = {&g_1843,&g_1843,&g_1843,&g_1843};
        uint32_t l_1845 = 0x21661A87L;
        uint64_t *l_1846 = &g_247;
        int i;
        for (i = 0; i < 1; i++)
            l_1840[i] = &l_1816;
        g_108 = ((**g_119) = (((((*l_1818) = (void*)0) != l_1819) < (safe_rshift_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s((+(!(**g_119))), ((*l_1828) = ((*l_1827) = l_1826)))) & ((safe_unary_minus_func_uint64_t_u(((*l_1846) = (safe_rshift_func_int16_t_s_u(((g_1844 = (safe_add_func_int8_t_s_s(((safe_div_func_int8_t_s_s(3L, (safe_lshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u((0x1EL == (((g_109[1][4][2] = (**g_119)) & (**g_322)) && 0x9162L)), l_26[5][0][0])), 1)))) == l_1803), l_1841))) >= l_1845), l_26[5][0][0]))))) <= (*g_820))), l_26[1][1][0]))) | (-1L)));
    }
    else
    { 
        uint32_t l_1860 = 4294967295UL;
        int32_t *** const l_1868 = &g_119;
        int16_t l_1870 = 0xFFBFL;
        uint16_t l_1871 = 65526UL;
        int32_t l_1904 = 2L;
        int64_t ***l_1909 = (void*)0;
        int32_t l_1944 = 0x21553EDAL;
        int32_t l_1950[4][4] = {{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L}};
        int8_t *l_1969 = &g_99;
        int16_t *** const l_1996[7] = {&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473};
        int i, j;
        for (g_277 = 0; (g_277 >= (-12)); g_277--)
        { 
            int8_t l_1863 = 0x37L;
            uint8_t l_1864 = 0xC1L;
            uint32_t **l_1865 = &g_1683;
            int32_t l_1907 = 0xAAA09BDEL;
            uint8_t l_1908 = 0x32L;
            const int64_t l_1987 = 0xDABA6AF53ADFD60DLL;
            int32_t *l_1988 = &l_1944;
        }
        for (l_1803 = (-16); (l_1803 > 18); l_1803++)
        { 
            uint16_t l_2000 = 4UL;
            int32_t *l_2005 = &l_1904;
            (*l_2005) &= ((((safe_lshift_func_uint8_t_u_s(((l_1996[4] == (void*)0) , ((***l_1868) = (safe_mod_func_uint16_t_u_u((l_1999[5][5] , 65532UL), l_2000)))), (safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(4UL, (((void*)0 != (*l_1868)) <= (-1L)))), (*g_1279))))) , l_26[5][0][0]) & 0L) <= l_1999[5][5]);
        }
    }
    (*g_120) ^= (((*l_2007) = (void*)0) == ((*g_1079) = (*g_1079)));
    return l_1704;
}



static int32_t  func_8(int32_t  p_9, uint64_t  p_10, int32_t  p_11, int32_t  p_12, uint16_t  p_13)
{ 
    uint8_t *l_1602 = &g_126[4];
    int32_t l_1607 = 5L;
    uint32_t *l_1620 = &g_93;
    int32_t **l_1627 = &g_120;
    int32_t ***l_1628 = &l_1627;
    int16_t ***l_1629 = &g_473;
    uint32_t l_1630 = 0UL;
    int32_t l_1631[2];
    uint16_t l_1632 = 4UL;
    int64_t *l_1638 = &g_904;
    int8_t **l_1654 = &g_1279;
    int8_t * const *l_1656 = &g_1279;
    uint32_t ***l_1665 = &g_322;
    uint32_t ****l_1666 = &l_1665;
    int i;
    for (i = 0; i < 2; i++)
        l_1631[i] = (-9L);
    if ((safe_mul_func_int8_t_s_s((-1L), ((safe_rshift_func_uint8_t_u_u(((*l_1602)--), 6)) , (((l_1607 = (safe_rshift_func_int16_t_s_s(p_12, 10))) != (((!((((++(*l_1602)) | ((safe_rshift_func_int8_t_s_s(p_10, ((*g_1279) = (safe_mod_func_uint64_t_u_u((!(((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s((((((((--(*l_1620)) > (safe_div_func_int8_t_s_s(p_13, (safe_mod_func_int8_t_s_s(((((((*l_1628) = l_1627) != (void*)0) , l_1629) == l_1629) >= (***g_818)), l_1630))))) >= p_10) & 1UL) > (-6L)) , p_13) == 0L), l_1631[0])), p_10)) == l_1632) | 18446744073709551615UL)), (*g_820)))))) < 0x4A5FL)) >= 0x3F4BL) & 0x354D3C9A153BB2D9LL)) && (*g_1279)) < p_9)) ^ p_13)))))
    { 
        p_12 ^= (p_10 || (safe_sub_func_int64_t_s_s(0x1BD9803B1CE35542LL, p_11)));
        (*l_1627) = (void*)0;
    }
    else
    { 
        int64_t *l_1637 = &g_1445;
        int32_t l_1639 = 2L;
        uint64_t l_1644 = 0xEDB72B5F01FFBA4FLL;
        int32_t *l_1645[3][6][3] = {{{&g_109[2][2][1],(void*)0,&g_2},{&l_1639,&g_109[2][2][1],(void*)0},{(void*)0,&l_1607,&g_109[2][4][0]},{&g_109[0][2][0],&g_109[2][2][1],(void*)0},{&g_2,(void*)0,(void*)0},{&g_109[2][4][0],&g_109[2][4][0],&g_109[2][2][1]}},{{&g_109[2][4][0],&g_108,&g_109[0][2][0]},{&g_2,&l_1607,&l_1607},{&g_109[0][2][0],(void*)0,&g_2},{(void*)0,&g_2,&l_1607},{&l_1639,&l_1607,&g_109[0][2][0]},{&g_109[2][2][1],&g_109[2][2][1],&g_109[2][2][1]}},{{(void*)0,&g_109[2][2][1],(void*)0},{(void*)0,&l_1607,(void*)0},{&g_109[2][2][1],&g_2,&g_109[2][4][0]},{(void*)0,(void*)0,(void*)0},{&g_109[2][2][1],&l_1607,&g_2},{(void*)0,&g_108,&g_108}}};
        int8_t ***l_1655 = &l_1654;
        int16_t *l_1662 = &g_195;
        int i, j, k;
        g_109[2][2][1] ^= (safe_mod_func_int64_t_s_s(((l_1637 != ((**g_818) = l_1638)) , l_1639), (p_10 | (((((safe_mod_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u((l_1639 , 1L), l_1639)) != p_10), l_1644)) == p_12) , (*g_1279)) , 0UL) , l_1644))));
        if (g_99)
            goto lbl_1646;
lbl_1646:
        (**l_1628) = &p_12;
        (**l_1627) ^= ((((+(safe_add_func_int16_t_s_s(0L, 0xFFD7L))) >= (safe_add_func_int64_t_s_s((l_1637 == l_1637), (0xA0L ^ (safe_add_func_uint8_t_u_u((((((*l_1655) = l_1654) != l_1656) || 18446744073709551615UL) <= p_10), 0x83L)))))) >= p_9) && 0x5205D12E29FCB0B5LL);
        l_1607 |= (**g_119);
        g_109[0][3][2] ^= ((safe_lshift_func_uint16_t_u_u(p_12, g_1659)) != (safe_add_func_uint32_t_u_u((l_1662 != (**l_1629)), ((**l_1627) <= ((***l_1628) , (((((l_1620 = (((safe_mul_func_uint8_t_u_u(0x9AL, (**l_1627))) == 0xF1B8L) , (void*)0)) != (void*)0) && p_12) != p_9) || (*g_820)))))));
    }
    (*l_1666) = l_1665;
    return p_11;
}



static uint16_t * func_27(uint16_t * const  p_28)
{ 
    int32_t l_31[4];
    int32_t l_50 = (-1L);
    int32_t l_164 = 0x60119967L;
    int64_t *l_421 = &g_66;
    int64_t **l_420 = &l_421;
    uint16_t l_521 = 0x1B25L;
    uint64_t l_525 = 1UL;
    uint8_t *l_534 = &g_126[1];
    int32_t ***l_614[5];
    const uint32_t **l_704[3];
    int16_t * const *l_725 = &g_466;
    uint32_t ***l_741 = (void*)0;
    uint16_t *l_899 = &l_521;
    uint8_t l_927[6][6][6] = {{{0x80L,0xE5L,1UL,255UL,255UL,255UL},{246UL,0x53L,255UL,0xE5L,255UL,255UL},{1UL,255UL,255UL,255UL,0x92L,3UL},{0xF1L,0x53L,0x00L,1UL,0xE5L,255UL},{0x00L,0xABL,255UL,246UL,0xE5L,246UL},{1UL,0x53L,1UL,0x80L,0x92L,0xABL}},{{3UL,255UL,5UL,255UL,0xF1L,0x92L},{1UL,246UL,0x80L,255UL,255UL,0x80L},{3UL,3UL,0x53L,0x80L,5UL,1UL},{1UL,0xE5L,3UL,246UL,255UL,0x53L},{0x00L,1UL,3UL,1UL,3UL,1UL},{0xF1L,1UL,0x53L,255UL,1UL,0x80L}},{{255UL,1UL,0x80L,3UL,255UL,0x92L},{0xABL,1UL,5UL,5UL,1UL,0xABL},{1UL,1UL,1UL,0xE5L,3UL,246UL},{5UL,1UL,255UL,0x00L,255UL,255UL},{5UL,0xE5L,0x00L,0xE5L,5UL,3UL},{1UL,3UL,255UL,5UL,255UL,0xF1L}},{{0xABL,246UL,255UL,3UL,0xF1L,0xF1L},{255UL,255UL,255UL,255UL,0x92L,3UL},{0xF1L,0x53L,0x00L,1UL,0xE5L,255UL},{0x00L,0xABL,255UL,246UL,0xE5L,246UL},{1UL,0x53L,1UL,0x80L,0x92L,0xABL},{3UL,255UL,5UL,255UL,0xF1L,0x92L}},{{1UL,246UL,0x80L,255UL,255UL,0x80L},{3UL,3UL,0x53L,0x80L,5UL,1UL},{1UL,0xE5L,3UL,246UL,255UL,0x53L},{0x00L,1UL,3UL,1UL,3UL,1UL},{0xF1L,1UL,0x53L,255UL,1UL,0x80L},{255UL,1UL,0x80L,3UL,255UL,0x92L}},{{0xABL,1UL,5UL,5UL,1UL,0xABL},{1UL,1UL,1UL,0xE5L,3UL,246UL},{5UL,1UL,255UL,0x00L,255UL,255UL},{5UL,0xE5L,0x00L,0xE5L,5UL,3UL},{255UL,0x00L,255UL,1UL,5UL,0x80L},{0xE5L,0xABL,5UL,0x00L,0x80L,0x80L}}};
    const uint16_t l_935 = 65535UL;
    int32_t l_937 = 0xE894260FL;
    uint8_t l_956 = 1UL;
    int64_t l_989 = 0xBDD09FE119CC84E3LL;
    int16_t l_991 = (-1L);
    int16_t **l_996[2][3][3] = {{{&g_474,&g_474,&g_474},{(void*)0,&g_466,(void*)0},{&g_474,&g_474,&g_474}},{{(void*)0,&g_466,(void*)0},{&g_474,&g_474,&g_474},{(void*)0,&g_466,(void*)0}}};
    uint32_t *l_1000 = &g_38;
    uint32_t **l_999 = &l_1000;
    int8_t l_1016 = 0x93L;
    int64_t l_1060 = 0x8B6675D1615B138FLL;
    int16_t l_1069 = 0x08D8L;
    uint32_t l_1107 = 0x66A3D791L;
    uint16_t l_1121 = 2UL;
    uint64_t l_1125 = 0UL;
    const int64_t l_1136 = 0xAD8782C6B42232D0LL;
    uint64_t *l_1137 = (void*)0;
    uint64_t *l_1138 = &g_317;
    uint64_t l_1150 = 0x70EBF1588AED1F54LL;
    int32_t l_1164 = 0xC2370C2DL;
    uint16_t l_1165 = 0x348DL;
    int16_t ***l_1201 = (void*)0;
    int16_t ****l_1200 = &l_1201;
    uint32_t l_1206 = 0x99F9B246L;
    uint64_t l_1211 = 0x6A56D0A98E326028LL;
    int64_t l_1255 = 0x88CF12132D2B90DELL;
    uint32_t l_1256 = 4294967287UL;
    uint64_t **l_1398 = &l_1138;
    int64_t * const *l_1447 = &g_820;
    int64_t * const **l_1446 = &l_1447;
    const uint32_t *l_1496 = (void*)0;
    uint16_t l_1558 = 1UL;
    int64_t *l_1587[3];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_31[i] = 0L;
    for (i = 0; i < 5; i++)
        l_614[i] = &g_119;
    for (i = 0; i < 3; i++)
        l_704[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_1587[i] = (void*)0;
    for (g_30 = 0; (g_30 <= 3); g_30 += 1)
    { 
        uint16_t *l_32[5] = {&g_30,&g_30,&g_30,&g_30,&g_30};
        int32_t *l_37[5] = {&g_2,&g_2,&g_2,&g_2,&g_2};
        uint16_t **l_161 = (void*)0;
        uint16_t *l_163 = &g_30;
        uint16_t **l_162 = &l_163;
        uint32_t **l_482 = &g_323;
        uint32_t l_499 = 0xCD1D7959L;
        int16_t *** const l_506 = (void*)0;
        int16_t l_524 = 0x6C83L;
        int64_t l_563 = 5L;
        int8_t l_575 = 1L;
        uint16_t l_576[4];
        uint32_t l_650 = 0xC2C2EFE5L;
        uint64_t l_722 = 0x29D92CE86375BD8ELL;
        uint32_t l_750 = 0x89BA5702L;
        uint8_t l_772[1][4] = {{5UL,5UL,5UL,5UL}};
        int32_t ***l_786[2][4][2];
        int16_t l_788 = 0x2D56L;
        const int64_t l_792 = 0x64C1093F69BB5B4BLL;
        uint32_t l_858[1][7] = {{0xD3118F44L,0xD3118F44L,0xD3118F44L,0xD3118F44L,0xD3118F44L,0xD3118F44L,0xD3118F44L}};
        uint16_t *l_896[6][2][7] = {{{&l_576[1],&g_100,&g_779,(void*)0,&g_89,&l_521,&l_521},{&l_576[1],&g_30,(void*)0,&g_779,(void*)0,&g_30,&l_576[1]}},{{&l_521,&l_521,&g_89,(void*)0,&g_779,&g_100,&l_576[1]},{&g_779,&l_576[1],&g_30,&g_30,&l_576[1],&g_779,&l_521}},{{&g_30,&g_30,&g_89,&l_521,&g_100,&g_779,&g_779},{(void*)0,&g_100,(void*)0,&g_100,(void*)0,&g_100,&g_30}},{{&g_89,&g_30,&g_779,&l_521,(void*)0,&g_30,(void*)0},{&g_100,&l_576[1],&l_576[1],&g_100,&g_100,&l_521,&g_89}},{{&g_89,&l_521,&g_100,&g_100,&l_576[1],&l_576[1],&g_100},{(void*)0,&g_30,(void*)0,&l_521,&g_779,&g_30,&g_89}},{{&g_30,&g_100,(void*)0,&g_100,(void*)0,&g_100,(void*)0},{&g_779,&g_779,&g_100,&l_521,&g_89,&g_30,&g_30}}};
        uint32_t l_910 = 0xB5585445L;
        uint32_t l_945 = 0UL;
        int16_t *l_982 = &g_229;
        uint32_t l_988 = 0xF74B0BDAL;
        int16_t **l_994 = &g_466;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_576[i] = 0x06D6L;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 2; k++)
                    l_786[i][j][k] = &g_119;
            }
        }
        if ((l_164 = (((void*)0 == l_32[0]) <= ((safe_lshift_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s((g_38 = (l_31[1] = 0L)), g_30)) ^ (func_39(((*l_162) = func_44((l_50 == ((safe_rshift_func_uint8_t_u_u(func_53(l_50, &g_5, l_32[1], l_50), 1)) == 1L)), &g_2, &l_50, g_2, l_32[0])), g_2, (*p_28), l_164) ^ g_247)), g_247)) != g_255))))
        { 
            uint32_t l_416 = 8UL;
            uint64_t *l_434 = &g_247;
            uint16_t **l_438 = &l_32[0];
            int32_t l_462[3];
            uint16_t l_469 = 0x838AL;
            int32_t l_479 = 0x0747A446L;
            int16_t l_523[1][7] = {{0xD891L,0xCC2FL,0xD891L,0xD891L,0xCC2FL,0xD891L,0xD891L}};
            uint8_t **l_535[3][3] = {{&l_534,&l_534,&l_534},{&l_534,&l_534,&l_534},{&l_534,&l_534,&l_534}};
            int16_t **l_661[3];
            uint8_t l_684 = 0x33L;
            uint8_t l_758 = 0xABL;
            int32_t l_763 = 0xF951B54BL;
            int i, j;
            for (i = 0; i < 3; i++)
                l_462[i] = 0xF52762B0L;
            for (i = 0; i < 3; i++)
                l_661[i] = &g_466;
            for (g_93 = (-24); (g_93 > 27); g_93++)
            { 
                uint32_t l_436 = 0x3CCDD718L;
                uint16_t **l_437[2];
                int16_t *l_451 = &g_277;
                int32_t l_459[5];
                int64_t ***l_493 = &l_420;
                int16_t ***l_510 = &g_473;
                int i;
                for (i = 0; i < 2; i++)
                    l_437[i] = &l_32[0];
                for (i = 0; i < 5; i++)
                    l_459[i] = 0x0AC7CB8AL;
                for (g_277 = 0; (g_277 <= 4); g_277 += 1)
                { 
                    l_416 = 0xCE8B42C1L;
                }
                for (g_317 = 0; (g_317 <= 5); g_317 += 1)
                { 
                    int8_t l_419 = 1L;
                    int64_t ***l_422 = &l_420;
                    int32_t l_423 = 1L;
                    uint64_t *l_435[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_435[i] = &g_247;
                    l_419 = (safe_mod_func_uint64_t_u_u(g_126[g_317], g_126[g_317]));
                    (*l_422) = l_420;
                    (*g_119) = (*g_119);
                    l_423 = g_126[g_317];
                    l_31[3] = (l_416 , ((*p_28) >= ((+(((safe_div_func_uint8_t_u_u(0x4DL, (safe_unary_minus_func_uint32_t_u((((((65535UL <= (safe_mul_func_int16_t_s_s(g_107, (safe_div_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((((g_99 , (((l_435[0] = l_434) == &g_247) , l_436)) > 0x5CA2DADAL) , 0x72D0L), (*p_28))), g_99))))) | 0L) <= 0x2EL) || l_436) , 0x1B80A151L))))) == (*g_323)) > 0xD8428A1AF5AA0F50LL)) & 4294967295UL)));
                }
            }
            for (l_50 = 0; (l_50 <= 4); l_50 += 1)
            { 
                return &g_89;
            }
            if ((safe_lshift_func_uint8_t_u_s((g_2 < (-1L)), (g_100 >= ((((safe_mod_func_int32_t_s_s(0L, (safe_div_func_int64_t_s_s((l_521 >= ((g_536 = l_534) == &g_509)), 0xE9223BBC7A37E1A2LL)))) >= 1L) <= 0xA8L) || l_525)))))
            { 
                uint32_t l_539[2];
                uint64_t l_540 = 0x26B52436C2EC2227LL;
                uint8_t *l_562 = &g_126[5];
                int16_t * const l_570 = (void*)0;
                int16_t * const *l_569[3];
                int i;
                for (i = 0; i < 2; i++)
                    l_539[i] = 18446744073709551615UL;
                for (i = 0; i < 3; i++)
                    l_569[i] = &l_570;
                (*g_119) = &l_31[g_30];
                (*g_120) = ((*g_466) | (*g_466));
                if ((safe_mul_func_uint16_t_u_u((l_539[1] > l_479), 0x6CDDL)))
                { 
                    l_540++;
                }
                else
                { 
                    uint32_t l_543 = 0xD9733FBBL;
                    if ((*g_120))
                        break;
                    (*g_119) = &l_479;
                    (*g_120) = (l_543 &= (-10L));
                }
                if ((safe_lshift_func_int8_t_s_s((!(safe_add_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(((**g_473) = (safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_div_func_int16_t_s_s(((l_469 , (g_93 && l_521)) <= (safe_sub_func_uint16_t_u_u((*p_28), (((*g_536) < ((l_462[2] ^= (l_164 && (((g_561[0][3][3] = &g_509) != l_562) > l_164))) > 65527UL)) && l_462[0])))), (*p_28))), 1UL)), 2UL)), l_525))), l_525)) == l_563), l_525))), g_107)))
                { 
                    uint32_t *l_571 = &l_539[0];
                    int32_t l_574 = 0xFDC1F9FCL;
                    (**g_119) = (safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s(l_479, (**g_473))) , ((+(((g_38 = ((*l_571) = ((l_569[0] = &g_466) == (void*)0))) , ((*g_120) ^ 0UL)) != (safe_rshift_func_int8_t_s_s(((g_89 ^ l_574) | l_575), l_525)))) , (*p_28))), (*p_28)));
                    (*g_120) &= (1L & l_523[0][6]);
                    l_574 |= (*g_120);
                }
                else
                { 
                    l_576[1]++;
                }
            }
            else
            { 
                uint32_t ***l_593 = &g_322;
                int32_t l_601[7][3][3];
                uint64_t l_602 = 1UL;
                int8_t *l_609 = &l_575;
                int8_t *l_610[6][2] = {{&g_107,&g_107},{&g_107,&g_107},{&g_107,&g_107},{&g_107,&g_107},{&g_107,&g_107},{&g_107,&g_107}};
                int32_t *l_633 = &g_634[0];
                int32_t l_635[2];
                uint16_t *l_644 = &g_89;
                int32_t **l_649 = &g_120;
                int i, j, k;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_601[i][j][k] = 0x226BF88CL;
                    }
                }
                for (i = 0; i < 2; i++)
                    l_635[i] = (-9L);
                (*g_119) = func_58((l_525 , (l_479 = ((g_107 = ((g_99 = ((safe_rshift_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((l_462[2] ^= (safe_mod_func_uint32_t_u_u((((*g_323)--) , ((safe_rshift_func_int8_t_s_s((-1L), 3)) & (((safe_div_func_uint16_t_u_u(((safe_add_func_int8_t_s_s(((void*)0 != l_593), ((*l_609) = (safe_mul_func_int8_t_s_s((((l_164 |= (g_100 < 0x373AD9F3A6D5236CLL)) || (((*g_474) = ((((((safe_sub_func_uint32_t_u_u((~(safe_rshift_func_uint16_t_u_u((++l_602), (safe_sub_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u(((*l_534) |= 1UL), 0x52L)) > l_525), l_164))))), l_469)) , 0xFAL) <= 5L) , l_434) != (*l_420)) ^ (*p_28))) == l_601[0][0][1])) < l_601[5][1][2]), g_100))))) || (*g_323)), l_479)) >= (**g_322)) && 3UL))), l_521))), l_601[2][0][0])), 3)) & 0L)) < l_469)) , 0x79A264F6L))));
                for (l_602 = (-24); (l_602 != 16); l_602 = safe_add_func_uint8_t_u_u(l_602, 4))
                { 
                    int32_t *l_613 = &g_109[2][2][1];
                    l_613 = &l_601[5][1][2];
                }
                l_635[1] &= (l_614[1] != (((((-1L) == (safe_div_func_uint8_t_u_u((safe_div_func_int16_t_s_s(((**g_473) = 0xA87BL), (safe_rshift_func_int8_t_s_u((((safe_add_func_int32_t_s_s((safe_mod_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(((safe_div_func_int64_t_s_s((g_509 && ((*l_421) = (((safe_sub_func_int32_t_s_s(0x4C1782CCL, ((((*l_633) = (((-1L) != (++(**g_322))) & (l_601[5][2][0] = l_602))) , (void*)0) != (*l_593)))) | 0x2CL) , l_462[2]))), 0x5F34DEC07957D629LL)) >= l_462[2]), g_100)) , l_601[1][1][2]), (*g_536))), l_462[2])) != (**g_119)) <= 0xB3C4L), l_462[1])))), 0xBDL))) && 0x05E7L) , g_634[0]) , (void*)0));
                for (l_575 = 19; (l_575 < (-24)); l_575 = safe_sub_func_uint32_t_u_u(l_575, 6))
                { 
                    uint32_t l_638[7][7][4] = {{{0xD0B11799L,0x51E4D238L,0UL,0UL},{8UL,8UL,0xC39B39D6L,0x75AF28C2L},{8UL,0xC39B39D6L,1UL,5UL},{0UL,0x4849EC07L,0x1907B3C2L,1UL},{1UL,0x4849EC07L,8UL,5UL},{0x4849EC07L,0xC39B39D6L,0x4849EC07L,0x75AF28C2L},{0x51E4D238L,8UL,0x19A06B87L,0UL}},{{8UL,0x19A06B87L,0x51E4D238L,1UL},{0xAE96B711L,0xD0B11799L,0x51E4D238L,0UL},{8UL,0x1907B3C2L,0x1907B3C2L,8UL},{0x19A06B87L,0xAE96B711L,0x5D60694DL,8UL},{0x5D60694DL,8UL,1UL,0xD0B11799L},{5UL,0xFA3AFFB3L,1UL,0xD0B11799L},{0x4849EC07L,8UL,5UL,8UL}},{{0x75AF28C2L,0xAE96B711L,0x100BB815L,8UL},{1UL,0x1907B3C2L,0x4849EC07L,0UL},{0xFA3AFFB3L,0xD0B11799L,0UL,1UL},{0xFA3AFFB3L,0x19A06B87L,0x4849EC07L,0x4849EC07L},{1UL,1UL,0x100BB815L,0x51E4D238L},{0x75AF28C2L,0x100BB815L,5UL,0xAE96B711L},{0x4849EC07L,0x5D60694DL,1UL,5UL}},{{5UL,0x5D60694DL,1UL,0xAE96B711L},{0x5D60694DL,0x100BB815L,0x5D60694DL,0x51E4D238L},{0x19A06B87L,1UL,0x1907B3C2L,0x4849EC07L},{8UL,0x19A06B87L,0x51E4D238L,1UL},{0xAE96B711L,0xD0B11799L,0x51E4D238L,0UL},{8UL,0x1907B3C2L,0x1907B3C2L,8UL},{0x19A06B87L,0xAE96B711L,0x5D60694DL,8UL}},{{0x5D60694DL,8UL,1UL,0xD0B11799L},{5UL,0xFA3AFFB3L,1UL,0xD0B11799L},{0x4849EC07L,8UL,5UL,8UL},{0x75AF28C2L,0xAE96B711L,0x100BB815L,8UL},{1UL,0x1907B3C2L,0x4849EC07L,0UL},{0xFA3AFFB3L,0xD0B11799L,0UL,1UL},{0xFA3AFFB3L,0x19A06B87L,0x4849EC07L,0x4849EC07L}},{{1UL,1UL,0x100BB815L,0x51E4D238L},{0x75AF28C2L,0x100BB815L,5UL,0xAE96B711L},{0x4849EC07L,0x5D60694DL,1UL,5UL},{5UL,0x5D60694DL,1UL,0xAE96B711L},{0x5D60694DL,0x100BB815L,0x5D60694DL,0x51E4D238L},{0x19A06B87L,1UL,0x1907B3C2L,0x4849EC07L},{8UL,0x19A06B87L,0x51E4D238L,1UL}},{{0xAE96B711L,0xD0B11799L,0x51E4D238L,0UL},{8UL,0x1907B3C2L,0x1907B3C2L,8UL},{0x19A06B87L,0xAE96B711L,0x5D60694DL,8UL},{0x5D60694DL,8UL,1UL,0xD0B11799L},{5UL,0xFA3AFFB3L,1UL,0xD0B11799L},{0x4849EC07L,8UL,5UL,8UL},{0x75AF28C2L,0xAE96B711L,0x100BB815L,8UL}}};
                    int i, j, k;
                    l_638[4][2][3]--;
                    g_109[0][5][1] |= (**g_119);
                    if ((*g_120))
                        continue;
                    if (l_601[5][1][2])
                        continue;
                }
                if ((*g_120))
                { 
                    uint16_t l_641[1][6] = {{0x05C8L,0x6DE1L,0x6DE1L,0x05C8L,0x6DE1L,0x6DE1L}};
                    int i, j;
                    ++l_641[0][2];
                    return l_644;
                }
                else
                { 
                    int32_t **l_648 = &g_120;
                    int32_t l_651 = 1L;
                    l_635[0] = (l_651 ^= (l_650 = (((((((*l_609) = ((safe_mod_func_int32_t_s_s((l_635[0] <= ((~(*g_536)) & (**g_322))), (l_479 , 4294967291UL))) < (-7L))) , l_648) == l_649) > (*p_28)) || l_523[0][6]) && (**l_648))));
                }
            }
            for (l_469 = 11; (l_469 > 8); --l_469)
            { 
                int8_t l_680 = (-7L);
                int32_t l_682[5][4] = {{0L,0L,0L,1L},{0L,1L,1L,0L},{0xF9605745L,1L,3L,1L},{1L,0L,3L,3L},{0xF9605745L,1L,0L,0L}};
                int32_t l_683 = (-4L);
                uint32_t *l_734 = &g_38;
                uint32_t ***l_740 = &g_322;
                uint32_t ***l_744 = &g_322;
                int i, j;
                for (g_107 = (-4); (g_107 == 7); g_107++)
                { 
                    uint32_t l_660 = 0xC9B461E2L;
                    int32_t l_681 = (-1L);
                    l_683 ^= ((safe_div_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((l_660 < (p_28 != (void*)0)), ((((void*)0 != l_661[0]) == 1L) != ((*g_536) ^= (((safe_mul_func_uint8_t_u_u(((((safe_mod_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((((((((safe_lshift_func_int16_t_s_u((safe_div_func_int64_t_s_s(((safe_sub_func_int16_t_s_s(((l_681 = (l_680 ^= ((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s((safe_mod_func_int8_t_s_s((((*g_466) != l_462[1]) != l_462[0]), (-3L))), 0xDF3CADAD5B0D86EDLL)), (*g_466))) , 0xEEB40656L))) & 0UL), (*p_28))) == g_2), g_30)), (*p_28))) , g_108) && g_30) | l_462[0]) , l_680) , 1L) , (*p_28)), l_682[3][2])), (*g_323))) , l_682[0][2]) | g_5) , 0UL), l_462[2])) > g_109[2][2][1]) , 255UL))))), l_523[0][6])) , l_680);
                    ++l_684;
                    if ((**g_119))
                        continue;
                }
                for (l_479 = 0; (l_479 <= (-19)); --l_479)
                { 
                    const uint32_t l_705 = 0x1DE511B7L;
                    l_682[3][2] = (((((*g_536) = (((safe_add_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s((((*l_434) = (((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s(((**g_473) = (safe_rshift_func_int8_t_s_s((((l_462[2] = (~0x73L)) , &g_323) == ((safe_rshift_func_int16_t_s_s(((9L == l_684) >= l_682[4][1]), 10)) , l_704[1])), 2))), ((l_682[1][2] == 7UL) , 1UL))), 0)) ^ g_108) , 0xAF05108127225B98LL)) <= l_680), (*g_466))), l_416)) <= l_416), 0x53L)) , 0UL) < (*g_120))) <= l_705) <= l_680) <= g_109[2][2][1]);
                    l_37[2] = &l_462[2];
                }
                if (((safe_lshift_func_uint8_t_u_s((safe_mod_func_int8_t_s_s(((safe_div_func_int32_t_s_s((l_682[3][2] && ((*g_474) >= (safe_sub_func_int64_t_s_s(5L, (safe_mod_func_uint32_t_u_u(((*g_323) &= (((safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s(0x8750F94EL, l_682[3][2])), (((0xB1L == (((void*)0 != (*g_119)) & l_523[0][6])) & l_416) <= (-4L)))) && (*g_474)) && 2UL)), 0x97FCA040L)))))), l_684)) | 0x2289L), l_722)), 4)) == g_108))
                { 
                    const int32_t *l_732[7] = {&g_733,&g_733,&g_733,&g_733,&g_733,&g_733,&g_733};
                    const int32_t **l_731 = &l_732[5];
                    int32_t l_735 = 0x2854CE10L;
                    uint32_t ***l_743 = &l_482;
                    uint32_t ****l_742[2][1];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_742[i][j] = &l_743;
                    }
                    l_37[0] = (*g_119);
                    (*g_119) = (*g_119);
                    l_37[2] = func_58((safe_sub_func_int8_t_s_s((((*l_434) = ((void*)0 == l_725)) ^ (((((((((((~((((safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s((l_682[3][0] || (((((((*l_731) = &g_634[0]) != (void*)0) < ((l_734 == l_734) >= l_735)) < l_462[2]) ^ (**g_322)) , 0xE8F47B22L)), g_126[4])) | 0L), 0xADL)) >= 0x40L) || (*g_323)) , l_416)) == l_523[0][1]) | l_683) | g_5) , l_683) , 0x471EL) > l_523[0][5]) , l_684) <= (-4L)) > 0L) && 0x1F1D9939L)), l_735)));
                    l_479 &= (safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((((**g_322) &= ((l_741 = l_740) != (l_744 = &g_322))) ^ (safe_add_func_uint64_t_u_u(g_100, (+((1L == (safe_mod_func_int16_t_s_s(0xD4ADL, l_462[1]))) , ((0xA90A587761BD9E80LL != l_682[1][0]) & l_683)))))) , l_750), (*g_474))), l_523[0][3]));
                }
                else
                { 
                    int16_t l_751 = 0x1599L;
                    uint32_t * const *l_762 = &g_323;
                    uint32_t * const **l_761 = &l_762;
                    int32_t l_764 = 0L;
                    int32_t l_765 = 0x30470F17L;
                    int32_t l_766 = 0xFECBDE50L;
                    int32_t l_767 = 0xA2DF8A6FL;
                    int32_t l_768[7][3] = {{0x322868C7L,0x263904A0L,0x47F49DD7L},{0x4A52DA7CL,0x263904A0L,0x32FF4627L},{0xAEF4D0EBL,0x263904A0L,0x263904A0L},{0x322868C7L,0x263904A0L,0x47F49DD7L},{0x4A52DA7CL,0x263904A0L,0x32FF4627L},{0xAEF4D0EBL,0x263904A0L,0x263904A0L},{0x322868C7L,0x263904A0L,0x47F49DD7L}};
                    int i, j;
                    l_763 |= (l_751 , (safe_sub_func_int32_t_s_s((l_683 |= ((safe_div_func_int8_t_s_s(l_523[0][6], (safe_mod_func_uint32_t_u_u(((*p_28) , ((l_758 |= 0x380CE306L) , ((l_462[2] &= 0xF6CAL) | ((((g_108 = (safe_div_func_uint64_t_u_u(((*l_434) ^= (((((l_479 = (((&g_322 != l_761) , 4294967295UL) <= l_751)) <= l_469) > g_317) != 0x42C6L) < 1L)), l_680))) | l_682[2][1]) , l_661[0]) != (void*)0)))), g_30)))) < 0UL)), g_99)));
                    g_769--;
                    l_772[0][2]++;
                }
            }
            for (l_521 = 7; (l_521 == 31); ++l_521)
            { 
                uint8_t l_778 = 255UL;
                g_109[2][2][1] = g_777;
                g_108 &= (l_778 = 1L);
            }
        }
        else
        { 
            int32_t l_782 = (-1L);
            uint32_t l_785 = 0UL;
            int32_t ***l_787 = &g_119;
            uint64_t *l_791 = &l_722;
            int32_t l_793 = 1L;
            int32_t *l_801 = &l_164;
            uint32_t **l_810[6][6] = {{&g_323,&g_323,&g_323,&g_323,&g_323,&g_323},{&g_323,&g_323,&g_323,&g_323,&g_323,(void*)0},{&g_323,&g_323,(void*)0,&g_323,&g_323,(void*)0},{&g_323,&g_323,&g_323,&g_323,&g_323,&g_323},{&g_323,&g_323,&g_323,&g_323,&g_323,&g_323},{&g_323,&g_323,&g_323,&g_323,&g_323,&g_323}};
            int64_t ***l_817 = &l_420;
            int8_t l_830 = 4L;
            uint8_t l_859 = 0x6FL;
            int32_t l_860 = 0x57F9B0BDL;
            uint16_t *l_884 = (void*)0;
            int32_t l_889 = 0x7EB556E3L;
            int32_t l_890 = 0x588D6394L;
            int32_t l_891 = 8L;
            int i, j;
            if (g_779)
                break;
            g_109[1][5][0] = (l_793 = (g_634[0] && (((*l_791) = (((l_782 = (*p_28)) ^ (g_195 , (safe_sub_func_uint32_t_u_u(((l_785 | (l_788 = (l_786[0][0][0] != l_787))) >= (safe_rshift_func_uint8_t_u_s((((***l_787) ^ 65532UL) != 1UL), 5))), (**g_322))))) < (***l_787))) == l_792)));
            for (g_229 = 0; (g_229 == 8); ++g_229)
            { 
                uint16_t l_798 = 0x4E82L;
                uint32_t ** const l_809[4][5][2] = {{{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323}},{{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323}},{{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323}},{{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323},{&g_323,&g_323}}};
                uint8_t l_811 = 1UL;
                int8_t l_861 = 0x01L;
                int32_t l_880 = 0L;
                int64_t **l_882 = &l_421;
                int32_t *l_883[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_883[i] = &l_793;
                for (g_317 = 0; (g_317 > 7); g_317 = safe_add_func_uint32_t_u_u(g_317, 7))
                { 
                    if (l_798)
                        break;
                }
                for (l_521 = 0; (l_521 == 1); l_521 = safe_add_func_int16_t_s_s(l_521, 3))
                { 
                    const uint64_t l_814 = 18446744073709551611UL;
                    int32_t l_829 = (-1L);
                    int8_t *l_851 = &l_575;
                    (*g_119) = l_801;
                    g_109[1][0][1] ^= (safe_mul_func_uint16_t_u_u((~(g_99 , (((safe_div_func_int16_t_s_s(((l_809[2][3][1] != l_810[5][0]) || (((void*)0 != p_28) , ((*g_322) == (l_798 , (void*)0)))), (*l_801))) >= 0x2A44F04BL) , g_89))), l_811));
                    (**g_119) = ((*l_801) | ((**g_322) <= ((((l_829 = (l_814 == (safe_sub_func_int64_t_s_s(((l_817 != g_818) & (3UL ^ ((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((safe_div_func_int32_t_s_s((safe_mod_func_int32_t_s_s((-7L), l_814)), l_814)) != (*l_801)), 0L)), (**g_473))) | (**g_473)))), 18446744073709551615UL)))) >= l_798) , 0xAEL) < l_830)));
                    (*l_801) = (safe_sub_func_uint64_t_u_u((1UL != ((safe_div_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((((((*l_791) |= g_634[4]) & (0xF437EBDE6EA61EE1LL && l_829)) , (((l_861 = (safe_sub_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(((safe_div_func_uint16_t_u_u((((*l_851) = l_814) & (safe_mod_func_int64_t_s_s(((*g_820) = (((safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((((*l_801) & ((((((((**g_119) ^ (**g_322)) != (-1L)) , (*l_801)) > l_858[0][3]) < l_859) < (***l_787)) & l_814)) ^ (*p_28)), l_829)), 0x464A0D9664612C88LL)) || l_798) > 0x4842330E35D817CELL)), (***l_787)))), (*p_28))) != 0xEB4CCA9569088E39LL), l_860)) , (*l_801)), l_814))) || l_829) || 0x33887C86L)) | l_798) , g_89), l_798)), (*l_801))) , (*p_28)), 0xDF4EL)), 0xF2151AB1L)), l_811)) == (**g_322))), g_769));
                }
                if ((safe_add_func_uint64_t_u_u(((*l_791) = (((0x33886EE1F60F1908LL || g_277) != (safe_div_func_uint32_t_u_u(4294967291UL, ((*l_801) |= (safe_mul_func_uint8_t_u_u((((((**l_482) = (*g_323)) != l_811) | (safe_add_func_int16_t_s_s((!0x54L), (-5L)))) <= 0x98F7DF78L), 2L)))))) < l_811)), l_861)))
                { 
                    uint64_t **l_876 = &l_791;
                    uint64_t *l_877 = &l_525;
                    int64_t * const *l_881 = &g_820;
                    (*l_801) ^= (((*l_162) = l_884) == (void*)0);
                    (*l_801) = (*g_120);
                    (*l_801) &= (safe_lshift_func_int8_t_s_s(g_779, 7));
                }
                else
                { 
                    int32_t l_887 = 0xCC503791L;
                    int32_t l_888 = 0xE294E87BL;
                    uint32_t l_892 = 7UL;
                    uint16_t *l_895[3][3];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_895[i][j] = &g_100;
                    }
                    l_888 ^= ((((*g_322) = func_58((*g_120))) == &g_93) <= (l_887 = (**g_119)));
                    --l_892;
                    return l_895[1][2];
                }
                for (l_499 = 1; (l_499 <= 5); l_499 += 1)
                { 
                    return l_884;
                }
                if ((***l_787))
                    continue;
            }
            for (g_255 = 0; (g_255 <= 46); g_255 = safe_add_func_uint8_t_u_u(g_255, 3))
            { 
                return &g_100;
            }
            if ((safe_sub_func_int64_t_s_s((((safe_lshift_func_int16_t_s_u(g_904, 8)) >= (safe_div_func_uint32_t_u_u((*g_323), (safe_unary_minus_func_int64_t_s(((&g_29[6][0][0] == &g_29[5][0][0]) & (((*l_801) = (safe_mul_func_int64_t_s_s((*l_801), ((g_93 = 0xD194E0E4L) >= 0x18E71899L)))) & l_782))))))) && 0x0E943DC2L), g_126[1])))
            { 
                int32_t *l_915 = &l_889;
                g_109[1][2][1] |= (***l_787);
                l_910--;
                for (l_750 = 0; (l_750 != 56); l_750 = safe_add_func_uint8_t_u_u(l_750, 4))
                { 
                    uint64_t l_916[5][5] = {{0xC9396DAD7435E5DFLL,0UL,0xC9396DAD7435E5DFLL,0xC9396DAD7435E5DFLL,0UL},{2UL,0x04528CBDAE0D757FLL,0x04528CBDAE0D757FLL,2UL,0x04528CBDAE0D757FLL},{0UL,0UL,0xE53E5044D75B03EDLL,0UL,0UL},{0x04528CBDAE0D757FLL,2UL,0x04528CBDAE0D757FLL,0x04528CBDAE0D757FLL,2UL},{0UL,0xC9396DAD7435E5DFLL,0xC9396DAD7435E5DFLL,0UL,0xC9396DAD7435E5DFLL}};
                    int i, j;
                    l_915 = ((*g_119) = (*g_119));
                    l_916[3][3] &= (*l_801);
                    return &g_779;
                }
            }
            else
            { 
                uint64_t l_934 = 0xF82F51E4C49398FBLL;
                uint32_t *l_936[7][2] = {{(void*)0,(void*)0},{&l_910,&l_910},{&l_910,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{&l_910,&l_910}};
                int i, j;
                l_891 &= (safe_mul_func_int8_t_s_s(((0xCEFC2399L | ((*l_482) == ((safe_div_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(((*l_801) && l_927[2][4][5]), 6)), (safe_lshift_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(0x2CB4L, l_934)), 2)) || (*g_466)) <= (*p_28)), l_935)))), 0x85B8E9A7FEE2B054LL)) , l_936[2][0]))) | l_937), (*l_801)));
            }
        }
        for (g_277 = 2; (g_277 <= (-25)); --g_277)
        { 
            int8_t l_942 = 1L;
            uint8_t *l_957[7];
            int32_t l_958 = 0x141885C6L;
            int32_t l_959[7] = {2L,0L,2L,2L,0L,2L,2L};
            int16_t **l_997 = &g_474;
            const int64_t *l_998[2][4][5] = {{{&l_989,(void*)0,&l_989,&l_563,&l_563},{&l_989,(void*)0,&l_989,&l_563,&l_563},{&l_989,(void*)0,&l_989,&l_563,&l_563},{&l_989,(void*)0,&l_989,&l_563,&l_563}},{{&l_989,(void*)0,&l_989,&l_563,&l_563},{&l_989,(void*)0,&l_989,&l_563,&l_563},{&l_989,(void*)0,&l_989,&l_563,&l_563},{&l_989,(void*)0,&g_66,&l_989,&l_989}}};
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_957[i] = &l_927[2][4][5];
        }
    }
    g_108 = ((~(safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((++(*p_28)), ((*g_474) | 0x5ADAL))), 6)), (l_1060 > ((**g_322) && (safe_rshift_func_uint8_t_u_u((g_634[0] | (((safe_mod_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(l_1069, (+g_99))), g_255)), (-1L))) , (void*)0) == (void*)0)), 7))))))) >= (*g_820));
    for (g_509 = 0; (g_509 <= 1); g_509 += 1)
    { 
        uint16_t l_1071 = 2UL;
        int32_t l_1072 = 0xEC0A831CL;
        int16_t ** const *l_1110[7] = {&l_996[0][0][0],&l_996[0][0][0],&l_996[0][0][0],&l_996[0][0][0],&l_996[0][0][0],&l_996[0][0][0],&l_996[0][0][0]};
        int32_t ***l_1122[6][3][7] = {{{&g_119,(void*)0,&g_119,&g_119,&g_119,(void*)0,&g_119},{(void*)0,&g_119,(void*)0,&g_119,&g_119,&g_119,&g_119},{&g_119,&g_119,&g_119,&g_119,&g_119,(void*)0,&g_119}},{{&g_119,&g_119,(void*)0,&g_119,&g_119,&g_119,&g_119},{(void*)0,&g_119,&g_119,(void*)0,&g_119,&g_119,(void*)0},{&g_119,(void*)0,&g_119,&g_119,&g_119,&g_119,&g_119}},{{&g_119,&g_119,&g_119,&g_119,&g_119,(void*)0,&g_119},{&g_119,(void*)0,(void*)0,&g_119,&g_119,&g_119,&g_119},{&g_119,&g_119,(void*)0,(void*)0,&g_119,&g_119,&g_119}},{{&g_119,&g_119,&g_119,&g_119,(void*)0,&g_119,&g_119},{&g_119,(void*)0,&g_119,&g_119,&g_119,(void*)0,&g_119},{&g_119,&g_119,&g_119,&g_119,(void*)0,&g_119,(void*)0}},{{&g_119,&g_119,(void*)0,&g_119,(void*)0,(void*)0,&g_119},{(void*)0,&g_119,(void*)0,(void*)0,&g_119,(void*)0,(void*)0},{&g_119,&g_119,&g_119,&g_119,&g_119,(void*)0,&g_119}},{{(void*)0,&g_119,&g_119,&g_119,&g_119,&g_119,&g_119},{(void*)0,&g_119,&g_119,&g_119,&g_119,&g_119,&g_119},{(void*)0,&g_119,&g_119,(void*)0,(void*)0,(void*)0,&g_119}}};
        int i, j, k;
        if (l_1071)
            break;
        for (l_525 = 0; (l_525 <= 1); l_525 += 1)
        { 
            uint8_t **l_1075 = &g_536;
            int32_t l_1081 = (-1L);
            uint32_t l_1124 = 9UL;
            for (g_247 = 0; (g_247 <= 1); g_247 += 1)
            { 
                int32_t *l_1082 = &l_1072;
                int32_t l_1108 = 0xD54665B2L;
                int16_t * const *l_1112 = &g_466;
                l_1072 ^= (-9L);
                for (g_777 = 0; (g_777 <= 1); g_777 += 1)
                { 
                    int8_t l_1076 = 0x7DL;
                    int8_t *l_1087[4][2] = {{&g_107,&g_107},{&g_107,&g_107},{&g_107,&g_107},{&g_107,&g_107}};
                    int32_t l_1106 = 0xD5945589L;
                    uint32_t l_1109 = 0UL;
                    int16_t ** const **l_1111 = &l_1110[4];
                    uint64_t *l_1123 = &g_317;
                    int i, j, k;
                    l_1072 &= (safe_sub_func_uint32_t_u_u((((((((l_1075 == (void*)0) < (-7L)) | ((0x8F9BB1B6L <= (*g_323)) && l_1076)) < ((safe_rshift_func_uint8_t_u_s(((void*)0 != g_1079), l_1076)) < 0x32L)) | (**g_322)) < l_1071) && g_99), l_1071));
                    l_1082 = func_58(l_1081);
                    g_108 ^= (g_247 , (safe_sub_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((g_126[4] & (l_1081 ^= (*l_1082))) , ((g_107 = (safe_add_func_uint16_t_u_u((l_1109 = ((l_1108 = ((l_1072 <= (safe_rshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u(l_1081, (((safe_lshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((l_1106 |= (safe_unary_minus_func_uint64_t_u((safe_add_func_uint64_t_u_u(((safe_div_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((!(**g_473)), (*p_28))), l_1072)) != (*p_28)), l_1071))))), 0L)), 7)) , (void*)0) == (void*)0))), l_1107))) | l_1071)) , 0x4E00L)), l_1071))) && 0xD9L)), l_1071)), 0x8998L)));
                    l_1108 |= ((((*l_1111) = l_1110[1]) != ((((void*)0 == l_1112) >= ((safe_sub_func_uint8_t_u_u(0xC8L, l_1106)) & ((safe_mul_func_uint16_t_u_u((((*l_1123) = (safe_mod_func_uint32_t_u_u((((l_1072 = ((*l_534) = ((((*g_323) != ((safe_sub_func_uint8_t_u_u((((l_1121 ^ 0x2D8203E7L) && 0xDDL) , (*l_1082)), l_1072)) > (**g_322))) == 1L) , 255UL))) , l_1122[4][0][1]) == l_614[1]), 0x5239BF77L))) < (-6L)), l_1124)) == 4UL))) , &l_725)) == l_1106);
                }
            }
        }
    }
    return &g_1350;
}



static uint16_t  func_39(uint16_t * p_40, uint8_t  p_41, uint16_t  p_42, uint64_t  p_43)
{ 
    uint32_t l_165 = 0x86F8B660L;
    const int64_t *l_173 = &g_66;
    int32_t l_204[2];
    int32_t l_205 = 0x96F20496L;
    int32_t **l_217[3];
    int32_t **l_218 = &g_120;
    const uint16_t *l_302 = &g_30;
    const uint16_t **l_301[1][7][6];
    int16_t l_335 = (-4L);
    uint64_t l_363 = 2UL;
    uint8_t *l_368 = (void*)0;
    uint32_t l_413 = 0xF7D86DE9L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_204[i] = 0x0CFF7C04L;
    for (i = 0; i < 3; i++)
        l_217[i] = &g_120;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 6; k++)
                l_301[i][j][k] = &l_302;
        }
    }
lbl_341:
    for (g_99 = 5; (g_99 >= 0); g_99 -= 1)
    { 
        int32_t *l_166 = &g_109[2][2][1];
        int8_t l_203[3][3][4] = {{{(-6L),0L,0L,(-6L)},{(-6L),0L,0x13L,1L},{6L,(-6L),(-6L),1L}},{{1L,0L,1L,1L},{(-6L),(-6L),6L,1L},{0x13L,0L,(-6L),(-6L)}},{{0L,0L,(-6L),1L},{0x13L,(-5L),6L,0L},{(-6L),6L,1L,6L}}};
        uint8_t l_238[1][4] = {{252UL,252UL,252UL,252UL}};
        uint32_t **l_243[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_249 = 0x697223DDL;
        int32_t l_251 = 0x0D0C258BL;
        int32_t l_254 = 2L;
        int32_t l_293 = 0xBD7F7FB4L;
        int32_t l_294 = 0L;
        int32_t l_295 = 0x253FF1EFL;
        int i, j, k;
        (*l_166) = (l_165 |= 0L);
        for (g_93 = 1; (g_93 <= 5); g_93 += 1)
        { 
            int32_t l_188 = (-1L);
            int32_t ***l_216[2];
            int8_t *l_219 = &g_107;
            int8_t l_231 = 5L;
            int i;
            for (i = 0; i < 2; i++)
                l_216[i] = (void*)0;
            for (p_41 = 0; p_41 < 3; p_41 += 1)
            {
                for (p_43 = 0; p_43 < 6; p_43 += 1)
                {
                    for (g_108 = 0; g_108 < 3; g_108 += 1)
                    {
                        g_109[p_41][p_43][g_108] = 0x4F392A45L;
                    }
                }
            }
            if ((safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((((0L <= 0xF0L) != g_126[g_99]) & (safe_lshift_func_int16_t_s_s((l_173 == &g_66), 4))), (((safe_add_func_int16_t_s_s((safe_div_func_int8_t_s_s(g_126[g_99], p_43)), p_42)) , p_43) && (*l_166)))), l_165)))
            { 
                uint8_t l_178[1][3];
                int32_t l_187 = 0x51A5E322L;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_178[i][j] = 0xB1L;
                }
                for (l_165 = 0; (l_165 <= 5); l_165 += 1)
                { 
                    uint32_t l_186 = 0x774E767BL;
                    (*l_166) = (((l_178[0][1] || (!(0UL >= g_126[g_99]))) , ((safe_add_func_int32_t_s_s((((((((((void*)0 == &p_42) , ((safe_mod_func_int8_t_s_s(g_126[g_99], (((safe_mul_func_uint16_t_u_u((0xA3L >= 4L), g_107)) || g_126[g_99]) || l_165))) , p_41)) && l_186) != l_165) > g_66) & l_178[0][1]) , &p_41) != &g_126[2]), 1L)) < (*l_166))) > g_109[1][2][2]);
                    return (*p_40);
                }
                l_188 |= (l_187 = (*l_166));
            }
            else
            { 
                int16_t *l_194 = &g_195;
                int32_t l_196 = (-3L);
                int i;
                g_108 |= (p_43 > (l_196 = (safe_lshift_func_uint16_t_u_s(((!((void*)0 == &p_42)) ^ 18446744073709551613UL), ((*l_194) &= ((((safe_div_func_uint16_t_u_u(((((g_126[g_99] = (0x623FL == l_188)) < (p_41 < 0xD920C650B9E8D0F5LL)) || 8UL) , (*p_40)), 0x8C64L)) > p_43) >= g_66) > (*l_166)))))));
                l_205 = (l_204[0] = (safe_add_func_uint32_t_u_u(((((((safe_rshift_func_uint8_t_u_s(p_42, 6)) != (*p_40)) != (&g_120 != (void*)0)) , p_43) >= 0xD6L) == (((((safe_mod_func_uint16_t_u_u((*p_40), p_41)) , 0L) ^ l_203[2][2][2]) ^ g_30) | p_42)), 0x4B6351B0L)));
                (*g_119) = func_58((*l_166));
                return l_205;
            }
        }
    }
    if ((safe_mod_func_int16_t_s_s(((void*)0 == l_301[0][3][2]), 0x5CBDL)))
    { 
        int32_t l_318 = 0L;
        int32_t l_336 = 0xBD7E762AL;
        int8_t *l_355 = &g_99;
        uint8_t *l_370 = &g_126[4];
        int16_t *l_371 = (void*)0;
        int16_t *l_372[2][5][1] = {{{&l_335},{&l_335},{&g_195},{&g_195},{&g_195}},{{(void*)0},{&g_195},{&g_195},{(void*)0},{&g_195}}};
        int16_t l_373 = 5L;
        int i, j, k;
        for (g_99 = (-28); (g_99 > (-22)); ++g_99)
        { 
            int8_t *l_311 = &g_107;
            int32_t l_314 = 0x392CDDA0L;
            int64_t *l_315 = (void*)0;
            uint64_t *l_316 = &g_317;
            int32_t *l_334 = &l_204[0];
            if (((((*l_316) &= ((safe_sub_func_int64_t_s_s(((((safe_lshift_func_int8_t_s_s(((*l_311) = (safe_rshift_func_uint8_t_u_s(0xC5L, 4))), 7)) || p_43) , p_43) ^ (p_42 , (safe_lshift_func_int8_t_s_s((l_314 && (l_314 = ((g_66 = (&g_126[3] != &p_41)) != g_195))), g_247)))), 3L)) < p_42)) == l_318) , 0xBBEF1F7BL))
            { 
                return (*p_40);
            }
            else
            { 
                int32_t l_320 = (-1L);
                int32_t l_321 = 1L;
                for (g_108 = 0; (g_108 <= 0); g_108 += 1)
                { 
                    int32_t l_319 = 0L;
                    uint32_t ***l_324 = &g_322;
                    uint8_t *l_333[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_333[i] = &g_126[3];
                    l_321 &= (l_320 = (0L || l_319));
                    (*l_324) = g_322;
                    l_334 = func_58((1L | (safe_div_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((g_126[4] = ((((0x68L == ((p_42 , &g_120) != (void*)0)) && (safe_div_func_int16_t_s_s(p_42, (safe_rshift_func_int8_t_s_s((-8L), 5))))) <= 0x0867L) >= (-1L))), g_195)), 0xB3D0L))));
                    l_336 = ((l_335 ^= g_247) , p_43);
                }
                l_321 = (**g_119);
            }
            for (g_108 = (-29); (g_108 < (-12)); ++g_108)
            { 
                int32_t l_346 = 8L;
                int16_t l_347 = (-1L);
                int32_t l_358 = 0x695E0FEEL;
                for (l_165 = 0; (l_165 > 26); l_165 = safe_add_func_int32_t_s_s(l_165, 1))
                { 
                    int8_t l_352[3][3] = {{0x68L,0x68L,0x68L},{1L,1L,1L},{0x68L,0x68L,0x68L}};
                    int32_t l_359 = (-1L);
                    int64_t *l_360 = &g_66;
                    int i, j;
                    if (p_41)
                        goto lbl_341;
                    l_352[1][1] &= (0xCF12L && (safe_sub_func_uint8_t_u_u(1UL, (((-1L) >= (safe_rshift_func_int8_t_s_u((l_346 >= (l_347 == (**g_322))), 0))) <= ((~((safe_add_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u((*g_323))), (*l_334))) , p_41)) == 0x580AL)))));
                    l_314 &= (safe_rshift_func_uint8_t_u_u((((void*)0 != l_355) , (g_109[2][5][2] , ((safe_div_func_int64_t_s_s(((*l_360) = (l_359 = (((l_336 < (((((void*)0 == &g_195) && l_358) ^ l_352[1][1]) , (*p_40))) <= g_317) || (**g_322)))), (-1L))) || p_41))), 6));
                }
            }
            for (p_43 = 0; (p_43 == 38); p_43 = safe_add_func_int64_t_s_s(p_43, 1))
            { 
                return (*p_40);
            }
        }
        l_373 &= ((g_229 |= l_363) >= (g_277 ^= (safe_add_func_uint8_t_u_u(((*p_40) , (safe_div_func_uint8_t_u_u(((l_368 != l_355) & (!(l_318 ^ (((*l_370) = p_42) , ((l_318 , g_126[1]) ^ p_41))))), 0xFCL))), l_336))));
    }
    else
    { 
        int8_t l_382 = 0L;
        int32_t l_384 = 4L;
        int32_t l_386 = 0x533493CBL;
        int32_t l_391 = 0L;
        int32_t l_392 = 0xE61FD518L;
        int32_t l_393 = 0xF5B44C72L;
        int32_t l_394 = 0x92310EE9L;
        int32_t l_395 = 0L;
        int32_t l_396 = 1L;
        int32_t l_397 = 1L;
        int32_t l_398 = 1L;
        uint64_t l_399 = 18446744073709551609UL;
        int16_t *l_410 = &g_229;
        for (g_317 = 1; (g_317 <= 5); g_317 += 1)
        { 
            int64_t *l_383[5] = {&g_66,&g_66,&g_66,&g_66,&g_66};
            int16_t *l_385[7][2] = {{(void*)0,(void*)0},{&g_277,&g_195},{&l_335,&g_195},{&g_277,(void*)0},{(void*)0,&g_277},{&g_195,&l_335},{&g_195,&g_277}};
            int32_t l_387 = 0xD2DF6AB6L;
            int32_t l_388 = (-1L);
            int32_t l_389 = 0L;
            int32_t l_390[6];
            int i, j;
            for (i = 0; i < 6; i++)
                l_390[i] = 0L;
            l_386 |= ((g_195 = ((g_126[g_317] ^= (safe_mul_func_uint8_t_u_u(p_41, ((safe_lshift_func_uint16_t_u_u((((((&g_100 == (void*)0) > (((((safe_mod_func_int64_t_s_s((0x2A8EL >= l_382), (l_384 = ((**g_322) | l_382)))) , 4UL) == 248UL) ^ g_109[2][0][0]) <= p_41)) == (**l_218)) == (*g_120)) , 65535UL), 0)) && p_41)))) < p_43)) , p_43);
            --l_399;
            (*l_218) = func_58((**g_119));
        }
        (*l_218) = &l_394;
        (*g_119) = func_58((((safe_add_func_uint32_t_u_u(0x0F93FCF1L, (**l_218))) | (safe_rshift_func_int16_t_s_s(3L, ((*l_410) = ((*p_40) <= (((safe_add_func_int64_t_s_s((0x46C9739BL != (p_41 != (((safe_mod_func_uint32_t_u_u(l_382, p_41)) && p_43) , p_43))), l_395)) || p_42) < 0xFEL)))))) , 1L));
    }
    for (g_93 = 0; (g_93 >= 59); g_93 = safe_add_func_int32_t_s_s(g_93, 3))
    { 
        return (*p_40);
    }
    return l_413;
}



static uint16_t * func_44(uint16_t  p_45, int32_t * p_46, int32_t * p_47, const int32_t  p_48, const uint16_t * p_49)
{ 
    int32_t **l_131 = &g_120;
    int32_t l_141 = 0x6E6F63E1L;
    int32_t l_142 = (-1L);
    int32_t l_143[2];
    uint16_t l_147 = 0x1FBAL;
    int8_t *l_156[5];
    uint16_t **l_157 = (void*)0;
    uint16_t **l_158 = (void*)0;
    uint16_t *l_160[4];
    uint16_t **l_159 = &l_160[3];
    int i;
    for (i = 0; i < 2; i++)
        l_143[i] = 4L;
    for (i = 0; i < 5; i++)
        l_156[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_160[i] = &g_100;
    if (((g_119 = l_131) == (void*)0))
    { 
        uint32_t l_134 = 0xEA649016L;
        int32_t **l_135 = &g_120;
        int32_t *l_138 = &g_108;
        int32_t *l_139 = &g_109[0][0][0];
        int32_t *l_140[3];
        uint32_t l_144 = 0xEBD1C9D4L;
        int i;
        for (i = 0; i < 3; i++)
            l_140[i] = &g_109[2][2][1];
        g_108 |= 0xA100109AL;
        (*p_47) = ((safe_mul_func_int16_t_s_s((l_134 , (l_135 == &g_120)), (safe_add_func_int8_t_s_s(((*p_46) < g_93), ((**l_131) || (((g_66 = (**l_131)) < (**l_135)) >= p_45)))))) | 0xFDBF33FCB7661C50LL);
        l_144++;
        l_147++;
        (*l_138) = ((*l_139) |= (!1L));
    }
    else
    { 
        return &g_30;
    }
    (*p_47) &= ((4294967295UL || ((safe_mul_func_uint16_t_u_u((g_100 & g_109[1][2][2]), (((*l_159) = (((safe_unary_minus_func_uint16_t_u(0x9EBDL)) | ((safe_lshift_func_int16_t_s_s((**l_131), (**l_131))) < (l_143[0] = (l_142 = (0L > 0x1215F63DL))))) , &g_89)) == &g_89))) != 0x36E8L)) >= (**l_131));
    return &g_30;
}



static uint8_t  func_53(int32_t  p_54, int32_t * p_55, uint16_t * p_56, const uint32_t  p_57)
{ 
    int64_t *l_65[6];
    int32_t l_67 = 0x0AEE481DL;
    int32_t l_74[1];
    int32_t l_79[4] = {0x8E20E6E8L,0x8E20E6E8L,0x8E20E6E8L,0x8E20E6E8L};
    int32_t **l_130 = &g_120;
    int i;
    for (i = 0; i < 6; i++)
        l_65[i] = &g_66;
    for (i = 0; i < 1; i++)
        l_74[i] = 0L;
    (*l_130) = func_58((((func_60((((l_67 = ((void*)0 != p_56)) < (safe_mod_func_uint16_t_u_u(((((safe_rshift_func_uint8_t_u_u(p_57, (safe_mul_func_uint8_t_u_u(l_74[0], (safe_mul_func_int8_t_s_s(((-7L) ^ ((safe_sub_func_uint8_t_u_u(l_74[0], ((0x32L < 0x61L) | p_54))) | l_74[0])), 0x44L)))))) <= l_74[0]) , p_54) && 8L), 0x6CB5L))) > l_79[3]), l_74[0], &g_2, g_66) > l_74[0]) != g_109[2][2][1]) , 0x8DAC292CL));
    return g_5;
}



static int32_t * func_58(int32_t  p_59)
{ 
    uint8_t *l_125 = &g_126[4];
    int32_t *l_129 = &g_109[2][2][1];
    (*l_129) = ((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u((++(*l_125)), 5)) && (-1L)), p_59)) > 65535UL);
    return &g_2;
}



static uint16_t  func_60(int8_t  p_61, uint16_t  p_62, const int32_t * const  p_63, int32_t  p_64)
{ 
    uint16_t *l_88 = &g_89;
    int32_t l_90 = 1L;
    int64_t *l_106 = &g_66;
    int32_t l_110 = (-5L);
    int32_t l_111 = 0xC70F4A07L;
    int32_t l_112 = (-1L);
    int32_t l_113 = 0L;
    int32_t l_114 = 0xF46C1DEFL;
    int32_t **l_118 = (void*)0;
    g_93 &= (safe_mod_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u(((safe_sub_func_uint32_t_u_u(1UL, ((safe_lshift_func_uint16_t_u_u(((*l_88) = (&g_66 == (void*)0)), 9)) >= ((void*)0 != l_88)))) >= l_90), (safe_add_func_uint32_t_u_u(((p_61 || 0L) >= 0x47L), 0x17EDEBCDL)))) , l_90), p_61));
    for (p_61 = (-21); (p_61 == 1); p_61 = safe_add_func_uint32_t_u_u(p_61, 7))
    { 
        const int32_t *l_97[2][3];
        const int32_t **l_96 = &l_97[0][0];
        int32_t *l_98[7][2][7] = {{{(void*)0,&l_90,(void*)0,&l_90,(void*)0,(void*)0,&l_90},{&l_90,(void*)0,&l_90,&l_90,&l_90,(void*)0,&l_90}},{{&l_90,&l_90,&l_90,&l_90,&l_90,&l_90,&l_90},{&l_90,&l_90,&g_2,&g_5,&g_2,&g_2,&g_2}},{{(void*)0,&l_90,&l_90,(void*)0,&l_90,&l_90,(void*)0},{&g_2,&g_2,&l_90,&l_90,&g_2,&g_2,(void*)0}},{{&l_90,(void*)0,(void*)0,&l_90,&l_90,(void*)0,(void*)0},{&g_2,(void*)0,&g_2,&g_2,&l_90,&l_90,&g_2}},{{&l_90,(void*)0,&l_90,&l_90,(void*)0,&l_90,&l_90},{&g_5,&g_2,&g_2,&g_2,&g_5,&g_2,&l_90}},{{&l_90,&l_90,&l_90,&l_90,&l_90,&l_90,&l_90},{&g_2,&l_90,(void*)0,&l_90,&l_90,&l_90,(void*)0}},{{&l_90,&l_90,(void*)0,(void*)0,&l_90,(void*)0,&l_90},{&g_5,(void*)0,(void*)0,&g_5,&l_90,&g_2,&g_5}}};
        uint64_t l_115 = 18446744073709551608UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
                l_97[i][j] = &g_5;
        }
        (*l_96) = p_63;
        g_100--;
        for (g_66 = 24; (g_66 > (-3)); g_66--)
        { 
            int16_t l_105 = 0xA8FEL;
            l_105 &= 0x3B6D3E8DL;
            g_107 ^= (l_106 == l_106);
        }
        l_115++;
    }
    g_119 = l_118;
    return p_61;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_109[i][j][k], "g_109[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_126[i], "g_126[i]", print_hash_value);

    }
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_317, "g_317", print_hash_value);
    transparent_crc(g_509, "g_509", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_634[i], "g_634[i]", print_hash_value);

    }
    transparent_crc(g_733, "g_733", print_hash_value);
    transparent_crc(g_769, "g_769", print_hash_value);
    transparent_crc(g_777, "g_777", print_hash_value);
    transparent_crc(g_779, "g_779", print_hash_value);
    transparent_crc(g_904, "g_904", print_hash_value);
    transparent_crc(g_1154, "g_1154", print_hash_value);
    transparent_crc(g_1350, "g_1350", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1374[i], "g_1374[i]", print_hash_value);

    }
    transparent_crc(g_1445, "g_1445", print_hash_value);
    transparent_crc(g_1504, "g_1504", print_hash_value);
    transparent_crc(g_1530, "g_1530", print_hash_value);
    transparent_crc(g_1659, "g_1659", print_hash_value);
    transparent_crc(g_1668, "g_1668", print_hash_value);
    transparent_crc(g_1843, "g_1843", print_hash_value);
    transparent_crc(g_1844, "g_1844", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
