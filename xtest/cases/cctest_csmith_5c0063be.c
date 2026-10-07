// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5c0063be.c --- cctest case csmith_5c0063be (csmith seed 1543529406)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5ae841ab */
/* @exp_ticks 0x2be3 */
/* @sim_err 5356 */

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

// Options:   -s 1543529406 -o /tmp/csmith_gen_wow0vmpn/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint16_t g_2[4][4] = {{0xE355L,0UL,0UL,0UL},{3UL,3UL,0xE355L,0UL},{0UL,0UL,0UL,0xE355L},{0UL,0xE355L,0xE355L,0UL}};
static volatile int32_t g_3 = 0L;
static int32_t g_4 = 0xB905D09EL;
static volatile int32_t *g_6 = (void*)0;
static volatile int32_t ** volatile g_5 = &g_6;
static int32_t **g_23 = (void*)0;
static uint8_t g_37 = 252UL;
static int32_t g_39 = 0xFE8E60A2L;
static int64_t g_72 = 0xEF5DD9BF4D75DB0CLL;
static uint64_t g_78[1][3] = {{0xC30C3E41A7851781LL,0xC30C3E41A7851781LL,0xC30C3E41A7851781LL}};
static int8_t g_95[2][4][7] = {{{(-2L),0xD1L,(-2L),(-1L),(-1L),0x43L,2L},{(-2L),8L,(-7L),2L,0xEFL,0xD1L,0x43L},{0x43L,0L,0L,0L,0L,0x43L,0x39L},{0L,(-7L),0xEFL,0L,0x8CL,(-1L),0xD1L}},{{9L,8L,0x8CL,0x43L,(-7L),0x43L,0x8CL},{0L,0L,2L,0L,(-2L),(-1L),0x8CL},{(-1L),0xEFL,0L,0L,0x8CL,0xD1L,0xD1L},{(-2L),(-7L),9L,(-7L),(-2L),0L,(-1L)}}};
static volatile int64_t g_127[4][5] = {{0xD2028979A2FC8391LL,5L,9L,9L,5L},{0L,0xADD045E2451B5D95LL,0xDCCDC40744711E6CLL,0xDCCDC40744711E6CLL,0xADD045E2451B5D95LL},{0xD2028979A2FC8391LL,5L,9L,9L,5L},{0L,0xADD045E2451B5D95LL,0xDCCDC40744711E6CLL,0xDCCDC40744711E6CLL,0xADD045E2451B5D95LL}};
static volatile int8_t g_128[2] = {(-6L),(-6L)};
static volatile int64_t g_131 = 0L;
static int32_t g_132[3] = {1L,1L,1L};
static volatile int32_t g_158 = 0x690D2E26L;
static volatile uint16_t g_159 = 6UL;
static uint8_t g_178[3] = {0xC2L,0xC2L,0xC2L};
static uint64_t *g_217 = &g_78[0][1];
static uint64_t **g_216 = &g_217;
static uint64_t ***g_215 = &g_216;
static uint32_t g_226 = 0x3D15DD58L;
static uint8_t g_257[2][2][1] = {{{255UL},{255UL}},{{255UL},{255UL}}};
static int32_t g_258 = (-1L);
static const int32_t g_275 = 0xADCF6FB7L;
static const int32_t *g_274 = &g_275;
static const int32_t **g_273 = &g_274;
static const int32_t ***g_272 = &g_273;
static uint16_t g_294[6][2] = {{3UL,0xD2ECL},{0x5518L,0x5518L},{0x5518L,0xD2ECL},{3UL,65535UL},{0xD2ECL,65535UL},{3UL,0xD2ECL}};
static uint16_t g_296 = 0x5E50L;
static volatile uint8_t g_328 = 0x22L;
static uint64_t * const *g_330 = (void*)0;
static uint64_t * const **g_329 = &g_330;
static int16_t g_332 = (-5L);
static int16_t *g_331 = &g_332;
static int32_t g_346 = 1L;
static uint8_t g_348[2] = {255UL,255UL};
static int32_t ***g_356 = &g_23;
static int32_t ****g_355 = &g_356;
static int32_t *****g_354 = &g_355;
static uint8_t g_376 = 0xEFL;
static int64_t g_422 = (-3L);
static uint64_t g_445 = 5UL;
static uint32_t g_458[4][7] = {{4UL,4UL,0xE8569431L,4UL,4UL,0xE8569431L,4UL},{4UL,5UL,5UL,4UL,5UL,5UL,4UL},{5UL,4UL,5UL,5UL,4UL,5UL,5UL},{4UL,4UL,0xE8569431L,4UL,4UL,0xE8569431L,4UL}};
static volatile uint32_t g_463 = 0xE2122529L;
static uint32_t g_470 = 2UL;
static const uint64_t g_486 = 18446744073709551609UL;
static uint32_t g_527[7][3] = {{0x5C7B7596L,8UL,8UL},{0UL,0x45EC1C26L,0x45EC1C26L},{0x5C7B7596L,8UL,8UL},{0UL,0x45EC1C26L,0x45EC1C26L},{0x5C7B7596L,8UL,8UL},{0UL,0x45EC1C26L,0x45EC1C26L},{0x5C7B7596L,8UL,8UL}};
static int32_t *g_530 = &g_4;
static volatile int8_t * volatile g_535 = (void*)0;
static volatile int8_t * volatile *g_534 = &g_535;
static int32_t g_562[2][4][4] = {{{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}},{{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}}};
static uint16_t g_588 = 65528UL;
static uint64_t *g_622[5][7][1] = {{{&g_445},{&g_445},{&g_78[0][1]},{&g_78[0][1]},{&g_78[0][1]},{&g_78[0][0]},{&g_78[0][1]}},{{&g_445},{&g_78[0][1]},{&g_78[0][0]},{&g_78[0][1]},{&g_78[0][1]},{&g_78[0][1]},{&g_445}},{{&g_445},{&g_445},{&g_78[0][1]},{&g_78[0][1]},{&g_78[0][1]},{&g_78[0][0]},{&g_78[0][1]}},{{&g_445},{&g_78[0][1]},{&g_78[0][0]},{&g_78[0][1]},{&g_78[0][1]},{&g_78[0][1]},{&g_445}},{{&g_445},{&g_445},{&g_78[0][1]},{&g_78[0][1]},{&g_78[0][1]},{&g_78[0][0]},{&g_78[0][1]}}};
static int64_t *** const  volatile g_655 = (void*)0;
static int64_t *g_675 = &g_422;
static int64_t **g_674[2][5][2] = {{{&g_675,&g_675},{&g_675,&g_675},{&g_675,&g_675},{&g_675,&g_675},{&g_675,&g_675}},{{&g_675,&g_675},{&g_675,&g_675},{&g_675,&g_675},{&g_675,&g_675},{&g_675,&g_675}}};
static int64_t ***g_673 = &g_674[0][3][0];
static uint8_t g_679 = 0xC2L;
static int16_t **g_797 = &g_331;
static int16_t *** volatile g_796[2][6] = {{&g_797,&g_797,&g_797,&g_797,&g_797,&g_797},{&g_797,&g_797,&g_797,&g_797,&g_797,&g_797}};
static int16_t *** volatile g_798 = &g_797;
static int32_t g_858 = 0x0EEA7236L;
static uint32_t ***g_907 = (void*)0;
static uint32_t ****g_906 = &g_907;
static uint32_t ****g_910 = &g_907;
static uint32_t ***** volatile g_909 = &g_910;
static uint64_t *** const  volatile g_933 = &g_216;
static uint8_t *g_1038 = &g_679;
static uint64_t *** volatile *g_1041 = &g_215;
static uint64_t *** volatile **g_1040 = &g_1041;
static int16_t g_1046[6] = {0x7504L,0x7504L,0x7504L,0x7504L,0x7504L,0x7504L};
static volatile int32_t ** volatile g_1055 = &g_6;
static int16_t g_1139 = 0x70D8L;
static const uint16_t g_1240 = 65527UL;
static volatile int64_t g_1324 = 0xEC5CB3C3B1F08E94LL;
static int8_t *g_1349 = &g_95[1][1][4];
static int8_t **g_1348 = &g_1349;
static int64_t g_1400 = (-1L);
static int64_t g_1409 = 0x47C319457F6F70CFLL;
static volatile int32_t g_1456 = 0xB3E010E9L;
static int16_t *** volatile g_1490 = &g_797;
static volatile int32_t ** volatile g_1499[5][1][3] = {{{&g_6,&g_6,&g_6}},{{&g_6,&g_6,&g_6}},{{&g_6,&g_6,&g_6}},{{&g_6,&g_6,&g_6}},{{&g_6,&g_6,&g_6}}};
static volatile int32_t ** volatile g_1500 = &g_6;
static int32_t g_1528 = 0L;
static uint32_t *g_1547 = &g_470;
static uint32_t **g_1546[3][3] = {{&g_1547,&g_1547,&g_1547},{&g_1547,&g_1547,&g_1547},{&g_1547,&g_1547,&g_1547}};
static uint16_t * const ** volatile g_1564 = (void*)0;
static int32_t * volatile g_1680 = &g_258;
static int64_t * const **g_1701 = (void*)0;
static uint64_t * const * const *g_1852 = (void*)0;
static uint64_t * const * const **g_1851 = &g_1852;
static uint32_t g_1873[7][7] = {{0xBFFE0AB0L,0UL,18446744073709551615UL,0UL,0xBFFE0AB0L,0xEA94A57CL,0x02817ACDL},{3UL,0UL,0UL,0xEA94A57CL,1UL,0xEA94A57CL,0UL},{0x02817ACDL,0x02817ACDL,0UL,18446744073709551615UL,0UL,0x56AF6502L,3UL},{3UL,0xEA94A57CL,0UL,0UL,0xEA94A57CL,3UL,1UL},{0xBFFE0AB0L,0UL,0UL,1UL,0UL,0UL,1UL},{18446744073709551615UL,0UL,18446744073709551615UL,0x56AF6502L,1UL,0xBFFE0AB0L,3UL},{0UL,0UL,0xBFFE0AB0L,0x56AF6502L,0xBFFE0AB0L,0UL,0UL}};
static const volatile int32_t g_1880[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
static uint32_t g_1881[2][2][7] = {{{0x3EDD1FAEL,0xF8D1E453L,0x3EDD1FAEL,0x3EDD1FAEL,0xF8D1E453L,0x3EDD1FAEL,0x3EDD1FAEL},{0xF8D1E453L,0xF8D1E453L,0x46B6D1E2L,0xF8D1E453L,0xF8D1E453L,0x46B6D1E2L,0xF8D1E453L}},{{0xF8D1E453L,0x3EDD1FAEL,0x3EDD1FAEL,0xF8D1E453L,0x3EDD1FAEL,0x3EDD1FAEL,0xF8D1E453L},{0x3EDD1FAEL,0xF8D1E453L,0x3EDD1FAEL,0x3EDD1FAEL,0xF8D1E453L,0x3EDD1FAEL,0x3EDD1FAEL}}};
static uint16_t g_1971 = 0xFCDEL;
static int64_t g_2003 = 7L;
static int64_t * const g_2002 = &g_2003;
static int64_t * const *g_2001 = &g_2002;
static volatile int32_t ** volatile g_2024[2][7][1] = {{{&g_6},{&g_6},{&g_6},{&g_6},{&g_6},{&g_6},{&g_6}},{{&g_6},{&g_6},{&g_6},{&g_6},{&g_6},{&g_6},{&g_6}}};
static volatile int32_t ** volatile g_2025 = &g_6;
static int8_t * const *g_2042 = &g_1349;
static int8_t * const **g_2041 = &g_2042;
static int8_t * const *** volatile g_2040 = &g_2041;
static int8_t * const *** volatile * volatile g_2043 = &g_2040;
static uint16_t *g_2180 = &g_294[1][1];
static uint16_t **g_2179[2][4][1] = {{{&g_2180},{&g_2180},{&g_2180},{&g_2180}},{{&g_2180},{&g_2180},{&g_2180},{&g_2180}}};
static volatile int32_t ** volatile g_2197 = &g_6;
static volatile int8_t g_2207 = 0xA8L;
static int8_t * const *** volatile g_2365 = &g_2041;
static const uint64_t *g_2406 = &g_486;
static const uint64_t **g_2405 = &g_2406;
static const uint64_t ***g_2404 = &g_2405;
static int8_t ***g_2412 = (void*)0;
static int8_t **** volatile g_2411 = &g_2412;
static const volatile int8_t g_2472 = 0x3BL;
static volatile uint32_t g_2610[5] = {0xFEED5AACL,0xFEED5AACL,0xFEED5AACL,0xFEED5AACL,0xFEED5AACL};



static uint32_t  func_1(void);
static uint32_t  func_13(const int32_t ** p_14, uint16_t  p_15, int32_t ** p_16);
static const int32_t ** func_17(int32_t ** p_18, int16_t  p_19, uint32_t  p_20, uint64_t  p_21, int32_t  p_22);
static int32_t * func_46(uint32_t  p_47);
static int32_t * func_56(int32_t ** p_57, uint64_t  p_58, uint8_t  p_59, int32_t * p_60, int32_t * const  p_61);
static int32_t  func_102(int32_t  p_103, int32_t * p_104, int16_t  p_105, const int32_t  p_106, const uint64_t  p_107);
static int32_t * func_108(int64_t * p_109, int32_t ** p_110);
static int32_t ** func_112(uint64_t * p_113);




static uint32_t  func_1(void)
{ 
    uint32_t l_28 = 0x7006986DL;
    int8_t *l_2585[2];
    int32_t *l_2586 = &g_562[1][2][1];
    int32_t * const l_2587 = &g_1528;
    volatile int32_t **l_2588 = &g_6;
    const int16_t l_2591 = 0x840FL;
    uint64_t *l_2607[1][7][7] = {{{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445,&g_445}}};
    int32_t l_2608[1][4][2];
    const uint16_t l_2609[6][1] = {{2UL},{0x22F3L},{2UL},{2UL},{0x22F3L},{2UL}};
    int32_t *l_2611[5][5] = {{&g_258,&g_258,&g_258,&g_258,&g_258},{&g_858,&g_858,&g_858,&g_858,&g_858},{&g_258,&g_258,&g_258,&g_258,&g_258},{&g_858,&g_858,&g_858,&g_858,&g_858},{&g_258,&g_258,&g_258,&g_258,&g_258}};
    uint8_t l_2612 = 248UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2585[i] = &g_95[1][3][1];
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
                l_2608[i][j][k] = 0x438F587AL;
        }
    }
    for (g_4 = 3; (g_4 >= 0); g_4 -= 1)
    { 
        uint16_t l_24 = 9UL;
        int32_t **l_1677 = &g_530;
        int16_t l_2583 = 1L;
        int32_t l_2584[5] = {0xF792B01CL,0xF792B01CL,0xF792B01CL,0xF792B01CL,0xF792B01CL};
        int i;
        (*g_5) = &g_3;
        if ((l_2584[3] = (safe_mul_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint8_t_u_u(((func_13(func_17(g_23, l_24, (~(safe_add_func_uint16_t_u_u((l_28 < (safe_div_func_uint64_t_u_u((((-1L) <= (4294967295UL >= (((l_24 && (safe_mod_func_int8_t_s_s(((g_37 &= ((safe_mod_func_uint64_t_u_u(((safe_mod_func_int8_t_s_s(0x77L, 0x44L)) , 0x9A2A67F6A191A83ALL), g_4)) != 1L)) , l_28), 0xA1L))) , (*g_6)) || l_24))) >= 4294967292UL), 18446744073709551613UL))), g_2[1][2]))), g_2[1][2], l_28), g_458[0][2], l_1677) ^ (**l_1677)) != l_28), g_348[1])), (**l_1677))) ^ (**l_1677)) != l_2583), (**l_1677)))))
        { 
            return l_28;
        }
        else
        { 
            return (**l_1677);
        }
    }
    (*l_2588) = (*g_2197);
    g_858 ^= ((*g_530) = (((((((((4294967290UL && ((safe_div_func_int16_t_s_s((((l_2591 ^ (l_2608[0][3][0] |= ((safe_rshift_func_int8_t_s_s(((!((safe_div_func_uint64_t_u_u(18446744073709551606UL, ((safe_mul_func_uint8_t_u_u((*g_1038), ((safe_add_func_int32_t_s_s((safe_sub_func_int64_t_s_s((((**g_216) = (safe_add_func_uint8_t_u_u(((void*)0 != (*g_1040)), (safe_add_func_uint8_t_u_u(249UL, (*l_2587)))))) && 0x1F906016B77E02A1LL), 0x9F0B7FB7A7EC2545LL)), 0xFEA73010L)) || 0xD02EL))) , (*l_2586)))) != 1UL)) < 0UL), (****g_2040))) , (*****g_1040)))) , 0x70L) < (*l_2587)), 1L)) && l_2609[0][0])) | (*l_2587)) , (*l_2587)) == (**g_1348)) > (***g_673)) < (*l_2586)) , g_2610[3]) < 0xEEA1L) || (**g_797)));
    l_2612++;
    return (*l_2586);
}



static uint32_t  func_13(const int32_t ** p_14, uint16_t  p_15, int32_t ** p_16)
{ 
    uint64_t l_1678 = 0x48D4E8BBD0B59D23LL;
    const int32_t ** const l_1679 = (void*)0;
    int32_t l_1720[4][6] = {{3L,0x92C6AC76L,0x92C6AC76L,3L,1L,8L},{(-6L),0x92C6AC76L,1L,(-6L),1L,0x92C6AC76L},{0x57E85A48L,0x92C6AC76L,8L,0x57E85A48L,1L,1L},{3L,0x92C6AC76L,0x92C6AC76L,3L,1L,8L}};
    uint8_t l_1727[2][3][6] = {{{0x01L,255UL,255UL,0x01L,255UL,255UL},{0x01L,255UL,255UL,0x01L,255UL,255UL},{0x01L,255UL,255UL,0x01L,255UL,255UL}},{{0x01L,255UL,255UL,0x01L,255UL,255UL},{0x01L,255UL,255UL,0x01L,255UL,255UL},{0x01L,255UL,255UL,0x01L,255UL,255UL}}};
    int64_t l_1754 = 9L;
    uint64_t l_1784[4] = {0x18A00DE3A7402BAELL,0x18A00DE3A7402BAELL,0x18A00DE3A7402BAELL,0x18A00DE3A7402BAELL};
    int32_t *****l_1791[4] = {&g_355,&g_355,&g_355,&g_355};
    uint32_t l_1792 = 0UL;
    uint16_t *l_1797 = &g_294[5][0];
    uint16_t * const *l_1796 = &l_1797;
    uint16_t * const **l_1795 = &l_1796;
    int64_t **l_1798 = &g_675;
    int32_t l_1809 = 0x46FCBC2DL;
    uint16_t l_1818[2];
    uint16_t l_1914 = 1UL;
    uint64_t l_1920[4][4][3] = {{{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL}},{{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL}},{{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL}},{{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL},{0xE466303744F0CC1BLL,0xE466303744F0CC1BLL,6UL}}};
    int32_t l_1928 = 0x84171F4BL;
    uint64_t ***l_1938 = (void*)0;
    int32_t * const l_1944 = &l_1720[2][3];
    const uint32_t l_2077 = 4294967295UL;
    uint64_t l_2084 = 0UL;
    int64_t l_2131 = 1L;
    uint32_t ****l_2198 = &g_907;
    uint32_t ****l_2200 = &g_907;
    int16_t l_2202[4] = {0xBB33L,0xBB33L,0xBB33L,0xBB33L};
    int32_t l_2224 = 0xF2F93B74L;
    int32_t l_2227 = 0x3BD0E4E4L;
    int64_t **l_2236[1];
    uint64_t ****l_2257 = &l_1938;
    uint64_t *****l_2256[4];
    int8_t ***l_2281 = &g_1348;
    int8_t ***l_2282 = &g_1348;
    uint32_t l_2283[6];
    int64_t *** const  volatile *l_2289[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int8_t l_2306[1][5][4] = {{{0L,0x6FL,0L,0x6FL},{0L,0x6FL,0L,0x6FL},{0L,0x6FL,0L,0x6FL},{0L,0x6FL,0L,0x6FL},{0L,0x6FL,0L,0x6FL}}};
    uint16_t l_2358 = 5UL;
    int32_t l_2407[7] = {0x53F17C73L,0x53F17C73L,0x53F17C73L,0x53F17C73L,0x53F17C73L,0x53F17C73L,0x53F17C73L};
    uint32_t l_2446 = 0xB0E62694L;
    volatile int32_t *l_2476[2];
    int32_t l_2524 = 0x062E47D7L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1818[i] = 65533UL;
    for (i = 0; i < 1; i++)
        l_2236[i] = &g_675;
    for (i = 0; i < 4; i++)
        l_2256[i] = &l_2257;
    for (i = 0; i < 6; i++)
        l_2283[i] = 1UL;
    for (i = 0; i < 2; i++)
        l_2476[i] = &g_158;
    (*g_1680) = ((l_1678 ^ 6L) == (1L || (l_1678 & (l_1679 != (*g_272)))));
    return p_15;
}



static const int32_t ** func_17(int32_t ** p_18, int16_t  p_19, uint32_t  p_20, uint64_t  p_21, int32_t  p_22)
{ 
    int32_t *l_38 = &g_39;
    int32_t *l_40 = &g_39;
    int32_t *l_41[2][3][1];
    int32_t l_42[5][7] = {{(-1L),0L,(-1L),(-1L),0L,(-1L),(-1L)},{(-1L),(-1L),0x3B9FE29FL,(-1L),(-1L),0x3B9FE29FL,(-1L)},{0L,(-1L),(-1L),0L,(-1L),(-1L),0L},{7L,(-1L),7L,7L,(-1L),7L,7L},{0L,0L,0xB0B8B0E3L,0L,0L,0xB0B8B0E3L,0L}};
    uint16_t l_43 = 0x66A3L;
    int32_t **l_1593 = (void*)0;
    int32_t **l_1594 = &l_41[0][2][0];
    uint8_t **l_1611 = &g_1038;
    int64_t **l_1651 = &g_675;
    uint64_t *** const *l_1666[6] = {&g_215,&g_215,&g_215,&g_215,&g_215,&g_215};
    uint32_t ****l_1668 = (void*)0;
    const int32_t **l_1670[7] = {&g_274,&g_274,&g_274,&g_274,&g_274,&g_274,&g_274};
    const int32_t **l_1671[3];
    const int32_t **l_1672 = &g_274;
    const int32_t **l_1673 = &g_274;
    const int32_t **l_1674 = &g_274;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_41[i][j][k] = &g_39;
        }
    }
    for (i = 0; i < 3; i++)
        l_1671[i] = &g_274;
    l_43--;
    (*g_273) = ((*l_1594) = func_46(p_20));
    if (p_20)
    { 
        const uint32_t l_1601 = 18446744073709551613UL;
        uint8_t **l_1612 = &g_1038;
        int32_t l_1613 = 0L;
        const int32_t **l_1614 = &g_274;
        l_1613 ^= (p_22 = (safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s((*g_1038), (l_1601 >= ((safe_sub_func_int32_t_s_s((((safe_rshift_func_int16_t_s_s(p_19, ((l_1601 < l_1601) ^ ((*g_331) = (safe_lshift_func_int16_t_s_u(0L, 5)))))) && ((+((((safe_lshift_func_int16_t_s_s((p_22 , 0x2327L), 5)) , l_1611) == l_1612) && 0x67100B8582A2D25BLL)) | 0x8CFF7ED24811F081LL)) & l_1601), l_1601)) != l_1601)))) ^ l_1601), (*l_40))), l_1601)));
        return l_1614;
    }
    else
    { 
        int32_t l_1617 = 0xCEC2E667L;
        int32_t * const l_1627 = &g_562[1][2][1];
        int32_t *l_1628 = &g_562[1][2][1];
        int32_t *l_1629[2];
        uint64_t *** const **l_1667 = &l_1666[4];
        const int32_t **l_1669 = &g_274;
        const int32_t **l_1675 = &g_274;
        const int32_t **l_1676 = (void*)0;
        int i;
        for (i = 0; i < 2; i++)
            l_1629[i] = &g_39;
        for (p_19 = 0; (p_19 == (-18)); p_19 = safe_sub_func_int32_t_s_s(p_19, 8))
        { 
            const int16_t *l_1626 = &g_332;
            const int16_t **l_1625 = &l_1626;
            int64_t **l_1650 = (void*)0;
            (*l_40) = 0L;
            if (l_1617)
            { 
                const int32_t **l_1618 = &g_274;
                return l_1618;
            }
            else
            { 
                uint64_t *l_1619 = &g_78[0][0];
                int32_t l_1624 = 0x3F9C672AL;
                int8_t ***l_1649 = &g_1348;
                l_1629[0] = (p_19 , (l_1628 = &p_22));
                p_22 = (safe_sub_func_int16_t_s_s((safe_sub_func_int32_t_s_s(((((p_21 >= p_20) | (safe_mod_func_int16_t_s_s(((((safe_add_func_int8_t_s_s((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_div_func_int32_t_s_s((!((((((safe_rshift_func_int8_t_s_u(0xB8L, 6)) >= (((safe_rshift_func_int16_t_s_u(((**g_797) = ((0x915AFE12E9A552BBLL <= (l_1649 != &g_534)) >= (*g_1038))), 10)) < p_20) == 0L)) , l_1650) == l_1651) != 0x5A3D7A0DL) , p_19)), p_22)), p_19)), 0x24B5L)), 0UL)) ^ (*l_38)) , (void*)0) != l_1611), 0x0907L))) && p_22) ^ p_20), 0x566948AFL)), 8UL));
            }
        }
        (*g_273) = l_1629[0];
        (*l_38) |= (((***g_673) > (((*g_1547)--) && (safe_rshift_func_uint8_t_u_u((g_257[0][0][0] && ((*g_331) = (safe_mod_func_uint32_t_u_u((safe_mod_func_int32_t_s_s(((safe_sub_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((((*g_1040) == ((*l_1667) = l_1666[4])) , p_21), ((l_1668 = (void*)0) == (*g_909)))) <= p_19), p_22)) <= 18446744073709551615UL) , p_20), g_1409)) , 0x55338423L), p_19)), (*g_530))))), 4)))) != 0xE2E3L);
        return l_1676;
    }
}



static int32_t * func_46(uint32_t  p_47)
{ 
    const uint8_t l_51 = 255UL;
    int32_t l_52 = 0x711A46C4L;
    int32_t *l_54 = (void*)0;
    int32_t **l_53[3];
    int32_t *l_1548 = &l_52;
    int8_t ***l_1589 = &g_1348;
    int8_t *** const *l_1588 = &l_1589;
    int i;
    for (i = 0; i < 3; i++)
        l_53[i] = &l_54;
    for (g_37 = (-7); (g_37 <= 20); g_37++)
    { 
        int32_t *l_50[1];
        int i;
        for (i = 0; i < 1; i++)
            l_50[i] = (void*)0;
        return l_50[0];
    }
    l_52 = l_51;
    if ((l_53[0] == &l_54))
    { 
        return &g_39;
    }
    else
    { 
        int32_t **l_62[7][2][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0}}};
        int32_t l_74[6] = {0x42BEBA84L,0x42BEBA84L,0x42BEBA84L,0x42BEBA84L,0x42BEBA84L,0x42BEBA84L};
        uint8_t *l_1503 = &g_348[1];
        int32_t l_1524[2];
        int32_t l_1534 = 0x245957D9L;
        uint32_t *l_1545 = &g_527[0][2];
        uint32_t **l_1544 = &l_1545;
        const int32_t ****l_1570 = &g_272;
        int16_t l_1586[7][5] = {{9L,9L,0x976DL,8L,0x8B2AL},{(-6L),0x26A2L,0x26A2L,(-6L),9L},{(-6L),8L,(-2L),(-2L),8L},{9L,0x26A2L,(-2L),0x976DL,0x976DL},{0x26A2L,9L,0x26A2L,(-2L),0x976DL},{8L,(-6L),0x976DL,(-6L),8L},{0x26A2L,(-6L),9L,8L,9L}};
        uint16_t l_1592 = 0xB093L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1524[i] = 0xA130786EL;
        if ((*g_6))
        { 
            int32_t *l_55 = (void*)0;
            (*g_5) = (void*)0;
            return l_55;
        }
        else
        { 
            int32_t l_68 = (-9L);
            int64_t *l_71 = &g_72;
            uint64_t *l_75 = (void*)0;
            uint64_t *l_76 = (void*)0;
            uint64_t *l_77[6][3] = {{&g_78[0][1],&g_78[0][1],&g_78[0][1]},{(void*)0,&g_78[0][1],(void*)0},{&g_78[0][1],&g_78[0][1],&g_78[0][1]},{&g_78[0][1],&g_78[0][1],&g_78[0][1]},{(void*)0,&g_78[0][1],&g_78[0][1]},{&g_78[0][1],&g_78[0][1],&g_78[0][1]}};
            int32_t *l_1509 = (void*)0;
            int32_t l_1511[4];
            int32_t l_1514 = 0xD3B976FCL;
            int32_t l_1518 = 0x35671D4DL;
            int32_t l_1519 = 0xDBDA2EACL;
            int32_t l_1521[4][4] = {{0xC22C81B3L,0xF177231CL,0xC22C81B3L,0xF177231CL},{0xC22C81B3L,0xF177231CL,0xC22C81B3L,0xF177231CL},{0xC22C81B3L,0xF177231CL,0xC22C81B3L,0xF177231CL},{0xC22C81B3L,0xF177231CL,0xC22C81B3L,0xF177231CL}};
            uint32_t l_1529 = 0xFC11CE4BL;
            uint32_t l_1551 = 0x3C84931AL;
            uint16_t * const l_1563 = &g_588;
            uint16_t * const *l_1562 = &l_1563;
            int i, j;
            for (i = 0; i < 4; i++)
                l_1511[i] = 0xE5AB2B17L;
            (**g_272) = func_56(l_62[6][1][0], (g_78[0][1] = (+(p_47 ^ (safe_div_func_int8_t_s_s((0L == (((g_2[1][3] = p_47) <= ((safe_lshift_func_int16_t_s_u(l_68, 4)) >= ((g_39 = (safe_rshift_func_int16_t_s_s((((*l_71) ^= 0x6281B62C3DCCD505LL) > (safe_unary_minus_func_int32_t_s((0xF7513D96L <= l_68)))), 4))) != (-5L)))) > g_3)), l_74[2]))))), p_47, &l_68, &l_68);
            (*g_1500) = (*g_1055);
            if (((safe_sub_func_int64_t_s_s((p_47 < (((((&g_376 == (g_1038 = l_1503)) >= 0x23AFL) , (1L > ((**g_216) = (p_47 != ((((*l_71) ^= (((!0x61L) , p_47) >= p_47)) & p_47) < p_47))))) != (***g_798)) , 0xC20BL)), p_47)) , p_47))
            { 
                int8_t l_1515 = 0x1BL;
                int32_t l_1516 = 9L;
                int32_t l_1517 = (-1L);
                int32_t l_1522 = 1L;
                int32_t l_1526 = 0x6CDC4E0EL;
                int32_t l_1527 = 9L;
                for (l_68 = 0; (l_68 != (-30)); l_68 = safe_sub_func_int64_t_s_s(l_68, 1))
                { 
                    int32_t *l_1510 = &g_39;
                    int32_t l_1512 = (-1L);
                    int32_t l_1513 = 0x86CA2376L;
                    int32_t l_1520 = 0x0D3D7115L;
                    int32_t l_1523 = 0x1BC68203L;
                    int32_t l_1525[3][1][2] = {{{0x34E53443L,0x34E53443L}},{{(-1L),0x34E53443L}},{{0x34E53443L,(-1L)}}};
                    int i, j, k;
                    (**g_272) = (void*)0;
                    l_1509 = (void*)0;
                    l_1509 = (l_1510 = l_1510);
                    l_1529++;
                }
                for (l_68 = (-14); (l_68 <= 9); l_68 = safe_add_func_int16_t_s_s(l_68, 9))
                { 
                    uint32_t *l_1537 = &g_226;
                    uint16_t *l_1540 = &g_294[3][1];
                    (**g_1055) |= l_1534;
                    l_1516 = (safe_sub_func_uint32_t_u_u(((*l_1537) = p_47), ((safe_div_func_uint16_t_u_u((--(*l_1540)), p_47)) >= (p_47 , ((-9L) | ((+(p_47 , ((l_1527 = ((l_1544 == (g_1546[0][2] = &l_1545)) && p_47)) , 6L))) , (*g_217)))))));
                }
                return &g_4;
            }
            else
            { 
                int8_t l_1549 = (-1L);
                int32_t l_1550 = 0L;
                int64_t *l_1561 = &g_422;
                l_1551--;
                for (g_72 = 0; (g_72 >= (-11)); g_72 = safe_sub_func_uint16_t_u_u(g_72, 6))
                { 
                    uint8_t l_1556 = 0x6EL;
                    --l_1556;
                }
                for (g_1409 = 7; (g_1409 >= (-22)); g_1409 = safe_sub_func_uint64_t_u_u(g_1409, 1))
                { 
                    (*g_273) = (**g_272);
                }
                l_1562 = l_1562;
                if ((safe_lshift_func_uint8_t_u_u((*g_1038), (safe_lshift_func_int16_t_s_u((**g_797), 11)))))
                { 
                    (**g_272) = &l_1514;
                    (**g_1055) = p_47;
                    (**g_272) = &l_1550;
                }
                else
                { 
                    int32_t *l_1569[7];
                    int64_t l_1587 = 1L;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1569[i] = &l_1550;
                    (*g_273) = l_1569[6];
                    l_1550 |= ((((void*)0 == l_1570) > (p_47 & ((safe_div_func_int32_t_s_s(((((((safe_mul_func_uint16_t_u_u(((*g_1349) && (!((1UL >= p_47) >= (p_47 >= g_328)))), 0L)) || l_1549) , 0x9CL) | (-1L)) , (**g_1348)) != p_47), 0x6A7F5D36L)) >= p_47))) | 1UL);
                    l_1550 = (((safe_mod_func_int32_t_s_s((****l_1570), (safe_mod_func_uint32_t_u_u((((*l_1548) = ((!((((safe_sub_func_uint32_t_u_u(6UL, (((p_47 <= p_47) < p_47) ^ ((((~0x91L) ^ (safe_lshift_func_uint8_t_u_s((p_47 , l_1549), p_47))) , l_1586[3][3]) <= p_47)))) > p_47) > l_1587) <= 0x7961L)) != p_47)) > p_47), 0x6203F060L)))) >= 0x92L) >= p_47);
                    l_1588 = l_1588;
                    l_1592 ^= (safe_lshift_func_int16_t_s_u((***g_798), 7));
                }
            }
        }
        (*g_6) ^= (-7L);
    }
    return &g_562[1][0][2];
}



static int32_t * func_56(int32_t ** p_57, uint64_t  p_58, uint8_t  p_59, int32_t * p_60, int32_t * const  p_61)
{ 
    const uint8_t l_83 = 255UL;
    uint64_t *l_93 = &g_78[0][1];
    int8_t *l_94[2][7][6] = {{{&g_95[1][1][4],&g_95[1][1][4],&g_95[0][2][1],&g_95[1][1][4],&g_95[1][1][4],&g_95[0][3][3]},{&g_95[1][2][1],&g_95[1][1][4],&g_95[1][1][4],&g_95[0][2][6],&g_95[0][3][3],&g_95[0][3][3]},{(void*)0,&g_95[1][1][4],&g_95[1][1][4],(void*)0,(void*)0,&g_95[0][2][6]},{&g_95[0][3][3],&g_95[1][1][4],(void*)0,&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4]},{(void*)0,&g_95[1][2][1],&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4]},{&g_95[0][3][4],&g_95[1][1][4],&g_95[0][3][4],&g_95[1][1][4],(void*)0,&g_95[1][2][1]},{&g_95[0][2][6],&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4],&g_95[0][3][3],(void*)0}},{{&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4]},{&g_95[0][2][6],&g_95[0][2][6],&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4],&g_95[0][3][4]},{&g_95[0][3][4],&g_95[1][1][4],&g_95[0][2][6],&g_95[1][1][4],&g_95[1][1][4],&g_95[1][1][4]},{(void*)0,&g_95[0][3][4],&g_95[0][2][6],&g_95[1][1][4],&g_95[0][2][6],&g_95[0][3][4]},{&g_95[0][3][3],&g_95[1][1][4],&g_95[1][1][4],(void*)0,&g_95[0][2][1],&g_95[1][1][4]},{(void*)0,&g_95[0][2][1],&g_95[1][1][4],&g_95[0][2][6],&g_95[1][1][4],(void*)0},{&g_95[1][2][1],&g_95[0][2][1],&g_95[1][1][4],&g_95[1][1][4],&g_95[0][2][1],&g_95[1][2][1]}}};
    int32_t l_96 = 0x452CA465L;
    int32_t l_97 = (-1L);
    int32_t l_98 = (-7L);
    int64_t *l_99 = &g_72;
    uint64_t ***l_867 = &g_216;
    int32_t l_1066 = 0L;
    int32_t l_1067 = 1L;
    int32_t l_1069 = 0x6060B1DEL;
    int32_t l_1071 = 0x946A7292L;
    int32_t l_1076 = 0x644DC368L;
    int32_t l_1077 = 0x51104EB0L;
    int32_t l_1078 = 0x7E6D5876L;
    int32_t l_1080 = (-5L);
    int16_t **l_1120 = &g_331;
    uint16_t l_1140 = 0UL;
    int32_t l_1153[1][3][4] = {{{0x0D6617AEL,0x0EACBA5AL,0x0D6617AEL,0x0EACBA5AL},{0x0D6617AEL,0x0EACBA5AL,0x0D6617AEL,0x0EACBA5AL},{0x0D6617AEL,0x0EACBA5AL,0x0D6617AEL,0x0EACBA5AL}}};
    uint64_t *l_1159[2][2][1] = {{{&g_78[0][2]},{&g_78[0][1]}},{{&g_78[0][2]},{&g_78[0][1]}}};
    uint64_t ** const l_1158 = &l_1159[0][0][0];
    uint64_t ** const *l_1157 = &l_1158;
    uint64_t ** const **l_1156[5] = {&l_1157,&l_1157,&l_1157,&l_1157,&l_1157};
    uint32_t l_1223 = 0xE5DBA629L;
    uint8_t l_1241 = 252UL;
    int8_t l_1250 = 0xE7L;
    int32_t l_1309 = 0L;
    int32_t l_1310 = 1L;
    int32_t l_1311[5] = {0xD893F47AL,0xD893F47AL,0xD893F47AL,0xD893F47AL,0xD893F47AL};
    int8_t **l_1350[7][3];
    int64_t *l_1358 = &g_72;
    uint16_t l_1363 = 0xBE9AL;
    int32_t ** const *l_1369 = &g_23;
    int32_t ** const **l_1368 = &l_1369;
    int16_t l_1476 = 0x1818L;
    int i, j, k;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
            l_1350[i][j] = (void*)0;
    }
    (*g_6) = 0x9D48F2AEL;
lbl_1374:
    (*p_61) &= ((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((l_83 ^ (safe_add_func_int32_t_s_s(((+(((((safe_add_func_uint64_t_u_u(((safe_mod_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(((*l_93) = 1UL), g_39)), ((l_97 = (l_96 = 0x25L)) , (g_72 , ((l_94[0][5][5] != l_94[1][5][4]) , g_95[1][1][4]))))) < p_59), l_98)) ^ 0xBEEF898209D2E678LL) && 65535UL) , l_93) == l_99)) && 0x9F784C266863E41ALL), 0xED510058L))), g_39)), p_59)) ^ l_83);
    for (p_58 = (-12); (p_58 != 44); p_58 = safe_add_func_uint16_t_u_u(p_58, 7))
    { 
        int64_t *l_111 = &g_72;
        int32_t l_1062 = 0x91D22E0FL;
        int32_t l_1063 = 0xA2AE9647L;
        int32_t l_1064 = (-1L);
        int32_t l_1065 = 0xE97CF54EL;
        int32_t l_1068 = 0xFE5FE691L;
        int32_t l_1070 = 0L;
        int32_t l_1072 = 0x040722C1L;
        int32_t l_1073 = 0x0A248FE3L;
        int32_t l_1074 = 0xEA46DECBL;
        int32_t l_1075 = 1L;
        int32_t l_1079 = (-5L);
        int32_t l_1081 = (-3L);
        int32_t l_1082[1];
        uint32_t l_1083 = 6UL;
        uint16_t l_1092 = 5UL;
        uint32_t ****l_1100 = &g_907;
        int i;
        for (i = 0; i < 1; i++)
            l_1082[i] = 0x0A3D6508L;
        (*p_60) = (*p_60);
    }
    for (g_332 = 0; (g_332 <= 1); g_332 += 1)
    { 
        int16_t **l_1119 = &g_331;
        int32_t l_1122 = 0L;
        const uint64_t *** const *l_1160 = (void*)0;
        uint32_t l_1212 = 0UL;
        int32_t l_1218 = 0x80B0DF1AL;
        int32_t l_1220 = 0x0D89A826L;
        int32_t l_1221 = (-3L);
        int32_t l_1222[5][4][5] = {{{0x80DF2DB2L,(-4L),8L,0x32E3D770L,0x32E3D770L},{1L,0xD2BDF677L,1L,8L,0x1C3F1CCEL},{0xEA227BD1L,0xD2BDF677L,(-1L),0x80DF2DB2L,0xF456A90CL},{1L,(-4L),0x32E3D770L,0x92CA4A08L,0xEA227BD1L}},{{(-1L),0xF456A90CL,(-1L),0xF456A90CL,(-1L)},{0x40E4F053L,0x80DF2DB2L,1L,0xF456A90CL,0x92CA4A08L},{0xC09A1914L,0x40E4F053L,8L,0x92CA4A08L,0x54005513L},{(-1L),1L,0x92CA4A08L,0x80DF2DB2L,0x92CA4A08L}},{{0x92CA4A08L,0x92CA4A08L,0xD2BDF677L,8L,(-1L)},{0x92CA4A08L,(-9L),(-1L),0x32E3D770L,0xEA227BD1L},{(-1L),1L,0x54005513L,(-4L),0xF456A90CL},{0xC09A1914L,(-9L),(-9L),0xC09A1914L,0x1C3F1CCEL}},{{0x40E4F053L,0x92CA4A08L,(-9L),(-1L),0x32E3D770L},{(-1L),1L,0x54005513L,(-1L),(-9L)},{1L,0x40E4F053L,(-1L),(-1L),0x40E4F053L},{0xEA227BD1L,0x80DF2DB2L,0xD2BDF677L,0xC09A1914L,0x40E4F053L}},{{1L,0xF456A90CL,0x92CA4A08L,(-4L),(-9L)},{0xC09A1914L,1L,0x40E4F053L,(-1L),(-1L)},{0x1C3F1CCEL,(-4L),0x1C3F1CCEL,0x40E4F053L,0xD2BDF677L},{8L,(-4L),0x80DF2DB2L,0xC09A1914L,0x92CA4A08L}}};
        int8_t **l_1229 = (void*)0;
        int8_t ***l_1228[7] = {&l_1229,&l_1229,&l_1229,&l_1229,&l_1229,&l_1229,&l_1229};
        const uint32_t *l_1232[7][7] = {{&g_458[0][5],&g_458[2][5],&g_458[2][5],&g_458[0][5],&g_458[0][5],&g_458[0][5],&g_458[2][5]},{&g_458[1][4],&g_458[1][4],&g_458[3][6],&g_458[0][5],&g_458[3][6],&g_458[1][4],&g_458[1][4]},{&g_458[3][5],&g_458[2][5],&g_458[1][4],&g_458[2][5],&g_458[3][5],&g_458[3][5],&g_458[2][5]},{&g_458[0][5],&g_458[0][2],&g_458[0][5],&g_458[3][6],&g_458[3][6],&g_458[0][5],&g_458[0][2]},{&g_458[2][5],&g_458[0][5],&g_458[1][4],&g_458[1][4],&g_458[0][5],&g_458[2][5],&g_458[0][5]},{&g_458[0][5],&g_458[3][6],&g_458[3][6],&g_458[0][5],&g_458[0][2],&g_458[0][5],&g_458[3][6]},{&g_458[3][5],&g_458[3][5],&g_458[2][5],&g_458[1][4],&g_458[2][5],&g_458[3][5],&g_458[3][5]}};
        const uint16_t *l_1239 = &g_1240;
        int32_t l_1249 = 0xE88EEF49L;
        int8_t l_1302 = 0L;
        int16_t l_1308 = 1L;
        int64_t ****l_1353 = &g_673;
        int8_t l_1379 = 0x36L;
        int32_t *l_1492 = &l_1077;
        uint64_t l_1498 = 18446744073709551612UL;
        int i, j, k;
        for (l_1067 = 0; (l_1067 <= 1); l_1067 += 1)
        { 
            int16_t **l_1117 = &g_331;
            uint64_t ** const *l_1155 = &g_216;
            uint64_t ** const **l_1154 = &l_1155;
            int32_t l_1200 = 0x08C3471DL;
            uint8_t l_1206 = 0xC8L;
            int32_t *****l_1207 = &g_355;
            int32_t *l_1215 = &l_1076;
            int32_t *l_1216 = &g_858;
            int32_t *l_1217[3][7][4] = {{{&l_1122,&l_1066,&l_1122,&g_258},{&g_4,&l_1067,(void*)0,&l_96},{(void*)0,&g_562[1][1][2],&l_1067,&l_1067},{&l_1078,&l_1078,&l_1067,&l_1122},{(void*)0,&l_97,(void*)0,&g_562[1][1][2]},{&g_4,(void*)0,&l_1122,(void*)0},{&l_1122,(void*)0,&g_4,&g_562[1][1][2]}},{{(void*)0,&l_97,(void*)0,&l_1122},{&l_1067,&l_1078,&l_1078,&l_1067},{&l_1067,&g_562[1][1][2],(void*)0,&l_96},{(void*)0,&l_1067,&g_4,&g_258},{&l_1122,&l_1066,&l_1122,&g_258},{&g_4,&l_1067,(void*)0,&l_96},{(void*)0,&g_562[1][1][2],&l_1067,&l_1067}},{{&l_1078,&l_1078,&l_1067,&l_1122},{(void*)0,&l_97,(void*)0,&g_562[1][1][2]},{&g_4,(void*)0,&l_1122,(void*)0},{&l_1122,(void*)0,&g_4,&g_562[1][1][2]},{(void*)0,&l_97,(void*)0,&l_1122},{&l_1067,&l_1078,&l_1078,&l_1067},{&l_1067,&g_562[1][1][2],(void*)0,&l_96}}};
            int16_t l_1219[3];
            int64_t *l_1233[3];
            const uint16_t *l_1237[1][7][2] = {{{&l_1140,(void*)0},{(void*)0,&l_1140},{(void*)0,(void*)0},{&l_1140,(void*)0},{(void*)0,&l_1140},{(void*)0,(void*)0},{&l_1140,(void*)0}}};
            int32_t l_1312 = 0x278AF037L;
            uint32_t l_1314 = 3UL;
            const int8_t *l_1352 = &l_1302;
            const int8_t **l_1351 = &l_1352;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1219[i] = 0L;
            for (i = 0; i < 3; i++)
                l_1233[i] = &g_422;
            (*p_61) = g_348[l_1067];
        }
        for (l_1066 = 0; (l_1066 <= 1); l_1066 += 1)
        { 
            int32_t l_1366[3][1][2];
            int64_t * const l_1367 = &g_422;
            uint8_t l_1371 = 0x8BL;
            int32_t l_1390 = 8L;
            int16_t l_1410 = 1L;
            int64_t l_1443 = 0x9F48E66B9F6ACBE3LL;
            int8_t **l_1475 = &g_1349;
            int16_t ** const l_1488 = &g_331;
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_1366[i][j][k] = 0x4982955BL;
                }
            }
            if ((((*g_1349) = p_58) , ((*p_60) ^= (safe_add_func_uint16_t_u_u(0xC21CL, ((l_1358 != ((safe_lshift_func_int16_t_s_u((safe_sub_func_uint16_t_u_u(l_1363, ((((safe_mod_func_int16_t_s_s(p_58, l_1366[1][0][1])) , p_59) >= 0xEA09L) ^ (-1L)))), 12)) , l_1367)) , 0x32F1L))))))
            { 
                uint16_t l_1380 = 65535UL;
                int32_t l_1399 = 1L;
                int32_t l_1401 = (-1L);
                int32_t l_1402 = (-4L);
                int32_t l_1403 = 1L;
                int32_t l_1404 = 1L;
                int32_t l_1405[4];
                int32_t *l_1416 = &l_1071;
                int32_t ***l_1431 = &g_23;
                int64_t ****l_1442 = &g_673;
                const int8_t *l_1474 = &l_1250;
                const int8_t **l_1473 = &l_1474;
                uint8_t l_1477 = 0UL;
                int i;
                for (i = 0; i < 4; i++)
                    l_1405[i] = 0x040BE604L;
                if ((l_1368 == (void*)0))
                { 
                    int32_t *l_1370[2][7][2] = {{{&l_1222[4][0][1],&g_258},{&g_258,&g_258},{&l_1222[4][0][1],&l_1221},{&l_1067,&l_1220},{&l_1220,&l_1222[4][0][1]},{&l_1222[0][2][2],&l_1220},{&l_1078,&g_562[1][2][1]}},{{&l_1078,&l_1220},{&l_1222[0][2][2],&l_1222[4][0][1]},{&l_1220,&l_1220},{&l_1067,&l_1222[4][0][1]},{&g_258,&l_1066},{&l_1066,&l_1066},{&g_258,&l_1222[4][0][1]}}};
                    int i, j, k;
                    ++l_1371;
                    if (l_98)
                        goto lbl_1374;
                    (**g_5) |= (safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((l_1379 == l_1366[0][0][1]), l_1380)), (safe_sub_func_int64_t_s_s(((void*)0 != l_1367), (safe_div_func_uint16_t_u_u((((+(l_1371 && ((((((safe_mul_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u((((void*)0 != (*g_906)) & (*g_1349)), (*p_61))) ^ l_1380), p_58)) || (*g_331)) | l_1366[1][0][1]) , 18446744073709551610UL) , l_1366[1][0][1]) || l_1380))) == p_59) > (*p_61)), g_1139))))));
                    if (l_1390)
                        continue;
                }
                else
                { 
                    int8_t l_1391[4];
                    int32_t l_1392 = 1L;
                    int32_t l_1393 = 0xFC546040L;
                    int32_t *l_1394 = &l_1220;
                    int32_t *l_1395 = &l_1078;
                    int32_t *l_1396 = &l_1071;
                    int32_t *l_1397 = (void*)0;
                    int32_t *l_1398[3][4][6] = {{{&g_562[0][2][3],&l_1066,&g_858,&l_1366[2][0][1],&l_1309,(void*)0},{&g_39,&g_39,&g_562[1][3][3],(void*)0,(void*)0,&g_562[1][3][3]},{&l_1310,&l_1310,(void*)0,&l_1066,&g_562[1][3][3],&l_1222[4][1][4]},{&l_1311[1],&l_1222[4][1][4],&l_1220,&l_1077,&l_1366[2][0][1],(void*)0}},{{(void*)0,&l_1311[1],&l_1220,&l_1309,&l_1310,&l_1222[4][1][4]},{(void*)0,&l_1309,(void*)0,&g_258,&g_858,&g_562[1][3][3]},{&g_258,&g_858,&g_562[1][3][3],(void*)0,&l_1311[4],(void*)0},{&g_858,(void*)0,&g_858,&l_1249,&l_1309,&l_1220}},{{&l_1309,(void*)0,&g_39,&l_1076,&l_1220,&g_562[0][2][3]},{&g_858,&l_1220,(void*)0,&l_1076,&l_1220,&l_1249},{&l_1309,&l_1392,(void*)0,&l_1249,&g_39,&g_39},{&g_858,&l_1366[2][0][1],&l_1309,(void*)0,&l_1077,&l_1077}}};
                    uint16_t l_1406[1][1][5] = {{{65526UL,65526UL,65526UL,65526UL,65526UL}}};
                    int8_t l_1411 = (-1L);
                    uint32_t l_1412 = 0x9B0ABFD3L;
                    int64_t *l_1415 = &g_1400;
                    uint16_t *l_1428[4][2][5] = {{{&l_1406[0][0][2],&l_1140,&l_1140,&l_1406[0][0][2],&l_1140},{&l_1406[0][0][2],&l_1406[0][0][2],&g_588,&l_1406[0][0][2],&l_1406[0][0][2]}},{{&l_1140,&l_1406[0][0][2],&l_1140,&l_1140,&l_1406[0][0][2]},{&l_1406[0][0][2],&l_1140,&l_1140,&l_1406[0][0][2],&l_1140}},{{&l_1406[0][0][2],&l_1406[0][0][2],&g_588,&l_1406[0][0][2],&l_1406[0][0][2]},{&l_1140,&l_1406[0][0][2],&l_1140,&l_1140,&l_1406[0][0][2]}},{{&l_1406[0][0][2],&l_1140,&l_1140,&l_1406[0][0][2],&l_1140},{&l_1406[0][0][2],&l_1406[0][0][2],&g_588,&l_1406[0][0][2],&l_1406[0][0][2]}}};
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_1391[i] = (-1L);
                    ++l_1406[0][0][3];
                    ++l_1412;
                    l_1416 = func_108(l_1415, (**g_355));
                    (*p_60) &= (*g_274);
                    (*g_6) = (((((3UL | (((safe_rshift_func_int16_t_s_s(((g_294[5][1] &= (safe_unary_minus_func_uint16_t_u((safe_sub_func_uint8_t_u_u((safe_add_func_int32_t_s_s((safe_div_func_int16_t_s_s(((p_59 ^ p_59) >= (*g_675)), (0xDA6F114E2BA24FF3LL || (safe_add_func_uint8_t_u_u(p_59, ((g_1046[5] < p_59) > 65530UL)))))), p_58)), (**g_1348)))))) && g_39), p_59)) != (*g_217)) == 0x48L)) , (void*)0) != &l_1380) , p_59) | l_1122);
                }
                (*g_6) = ((*p_60) , (0xA25C6067337D0CDALL && (((18446744073709551613UL > (((((*g_355) = (p_59 , (void*)0)) == ((((((((*g_675) &= l_1366[1][0][1]) <= (safe_mod_func_int64_t_s_s(0x449A3391DA8A73CCLL, 1L))) > l_1366[0][0][1]) || 0xE1L) , p_59) > p_58) , l_1431)) , g_588) ^ l_1218)) > p_59) > p_58)));
                for (p_59 = 0; (p_59 <= 0); p_59 += 1)
                { 
                    uint16_t *l_1448 = &g_296;
                    uint32_t *l_1451 = &l_1212;
                    int i, j, k;
                    g_562[l_1066][(g_332 + 1)][l_1066] |= (safe_add_func_uint16_t_u_u((l_1222[(l_1066 + 3)][g_332][(g_332 + 3)] <= (safe_rshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((((safe_sub_func_int32_t_s_s((safe_add_func_uint16_t_u_u(g_1409, ((l_1442 == (void*)0) , l_1443))), (((safe_sub_func_uint64_t_u_u(((safe_mod_func_int32_t_s_s((((*l_1448) = 65535UL) > ((--(*l_1451)) & (l_1390 = (l_1249 <= l_1222[(l_1066 + 3)][g_332][(g_332 + 3)])))), l_1371)) , 18446744073709551612UL), p_59)) || (**g_797)) == (*g_1349)))) , l_1222[(l_1066 + 3)][g_332][(g_332 + 3)]) , 0x1FB2F18EL) ^ (***g_272)), l_1222[(l_1066 + 3)][g_332][(g_332 + 3)])), g_679))), (***g_798)));
                }
                (*p_61) = ((safe_mul_func_int16_t_s_s((g_1456 == ((safe_rshift_func_uint8_t_u_s(((safe_lshift_func_uint16_t_u_s(((safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((*g_1038), p_58)), ((safe_rshift_func_int8_t_s_u(p_59, (safe_mul_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s((((l_1476 |= (l_1473 != (l_1475 = &l_94[0][4][4]))) >= (&g_910 == (void*)0)) , p_58), 6)) != (*g_530)), l_1477)) , 0x1E22L), p_59)))) && l_1390))) >= (**g_216)), 6)) , (*g_1038)), (*g_1349))) > 0x93D220617CF6B322LL)), (**g_797))) , (*g_274));
            }
            else
            { 
                uint16_t *l_1480 = (void*)0;
                uint16_t *l_1481 = &l_1140;
                uint16_t *l_1482 = &l_1363;
                int32_t l_1487 = (-1L);
                int16_t ***l_1489[6] = {&g_797,&l_1119,&g_797,&g_797,&l_1119,&g_797};
                int i;
                (*g_6) &= (l_1410 , (((l_1220 || (safe_sub_func_int16_t_s_s((*g_331), ((*l_1482) |= ((*l_1481) = l_1366[0][0][1]))))) ^ (((safe_rshift_func_int8_t_s_s(((((((p_58 , ((((safe_sub_func_uint8_t_u_u((*g_1038), ((**l_1475) = (-5L)))) | 0xF15AL) ^ 0L) == 0xDBDCL)) == l_1366[1][0][1]) | 0x13A4B67EL) , l_1487) , 0x76L) , l_1212), 4)) , p_59) | 4L)) >= (*p_60)));
                for (l_1241 = 0; (l_1241 <= 5); l_1241 += 1)
                { 
                    int i;
                    if (g_1046[(l_1066 + 4)])
                        break;
                    (*g_354) = (*g_354);
                }
                (*g_1490) = l_1488;
            }
            return p_60;
        }
        for (g_258 = 0; (g_258 <= 0); g_258 += 1)
        { 
            int16_t l_1495 = (-1L);
            if ((*g_6))
                break;
            for (l_1249 = 0; (l_1249 <= 0); l_1249 += 1)
            { 
                for (l_98 = 0; (l_98 <= 0); l_98 += 1)
                { 
                    int32_t l_1491 = (-5L);
                    (*p_60) |= l_1491;
                    l_1492 = p_60;
                    (*g_6) ^= (0x207EDE53FBD20EBCLL || (safe_add_func_int64_t_s_s(((*l_99) = ((l_1495 = p_59) || ((0xBBBB2E1F2C1D7A21LL > (***g_215)) , ((*g_1349) = (**g_1348))))), (safe_div_func_uint64_t_u_u(((((0x4BL >= (*l_1492)) == p_58) || (*g_1038)) , 0x2594855D6128CC1CLL), l_1498)))));
                }
            }
            for (l_1250 = 0; (l_1250 >= 0); l_1250 -= 1)
            { 
                (*g_6) |= 0xDC7FE22FL;
            }
        }
    }
    return p_60;
}



static int32_t  func_102(int32_t  p_103, int32_t * p_104, int16_t  p_105, const int32_t  p_106, const uint64_t  p_107)
{ 
    uint64_t ***l_886 = &g_216;
    int32_t l_888 = 3L;
    int64_t **l_905 = &g_675;
    int8_t l_911 = 0x82L;
    int32_t l_915 = 0xC8FA6470L;
    int32_t l_918 = 0L;
    int32_t l_919 = 1L;
    int32_t l_920[3];
    uint32_t l_929 = 0UL;
    const int64_t ***l_941 = (void*)0;
    const int64_t ****l_940 = &l_941;
    int16_t l_944[2];
    int32_t *l_949 = (void*)0;
    int8_t l_1009 = 1L;
    int32_t * const *l_1022 = &l_949;
    int32_t * const **l_1021 = &l_1022;
    int32_t * const ***l_1020 = &l_1021;
    int32_t * const **** const l_1019[5][6][2] = {{{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{(void*)0,&l_1020}},{{(void*)0,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{(void*)0,&l_1020},{(void*)0,&l_1020}},{{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{(void*)0,&l_1020}},{{(void*)0,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020}},{{(void*)0,&l_1020},{(void*)0,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{&l_1020,&l_1020},{(void*)0,&l_1020}}};
    uint8_t l_1039 = 0x29L;
    uint64_t ****l_1043 = &l_886;
    uint64_t *****l_1042[2];
    int16_t l_1044 = 9L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_920[i] = 0L;
    for (i = 0; i < 2; i++)
        l_944[i] = (-3L);
    for (i = 0; i < 2; i++)
        l_1042[i] = &l_1043;
    p_104 = p_104;
    for (g_72 = 2; (g_72 >= 0); g_72 -= 1)
    { 
        int16_t ***l_868[6][4] = {{&g_797,&g_797,&g_797,&g_797},{&g_797,&g_797,&g_797,&g_797},{&g_797,&g_797,&g_797,&g_797},{&g_797,&g_797,&g_797,&g_797},{&g_797,&g_797,&g_797,&g_797},{&g_797,&g_797,&g_797,&g_797}};
        int16_t ****l_869 = &l_868[0][1];
        uint32_t l_883 = 0UL;
        uint64_t ***l_885 = (void*)0;
        int32_t l_912 = (-7L);
        int32_t l_914[3];
        int32_t *l_942 = (void*)0;
        int32_t *l_943[3];
        int32_t **l_945[1];
        uint8_t l_958 = 0x85L;
        uint8_t l_988 = 0x64L;
        int64_t l_999 = (-1L);
        uint16_t l_1012 = 0xC256L;
        uint32_t l_1023 = 0x84A26437L;
        int64_t l_1045[6][4][2] = {{{0x1E74058BA0C3061CLL,0L},{0xCFB25697230179E2LL,0xD1F15197E57DD426LL},{3L,1L},{5L,0xAE98243D8C3BB377LL}},{{0xF7CAEB0FBB534EC0LL,0xAE98243D8C3BB377LL},{5L,1L},{3L,0xD1F15197E57DD426LL},{0xCFB25697230179E2LL,0L}},{{0x1E74058BA0C3061CLL,0x1E74058BA0C3061CLL},{5L,0x00AA64E7AC848607LL},{1L,0xF7CAEB0FBB534EC0LL},{0xB21ACAA79A1BDD03LL,0xC38174B94FA40BC6LL}},{{0x00AA64E7AC848607LL,0xB21ACAA79A1BDD03LL},{0x0BFCB0349C5D8B3ELL,0x5ACCBEDABE3E39DELL},{0x0BFCB0349C5D8B3ELL,0xB21ACAA79A1BDD03LL},{0x00AA64E7AC848607LL,0xC38174B94FA40BC6LL}},{{0xB21ACAA79A1BDD03LL,0xF7CAEB0FBB534EC0LL},{1L,0x00AA64E7AC848607LL},{5L,0x1E74058BA0C3061CLL},{0x1E74058BA0C3061CLL,0L}},{{0xCFB25697230179E2LL,0xD1F15197E57DD426LL},{3L,1L},{5L,0xAE98243D8C3BB377LL},{0xF7CAEB0FBB534EC0LL,0xAE98243D8C3BB377LL}}};
        int8_t l_1047 = 0xA7L;
        uint8_t l_1048 = 246UL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_914[i] = (-3L);
        for (i = 0; i < 3; i++)
            l_943[i] = &g_562[1][2][1];
        for (i = 0; i < 1; i++)
            l_945[i] = &l_943[1];
        (*l_869) = l_868[0][1];
    }
    return (*g_6);
}



static int32_t * func_108(int64_t * p_109, int32_t ** p_110)
{ 
    int8_t l_126[7];
    int32_t l_129 = 0L;
    int32_t l_130 = 2L;
    int32_t l_133[1][4][1];
    int32_t *l_156 = &l_133[0][3][0];
    int32_t *l_157[2][5] = {{&l_130,&l_130,&l_130,&l_130,&l_130},{&l_133[0][3][0],&l_133[0][3][0],&l_133[0][3][0],&l_133[0][3][0],&l_133[0][3][0]}};
    int32_t l_165 = 0xECD7A14AL;
    int64_t l_193 = 0x84CDFD8CB9ADD757LL;
    uint64_t *l_204 = &g_78[0][0];
    uint64_t **l_214[7][1] = {{&l_204},{&l_204},{&l_204},{&l_204},{&l_204},{&l_204},{&l_204}};
    uint64_t ***l_213 = &l_214[5][0];
    int32_t **l_268[3];
    int32_t **l_269[3];
    int16_t l_297[7][7] = {{0xEB92L,0xDE62L,0x5037L,0xEB92L,1L,1L,0xEB92L},{0x5037L,0xCCDBL,0x5037L,1L,0xCCDBL,0xDE62L,0xDE62L},{0xCCDBL,0xEB92L,0x57F9L,0xEB92L,0xCCDBL,0x57F9L,(-1L)},{(-1L),0xDE62L,1L,(-1L),1L,0xDE62L,(-1L)},{0x5037L,(-1L),0xDE62L,1L,(-1L),1L,0xDE62L},{(-1L),(-1L),0x57F9L,0xCCDBL,0xEB92L,0x57F9L,0xEB92L},{0xCCDBL,0xDE62L,0xDE62L,0xCCDBL,1L,0x5037L,0xCCDBL}};
    int64_t l_298 = 0x9319AF7E88CCECE4LL;
    int32_t ***l_305 = (void*)0;
    int32_t ****l_304 = &l_305;
    uint16_t *l_339 = &g_296;
    int64_t l_440 = (-1L);
    int32_t *l_449[2][5][4] = {{{&l_129,(void*)0,&l_133[0][1][0],&l_129},{&l_130,&g_39,&l_129,&l_129},{&l_130,&l_130,&l_133[0][1][0],&g_258},{&l_129,&l_129,&l_130,(void*)0},{&g_39,&l_129,&l_129,&l_130}},{{&g_258,&l_129,&g_258,(void*)0},{&l_129,&l_129,&g_39,&g_258},{&g_258,&l_130,&g_39,&l_129},{&l_129,&g_39,&g_39,&l_129},{&g_258,(void*)0,&g_39,&g_258}}};
    int8_t l_452 = (-1L);
    int8_t l_487 = (-8L);
    int8_t *l_532 = &l_126[5];
    int8_t **l_531 = &l_532;
    uint64_t ****l_548[7] = {&l_213,&l_213,&g_215,&l_213,&l_213,&g_215,&l_213};
    uint64_t ****l_549 = &l_213;
    uint64_t l_636 = 18446744073709551610UL;
    int16_t l_645 = 0x1E96L;
    int64_t l_666 = 0xAD19CDCB27AAB6A3LL;
    int64_t ***l_746 = &g_674[0][2][0];
    uint8_t l_790 = 1UL;
    int16_t l_853[7][4][2] = {{{1L,0x65A9L},{0L,0x65A9L},{1L,0x65A9L},{0L,0x65A9L}},{{1L,0x65A9L},{0L,0x65A9L},{1L,0x65A9L},{0L,0x65A9L}},{{1L,0x65A9L},{0L,0x65A9L},{1L,0x65A9L},{0L,0x65A9L}},{{1L,0x65A9L},{0L,0x65A9L},{1L,0x65A9L},{0L,0x65A9L}},{{1L,0x65A9L},{0L,0x65A9L},{1L,0x65A9L},{0L,0x65A9L}},{{1L,0x65A9L},{0L,0x65A9L},{1L,0x65A9L},{0L,0x65A9L}},{{1L,0x65A9L},{0L,0x65A9L},{1L,0x65A9L},{0L,0x65A9L}}};
    int32_t *l_866 = (void*)0;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_126[i] = 0x82L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_133[i][j][k] = 0xDF3A3A19L;
        }
    }
    for (i = 0; i < 3; i++)
        l_268[i] = &l_157[1][3];
    for (i = 0; i < 3; i++)
        l_269[i] = &l_157[1][2];
    for (g_72 = 0; (g_72 != (-27)); --g_72)
    { 
        int32_t *l_121 = &g_39;
        int32_t *l_122 = &g_39;
        int32_t *l_123 = &g_39;
        int32_t *l_124 = &g_39;
        int32_t *l_125[4][7] = {{&g_4,(void*)0,&g_39,&g_4,&g_39,(void*)0,&g_4},{&g_4,(void*)0,&g_39,&g_4,&g_39,(void*)0,&g_4},{&g_4,(void*)0,&g_39,&g_4,&g_39,(void*)0,&g_4},{&g_4,(void*)0,&g_39,&g_4,&g_39,(void*)0,&g_4}};
        uint8_t l_134 = 0x2DL;
        uint64_t *l_141 = &g_78[0][0];
        uint64_t **l_142 = &l_141;
        int32_t **l_154 = &l_123;
        int32_t *l_155 = &l_129;
        int i, j;
        l_134--;
        (*l_121) = (safe_rshift_func_uint8_t_u_s(l_130, ((safe_rshift_func_int16_t_s_s((l_133[0][3][0] , (&g_78[0][0] == ((*l_142) = l_141))), 0)) || (((safe_add_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(l_126[5], (safe_mul_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s((0x40L | (safe_add_func_uint8_t_u_u((+(g_37 , l_133[0][3][0])), l_126[5]))), l_130)) >= 1L) > g_132[0]), l_130)))), (-7L))) , g_2[3][2]) < 0xEFE9L))));
        (*l_154) = &l_129;
        (*l_154) = l_155;
    }
    ++g_159;
    for (g_37 = 13; (g_37 > 60); g_37 = safe_add_func_uint16_t_u_u(g_37, 1))
    { 
        int32_t *l_164 = &l_130;
        uint64_t *l_197 = &g_78[0][1];
        const int32_t *l_211 = &l_129;
        const int32_t **l_210 = &l_211;
        const int32_t ***l_209 = &l_210;
        uint32_t *l_225 = &g_226;
        if ((*g_6))
        { 
            uint8_t l_166 = 1UL;
            int32_t *l_179 = (void*)0;
            int32_t l_180 = 0x09E53F83L;
            uint64_t *l_192[4][7][3] = {{{&g_78[0][1],&g_78[0][1],&g_78[0][0]},{&g_78[0][1],&g_78[0][0],&g_78[0][1]},{&g_78[0][0],&g_78[0][1],&g_78[0][0]},{&g_78[0][1],&g_78[0][0],&g_78[0][1]},{&g_78[0][0],&g_78[0][1],&g_78[0][1]},{&g_78[0][0],(void*)0,&g_78[0][2]},{&g_78[0][1],&g_78[0][1],&g_78[0][1]}},{{&g_78[0][0],&g_78[0][2],&g_78[0][1]},{&g_78[0][0],&g_78[0][2],&g_78[0][1]},{&g_78[0][1],&g_78[0][1],&g_78[0][0]},{&g_78[0][0],&g_78[0][1],&g_78[0][2]},{&g_78[0][1],&g_78[0][1],&g_78[0][1]},{&g_78[0][1],&g_78[0][2],(void*)0},{(void*)0,&g_78[0][2],&g_78[0][1]}},{{&g_78[0][1],&g_78[0][1],&g_78[0][2]},{&g_78[0][1],(void*)0,&g_78[0][1]},{&g_78[0][2],&g_78[0][1],(void*)0},{&g_78[0][2],&g_78[0][0],&g_78[0][1]},{&g_78[0][1],&g_78[0][1],&g_78[0][2]},{&g_78[0][1],&g_78[0][0],&g_78[0][0]},{&g_78[0][1],&g_78[0][1],&g_78[0][1]}},{{&g_78[0][2],&g_78[0][1],&g_78[0][1]},{&g_78[0][2],&g_78[0][1],&g_78[0][1]},{&g_78[0][1],&g_78[0][1],&g_78[0][2]},{&g_78[0][1],&g_78[0][1],&g_78[0][1]},{(void*)0,&g_78[0][1],&g_78[0][1]},{&g_78[0][1],&g_78[0][1],&g_78[0][0]},{&g_78[0][1],&g_78[0][0],&g_78[0][1]}}};
            int i, j, k;
            l_164 = l_164;
            ++l_166;
            l_180 &= (((0xEA6CL < ((safe_div_func_int16_t_s_s(((g_23 = ((*l_164) , p_110)) == p_110), ((safe_lshift_func_int8_t_s_u((*l_164), 6)) , (~(*l_156))))) || ((safe_mod_func_uint64_t_u_u((((safe_div_func_uint32_t_u_u(g_178[0], g_95[1][1][4])) != g_128[1]) , g_158), g_72)) , 0xF79D74A7L))) , l_179) == &g_4);
            (*g_6) = ((safe_mod_func_uint32_t_u_u(((((((((safe_mul_func_int16_t_s_s(((g_128[0] | ((0x9E73L > (*l_164)) && ((!((*l_164) , 0xEB5DC200BE11D5C9LL)) & (safe_mod_func_int32_t_s_s((((safe_lshift_func_int16_t_s_u((*l_164), 9)) != (safe_add_func_uint64_t_u_u(0x971268E89766197ALL, 0x6A314E8DBFCDDE50LL))) == 0x70E7266255C8574BLL), g_2[0][2]))))) || (*l_164)), (*l_164))) | 4294967293UL) , l_192[0][1][1]) != l_192[0][1][1]) & (*l_164)) ^ (*l_156)) || l_193) | g_132[0]), l_166)) < g_4);
        }
        else
        { 
            uint64_t **l_196 = (void*)0;
            uint64_t *l_199 = &g_78[0][1];
            uint64_t **l_198 = &l_199;
            int8_t *l_200 = &l_126[3];
            int8_t *l_201 = &g_95[1][3][1];
            int32_t ** const *l_208 = (void*)0;
            int32_t ** const **l_207 = &l_208;
            int8_t l_212[5] = {0x85L,0x85L,0x85L,0x85L,0x85L};
            int i;
            if ((((safe_sub_func_int8_t_s_s(0x14L, ((*l_201) ^= ((*l_200) = (((*l_198) = (l_197 = &g_78[0][1])) == p_109))))) > ((safe_div_func_uint32_t_u_u((l_204 == p_109), ((*l_164) = ((safe_mul_func_uint16_t_u_u((0x15L != (((*l_207) = (void*)0) == l_209)), g_128[0])) & l_212[4])))) ^ l_212[4])) | g_72))
            { 
                (*l_156) &= (**g_5);
            }
            else
            { 
                g_215 = l_213;
            }
        }
        if ((((*l_156) <= g_128[0]) || (((safe_mul_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u(1UL, 8)) , g_132[0]) , (((((*l_156) > (g_4 && ((((((*l_225) |= (!g_2[3][0])) == (***l_209)) <= (**g_216)) , (**l_210)) || (-7L)))) , g_4) , g_78[0][1]) && g_132[0])), (*l_156))) ^ g_78[0][1]) >= 0xE7L)))
        { 
            int8_t *l_236 = &g_95[1][3][3];
            uint8_t *l_251 = (void*)0;
            uint8_t *l_252 = &g_178[1];
            uint8_t *l_255 = (void*)0;
            uint8_t *l_256 = &g_257[1][0][0];
            int32_t l_259 = 1L;
            (*l_156) = ((safe_mul_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(((*p_109) = (&l_209 != ((((safe_lshift_func_int16_t_s_s(g_127[2][2], (safe_unary_minus_func_int32_t_s((-3L))))) | (((*l_236) = 0x99L) != (~((safe_sub_func_int16_t_s_s((g_258 &= (safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((253UL != ((+((l_197 == ((safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((*l_256) = (--(*l_252))), 1)), (*l_211))) , p_109)) & 0xE0B2L)) < g_37)), 0)), 0xA3L))), 0x129FL)) ^ l_259)))) , (*g_6)) , (void*)0))), (**g_216))), 0x95F5A7FC6ADC05C0LL)) , (***l_209)), g_37)) <= (-3L));
            return &g_258;
        }
        else
        { 
            (*l_210) = (*l_210);
            return l_225;
        }
    }
    for (l_130 = 4; (l_130 < (-27)); --l_130)
    { 
        const int32_t l_266 = 0x551C80D2L;
        int32_t ***l_267[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        const int32_t ***l_270 = (void*)0;
        const int32_t ****l_271[7][7][3] = {{{&l_270,&l_270,(void*)0},{&l_270,(void*)0,&l_270},{&l_270,(void*)0,&l_270},{&l_270,&l_270,(void*)0},{&l_270,(void*)0,&l_270},{(void*)0,(void*)0,&l_270},{(void*)0,&l_270,(void*)0}},{{&l_270,&l_270,(void*)0},{(void*)0,&l_270,&l_270},{&l_270,&l_270,(void*)0},{&l_270,(void*)0,(void*)0},{(void*)0,&l_270,&l_270},{&l_270,(void*)0,(void*)0},{&l_270,&l_270,&l_270}},{{(void*)0,(void*)0,(void*)0},{&l_270,(void*)0,&l_270},{&l_270,&l_270,&l_270},{(void*)0,(void*)0,&l_270},{&l_270,(void*)0,&l_270},{(void*)0,&l_270,&l_270},{&l_270,(void*)0,&l_270}},{{&l_270,&l_270,&l_270},{&l_270,(void*)0,&l_270},{&l_270,&l_270,&l_270},{(void*)0,&l_270,&l_270},{&l_270,&l_270,(void*)0},{&l_270,&l_270,&l_270},{&l_270,&l_270,(void*)0}},{{&l_270,&l_270,&l_270},{(void*)0,&l_270,(void*)0},{&l_270,&l_270,(void*)0},{(void*)0,&l_270,&l_270},{&l_270,&l_270,(void*)0},{&l_270,(void*)0,(void*)0},{(void*)0,&l_270,&l_270}},{{&l_270,(void*)0,(void*)0},{&l_270,&l_270,&l_270},{(void*)0,(void*)0,(void*)0},{&l_270,(void*)0,&l_270},{&l_270,&l_270,&l_270},{(void*)0,(void*)0,&l_270},{&l_270,(void*)0,&l_270}},{{(void*)0,&l_270,&l_270},{&l_270,(void*)0,&l_270},{&l_270,&l_270,&l_270},{&l_270,(void*)0,&l_270},{&l_270,&l_270,&l_270},{(void*)0,&l_270,&l_270},{&l_270,&l_270,(void*)0}}};
        int8_t l_313 = 0xF2L;
        int8_t l_456[4][3] = {{0x4DL,0x4DL,0x4DL},{0x0EL,0x0EL,0x0EL},{0x4DL,0x4DL,0x4DL},{0x0EL,0x0EL,0x0EL}};
        uint64_t ***l_490 = (void*)0;
        int8_t ***l_533 = &l_531;
        int32_t l_564 = 0x25AEC113L;
        uint64_t l_584 = 0x9F78FCC14648AAF2LL;
        int32_t *l_587[6];
        uint32_t l_591 = 0UL;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_587[i] = (void*)0;
    }
    for (l_452 = 0; (l_452 == 3); l_452++)
    { 
        int32_t *l_600[2];
        uint64_t ** const l_644 = &g_622[1][6][0];
        int8_t ***l_650 = &l_531;
        int8_t l_695 = 0x69L;
        uint64_t ***l_710 = &l_214[6][0];
        uint32_t l_732 = 0x2FFCDD25L;
        uint32_t *l_736 = &g_226;
        uint32_t **l_735[7][1] = {{&l_736},{(void*)0},{&l_736},{(void*)0},{&l_736},{(void*)0},{&l_736}};
        int64_t ***l_744 = (void*)0;
        int8_t l_752[6][7] = {{0xBEL,2L,(-5L),(-5L),2L,0xBEL,4L},{0x43L,0xA8L,(-5L),0x8BL,(-6L),0L,2L},{0L,0xAFL,0x43L,0xBEL,1L,2L,1L},{(-6L),0xA8L,0xA8L,(-6L),(-1L),0x8BL,1L},{(-6L),2L,1L,0xAFL,1L,0xCFL,(-5L)},{0L,(-1L),1L,4L,0x43L,4L,1L}};
        uint64_t l_807 = 0x70E588CF9D77A207LL;
        uint64_t l_863[3][1];
        int i, j;
        for (i = 0; i < 2; i++)
            l_600[i] = &g_562[1][2][1];
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_863[i][j] = 0UL;
        }
        (*l_213) = (*g_215);
    }
    return l_866;
}



static int32_t ** func_112(uint64_t * p_113)
{ 
    volatile int32_t ***l_114 = (void*)0;
    volatile int32_t **l_116 = (void*)0;
    volatile int32_t ***l_115 = &l_116;
    int32_t *l_118 = (void*)0;
    int32_t **l_117 = &l_118;
    (*l_115) = &g_6;
    return g_23;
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
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_78[i][j], "g_78[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_95[i][j][k], "g_95[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_127[i][j], "g_127[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_128[i], "g_128[i]", print_hash_value);

    }
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_132[i], "g_132[i]", print_hash_value);

    }
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_178[i], "g_178[i]", print_hash_value);

    }
    transparent_crc(g_226, "g_226", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_257[i][j][k], "g_257[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_258, "g_258", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_294[i][j], "g_294[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_296, "g_296", print_hash_value);
    transparent_crc(g_328, "g_328", print_hash_value);
    transparent_crc(g_332, "g_332", print_hash_value);
    transparent_crc(g_346, "g_346", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_348[i], "g_348[i]", print_hash_value);

    }
    transparent_crc(g_376, "g_376", print_hash_value);
    transparent_crc(g_422, "g_422", print_hash_value);
    transparent_crc(g_445, "g_445", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_458[i][j], "g_458[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_463, "g_463", print_hash_value);
    transparent_crc(g_470, "g_470", print_hash_value);
    transparent_crc(g_486, "g_486", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_527[i][j], "g_527[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_562[i][j][k], "g_562[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_588, "g_588", print_hash_value);
    transparent_crc(g_679, "g_679", print_hash_value);
    transparent_crc(g_858, "g_858", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1046[i], "g_1046[i]", print_hash_value);

    }
    transparent_crc(g_1139, "g_1139", print_hash_value);
    transparent_crc(g_1240, "g_1240", print_hash_value);
    transparent_crc(g_1324, "g_1324", print_hash_value);
    transparent_crc(g_1400, "g_1400", print_hash_value);
    transparent_crc(g_1409, "g_1409", print_hash_value);
    transparent_crc(g_1456, "g_1456", print_hash_value);
    transparent_crc(g_1528, "g_1528", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1873[i][j], "g_1873[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1880[i], "g_1880[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1881[i][j][k], "g_1881[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1971, "g_1971", print_hash_value);
    transparent_crc(g_2003, "g_2003", print_hash_value);
    transparent_crc(g_2207, "g_2207", print_hash_value);
    transparent_crc(g_2472, "g_2472", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2610[i], "g_2610[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
