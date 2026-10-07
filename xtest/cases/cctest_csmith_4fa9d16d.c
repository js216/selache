// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4fa9d16d.c --- cctest case csmith_4fa9d16d (csmith seed 1336529261)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xee12cbba */
/* @exp_ticks 0x5952 */
/* @sim_err 9640 */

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

// Options:   -s 1336529261 -o /tmp/csmith_gen_m44bh9qx/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static volatile int8_t g_10[3][5] = {{0x2AL,(-9L),0x2AL,0x2AL,(-9L)},{(-9L),0x2AL,0x2AL,(-9L),0x2AL},{(-9L),(-9L),0x69L,(-9L),(-9L)}};
static int32_t g_11 = 8L;
static int8_t g_35 = 0xACL;
static int32_t g_37 = 0xE1459F45L;
static int32_t *g_36 = &g_37;
static int64_t g_48 = 1L;
static uint64_t g_50 = 18446744073709551607UL;
static int64_t g_56 = 0x9F9F4AEC701401CELL;
static int64_t *g_55[1][3][3] = {{{&g_56,&g_56,&g_56},{&g_56,&g_56,&g_56},{&g_56,&g_56,&g_56}}};
static uint32_t g_60 = 0x2E510B2DL;
static int32_t g_69 = 0x85184BF4L;
static int32_t g_72 = (-3L);
static uint32_t g_74 = 0x70A2C9EAL;
static int8_t g_79 = 0x02L;
static int32_t *g_81 = &g_72;
static uint16_t g_98[6][1][1] = {{{0UL}},{{0xB558L}},{{0xB558L}},{{0UL}},{{0xB558L}},{{0xB558L}}};
static uint32_t g_100 = 0UL;
static uint64_t *g_109 = &g_50;
static uint8_t g_129[2] = {252UL,252UL};
static uint32_t g_154 = 0xB2435984L;
static uint8_t g_175 = 0xC7L;
static const int32_t g_184 = 0xD7F101BAL;
static uint32_t g_204 = 0x69A8B32BL;
static int32_t **g_278 = (void*)0;
static int8_t *g_294 = (void*)0;
static uint32_t g_296 = 0x8A3AE364L;
static int32_t g_301 = 0x3CD54210L;
static uint32_t g_302 = 8UL;
static int32_t ***g_332 = &g_278;
static int32_t g_337 = 0x5EB5AFFEL;
static uint32_t *g_361 = &g_204;
static uint32_t **g_360 = &g_361;
static uint32_t g_362 = 0x04DF98FFL;
static int32_t g_370 = 1L;
static uint32_t g_372 = 0xB780CC1CL;
static int16_t g_405 = 0L;
static uint16_t g_424 = 0x0BFAL;
static uint16_t g_512 = 65528UL;
static int64_t g_519 = 0x23BF60199D583302LL;
static int8_t g_520 = 0L;
static uint16_t g_534 = 0x7DF2L;
static uint16_t g_536 = 0x220CL;
static int32_t g_549 = 0x405DD29CL;
static int16_t g_579 = 4L;
static uint32_t *g_605 = &g_204;
static int32_t g_616[5][2][5] = {{{0xB149ED41L,1L,5L,0x3B0F000CL,5L},{5L,5L,0xA0AFD5F4L,0x3B0F000CL,1L}},{{1L,0xB149ED41L,0xB149ED41L,1L,1L},{0xB149ED41L,(-5L),0xA0AFD5F4L,0xA0AFD5F4L,(-5L)}},{{1L,0x3B0F000CL,0xA0AFD5F4L,5L,5L},{0x3B0F000CL,1L,0x3B0F000CL,0xA0AFD5F4L,5L}},{{(-5L),0xB149ED41L,5L,0xB149ED41L,(-5L)},{0x3B0F000CL,0xB149ED41L,1L,(-5L),1L}},{{1L,1L,5L,(-5L),1L},{0xB149ED41L,0x3B0F000CL,0x3B0F000CL,0xB149ED41L,1L}}};
static uint8_t g_618 = 1UL;
static int64_t g_636 = (-10L);
static int64_t * const g_635 = &g_636;
static int64_t * const *g_634 = &g_635;
static int64_t * const **g_633[4][1][3] = {{{&g_634,&g_634,&g_634}},{{&g_634,&g_634,&g_634}},{{&g_634,&g_634,&g_634}},{{&g_634,&g_634,&g_634}}};
static int8_t **g_670 = (void*)0;
static int8_t ***g_669 = &g_670;
static uint32_t g_704 = 0UL;
static uint32_t * volatile ****g_743 = (void*)0;
static int64_t **g_753 = &g_55[0][0][0];
static int64_t ***g_752 = &g_753;
static int64_t ****g_751 = &g_752;
static uint32_t *g_816 = &g_74;
static uint16_t g_892 = 1UL;
static int64_t g_915 = 0x3CB5BBC92B69E8CCLL;
static uint64_t g_926 = 1UL;
static int8_t ** const g_939 = (void*)0;
static int8_t ** const *g_938[5] = {&g_939,&g_939,&g_939,&g_939,&g_939};
static int32_t g_953 = 0x3B576D0AL;
static int32_t g_954[4] = {(-3L),(-3L),(-3L),(-3L)};
static uint32_t g_976 = 4294967295UL;
static const int32_t *g_998 = &g_37;
static const int32_t **g_997 = &g_998;
static uint32_t ***g_1001 = &g_360;
static uint32_t ****g_1000[3][1][4] = {{{&g_1001,&g_1001,&g_1001,&g_1001}},{{&g_1001,&g_1001,&g_1001,&g_1001}},{{&g_1001,&g_1001,&g_1001,&g_1001}}};
static uint32_t *****g_999 = &g_1000[2][0][0];
static int8_t g_1082 = 0x59L;
static const uint64_t g_1098[5][1] = {{0xBE6F8510E1FF39A7LL},{0x6377E7278FCFAB9BLL},{0xBE6F8510E1FF39A7LL},{0x6377E7278FCFAB9BLL},{0xBE6F8510E1FF39A7LL}};
static const uint64_t g_1100[4][2][3] = {{{0x99C210F5A12898C0LL,0x99C210F5A12898C0LL,0x99C210F5A12898C0LL},{0x014CE933CE8A442DLL,0x014CE933CE8A442DLL,0x014CE933CE8A442DLL}},{{0x99C210F5A12898C0LL,0x99C210F5A12898C0LL,0x99C210F5A12898C0LL},{0x014CE933CE8A442DLL,0x014CE933CE8A442DLL,0x014CE933CE8A442DLL}},{{0x99C210F5A12898C0LL,0x99C210F5A12898C0LL,0x99C210F5A12898C0LL},{0x014CE933CE8A442DLL,0x014CE933CE8A442DLL,0x014CE933CE8A442DLL}},{{0x99C210F5A12898C0LL,0x99C210F5A12898C0LL,0x99C210F5A12898C0LL},{0x014CE933CE8A442DLL,0x014CE933CE8A442DLL,0x014CE933CE8A442DLL}}};
static uint16_t g_1152[1] = {0x13EEL};
static volatile int16_t g_1168 = (-7L);
static volatile int16_t *g_1167 = &g_1168;
static volatile int16_t * volatile *g_1166 = &g_1167;
static uint64_t g_1175[5][3][3] = {{{0x882BD050476F7B5FLL,8UL,3UL},{18446744073709551611UL,18446744073709551611UL,0x6501BB22684D088DLL},{0x882BD050476F7B5FLL,0x6501BB22684D088DLL,8UL}},{{8UL,0x6501BB22684D088DLL,0x882BD050476F7B5FLL},{0x6501BB22684D088DLL,18446744073709551611UL,18446744073709551611UL},{3UL,8UL,0x882BD050476F7B5FLL}},{{0xFB72EECBFF749E0CLL,7UL,8UL},{0xFB72EECBFF749E0CLL,0xFD11AF585B8E73CDLL,0x6501BB22684D088DLL},{3UL,0x3B37612EEC885B2ELL,3UL}},{{0x6501BB22684D088DLL,0xFD11AF585B8E73CDLL,0xFB72EECBFF749E0CLL},{8UL,7UL,0xFB72EECBFF749E0CLL},{0x882BD050476F7B5FLL,8UL,3UL}},{{18446744073709551611UL,18446744073709551611UL,0x6501BB22684D088DLL},{0x882BD050476F7B5FLL,0x6501BB22684D088DLL,8UL},{8UL,0x6501BB22684D088DLL,0x882BD050476F7B5FLL}}};
static uint16_t g_1241[6] = {65533UL,65533UL,65533UL,65533UL,65533UL,65533UL};
static int16_t g_1277 = 0x7401L;
static int32_t * volatile * volatile *g_1358 = (void*)0;
static int32_t * volatile * volatile * volatile * volatile g_1357[3][5][1] = {{{(void*)0},{&g_1358},{&g_1358},{(void*)0},{&g_1358}},{{(void*)0},{&g_1358},{&g_1358},{(void*)0},{&g_1358}},{{(void*)0},{&g_1358},{&g_1358},{(void*)0},{&g_1358}}};
static int32_t * volatile * volatile * volatile * volatile *g_1356[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static volatile uint64_t ** volatile *g_1422 = (void*)0;
static uint64_t **g_1444 = &g_109;
static uint64_t ** const *g_1443 = &g_1444;
static int16_t g_1627 = 0x4E06L;
static uint32_t g_1655 = 0xF328F498L;
static uint32_t * volatile * volatile g_1750 = (void*)0;
static uint32_t * volatile * volatile *g_1749 = &g_1750;
static int32_t *g_1797[2][4][6] = {{{&g_549,&g_549,&g_549,&g_549,&g_549,&g_549},{&g_549,&g_549,&g_549,&g_549,&g_549,&g_549},{&g_549,&g_549,&g_549,&g_549,&g_549,&g_549},{&g_549,&g_549,&g_549,&g_549,&g_549,&g_549}},{{&g_549,&g_549,&g_549,&g_549,&g_549,&g_549},{&g_549,&g_549,&g_549,&g_549,&g_549,&g_549},{&g_549,&g_549,&g_549,&g_549,&g_549,&g_549},{&g_549,&g_549,&g_549,&g_549,&g_549,&g_549}}};
static uint32_t g_1872 = 0x03C4B5BAL;
static uint16_t *g_1920 = &g_534;
static uint16_t **g_1919 = &g_1920;
static uint16_t ***g_1918[3] = {&g_1919,&g_1919,&g_1919};
static const int32_t *g_1998 = &g_953;
static uint16_t g_2076 = 65535UL;
static int64_t g_2174 = 0x0D3229D7690B1BE8LL;
static int32_t g_2175 = (-7L);
static int32_t *g_2302 = (void*)0;
static int32_t ** const g_2301 = &g_2302;
static int32_t ** const *g_2300 = &g_2301;
static int64_t g_2309 = 0xD940354EEA3775EDLL;
static int64_t *****g_2408[4][2][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0}}};
static int32_t g_2448 = (-9L);
static int32_t * const g_2447 = &g_2448;
static int32_t * const *g_2446 = &g_2447;
static int32_t * const **g_2445 = &g_2446;
static int32_t * const ***g_2444 = &g_2445;
static volatile int32_t g_2463 = 0L;



static int64_t  func_1(void);
static int32_t  func_2(uint8_t  p_3, int16_t  p_4, int64_t  p_5, uint32_t  p_6, int16_t  p_7);
static uint32_t  func_12(int64_t  p_13);
static int8_t  func_22(uint32_t  p_23);
static uint8_t  func_26(int8_t  p_27, int32_t * p_28);
static int32_t * func_38(int32_t  p_39, int32_t  p_40, uint16_t  p_41, int64_t  p_42);
static uint8_t  func_43(uint64_t  p_44);
static int16_t  func_64(uint32_t  p_65);




static int64_t  func_1(void)
{ 
    int32_t l_2039 = 0xD1913201L;
    int32_t l_2061 = (-1L);
    uint32_t ** const l_2062 = &g_816;
    int64_t l_2085 = 0x2D538BE8A70777C3LL;
    int32_t l_2090 = (-1L);
    int32_t l_2091 = (-5L);
    int8_t l_2092[1];
    int32_t l_2093 = (-9L);
    int32_t l_2094 = 2L;
    int32_t l_2095 = (-1L);
    int32_t l_2096[1];
    uint64_t l_2097[4][1] = {{0xA02B39106BF150DFLL},{0x44C512C2E43CCAB4LL},{0xA02B39106BF150DFLL},{0x44C512C2E43CCAB4LL}};
    uint64_t l_2111 = 0x2B1B89BE5952ADC6LL;
    uint32_t ***l_2113[4][6][5] = {{{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,&g_360,(void*)0,&g_360,&g_360},{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,(void*)0,(void*)0,&g_360,(void*)0}},{{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,&g_360,(void*)0,&g_360,&g_360},{&g_360,&g_360,&g_360,&g_360,&g_360},{(void*)0,&g_360,(void*)0,&g_360,(void*)0},{&g_360,&g_360,&g_360,&g_360,&g_360},{(void*)0,(void*)0,&g_360,&g_360,(void*)0}},{{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,&g_360,&g_360,&g_360,(void*)0},{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,&g_360,(void*)0,&g_360,&g_360},{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,(void*)0,&g_360,&g_360,(void*)0}},{{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,&g_360,(void*)0,&g_360,&g_360},{&g_360,&g_360,&g_360,&g_360,&g_360},{&g_360,(void*)0,(void*)0,&g_360,(void*)0}}};
    uint16_t l_2115 = 65527UL;
    int16_t * const l_2149 = &g_405;
    int16_t * const *l_2148[6][3] = {{&l_2149,&l_2149,&l_2149},{(void*)0,(void*)0,(void*)0},{&l_2149,&l_2149,&l_2149},{(void*)0,(void*)0,(void*)0},{&l_2149,&l_2149,&l_2149},{(void*)0,(void*)0,(void*)0}};
    int32_t l_2176 = 0xC47D7EF7L;
    const int32_t l_2203 = 0xA884ED76L;
    uint8_t *l_2226[1];
    uint32_t l_2342 = 0UL;
    uint32_t **l_2348 = (void*)0;
    uint32_t l_2349[4] = {0xD07DBC3BL,0xD07DBC3BL,0xD07DBC3BL,0xD07DBC3BL};
    int16_t l_2356 = 1L;
    uint64_t l_2357 = 0x1DB1EA26DAF19018LL;
    uint16_t l_2358 = 0x4198L;
    uint32_t l_2359 = 18446744073709551615UL;
    uint32_t l_2360[7][3][7] = {{{0x14881856L,2UL,0x14881856L,1UL,1UL,0x14881856L,2UL},{1UL,2UL,1UL,1UL,2UL,1UL,2UL},{0x14881856L,1UL,1UL,0x14881856L,2UL,0x14881856L,1UL}},{{0UL,0UL,1UL,1UL,1UL,0UL,0UL},{0UL,1UL,1UL,1UL,0UL,0UL,1UL},{0x14881856L,2UL,0x14881856L,1UL,1UL,0x14881856L,2UL}},{{1UL,2UL,1UL,1UL,2UL,1UL,2UL},{0x14881856L,1UL,1UL,0x14881856L,2UL,0x14881856L,1UL},{0UL,0UL,1UL,1UL,1UL,0UL,0UL}},{{0UL,1UL,1UL,1UL,0UL,0UL,1UL},{0x14881856L,2UL,0x14881856L,1UL,1UL,0x14881856L,2UL},{1UL,2UL,1UL,1UL,2UL,1UL,2UL}},{{0x14881856L,1UL,1UL,0x14881856L,2UL,0x14881856L,1UL},{0UL,0UL,1UL,1UL,1UL,0UL,0UL},{0UL,1UL,1UL,1UL,0UL,0UL,1UL}},{{0x14881856L,2UL,0x14881856L,1UL,1UL,0x14881856L,2UL},{1UL,2UL,1UL,1UL,2UL,1UL,2UL},{0x14881856L,1UL,1UL,0x14881856L,2UL,0x14881856L,1UL}},{{0UL,0UL,1UL,1UL,1UL,0UL,0UL},{0UL,1UL,1UL,1UL,0UL,0UL,1UL},{0x14881856L,2UL,0x14881856L,1UL,1UL,0x14881856L,2UL}}};
    uint8_t l_2373 = 4UL;
    int32_t l_2374 = (-10L);
    int32_t *l_2375 = (void*)0;
    uint64_t l_2376 = 0x5E7397E21AE28EBALL;
    uint16_t l_2399 = 0x70E7L;
    int8_t l_2400 = 0x5CL;
    int8_t l_2403 = 0x57L;
    uint8_t l_2418[3];
    uint32_t l_2423 = 0x1922A5CAL;
    uint32_t ** const l_2429 = &g_605;
    int64_t l_2430[2][6] = {{0x10429D880B63DD4ELL,0x10429D880B63DD4ELL,0x10429D880B63DD4ELL,0x10429D880B63DD4ELL,0x10429D880B63DD4ELL,0x10429D880B63DD4ELL},{0x10429D880B63DD4ELL,0x10429D880B63DD4ELL,0x10429D880B63DD4ELL,0x10429D880B63DD4ELL,0x10429D880B63DD4ELL,0x10429D880B63DD4ELL}};
    int8_t l_2431 = 0x4AL;
    const uint64_t *l_2437 = &g_1100[1][0][0];
    const uint64_t **l_2436 = &l_2437;
    const uint64_t ***l_2435 = &l_2436;
    const uint64_t ****l_2434[6][7][2] = {{{&l_2435,(void*)0},{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,(void*)0},{&l_2435,(void*)0},{&l_2435,&l_2435}},{{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,(void*)0},{&l_2435,(void*)0},{&l_2435,&l_2435},{&l_2435,&l_2435}},{{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,(void*)0},{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,(void*)0},{&l_2435,&l_2435}},{{&l_2435,&l_2435},{&l_2435,(void*)0},{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,&l_2435},{(void*)0,&l_2435}},{{&l_2435,&l_2435},{(void*)0,&l_2435},{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,(void*)0},{&l_2435,&l_2435}},{{&l_2435,&l_2435},{&l_2435,(void*)0},{&l_2435,&l_2435},{&l_2435,&l_2435},{&l_2435,(void*)0},{&l_2435,&l_2435},{&l_2435,&l_2435}}};
    int32_t * const **l_2442 = (void*)0;
    int32_t * const ***l_2441 = &l_2442;
    uint64_t ***l_2453 = &g_1444;
    uint64_t ****l_2452 = &l_2453;
    uint64_t *****l_2451 = &l_2452;
    uint64_t l_2454[1];
    int64_t l_2455 = 0x3FCD0C9890C0586ALL;
    int16_t l_2460 = 8L;
    int64_t l_2464 = 1L;
    uint16_t l_2465 = 5UL;
    uint32_t l_2468 = 0x47174CAEL;
    uint8_t l_2469[6];
    int16_t l_2475 = 0xD503L;
    uint16_t *l_2478 = &l_2115;
    uint64_t l_2487 = 0xDD608B5A75136717LL;
    uint16_t ****l_2498 = (void*)0;
    int8_t l_2501 = (-1L);
    int64_t l_2502 = 0xB3B32C04DE0A3D1CLL;
    uint64_t l_2512[4];
    uint64_t l_2532[7] = {7UL,1UL,1UL,7UL,1UL,1UL,7UL};
    uint8_t l_2533 = 0x35L;
    uint16_t l_2547 = 0x7330L;
    int32_t l_2549[1][2][1];
    int16_t l_2551 = (-1L);
    uint64_t l_2556 = 1UL;
    int64_t l_2564[6][7][4] = {{{9L,0x046A673F8C093058LL,9L,7L},{9L,7L,7L,9L},{0x5CEF59AC140D512DLL,7L,(-1L),7L},{7L,0x046A673F8C093058LL,(-1L),(-1L)},{0x5CEF59AC140D512DLL,0x5CEF59AC140D512DLL,7L,(-1L)},{9L,0x046A673F8C093058LL,9L,7L},{9L,7L,7L,9L}},{{0x5CEF59AC140D512DLL,7L,(-1L),7L},{7L,0x046A673F8C093058LL,(-1L),(-1L)},{0x5CEF59AC140D512DLL,0x5CEF59AC140D512DLL,7L,(-1L)},{9L,0x046A673F8C093058LL,9L,7L},{9L,7L,7L,9L},{0x5CEF59AC140D512DLL,7L,(-1L),7L},{7L,0x046A673F8C093058LL,(-1L),(-1L)}},{{0x5CEF59AC140D512DLL,0x5CEF59AC140D512DLL,7L,(-1L)},{9L,0x046A673F8C093058LL,9L,7L},{9L,7L,7L,9L},{0x5CEF59AC140D512DLL,7L,(-1L),7L},{7L,0x046A673F8C093058LL,(-1L),(-1L)},{0x5CEF59AC140D512DLL,0x5CEF59AC140D512DLL,7L,(-1L)},{9L,0x046A673F8C093058LL,9L,7L}},{{9L,7L,7L,9L},{0x5CEF59AC140D512DLL,7L,(-1L),7L},{7L,0x046A673F8C093058LL,(-1L),(-1L)},{0x5CEF59AC140D512DLL,0x5CEF59AC140D512DLL,7L,(-1L)},{9L,0x046A673F8C093058LL,9L,7L},{9L,7L,7L,9L},{0x5CEF59AC140D512DLL,7L,(-1L),7L}},{{7L,0x046A673F8C093058LL,(-1L),(-1L)},{0x5CEF59AC140D512DLL,0x5CEF59AC140D512DLL,7L,(-1L)},{9L,0x046A673F8C093058LL,9L,7L},{9L,7L,7L,9L},{0x5CEF59AC140D512DLL,7L,(-1L),9L},{9L,0x5CEF59AC140D512DLL,0x046A673F8C093058LL,0x046A673F8C093058LL},{7L,7L,9L,0x046A673F8C093058LL}},{{(-1L),0x5CEF59AC140D512DLL,(-1L),9L},{(-1L),9L,9L,(-1L)},{7L,9L,0x046A673F8C093058LL,9L},{9L,0x5CEF59AC140D512DLL,0x046A673F8C093058LL,0x046A673F8C093058LL},{7L,7L,9L,0x046A673F8C093058LL},{(-1L),0x5CEF59AC140D512DLL,(-1L),9L},{(-1L),9L,9L,(-1L)}}};
    int32_t *l_2569[6] = {&g_69,&g_69,&g_69,&g_69,&g_69,&g_69};
    uint16_t l_2571 = 0xAA49L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_2092[i] = 0x11L;
    for (i = 0; i < 1; i++)
        l_2096[i] = 1L;
    for (i = 0; i < 1; i++)
        l_2226[i] = &g_129[1];
    for (i = 0; i < 3; i++)
        l_2418[i] = 3UL;
    for (i = 0; i < 1; i++)
        l_2454[i] = 4UL;
    for (i = 0; i < 6; i++)
        l_2469[i] = 0xA4L;
    for (i = 0; i < 4; i++)
        l_2512[i] = 0x825CE069E19111DDLL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_2549[i][j][k] = 4L;
        }
    }
    l_2061 = func_2((safe_rshift_func_int8_t_s_s(g_10[1][2], 4)), g_11, g_11, func_12((safe_mul_func_uint8_t_u_u((safe_unary_minus_func_uint16_t_u(((g_11 <= g_11) && 1UL))), ((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(0x63D1L, g_11)), g_11)) & g_11)))), l_2039);
    if (((void*)0 != l_2062))
    { 
        int8_t l_2069 = 0xACL;
        int16_t *l_2078[7] = {&g_579,&g_1627,&g_579,&g_579,&g_1627,&g_579,&g_579};
        int16_t **l_2077 = &l_2078[6];
        int16_t ***l_2079 = &l_2077;
        uint8_t *l_2084 = &g_129[1];
        int32_t *l_2088 = (void*)0;
        int32_t *l_2089[7];
        uint32_t *** const l_2112[5][4] = {{(void*)0,(void*)0,&g_360,(void*)0},{(void*)0,&g_360,&g_360,(void*)0},{&g_360,(void*)0,&g_360,&g_360},{(void*)0,(void*)0,&g_360,(void*)0},{(void*)0,&g_360,&g_360,(void*)0}};
        int32_t l_2167 = 0xEC48BD2BL;
        int32_t *l_2178 = &l_2091;
        int32_t ****l_2186 = (void*)0;
        int32_t *****l_2185 = &l_2186;
        int64_t **** const *l_2225 = (void*)0;
        const int32_t l_2298 = 0x93EB6B3EL;
        int64_t l_2308 = (-1L);
        uint32_t l_2337 = 18446744073709551615UL;
        int32_t l_2341 = 0x40744711L;
        int i, j;
        for (i = 0; i < 7; i++)
            l_2089[i] = &g_954[0];
        (*g_81) = (*g_36);
        (*g_36) = (safe_add_func_int8_t_s_s((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(l_2069, l_2069)), (safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((l_2061 = ((safe_add_func_int32_t_s_s(g_2076, ((((*l_2084) = ((((&g_1167 != ((*l_2079) = l_2077)) , ((safe_mod_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_u((-3L), 7)) , (l_2069 && l_2061)), 5L)) & (**g_1166))) == (**g_1444)) >= 0x104F84B2L)) , l_2039) , 0xC51A936CL))) < (**g_634))) > 0x77070602D019D4FDLL), g_11)), l_2039)))), l_2085));
        (*g_81) |= (safe_mod_func_int64_t_s_s(1L, 3UL));
        --l_2097[2][0];
        if (l_2096[0])
        { 
            uint8_t l_2108 = 0x97L;
            uint8_t *l_2109 = (void*)0;
            int32_t l_2128 = 7L;
            int32_t l_2129 = 0L;
            int8_t ***l_2156 = &g_670;
            for (g_1277 = (-5); (g_1277 != 28); ++g_1277)
            { 
                uint16_t l_2110 = 65534UL;
                int32_t l_2114 = 4L;
                int32_t l_2147 = (-1L);
                int32_t l_2151 = (-3L);
                uint8_t l_2152[3];
                int16_t l_2161 = 0L;
                int8_t *l_2177 = &g_79;
                int i;
                for (i = 0; i < 3; i++)
                    l_2152[i] = 0x89L;
                if ((safe_mod_func_int8_t_s_s((l_2114 = (((((safe_sub_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((*g_361), l_2108)), ((*g_1920) = ((**g_1166) < ((***l_2079) ^= ((((((l_2097[2][0] >= ((l_2095 |= (-3L)) || l_2085)) , (((((l_2109 == &g_175) , l_2110) >= 0x8086L) & (-3L)) < 6L)) >= l_2111) , (*g_816)) , 0L) > l_2090)))))) && l_2095) , l_2112[3][0]) == l_2113[2][4][3]) ^ l_2108)), l_2115)))
                { 
                    uint64_t *l_2130 = &g_1175[0][2][1];
                    uint16_t l_2146 = 0UL;
                    int16_t * const **l_2150 = &l_2148[0][1];
                    int8_t ****l_2155 = &g_669;
                    (*g_997) = func_38((((l_2151 |= ((l_2108 , (safe_add_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s(((safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s(0xB4B4L, (safe_rshift_func_uint16_t_u_s((+((**g_1444) = l_2128)), 2)))), (++(*l_2130)))) & (((*l_2150) = (((+((safe_sub_func_uint64_t_u_u(l_2114, ((void*)0 != &g_1357[2][2][0]))) >= (safe_lshift_func_int16_t_s_u(((safe_add_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((((void*)0 != &g_1918[0]) || l_2146) == l_2110), l_2110)), 11)), l_2108)), 2UL)) > l_2147), 3)))) == l_2146) , l_2148[0][1])) != &g_1167)))), (*g_1167)))) <= (**g_634))) ^ 0x03L) > l_2129), g_79, l_2152[0], (*g_635));
                    (*g_36) = ((safe_add_func_int16_t_s_s(((((*l_2155) = &g_670) == l_2156) , (**g_1166)), (safe_mod_func_uint32_t_u_u(4294967292UL, ((safe_add_func_uint32_t_u_u(l_2161, l_2114)) , (-1L)))))) <= (**g_753));
                }
                else
                { 
                    return l_2110;
                }
                l_2096[0] ^= (-7L);
                (*g_997) = func_38(l_2114, (~(safe_lshift_func_int8_t_s_u((safe_add_func_int16_t_s_s((((*l_2177) = ((l_2167 == (&g_1166 != (void*)0)) >= (safe_sub_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u(((*g_1920) ^= (((18446744073709551615UL | (g_2174 <= 0xE090L)) < g_2175) >= l_2151)), 65535UL)) & l_2176), g_100)))) & 0x5AL), 1UL)), g_954[2]))), l_2161, (****g_751));
                if ((**g_997))
                    continue;
                l_2089[4] = l_2178;
            }
            for (g_337 = 0; (g_337 == (-4)); --g_337)
            { 
                uint32_t l_2181[6] = {1UL,1UL,1UL,1UL,1UL,1UL};
                int64_t **l_2182 = &g_55[0][0][0];
                int32_t l_2191 = 0xD810803CL;
                int i;
                l_2191 &= ((l_2181[0] != (l_2182 == (void*)0)) , ((safe_lshift_func_uint8_t_u_s((((void*)0 != l_2185) || (safe_mod_func_uint16_t_u_u(65535UL, ((safe_rshift_func_uint8_t_u_u(((((***g_1443) || l_2129) >= l_2097[3][0]) < l_2181[0]), 0)) , 1L)))), 4)) < l_2128));
            }
        }
        else
        { 
            int64_t l_2196 = 0L;
            uint64_t l_2216[2];
            int32_t l_2217 = (-5L);
            int32_t l_2229 = 0xE5C6B47BL;
            int32_t l_2230 = (-1L);
            int32_t l_2233 = 0L;
            int32_t l_2236[1];
            int64_t l_2237[7] = {0x9E62301CF484B5EELL,(-10L),0x9E62301CF484B5EELL,0x9E62301CF484B5EELL,(-10L),0x9E62301CF484B5EELL,0x9E62301CF484B5EELL};
            uint16_t l_2245 = 0x548AL;
            int32_t l_2284 = 0x4730E92FL;
            uint32_t l_2285 = 0xB9FE29F1L;
            uint32_t l_2336 = 0x2A3EDA01L;
            int16_t l_2338 = (-4L);
            int64_t l_2340 = 0x70EDC5ECF8BD7A0FLL;
            int i;
            for (i = 0; i < 2; i++)
                l_2216[i] = 18446744073709551614UL;
            for (i = 0; i < 1; i++)
                l_2236[i] = 0x79C70954L;
            (*g_36) = (l_2196 = (((safe_lshift_func_uint8_t_u_u(((**g_1166) >= (safe_lshift_func_uint8_t_u_u(0UL, 0))), 0)) ^ (*l_2178)) , 0L));
            if (((l_2217 &= (safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int64_t_s(((*g_635) = (safe_mod_func_int16_t_s_s(((((!l_2203) ^ ((((safe_sub_func_int8_t_s_s(((**g_1166) && ((*g_1920) , (((((***l_2079) = (safe_mul_func_int8_t_s_s((((safe_mod_func_int8_t_s_s(l_2196, l_2196)) || (safe_sub_func_uint64_t_u_u((+((safe_lshift_func_int16_t_s_u((!(-1L)), (((****g_751) = l_2216[0]) && (***g_752)))) > l_2216[0])), l_2085))) && 0x9A3D2B5A537EA74DLL), 4UL))) != 0x7F7AL) < l_2092[0]) | l_2115))), g_154)) | (**g_1919)) != l_2216[0]) , 0x6AC9L)) & 0xA0B4290D126F642CLL) , (-3L)), (**g_1919)))))), g_302))) == g_1175[3][0][2]))
            { 
                uint32_t l_2228 = 0xC88A6E0BL;
                int32_t l_2234 = 0xE44D0ACDL;
                int32_t l_2235[3][3][2] = {{{0L,0L},{0xBE3D4309L,0L},{0L,0xBE3D4309L}},{{0L,0L},{0xBE3D4309L,0L},{0L,0xBE3D4309L}},{{0L,0L},{0xBE3D4309L,0L},{0L,0xBE3D4309L}}};
                int32_t l_2240 = 0xA79FA518L;
                uint8_t l_2255 = 0UL;
                int i, j, k;
                for (g_1082 = 0; (g_1082 > (-4)); g_1082--)
                { 
                    uint32_t l_2220 = 0x026FA84CL;
                    uint8_t **l_2227 = &l_2226[0];
                    int32_t l_2231 = 0x555F8BBAL;
                    int32_t l_2232 = 1L;
                    int32_t l_2238 = 1L;
                    int32_t l_2239 = (-1L);
                    int8_t l_2241 = 0xE2L;
                    int32_t l_2242 = 3L;
                    int32_t l_2243 = (-1L);
                    int32_t l_2244[7];
                    int32_t *l_2248 = (void*)0;
                    int32_t *l_2249 = &g_954[2];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_2244[i] = 1L;
                    --l_2220;
                    (*g_997) = func_38(((safe_mul_func_uint16_t_u_u((((((l_2225 = (void*)0) != &g_751) , 0xD58B341E2D076FB6LL) || ((((*l_2227) = l_2226[0]) != l_2084) && 3L)) ^ ((((void*)0 != &g_1166) & l_2228) , (-4L))), l_2228)) ^ l_2216[1]), g_1098[2][0], l_2216[0], l_2196);
                    if (l_2228)
                        break;
                    --l_2245;
                    l_2249 = (l_2248 = &l_2239);
                }
                for (g_204 = 0; (g_204 == 51); g_204 = safe_add_func_uint8_t_u_u(g_204, 4))
                { 
                    uint32_t l_2252 = 0UL;
                    ++l_2252;
                    (*l_2178) = (**g_997);
                }
                l_2255--;
            }
            else
            { 
                int32_t l_2275 = 0L;
                uint32_t ***l_2293 = &g_360;
                uint32_t l_2312 = 0x3DCCD505L;
                if ((l_2115 < ((safe_mul_func_uint8_t_u_u((((((~(safe_mul_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((((0xC3D076C5L < ((65535UL & ((**g_1919) != (((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((g_618 = (safe_mul_func_int8_t_s_s(((l_2275 || (((safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((0x22L >= (safe_add_func_uint8_t_u_u((++g_129[0]), (0L <= 0xECB407CB0BE945D4LL)))) != (*g_1167)), l_2275)), 3)) <= 1L) > l_2284)) <= (*g_1920)), 0xF8L))), 7)), 0x404179B2C3978D11LL)) , g_2076) , l_2095))) < 0x5E139A53L)) <= 0x07C1F4B9EFECF47ALL) || 255UL) > (**g_1919)), l_2275)), 0xD2A4L)) , &g_938[0]) == (void*)0), l_2285))) & 1UL) && 18446744073709551612UL) , l_2233) == (-7L)), g_512)) == 0xB837L)))
                { 
                    (*l_2178) = (safe_add_func_uint8_t_u_u((safe_unary_minus_func_int64_t_s((safe_unary_minus_func_uint32_t_u((safe_add_func_int8_t_s_s((((l_2285 & g_296) ^ ((((!(6UL ^ 1UL)) , (void*)0) == l_2293) >= (safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((((*g_109) < 18446744073709551611UL) < l_2085), (*g_605))), g_976)))) < (*g_1998)), l_2298)))))), g_50));
                }
                else
                { 
                    uint8_t l_2299 = 0x6CL;
                    int32_t ** const **l_2303 = &g_2300;
                    l_2299 |= (*g_1998);
                    (*l_2303) = g_2300;
                    (*g_36) = ((*g_81) ^= (safe_rshift_func_uint8_t_u_s((((safe_div_func_uint32_t_u_u((l_2299 == l_2308), ((***g_1001) = g_2309))) , (safe_lshift_func_uint16_t_u_s((((**g_997) , 4UL) != (((**g_634) = (l_2312 , ((****g_751) = 0x2EF5DD9BF4D75DB0LL))) >= 0x64400D43E6B0C5DELL)), (**g_1166)))) | l_2196), l_2275)));
                }
            }
            for (l_2094 = 0; (l_2094 > (-28)); --l_2094)
            { 
                int32_t l_2334 = 0x0D8C8EF0L;
                int8_t *l_2335 = &g_79;
                int32_t l_2339[7];
                int i;
                for (i = 0; i < 7; i++)
                    l_2339[i] = 0xACFCA972L;
                l_2338 = (safe_lshift_func_uint16_t_u_u(((((((**g_753) , (((((safe_rshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s((((safe_mul_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((**g_634) <= (safe_unary_minus_func_int8_t_s((safe_rshift_func_uint16_t_u_u(0x9EF2L, (((*l_2335) = ((((safe_lshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u(246UL, (((**l_2062) = l_2061) , ((safe_mul_func_int8_t_s_s((l_2237[5] > (((*l_2084) = ((*g_1920) , l_2196)) == g_370)), g_11)) | l_2216[0])))), 5)) ^ l_2334) , (*g_1167)) != (**g_1919))) == 6UL)))))), l_2216[0])), l_2233)) != l_2334) == 0x612F8B81D3E15E87LL), l_2176)) , l_2115), 2)) | g_2174) || l_2216[1]) != (-8L)) > l_2336)) == l_2334) | l_2095) <= (***g_1443)) <= g_520), l_2337));
                l_2342++;
            }
            if (g_37)
                goto lbl_2347;
            for (g_72 = 0; (g_72 >= (-13)); g_72 = safe_sub_func_int16_t_s_s(g_72, 8))
            { 
                return (****g_751);
            }
        }
    }
    else
    { 
        (*g_997) = (void*)0;
lbl_2347:
        l_2095 = 6L;
        if ((0x5F19456CBE952D2FLL >= (((l_2095 , (((*g_1001) = l_2348) == (void*)0)) || ((l_2349[2] = (-1L)) | ((*g_361) |= (safe_div_func_uint32_t_u_u(((((safe_add_func_uint16_t_u_u(0xCA5DL, (safe_sub_func_uint8_t_u_u(g_129[0], l_2356)))) <= l_2357) && l_2358) || l_2092[0]), l_2359))))) | l_2360[2][0][1])))
        { 
            int32_t l_2394 = 0x9A4742CAL;
            uint32_t **l_2428 = &g_605;
            int32_t l_2461[4];
            int32_t *l_2473 = (void*)0;
            uint64_t l_2477 = 1UL;
            int i;
            for (i = 0; i < 4; i++)
                l_2461[i] = 1L;
            for (g_11 = 0; (g_11 >= 0); g_11 -= 1)
            { 
                int32_t **l_2363 = &g_81;
                int32_t l_2397 = 0xE3809712L;
                int32_t **l_2402 = &g_2302;
                int32_t ***l_2401 = &l_2402;
                int64_t * const ***l_2407 = &g_633[3][0][1];
                int64_t * const **** const l_2406 = &l_2407;
                for (l_2039 = 1; (l_2039 <= 5); l_2039 += 1)
                { 
                    int i;
                    l_2375 = func_38(((0xBF7950AAE0F3F866LL <= ((((safe_mod_func_int8_t_s_s((g_1241[l_2039] && g_1241[l_2039]), 0xA1L)) < ((void*)0 == l_2363)) < ((safe_mod_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s(((+g_129[(g_11 + 1)]) && g_1152[g_11]), 0xE8D4C1FEDC4901C9LL)), g_1152[g_11])), 11)) ^ 255UL), l_2085)) <= l_2373)) == l_2374)) , 0L), l_2349[3], (**g_1919), g_1241[l_2039]);
                }
                if (l_2376)
                { 
                    uint64_t l_2385 = 18446744073709551612UL;
                    int64_t l_2386 = 0xB5B34FF2D55D3BE8LL;
                    uint32_t **l_2388 = &g_816;
                    uint32_t ***l_2387 = &l_2388;
                    uint32_t l_2398 = 0x8DBFCDDEL;
                    (*g_36) = ((safe_add_func_uint8_t_u_u(((safe_mul_func_uint32_t_u_u(0xCD2BE11DL, ((0x76L == 0xAAL) < (safe_add_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((l_2385 >= (&g_1750 != &g_1750)), (0L && l_2385))), l_2385))))) != 0xA7F906C0L), 0x3FL)) & l_2386);
                    l_2400 ^= (((l_2387 = (void*)0) == (void*)0) ^ (safe_sub_func_uint32_t_u_u((l_2398 = (safe_sub_func_int32_t_s_s((**l_2363), (((*g_109) = (1L | 1L)) | (!((((*g_605) = l_2394) ^ (safe_lshift_func_uint16_t_u_u(l_2397, 8))) , (-3L))))))), l_2399)));
                    (**l_2363) = ((void*)0 != l_2401);
                    (*g_36) = (l_2403 , (safe_sub_func_uint64_t_u_u(1UL, (l_2406 == (g_2408[2][1][0] = &g_751)))));
                }
                else
                { 
                    int32_t l_2413 = 0x453A6FFEL;
                    uint64_t ***l_2422 = &g_1444;
                    uint64_t ****l_2421 = &l_2422;
                    (*g_81) ^= (safe_add_func_int16_t_s_s(l_2394, (((((-1L) <= l_2413) != (((g_1168 ^ (l_2394 == (g_175 = (safe_div_func_int16_t_s_s((safe_sub_func_int8_t_s_s(l_2418[1], ((safe_rshift_func_uint16_t_u_s(0x22C4L, g_74)) , l_2413))), g_954[2]))))) , l_2421) == &g_1443)) , (*g_109)) > l_2413)));
                    (*g_36) = 1L;
                }
            }
            (*g_997) = func_38(((l_2423 || (0x40L >= (safe_mul_func_int16_t_s_s((l_2394 != (((0x033F47E5L <= (safe_mul_func_uint16_t_u_u((l_2428 != l_2429), l_2430[0][0]))) | l_2394) , 0L)), (*g_1920))))) & l_2431), l_2431, (*g_1920), l_2394);
            for (g_56 = 0; (g_56 != 18); g_56 = safe_add_func_int16_t_s_s(g_56, 9))
            { 
                const uint64_t *****l_2438 = &l_2434[1][6][0];
                int32_t * const ****l_2443[1];
                const int32_t ** const *l_2450 = &g_997;
                const int32_t ** const **l_2449[3];
                int i;
                for (i = 0; i < 1; i++)
                    l_2443[i] = &l_2441;
                for (i = 0; i < 3; i++)
                    l_2449[i] = &l_2450;
                (**g_2446) = ((((((((*l_2438) = l_2434[1][6][0]) != ((&g_1167 == &l_2149) , ((safe_rshift_func_int8_t_s_s(((((g_2444 = l_2441) != l_2449[2]) , l_2451) != (void*)0), l_2394)) , &g_1422))) != l_2454[0]) , (void*)0) != (void*)0) , l_2455) ^ l_2394);
                for (l_2093 = (-15); (l_2093 <= (-5)); l_2093 = safe_add_func_int32_t_s_s(l_2093, 9))
                { 
                    int32_t l_2462 = 0x50839589L;
                    (***g_2445) &= (safe_div_func_uint8_t_u_u(1UL, l_2460));
                    (***g_2445) = (*g_998);
                    --l_2465;
                    (*g_36) = ((**g_2446) &= l_2468);
                }
                (**g_2446) = l_2469[2];
                for (g_11 = 0; (g_11 == 0); g_11 = safe_add_func_int64_t_s_s(g_11, 1))
                { 
                    int32_t *l_2472 = &l_2096[0];
                    int8_t *l_2476 = &l_2092[0];
                    l_2473 = l_2472;
                    (*g_81) |= 6L;
                    (*g_2447) = ((!((*l_2476) |= l_2475)) | ((***l_2453) = l_2477));
                }
            }
        }
        else
        { 
            int64_t l_2484 = 1L;
            uint16_t ****l_2499 = &g_1918[0];
            int64_t l_2500 = (-1L);
            int32_t l_2508 = 1L;
            uint16_t l_2509 = 65535UL;
            int8_t l_2531 = (-1L);
            uint32_t l_2548 = 0x2797EF6EL;
            if (((void*)0 != l_2478))
            { 
                uint8_t l_2479 = 0xC8L;
                int8_t *l_2486 = &l_2431;
                (*g_997) = func_38(l_2479, ((*g_109) == ((*g_361) >= (((((&g_1357[2][2][0] != &g_1357[2][2][0]) < ((*l_2486) = (safe_div_func_int32_t_s_s(((g_175 = (((***g_2445) &= l_2484) | (+(l_2479 , (**g_1166))))) , (-10L)), 0x2069CC72L)))) & l_2484) < l_2484) == (-6L)))), l_2479, l_2487);
                return l_2484;
            }
            else
            { 
                int16_t l_2490 = 5L;
                int32_t l_2503 = (-1L);
                int32_t l_2507 = 1L;
                int16_t *l_2538 = &g_1627;
                int16_t **l_2537 = &l_2538;
                if (((((safe_add_func_uint16_t_u_u((((((l_2490 , (safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u(255UL, 0)), (*g_1167)))) , (safe_div_func_uint64_t_u_u((**g_1444), 0x773CC981A81CEC02LL))) >= g_1175[2][0][0]) && (((((!(l_2498 != l_2499)) , (****g_2444)) & l_2500) , 0xFBL) <= 0L)) >= l_2501), g_954[2])) > l_2502) && l_2490) || (*g_1920)))
                { 
                    int32_t *l_2504 = &l_2096[0];
                    int32_t *l_2505 = &g_37;
                    int32_t *l_2506[3][3][4] = {{{&l_2096[0],&l_2096[0],&l_2374,&l_2096[0]},{&l_2096[0],&l_2094,&l_2094,&l_2096[0]},{&l_2094,&l_2096[0],&l_2094,&l_2094}},{{&l_2096[0],&l_2096[0],&l_2374,&l_2096[0]},{&l_2096[0],&l_2094,&l_2094,&l_2096[0]},{&l_2094,&l_2096[0],&l_2094,&l_2094}},{{&l_2096[0],&l_2096[0],&l_2374,&l_2096[0]},{&l_2096[0],&l_2094,&l_2094,&l_2096[0]},{&l_2094,&l_2096[0],&l_2094,&l_2094}}};
                    uint8_t **l_2519 = &l_2226[0];
                    int i, j, k;
                    l_2509++;
                    (*g_81) |= ((l_2512[1] | ((l_2509 ^ ((safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(((safe_add_func_uint16_t_u_u(0xE6FFL, (&g_129[0] == ((*l_2519) = &g_618)))) ^ ((safe_mod_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s((1L < ((+((*g_361) = ((safe_mul_func_uint16_t_u_u(l_2507, (*g_1920))) != l_2531))) != l_2500)), g_536)), 0xD3L)) > 4294967295UL) < l_2532[3]) == l_2533), l_2490)) && 0xA74FAEEF8C8917F7LL)), 15)), (-1L))) > (**g_1166))) , (**g_1919))) || l_2507);
                }
                else
                { 
                    int16_t l_2534[5][3][3] = {{{0x3A3CL,0x4FC1L,0xE118L},{0x72BBL,(-8L),(-8L)},{(-8L),0x3A3CL,0xE118L}},{{(-10L),0x017DL,0x358BL},{1L,8L,0x4FC1L},{0x05F3L,0x6148L,0x05F3L}},{{0x4FC1L,8L,1L},{0x358BL,0x017DL,(-10L)},{0xE118L,0x3A3CL,(-8L)}},{{(-8L),(-8L),0x72BBL},{0xE118L,0x4FC1L,0x3A3CL},{0x358BL,0x72BBL,0xB0C2L}},{{0x4FC1L,0x7CE6L,0x7CE6L},{0x05F3L,0x358BL,0xB0C2L},{1L,0xEF05L,0x3A3CL}}};
                    uint32_t l_2550 = 4294967295UL;
                    int i, j, k;
                    (*g_36) ^= ((void*)0 == (**g_751));
                    (***g_2445) = l_2534[1][2][1];
                    (*g_81) ^= (((((safe_rshift_func_int8_t_s_s(((*g_1167) ^ ((((void*)0 == l_2537) >= ((((safe_rshift_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(((l_2484 , (safe_sub_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(g_37, l_2547)), g_56))) , l_2534[1][2][1]), l_2500)), l_2490)) | l_2548) & 0xCA048C49F85F0809LL) || (-3L))) <= l_2503)), l_2549[0][1][0])) | l_2550) | g_2175) | 0xCB03B6AADC2F6E37LL) , l_2551);
                }
                for (g_636 = (-7); (g_636 <= (-1)); ++g_636)
                { 
                    uint32_t l_2559 = 1UL;
                    int32_t l_2568 = 0L;
                    l_2507 &= (safe_div_func_int32_t_s_s((-6L), (****g_2444)));
                    --l_2556;
                    (***g_2445) = (1UL == 0x8EC6L);
                    l_2569[0] = func_38(l_2503, ((((((((++l_2559) >= ((--(**g_1444)) ^ l_2490)) && l_2564[0][1][1]) | (((~(((safe_add_func_uint8_t_u_u((0xBDF7L < ((*g_361) ^ (*g_36))), (1L ^ l_2531))) ^ 0L) , l_2507)) || l_2531) < l_2507)) > l_2507) > 250UL) , l_2531) ^ l_2548), (*g_1920), l_2568);
                    (*g_36) = ((*g_2447) = (*g_81));
                }
                for (g_1872 = 0; (g_1872 <= 4); g_1872 += 1)
                { 
                    int32_t **l_2570 = &g_81;
                    (*g_997) = ((*l_2570) = &l_2503);
                    return (***g_752);
                }
            }
            (***g_2445) = (l_2571 <= (***g_1443));
        }
    }
    return (**g_753);
}



static int32_t  func_2(uint8_t  p_3, int16_t  p_4, int64_t  p_5, uint32_t  p_6, int16_t  p_7)
{ 
    int32_t ****l_2045 = (void*)0;
    int32_t *****l_2044[2][1];
    int32_t *l_2051 = &g_954[2];
    uint8_t *l_2054 = &g_129[1];
    int16_t * const l_2058 = &g_1627;
    int16_t * const *l_2057 = &l_2058;
    uint64_t **l_2059 = &g_109;
    int16_t l_2060[7][5][5] = {{{0L,0xD727L,0x5640L,(-1L),0x4A26L},{(-7L),(-1L),0xBA43L,0x4A26L,7L},{0xBF1FL,0x5664L,(-1L),0x776AL,1L},{0x8D2FL,0x712AL,0xE4F7L,0xE4F7L,0x712AL},{(-1L),(-1L),0xBF1FL,(-1L),0x6A7DL}},{{0L,0L,0L,(-7L),(-1L)},{(-7L),4L,0xEBD3L,0x63A9L,0x79E6L},{0L,0x5640L,(-8L),1L,0xD95BL},{(-1L),0x8124L,0x2446L,0x371DL,(-7L)},{0x8D2FL,(-2L),0L,0xB923L,0x371DL}},{{0xBF1FL,(-1L),0x5664L,(-1L),5L},{0L,0xCA53L,0x0FCCL,(-7L),(-7L)},{(-1L),6L,0xAF7EL,(-1L),(-2L)},{0x5640L,(-1L),7L,0L,(-2L)},{0xE4F7L,1L,0L,(-8L),(-7L)}},{{0L,(-8L),(-1L),0L,5L},{0xD727L,0xE4F7L,0x4349L,0xD95BL,0x371DL},{0x32C9L,0xD727L,(-7L),0xBA33L,(-7L)},{1L,0x371DL,0x371DL,1L,0xD95BL},{(-7L),0L,0x7629L,0xBA43L,0x79E6L}},{{0x6BD5L,0L,(-1L),0x8124L,(-1L)},{0L,0x672BL,1L,0xBA43L,0x6A7DL},{0xBD58L,1L,0x34E7L,1L,0x712AL},{0x712AL,(-2L),0xBA43L,0xBA33L,1L},{0L,0L,0xCA53L,0xD95BL,7L}},{{0xAF7EL,0x79E6L,(-1L),0L,0x2446L},{1L,0xBA33L,0x6BD5L,(-8L),0xBF1FL},{0xBA33L,5L,0x32C9L,0L,0x63A9L},{(-9L),0x63A9L,0x32C9L,(-1L),0L},{1L,(-1L),0x6BD5L,(-7L),4L}},{{0x371DL,(-9L),(-1L),(-1L),0x8124L},{(-1L),0L,0xCA53L,0xB923L,(-8L)},{0L,(-1L),0xBA43L,0x371DL,0xBA43L},{0xEBD3L,0xEBD3L,0x34E7L,1L,1L},{(-1L),0xAF7EL,1L,0x63A9L,(-1L)}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_2044[i][j] = &l_2045;
    }
    (*g_997) = func_38((((safe_rshift_func_uint8_t_u_u(((p_3 , (safe_rshift_func_int8_t_s_u((&g_1357[0][2][0] != l_2044[0][0]), 1))) | ((safe_add_func_uint16_t_u_u(((safe_add_func_int32_t_s_s(0L, (safe_unary_minus_func_uint16_t_u((((l_2051 != ((safe_rshift_func_uint8_t_u_u(((*l_2054)++), (((**g_1919) = (p_5 && (0x52L < g_1082))) ^ 0x5492L))) , (void*)0)) , l_2057) != (void*)0))))) , 0x212DL), 1UL)) < p_5)), 3)) , (void*)0) == l_2059), p_5, p_5, l_2060[5][4][4]);
    return (**g_997);
}



static uint32_t  func_12(int64_t  p_13)
{ 
    int8_t l_21 = 6L;
    int8_t *l_34 = &g_35;
    int32_t *l_1833 = &g_953;
    int32_t l_1850 = 0x240F4F8DL;
    int32_t l_1851 = 0x395990BFL;
    int32_t l_1852 = 0L;
    int32_t l_1853[7][3][5] = {{{5L,0x4A273D74L,3L,5L,3L},{0L,0L,1L,0x3DA655F4L,0x60FA6F21L},{0L,0x04C4DBAFL,3L,3L,0x04C4DBAFL}},{{0x60FA6F21L,3L,0x7F85408EL,0x60FA6F21L,1L},{1L,0x04C4DBAFL,(-1L),0x04C4DBAFL,0x4A273D74L},{(-1L),0x7F85408EL,1L,0xC7776E72L,0x7F85408EL}},{{0x4A273D74L,(-1L),(-1L),0x4A273D74L,0xB724CB5FL},{1L,3L,0L,0x7F85408EL,0x7F85408EL},{(-1L),0x4A273D74L,(-1L),0xB724CB5FL,0x4A273D74L}},{{0x7F85408EL,1L,0xC7776E72L,0x7F85408EL,0xC7776E72L},{0L,0L,5L,0x4A273D74L,3L},{(-1L),1L,0xC7776E72L,0xC7776E72L,1L}},{{3L,(-1L),(-1L),3L,0xB724CB5FL},{3L,1L,0L,1L,3L},{(-1L),0L,(-1L),0xB724CB5FL,0L}},{{3L,1L,1L,3L,0xC7776E72L},{3L,0x4A273D74L,5L,0L,0L},{(-1L),3L,(-1L),0xC7776E72L,3L}},{{0L,(-1L),0xB724CB5FL,0L,0xB724CB5FL},{0x7F85408EL,0x7F85408EL,0L,3L,1L},{(-1L),3L,0xB724CB5FL,0xB724CB5FL,3L}}};
    uint8_t l_1854 = 0x2CL;
    int64_t ****l_1907 = (void*)0;
    int32_t *l_1923 = &g_37;
    int64_t **l_1967 = &g_55[0][0][0];
    int32_t l_2003 = 1L;
    uint32_t l_2037[4] = {0x5BABA77BL,0x5BABA77BL,0x5BABA77BL,0x5BABA77BL};
    int8_t l_2038 = 0x8FL;
    int i, j, k;
    return (*l_1833);
}



static int8_t  func_22(uint32_t  p_23)
{ 
    int8_t l_1399 = 6L;
    int32_t ****l_1434[4];
    int32_t *****l_1433[1];
    uint64_t ***l_1446 = (void*)0;
    int16_t l_1455 = 9L;
    uint32_t l_1463 = 0xEDFBD10EL;
    int16_t *l_1519 = &g_579;
    int16_t **l_1518[6][6] = {{&l_1519,&l_1519,&l_1519,&l_1519,&l_1519,&l_1519},{&l_1519,(void*)0,&l_1519,&l_1519,(void*)0,&l_1519},{&l_1519,&l_1519,&l_1519,&l_1519,&l_1519,&l_1519},{&l_1519,&l_1519,&l_1519,&l_1519,&l_1519,&l_1519},{&l_1519,(void*)0,&l_1519,&l_1519,(void*)0,&l_1519},{&l_1519,&l_1519,&l_1519,&l_1519,&l_1519,&l_1519}};
    int8_t l_1542 = 1L;
    uint32_t l_1623 = 1UL;
    uint64_t l_1672 = 0x545D343A69C2231DLL;
    uint32_t l_1737 = 18446744073709551614UL;
    int8_t * const *l_1811[7] = {&g_294,&g_294,&g_294,&g_294,&g_294,&g_294,&g_294};
    int8_t * const **l_1810 = &l_1811[0];
    int8_t * const *** const l_1809 = &l_1810;
    uint8_t l_1822 = 0UL;
    const int32_t l_1832 = 7L;
    int i, j;
    for (i = 0; i < 4; i++)
        l_1434[i] = &g_332;
    for (i = 0; i < 1; i++)
        l_1433[i] = &l_1434[1];
    if ((p_23 , ((*g_36) = ((l_1399 < (l_1399 ^ ((-6L) != (safe_mod_func_uint32_t_u_u((((safe_sub_func_int16_t_s_s(g_129[1], (safe_add_func_uint64_t_u_u(0xD8DCAB062AC06973LL, (p_23 , 0x8A2292CE4A45E1D3LL))))) , l_1399) || l_1399), l_1399))))) < l_1399))))
    { 
        uint32_t l_1410[4][2][1] = {{{0xD173B18DL},{0x9EE4C756L}},{{0xD173B18DL},{0x9EE4C756L}},{{0xD173B18DL},{0x9EE4C756L}},{{0xD173B18DL},{0x9EE4C756L}}};
        int i, j, k;
        for (g_405 = 0; (g_405 == (-21)); g_405 = safe_sub_func_int32_t_s_s(g_405, 2))
        { 
            uint32_t ***l_1408 = &g_360;
            int32_t l_1409 = 0xE92B9E4EL;
            (*g_36) = 0x13DFA3E8L;
            l_1409 |= (l_1408 != (void*)0);
        }
        return l_1410[0][0][0];
    }
    else
    { 
        uint64_t ***l_1421 = (void*)0;
        int32_t l_1423 = 0x4DA9226FL;
        int32_t l_1424 = 0x3A8E7FF1L;
        uint16_t * const l_1501 = &g_534;
        uint16_t * const *l_1500[5][5] = {{(void*)0,&l_1501,&l_1501,&l_1501,(void*)0},{&l_1501,&l_1501,&l_1501,&l_1501,&l_1501},{(void*)0,&l_1501,&l_1501,&l_1501,(void*)0},{&l_1501,&l_1501,&l_1501,&l_1501,&l_1501},{(void*)0,&l_1501,&l_1501,&l_1501,(void*)0}};
        int32_t *l_1532 = (void*)0;
        int64_t *l_1572 = &g_56;
        int32_t l_1599 = (-1L);
        uint8_t l_1630 = 0xD0L;
        int16_t l_1636 = 0xC788L;
        int32_t l_1638[4][2];
        uint32_t l_1648 = 0UL;
        uint32_t l_1651[6];
        uint32_t ***l_1660 = (void*)0;
        uint32_t ***l_1661 = &g_360;
        uint32_t * volatile *l_1753 = &g_816;
        uint32_t * volatile * volatile *l_1752[5][7][6] = {{{(void*)0,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,(void*)0,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,(void*)0,(void*)0,&l_1753},{&l_1753,(void*)0,(void*)0,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,(void*)0}},{{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,(void*)0,(void*)0,&l_1753,(void*)0,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{(void*)0,&l_1753,&l_1753,&l_1753,&l_1753,(void*)0},{(void*)0,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,(void*)0,&l_1753,&l_1753,(void*)0}},{{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,(void*)0},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,(void*)0},{&l_1753,&l_1753,&l_1753,&l_1753,(void*)0,(void*)0},{&l_1753,(void*)0,(void*)0,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,(void*)0},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753}},{{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,(void*)0,(void*)0,&l_1753,(void*)0,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{(void*)0,&l_1753,&l_1753,&l_1753,&l_1753,(void*)0},{(void*)0,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,(void*)0,&l_1753,&l_1753,(void*)0},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,(void*)0}},{{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,(void*)0},{&l_1753,&l_1753,&l_1753,&l_1753,(void*)0,(void*)0},{&l_1753,(void*)0,(void*)0,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,(void*)0},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753},{&l_1753,&l_1753,&l_1753,&l_1753,&l_1753,&l_1753}}};
        uint32_t l_1776 = 0x1CF01E6BL;
        int32_t l_1777 = 0x493937FAL;
        int64_t l_1778 = 0xAA8A0F3431283760LL;
        uint32_t l_1779[4][3][1] = {{{0xDED4950DL},{2UL},{0xCDD248CFL}},{{2UL},{0xDED4950DL},{7UL}},{{0xDED4950DL},{2UL},{0xCDD248CFL}},{{2UL},{0xDED4950DL},{18446744073709551613UL}}};
        int64_t l_1789 = 0x1FEF3A2B805EACEALL;
        uint32_t l_1824 = 1UL;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_1638[i][j] = 8L;
        }
        for (i = 0; i < 6; i++)
            l_1651[i] = 0UL;
        if ((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s(((l_1399 , (0L < ((((l_1421 = l_1421) != g_1422) == (*g_109)) , ((*g_109) = (l_1423 ^= (*g_109)))))) , (p_23 , l_1399)), p_23)) , p_23), l_1424)) != 3UL) , p_23), p_23)), p_23)) , p_23), 7)))
        { 
            uint16_t l_1442 = 0x7E6EL;
            int32_t l_1457 = 0x27D26C8DL;
            int32_t l_1459 = (-1L);
            int32_t l_1460 = 0x7F13726DL;
            int32_t l_1461 = 0x2A236F82L;
            int32_t l_1462 = 0x6194FDF7L;
            uint32_t *l_1478 = &g_204;
            uint16_t **l_1503 = (void*)0;
            uint16_t ***l_1502 = &l_1503;
            for (g_424 = 0; (g_424 <= 0); g_424 += 1)
            { 
                int32_t l_1439 = 0xFCDBDE5DL;
                int32_t l_1452 = 3L;
                int32_t ***l_1456 = &g_278;
                for (g_79 = 0; (g_79 <= 0); g_79 += 1)
                { 
                    uint16_t *l_1435 = &g_892;
                    int32_t **** const *l_1436 = &l_1434[3];
                    int64_t l_1440[2];
                    uint8_t *l_1441 = &g_618;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1440[i] = 0x9CCC69F8E8B1B2C3LL;
                    (*g_36) |= (-3L);
                    (*g_81) = ((((*l_1441) |= ((safe_lshift_func_int16_t_s_u((g_953 , ((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_add_func_uint8_t_u_u((g_154 , p_23), (((*g_109) &= (l_1433[0] == (((*l_1435) = g_520) , l_1436))) <= ((((((((safe_sub_func_int16_t_s_s(g_56, l_1439)) , (***g_1001)) && (*g_361)) <= p_23) || l_1424) && (*g_605)) == g_424) | 0x9E4EBEAB029CC006LL)))), p_23)), l_1440[0])) >= p_23)), 5)) , p_23)) > l_1442) <= l_1424);
                }
                for (g_175 = 0; (g_175 <= 0); g_175 += 1)
                { 
                    uint64_t ** const **l_1445 = &g_1443;
                    int8_t *l_1451[2][5][1] = {{{&g_79},{&g_79},{(void*)0},{&g_79},{&g_79}},{{&g_79},{&g_79},{(void*)0},{&g_79},{&g_79}}};
                    int32_t l_1458[6] = {1L,1L,1L,1L,1L,1L};
                    int i, j, k;
                    (*g_36) = (((((*l_1445) = g_1443) != l_1446) & ((((((l_1457 &= ((*g_605) = ((safe_lshift_func_int16_t_s_s(((safe_mod_func_int8_t_s_s(p_23, (l_1452 &= l_1442))) , (safe_add_func_int16_t_s_s(((((p_23 && ((l_1455 != ((void*)0 != l_1456)) > l_1442)) , 4294967290UL) || 0x65ABEE3BL) , g_301), p_23))), 1)) == p_23))) ^ p_23) | p_23) > 0UL) || 0x70D06EC0L) < (*g_998))) != 0x878495E2L);
                    l_1463--;
                    l_1458[3] = 0L;
                }
            }
            for (g_636 = 0; (g_636 >= 0); g_636 -= 1)
            { 
                uint8_t l_1472 = 251UL;
                int32_t l_1488[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1488[i] = 0xFF429589L;
                for (g_618 = 0; (g_618 <= 0); g_618 += 1)
                { 
                    int16_t *l_1468 = &g_1277;
                    l_1472 = (((0x53E7D062CEA53D8BLL <= (**g_634)) ^ 0L) == (safe_sub_func_int16_t_s_s(((*l_1468) = p_23), (g_953 >= (p_23 >= ((safe_unary_minus_func_uint16_t_u((safe_rshift_func_int8_t_s_s(0x25L, 0)))) | g_618))))));
                    return p_23;
                }
                for (l_1399 = 0; (l_1399 <= 0); l_1399 += 1)
                { 
                    uint16_t l_1475[2][1];
                    int32_t l_1487 = 0x91034829L;
                    int32_t l_1489 = (-7L);
                    int32_t l_1490 = 3L;
                    int32_t l_1491 = (-1L);
                    int32_t l_1492 = 0xE028FD76L;
                    uint16_t l_1493 = 0x53B7L;
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1475[i][j] = 2UL;
                    }
                    l_1475[1][0] &= (safe_lshift_func_int16_t_s_u(p_23, p_23));
                    (*g_36) = (0x092E7C5776DD4037LL && ((safe_add_func_int32_t_s_s(((*g_360) == l_1478), ((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((void*)0 == &g_129[1]), 6)), l_1472)) || (safe_add_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((**g_753) > p_23), 0x4C62046EL)), l_1472))))) == 0x80L));
                    --l_1493;
                    (*g_81) = (-8L);
                }
            }
            l_1460 = (safe_mod_func_int8_t_s_s((safe_mod_func_int8_t_s_s((l_1500[1][0] == ((*l_1502) = (void*)0)), (+((((void*)0 == &g_633[3][0][1]) ^ p_23) | (p_23 & (safe_sub_func_uint64_t_u_u(l_1462, p_23))))))), l_1460));
        }
        else
        { 
            uint64_t *l_1510 = (void*)0;
            uint64_t *l_1511 = &g_926;
            int32_t *l_1531 = (void*)0;
            int32_t l_1593 = 0x52C2E5DFL;
            int32_t l_1595[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
            int16_t *l_1616 = (void*)0;
            int16_t l_1629 = 0x89DCL;
            int32_t l_1640 = 0xED97A4ADL;
            int64_t l_1654 = 8L;
            uint32_t ***l_1658[7] = {&g_360,&g_360,&g_360,&g_360,&g_360,&g_360,&g_360};
            uint32_t ****l_1659[5][6][1] = {{{(void*)0},{&g_1001},{&l_1658[3]},{&l_1658[2]},{&l_1658[3]},{&l_1658[0]}},{{&l_1658[6]},{&l_1658[6]},{&l_1658[6]},{&l_1658[0]},{&l_1658[3]},{&l_1658[2]}},{{&l_1658[3]},{&g_1001},{(void*)0},{&g_1001},{&l_1658[3]},{&l_1658[2]}},{{&l_1658[3]},{&l_1658[0]},{&l_1658[6]},{&l_1658[6]},{&l_1658[6]},{&l_1658[0]}},{{&l_1658[3]},{&l_1658[2]},{&l_1658[3]},{&g_1001},{(void*)0},{&g_1001}}};
            int32_t l_1670 = 0xA118BDCFL;
            uint8_t *l_1671 = &g_175;
            int8_t *l_1673 = &g_1082;
            uint32_t **l_1685[7][5] = {{&g_816,(void*)0,&g_816,&g_816,(void*)0},{(void*)0,&g_816,&g_816,(void*)0,&g_816},{(void*)0,(void*)0,&g_816,(void*)0,(void*)0},{&g_816,(void*)0,&g_816,&g_816,(void*)0},{(void*)0,&g_816,&g_816,(void*)0,&g_816},{(void*)0,(void*)0,&g_816,(void*)0,(void*)0},{&g_816,(void*)0,&g_816,&g_816,(void*)0}};
            int8_t ***l_1691[3];
            int64_t l_1729 = (-1L);
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1691[i] = &g_670;
            if ((!(0xC785190B204505EFLL && ((*l_1511) = (l_1423 , (++(**g_1444)))))))
            { 
                int8_t l_1529 = (-6L);
                int32_t l_1530 = 0xFE4744B2L;
                int32_t l_1543 = (-6L);
                l_1532 = ((safe_rshift_func_uint8_t_u_s((p_23 <= (l_1530 ^= (safe_mod_func_uint16_t_u_u(((((**g_360) = (**g_360)) == (safe_add_func_int16_t_s_s(((void*)0 == l_1518[0][4]), (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((((****g_751) || ((p_23 ^ (safe_unary_minus_func_uint8_t_u((safe_lshift_func_int8_t_s_u(((safe_sub_func_uint8_t_u_u((0x45F9L | 0L), g_372)) < p_23), g_519))))) > l_1423)) > 0L) , 0x50L), l_1529)), 6))))) , g_1098[2][0]), p_23)))), l_1529)) , l_1531);
                for (g_536 = 11; (g_536 >= 29); ++g_536)
                { 
                    int32_t ***l_1544 = &g_278;
                    (*g_36) |= (*g_998);
                    l_1543 &= (0x95FB50FFL > (p_23 , (((**g_360) = (l_1529 , (&g_1277 == (void*)0))) ^ (safe_lshift_func_int8_t_s_s((-8L), ((((safe_unary_minus_func_uint8_t_u((safe_lshift_func_uint8_t_u_s((((safe_mod_func_int8_t_s_s((((&g_1000[0][0][1] != (void*)0) <= p_23) | 0x834BL), p_23)) , &l_1532) != (void*)0), l_1542)))) || 0UL) != l_1530) && 0xADC7L))))));
                    l_1544 = &g_278;
                }
                if (p_23)
                { 
                    int8_t *l_1568 = (void*)0;
                    int8_t *l_1569 = (void*)0;
                    int8_t *l_1570 = &l_1542;
                    int64_t *l_1571[6][2] = {{&g_519,&g_636},{&g_519,&g_636},{&g_519,&g_636},{&g_519,&g_636},{&g_519,&g_636},{&g_519,&g_636}};
                    int32_t l_1573 = (-3L);
                    int i, j;
                    (*g_81) &= ((safe_unary_minus_func_uint16_t_u(((((safe_rshift_func_int8_t_s_u((safe_mod_func_uint8_t_u_u(((safe_div_func_int64_t_s_s((((p_23 | (safe_mul_func_int16_t_s_s(g_154, ((*l_1519) = (safe_mod_func_uint8_t_u_u((p_23 <= (safe_lshift_func_int16_t_s_u(((((safe_mul_func_uint8_t_u_u(g_534, 0x97L)) & ((safe_div_func_uint64_t_u_u((safe_add_func_int16_t_s_s(g_424, (safe_add_func_uint32_t_u_u((safe_div_func_int8_t_s_s(((*l_1570) = ((((((p_23 == 1L) && 0x2591L) != 0xF5083ADAL) , p_23) ^ 4294967290UL) & 65534UL)), 0x82L)), (-9L))))), p_23)) == g_1277)) , l_1571[3][1]) == l_1572), g_704))), g_954[2])))))) != (-7L)) , (-8L)), (***g_752))) | (**g_634)), l_1573)), p_23)) || 0x8C0420D5FAACDBFDLL) > 0x15713BBBL) >= p_23))) ^ 0xA693E56DL);
                    l_1543 = (p_23 | p_23);
                    return p_23;
                }
                else
                { 
                    (*g_81) = 0L;
                }
            }
            else
            { 
                uint64_t l_1574 = 0x6817CD49A8EBAAE1LL;
                int32_t l_1590 = 0xDDBA777EL;
                int32_t l_1597 = 0xC146D193L;
                int32_t l_1598[5];
                uint32_t l_1600 = 0xEDBBF91CL;
                uint16_t l_1615 = 65535UL;
                int8_t l_1639 = 1L;
                int8_t l_1647 = 0xE0L;
                int i;
                for (i = 0; i < 5; i++)
                    l_1598[i] = 0xD1B5032DL;
                l_1574--;
                for (g_424 = 28; (g_424 < 43); g_424 = safe_add_func_int64_t_s_s(g_424, 9))
                { 
                    const uint64_t l_1589[1][4][7] = {{{0x2250B122F48B73FDLL,0x14DBC4DD0C5B9E56LL,0x14DBC4DD0C5B9E56LL,0x2250B122F48B73FDLL,0x14DBC4DD0C5B9E56LL,0x14DBC4DD0C5B9E56LL,0x2250B122F48B73FDLL},{0xEACF06EB67DDB1B3LL,18446744073709551612UL,0xEACF06EB67DDB1B3LL,0xEACF06EB67DDB1B3LL,18446744073709551612UL,0xEACF06EB67DDB1B3LL,0xEACF06EB67DDB1B3LL},{0x2250B122F48B73FDLL,0x2250B122F48B73FDLL,1UL,0x2250B122F48B73FDLL,0x2250B122F48B73FDLL,1UL,0x2250B122F48B73FDLL},{18446744073709551612UL,0xEACF06EB67DDB1B3LL,0xEACF06EB67DDB1B3LL,18446744073709551612UL,0xEACF06EB67DDB1B3LL,0xEACF06EB67DDB1B3LL,18446744073709551612UL}}};
                    int64_t l_1591 = 4L;
                    int32_t l_1592 = 0xBF398063L;
                    int32_t l_1594 = (-6L);
                    int32_t l_1596[1][3];
                    uint8_t *l_1608 = &g_129[0];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1596[i][j] = 0xBD8103D8L;
                    }
                    l_1592 |= (0xEDL >= (((l_1590 = (safe_rshift_func_uint16_t_u_u((safe_add_func_int16_t_s_s((safe_mod_func_int8_t_s_s((((*l_1519) |= 0x6C9DL) > g_98[4][0][0]), ((safe_add_func_int16_t_s_s((1L == p_23), (safe_lshift_func_int16_t_s_s(0x45F1L, g_98[4][0][0])))) , l_1574))), 1L)), l_1589[0][3][6]))) > g_60) > l_1591));
                    if (l_1589[0][1][0])
                        break;
                    ++l_1600;
                    l_1623 = (safe_mod_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(p_23, ((((g_1152[0] , (+((++(*l_1608)) || (safe_div_func_uint8_t_u_u(g_915, (safe_rshift_func_uint8_t_u_u(p_23, 2))))))) >= l_1615) > (l_1616 != ((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_u(((((**g_634) ^= ((p_23 , p_23) , (****g_751))) > (*g_109)) <= 0x3629853AL), p_23)), g_79)), p_23)) , l_1616))) >= l_1596[0][2]))), 0x622D37C4L));
                }
                for (l_1424 = 0; (l_1424 > (-23)); l_1424 = safe_sub_func_int16_t_s_s(l_1424, 1))
                { 
                    int16_t l_1626 = 1L;
                    int32_t l_1628 = 0L;
                    int32_t l_1633 = 0x3CFA8B82L;
                    int32_t l_1634 = 0x1D62D267L;
                    int32_t l_1635 = (-8L);
                    int32_t l_1637 = 0xD8EB2B96L;
                    int32_t l_1641 = (-3L);
                    int32_t l_1642 = 0x3B7E0BF9L;
                    int32_t l_1643 = (-1L);
                    int32_t l_1644 = (-1L);
                    int32_t l_1645 = 0x4FAD239CL;
                    int32_t l_1646 = 0xA939BE9AL;
                    (*g_997) = (g_36 = (g_81 = (l_1532 = &g_69)));
                    if (p_23)
                        continue;
                    l_1630--;
                    l_1532 = func_38((*g_36), l_1626, p_23, l_1574);
                    l_1648++;
                }
                l_1651[1]--;
            }
            --g_1655;
lbl_1738:
            (*g_36) = (((l_1660 = l_1658[6]) != l_1661) > ((*g_81) | (((*l_1673) |= (safe_sub_func_uint8_t_u_u(((l_1672 = (((*l_1671) |= (safe_mul_func_uint8_t_u_u((((safe_sub_func_uint16_t_u_u((p_23 , 0x5006L), (safe_sub_func_uint64_t_u_u((((p_23 || g_60) <= g_915) | l_1670), 18446744073709551611UL)))) > g_154) != 4UL), 0x5AL))) == 1L)) && p_23), p_23))) | p_23)));
            for (l_1593 = (-14); (l_1593 > 28); l_1593 = safe_add_func_uint32_t_u_u(l_1593, 5))
            { 
                int64_t ***l_1678 = &g_753;
                int32_t *l_1710 = &l_1593;
                for (g_74 = (-2); (g_74 <= 47); ++g_74)
                { 
                    int8_t l_1686[3][3][6] = {{{0x08L,0L,0x08L,0x08L,0L,0x08L},{0x08L,0L,0x08L,0x08L,0L,0x08L},{0x08L,0L,0x08L,0x08L,0L,0x08L}},{{0x08L,0L,0x08L,0x08L,0L,0x08L},{0x08L,0L,0x08L,0x08L,0L,0x08L},{0x08L,0L,0x08L,0x08L,0L,0x08L}},{{0x08L,0L,0x08L,0x08L,0L,0x08L},{0x08L,0L,0x08L,0x08L,0L,0x08L},{0x08L,0L,0x08L,0x08L,0L,0x08L}}};
                    int i, j, k;
                    l_1686[0][0][4] = (p_23 , ((((((void*)0 != l_1678) | (*g_998)) , ((safe_rshift_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((*l_1519) = g_1098[1][0]), ((p_23 || (safe_lshift_func_int16_t_s_s((l_1685[5][1] != &g_816), 12))) && p_23))), p_23)) , 65526UL)) , g_1241[0]) >= g_616[2][0][2]));
                    if ((*g_998))
                        continue;
                }
                for (g_405 = (-9); (g_405 <= (-11)); g_405 = safe_sub_func_int32_t_s_s(g_405, 8))
                { 
                    uint16_t l_1696 = 0xE65BL;
                    uint64_t l_1709 = 6UL;
                    int32_t *l_1712 = &g_616[0][1][0];
                    int32_t **l_1711 = &l_1712;
                    uint64_t l_1713 = 1UL;
                    int32_t l_1714 = (-8L);
                    uint64_t **l_1728 = (void*)0;
                    if (p_23)
                        break;
                    l_1713 |= ((*g_81) = (((*g_36) && (((safe_rshift_func_uint16_t_u_s((l_1691[2] == ((((*l_1501) = ((0x56L < ((**g_1444) ^ (safe_sub_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(((((*l_1711) = func_38(l_1696, ((((safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((*l_1519) = (safe_sub_func_int32_t_s_s((l_1696 , (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((l_1595[0] = (safe_sub_func_int64_t_s_s(((0xD668A5B6F19FB407LL >= (*g_109)) || p_23), 0L))), l_1709)), l_1709))), p_23))), 7)), 0x33L)) , (void*)0) == l_1710) < 4UL), l_1709, (****g_751))) == (void*)0) | g_100), (***g_1001))), 0xEB10B25CL)))) != 0xB2A598D405D3F2AELL)) && 0xBEFDL) , &g_939)), 0)) & p_23) < 0L)) , p_23));
                    l_1729 = ((l_1714 = ((p_23 > 18446744073709551615UL) != p_23)) || (safe_rshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(0UL, ((safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int16_t_s(((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_u((l_1714 , (((*l_1671)++) == ((void*)0 != l_1728))), p_23)) | g_536), 7)) > 0L))), 1UL)) && 255UL))), 1)));
                    if (g_372)
                        goto lbl_1782;
                    return p_23;
                }
                for (l_1423 = 0; (l_1423 <= 0); l_1423 += 1)
                { 
                    int32_t *l_1736[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1736[i] = &g_616[1][0][0];
                    (*g_81) = (safe_mul_func_uint16_t_u_u(((&g_1422 != &g_1443) > (((safe_rshift_func_uint8_t_u_s(g_1152[l_1423], 4)) , (safe_sub_func_uint64_t_u_u(g_1152[l_1423], (p_23 != (g_1175[0][2][2] | ((g_370 = ((g_1152[l_1423] >= (*l_1710)) , g_50)) , 5UL)))))) == l_1737)), p_23));
                    if ((*l_1710))
                        continue;
                }
                if (g_56)
                    goto lbl_1738;
            }
            if ((~((**l_1660) == &p_23)))
            { 
                int32_t l_1744 = 0x765E3C22L;
                for (l_1455 = 0; (l_1455 <= 8); ++l_1455)
                { 
                    uint64_t l_1748 = 0x59C5FDB17EEA64B8LL;
                    uint32_t * volatile * volatile **l_1751[5][5][5] = {{{&g_1749,&g_1749,(void*)0,&g_1749,(void*)0},{&g_1749,&g_1749,&g_1749,&g_1749,&g_1749},{&g_1749,&g_1749,(void*)0,&g_1749,&g_1749},{(void*)0,&g_1749,&g_1749,&g_1749,(void*)0},{&g_1749,&g_1749,(void*)0,&g_1749,&g_1749}},{{&g_1749,(void*)0,&g_1749,(void*)0,&g_1749},{&g_1749,(void*)0,&g_1749,&g_1749,(void*)0},{&g_1749,&g_1749,&g_1749,&g_1749,&g_1749},{&g_1749,&g_1749,&g_1749,&g_1749,&g_1749},{&g_1749,&g_1749,(void*)0,&g_1749,(void*)0}},{{&g_1749,&g_1749,&g_1749,(void*)0,&g_1749},{&g_1749,&g_1749,&g_1749,&g_1749,&g_1749},{(void*)0,&g_1749,&g_1749,&g_1749,&g_1749},{&g_1749,(void*)0,&g_1749,&g_1749,&g_1749},{&g_1749,&g_1749,&g_1749,&g_1749,&g_1749}},{{&g_1749,&g_1749,(void*)0,&g_1749,&g_1749},{&g_1749,(void*)0,&g_1749,&g_1749,&g_1749},{&g_1749,&g_1749,&g_1749,(void*)0,(void*)0},{&g_1749,&g_1749,&g_1749,(void*)0,&g_1749},{&g_1749,(void*)0,(void*)0,&g_1749,&g_1749}},{{&g_1749,&g_1749,&g_1749,&g_1749,(void*)0},{&g_1749,&g_1749,&g_1749,(void*)0,&g_1749},{&g_1749,(void*)0,&g_1749,(void*)0,&g_1749},{&g_1749,&g_1749,(void*)0,&g_1749,(void*)0},{&g_1749,(void*)0,&g_1749,&g_1749,&g_1749}}};
                    int i, j, k;
                    if (p_23)
                        break;
                    (*g_36) = ((safe_mul_func_int16_t_s_s((0xBF8E59028830FF6BLL && p_23), l_1744)) | ((*l_1501) = ((((*l_1519) = (safe_div_func_uint64_t_u_u((((-3L) | (*g_635)) <= ((((safe_unary_minus_func_int64_t_s((l_1744 && 0UL))) >= p_23) > p_23) < g_976)), l_1748))) & g_1082) > 65530UL)));
                    l_1752[3][6][2] = g_1749;
                }
            }
            else
            { 
                uint16_t l_1771 = 3UL;
                const int32_t l_1772 = (-6L);
                int64_t *l_1773 = (void*)0;
                int64_t *l_1774 = &g_915;
                int32_t l_1775 = 0L;
                l_1776 |= ((p_23 >= ((safe_sub_func_int64_t_s_s((l_1775 = ((*l_1774) = ((*g_635) |= ((***g_752) |= ((g_1277 = ((*l_1519) = ((((*l_1673) = 0xB2L) == (safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((+((safe_add_func_int16_t_s_s(p_23, (safe_lshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(p_23, (safe_mul_func_uint16_t_u_u((1L >= ((*g_998) <= (l_1771 = p_23))), l_1772)))), g_129[0])) , 65533UL), 6)))) ^ l_1772)), 0)), 0xA8L))) ^ (*g_109)))) || 0xDAC2L))))), (-1L))) && 0L)) >= p_23);
            }
        }
lbl_1782:
        l_1779[3][1][0]--;
        for (l_1737 = 0; (l_1737 <= 46); l_1737 = safe_add_func_int32_t_s_s(l_1737, 9))
        { 
            uint8_t l_1804 = 0xCAL;
            int32_t *l_1807 = &g_72;
            for (g_337 = 0; (g_337 <= 4); g_337 += 1)
            { 
                int8_t *l_1791 = &l_1399;
                int64_t *****l_1794 = (void*)0;
                int32_t *l_1796 = &g_954[2];
                for (l_1455 = 3; (l_1455 >= 0); l_1455 -= 1)
                { 
                    int8_t *l_1792[1][3];
                    int32_t l_1793[2][5] = {{5L,0x0D054386L,0x4CCC75D5L,0x0D054386L,5L},{5L,0x0D054386L,0x4CCC75D5L,0x0D054386L,5L}};
                    uint8_t *l_1795 = &g_175;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1792[i][j] = &l_1399;
                    }
                    (*g_36) = (p_23 > ((*l_1795) = ((safe_lshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s((l_1789 > (safe_unary_minus_func_int16_t_s((-10L)))), ((*l_1519) = g_534))), (g_618 <= ((((l_1793[1][1] = (((l_1791 == l_1792[0][1]) != 0xFC70199F6B725554LL) , p_23)) , (void*)0) == l_1794) , 1UL)))) && 0x5DL)));
                    g_1797[1][1][2] = l_1796;
                }
                (*g_997) = (*g_997);
                for (g_370 = 4; (g_370 >= 0); g_370 -= 1)
                { 
                    int8_t l_1800 = 0x23L;
                    int32_t l_1803 = 0x6D9B2854L;
                    l_1800 &= ((p_23 &= ((***l_1661) = (*l_1796))) , (safe_rshift_func_uint8_t_u_s(0xF1L, 5)));
                    l_1803 = (safe_lshift_func_uint8_t_u_u(g_579, 5));
                    (*l_1796) ^= 0xEAE6207DL;
                    if (p_23)
                        continue;
                    (*g_997) = func_38(p_23, g_1277, g_1082, (((*g_997) == (void*)0) < 0x8CL));
                }
                for (g_704 = 0; (g_704 <= 0); g_704 += 1)
                { 
                    int32_t *l_1808 = &g_72;
                    ++l_1804;
                    (*g_997) = (l_1808 = l_1807);
                    l_1532 = l_1796;
                    return p_23;
                }
            }
            (*g_997) = (*g_997);
            if ((l_1809 == (void*)0))
            { 
                return p_23;
            }
            else
            { 
                int32_t l_1823[7];
                int i;
                for (i = 0; i < 7; i++)
                    l_1823[i] = (-4L);
                l_1824 &= ((((****g_751) = (*l_1807)) | (((safe_div_func_uint64_t_u_u((**g_1444), (safe_sub_func_int16_t_s_s((p_23 >= (p_23 > 65527UL)), (((*g_635) &= ((((*g_816) = (safe_sub_func_uint64_t_u_u((p_23 <= (safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(g_616[4][0][2], 7)), (*g_81)))), l_1822))) , (-3L)) , p_23)) || (*g_635)))))) | (*g_109)) <= 0x06L)) >= l_1823[2]);
                (*g_36) &= ((*l_1807) = ((safe_lshift_func_uint16_t_u_u(0x3A06L, 15)) & (p_23 != (g_1277 = (+0xEE234F595434B192LL)))));
            }
            (*g_36) = (safe_lshift_func_int8_t_s_u(p_23, 1));
            (*g_36) = (p_23 ^ (l_1423 = (safe_lshift_func_int8_t_s_s(l_1832, 2))));
        }
    }
    return p_23;
}



static uint8_t  func_26(int8_t  p_27, int32_t * p_28)
{ 
    uint32_t l_46 = 0x6A9CBDE6L;
    int64_t *l_47 = &g_48;
    uint64_t *l_49 = &g_50;
    uint32_t *l_59 = &g_60;
    uint8_t *l_1394[6];
    int16_t *l_1397 = &g_405;
    const int32_t l_1398 = 0x020C8D9BL;
    int i;
    for (i = 0; i < 6; i++)
        l_1394[i] = &g_129[1];
    (*g_997) = func_38(((((func_43(((!((*p_28) = 0L)) < (((*l_59) ^= (((l_46 , ((*l_47) = p_27)) > (++(*l_49))) < (g_11 , (safe_lshift_func_int16_t_s_u(((g_55[0][0][0] != l_49) , (safe_rshift_func_uint16_t_u_u(p_27, l_46))), 11))))) | l_46))) >= p_27) > 9L) || g_424) || 0xDDL), p_27, g_616[0][1][0], p_27);
    (*p_28) ^= ((*g_81) ^= ((l_46 , (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((g_129[0] ^= 0x60L), 7)), g_704))) & (safe_mod_func_uint32_t_u_u((l_46 , (((l_1397 == l_1397) > 8UL) & l_46)), l_1398))));
    return l_1398;
}



static int32_t * func_38(int32_t  p_39, int32_t  p_40, uint16_t  p_41, int64_t  p_42)
{ 
    uint32_t l_1133 = 1UL;
    int32_t l_1142 = 0L;
    int32_t ***l_1153[6] = {&g_278,&g_278,&g_278,&g_278,&g_278,&g_278};
    uint32_t l_1203 = 18446744073709551615UL;
    uint32_t ***l_1212 = (void*)0;
    int8_t l_1237[5][7][2] = {{{1L,4L},{4L,1L},{4L,4L},{1L,4L},{4L,1L},{4L,4L},{1L,4L}},{{4L,1L},{4L,4L},{1L,4L},{4L,1L},{4L,4L},{1L,4L},{4L,1L}},{{4L,4L},{1L,4L},{4L,1L},{4L,4L},{1L,4L},{4L,1L},{4L,4L}},{{1L,4L},{4L,1L},{4L,4L},{1L,4L},{4L,5L},{1L,1L},{5L,1L}},{{1L,5L},{1L,1L},{5L,1L},{1L,5L},{1L,1L},{5L,1L},{1L,5L}}};
    int32_t l_1314 = 0x191DCACFL;
    int32_t *l_1336 = &l_1142;
    uint32_t *****l_1372 = &g_1000[0][0][1];
    uint64_t **l_1389 = &g_109;
    int i, j, k;
    for (g_56 = 2; (g_56 >= (-29)); g_56 = safe_sub_func_int8_t_s_s(g_56, 9))
    { 
        const int8_t l_1138 = 0x01L;
        int32_t l_1140 = 0x38925E62L;
        const uint16_t *l_1143 = &g_424;
        uint32_t *****l_1170 = &g_1000[2][0][0];
        int32_t ***l_1180 = &g_278;
        int16_t *l_1182 = &g_579;
        int16_t **l_1181 = &l_1182;
        const uint32_t *l_1216 = (void*)0;
        const uint32_t **l_1215 = &l_1216;
        const uint32_t ***l_1214[3];
        int32_t l_1220 = 0xD599D113L;
        int32_t l_1221 = 0xDA3743F6L;
        int32_t l_1222 = 0xF2482FFCL;
        int32_t l_1223 = 0x05849C97L;
        int32_t l_1224[5] = {9L,9L,9L,9L,9L};
        int32_t l_1295[4];
        const uint32_t * const *l_1376 = &l_1216;
        const uint32_t * const **l_1375 = &l_1376;
        const uint32_t * const ***l_1374[2];
        const uint32_t * const ****l_1373 = &l_1374[0];
        int i;
        for (i = 0; i < 3; i++)
            l_1214[i] = &l_1215;
        for (i = 0; i < 4; i++)
            l_1295[i] = 0xA3BD969AL;
        for (i = 0; i < 2; i++)
            l_1374[i] = &l_1375;
    }
    for (g_296 = (-22); (g_296 <= 45); g_296++)
    { 
        uint64_t **l_1388 = &g_109;
        uint64_t ***l_1387[7][1][5] = {{{&l_1388,&l_1388,&l_1388,(void*)0,(void*)0}},{{&l_1388,&l_1388,&l_1388,&l_1388,&l_1388}},{{(void*)0,&l_1388,&l_1388,&l_1388,(void*)0}},{{&l_1388,&l_1388,&l_1388,&l_1388,&l_1388}},{{(void*)0,(void*)0,&l_1388,&l_1388,&l_1388}},{{&l_1388,&l_1388,&l_1388,&l_1388,&l_1388}},{{&l_1388,&l_1388,&l_1388,(void*)0,(void*)0}}};
        int i, j, k;
        l_1389 = (void*)0;
    }
    return &g_953;
}



static uint8_t  func_43(uint64_t  p_44)
{ 
    uint8_t l_545 = 0x3BL;
    uint8_t l_547 = 255UL;
    int32_t l_583[2];
    uint32_t *l_606 = &g_154;
    int32_t *l_607 = (void*)0;
    int32_t ****l_647 = &g_332;
    int32_t *****l_646 = &l_647;
    uint32_t l_747 = 1UL;
    uint8_t l_748[6][6] = {{1UL,0xACL,0xACL,1UL,0xACL,0xACL},{1UL,0xACL,0xACL,1UL,0xACL,0xACL},{1UL,0xACL,0xACL,1UL,0xACL,0xACL},{1UL,0xACL,0xACL,1UL,0xACL,0xACL},{1UL,0xACL,0xACL,1UL,0xACL,0xACL},{1UL,0xACL,0xACL,1UL,0xACL,0xACL}};
    const int8_t *l_782 = &g_35;
    const int8_t **l_781[3];
    int64_t ***l_855 = &g_753;
    uint16_t *l_857 = (void*)0;
    uint16_t **l_856 = &l_857;
    uint16_t l_882 = 0UL;
    int8_t ** const *l_933 = &g_670;
    int32_t l_988 = 1L;
    uint32_t *****l_1002 = &g_1000[1][0][1];
    uint32_t *****l_1003 = &g_1000[2][0][1];
    uint32_t l_1029 = 1UL;
    uint32_t l_1047 = 0xC04088C3L;
    int32_t l_1083[1];
    int i, j;
    for (i = 0; i < 2; i++)
        l_583[i] = (-3L);
    for (i = 0; i < 3; i++)
        l_781[i] = &l_782;
    for (i = 0; i < 1; i++)
        l_1083[i] = 0L;
    for (g_37 = 0; (g_37 <= 0); g_37 += 1)
    { 
        uint16_t l_66 = 0x67D6L;
        uint16_t *l_533 = &g_534;
        uint16_t *l_535 = &g_536;
        int64_t *l_543 = &g_519;
        int32_t l_544 = 0x0619FA6EL;
        int8_t *l_546 = &g_79;
        const int64_t *l_559 = &g_56;
        const int64_t **l_558 = &l_559;
        int16_t *l_578 = &g_579;
        int32_t l_580 = 1L;
        int32_t l_609 = 0x26560CEEL;
        int32_t l_614 = (-1L);
        int32_t l_615 = 0x31C20F20L;
        int32_t l_617[5][7] = {{0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL},{0x6B83C271L,0xCB7329FAL,0x6B83C271L,0xCB7329FAL,0x6B83C271L,0xCB7329FAL,0x6B83C271L},{0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL},{0x6B83C271L,0xCB7329FAL,0x6B83C271L,0xCB7329FAL,0x6B83C271L,0xCB7329FAL,0x6B83C271L},{0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL,0xD86FA23DL}};
        uint16_t l_649 = 1UL;
        int64_t ****l_750 = (void*)0;
        int32_t l_802 = 0L;
        uint32_t **l_853 = &g_361;
        int16_t l_866 = 0x3761L;
        int32_t *l_868[1];
        int8_t **l_902 = &g_294;
        int32_t l_955 = 1L;
        const int32_t *l_995 = &g_954[3];
        int8_t l_1032 = 0xBBL;
        uint32_t *l_1062[3][4][4];
        int32_t l_1092 = 0x6D586FF5L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_868[i] = &l_580;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 4; k++)
                    l_1062[i][j][k] = &g_100;
            }
        }
    }
    return g_636;
}



static int16_t  func_64(uint32_t  p_65)
{ 
    int32_t *l_68 = &g_69;
    int32_t l_73 = 1L;
    int32_t l_116 = 0x9755A17AL;
    uint8_t l_166 = 0xBEL;
    uint32_t *l_182 = (void*)0;
    uint32_t **l_181 = &l_182;
    int32_t *l_193 = (void*)0;
    int64_t **l_202 = &g_55[0][0][0];
    uint32_t l_219 = 18446744073709551615UL;
    uint64_t l_220[5][3] = {{0xFC14AF0A9B80D4FALL,0x5F7E578D75596D7DLL,0xFC14AF0A9B80D4FALL},{0x99ECA850ECF60C1CLL,0x99ECA850ECF60C1CLL,0x99ECA850ECF60C1CLL},{0xFC14AF0A9B80D4FALL,0x5F7E578D75596D7DLL,0xFC14AF0A9B80D4FALL},{0x99ECA850ECF60C1CLL,0x99ECA850ECF60C1CLL,0x99ECA850ECF60C1CLL},{0xFC14AF0A9B80D4FALL,0x5F7E578D75596D7DLL,0xFC14AF0A9B80D4FALL}};
    const int32_t *l_336[5][5] = {{&l_73,&l_73,&l_116,&l_116,&l_73},{&g_72,&l_73,&g_72,&l_73,&g_72},{&l_73,&l_116,&l_116,&l_73,&l_73},{&l_73,&l_73,&l_73,&l_73,&l_73},{&l_73,&l_73,&l_116,&l_116,&l_73}};
    const int32_t **l_335 = &l_336[2][2];
    const int32_t ***l_334 = &l_335;
    int32_t *l_347 = &g_72;
    uint32_t l_403 = 0xDBCF1DEFL;
    int64_t l_422 = (-1L);
    uint16_t *l_423 = &g_424;
    uint16_t *l_425 = &g_98[4][0][0];
    int8_t **l_468 = &g_294;
    int32_t l_517 = (-3L);
    int16_t l_521 = 0x8946L;
    int i, j;
    for (g_56 = 0; (g_56 <= 0); g_56 += 1)
    { 
        int32_t *l_67 = &g_37;
        int8_t *l_77 = &g_35;
        int8_t *l_78[3];
        int32_t **l_80[1];
        uint64_t *l_272 = &l_220[3][2];
        uint32_t l_273[7] = {0UL,0xC4849572L,0xC4849572L,0UL,0xC4849572L,0xC4849572L,0UL};
        int64_t *l_287 = &g_56;
        uint32_t *****l_379 = (void*)0;
        int i;
        for (i = 0; i < 3; i++)
            l_78[i] = &g_79;
        for (i = 0; i < 1; i++)
            l_80[i] = &l_68;
    }
    (*l_347) = (0xFB0D7E6843E8887CLL != (p_65 , (safe_add_func_uint16_t_u_u(((((*l_425) = ((safe_unary_minus_func_int64_t_s((safe_lshift_func_uint16_t_u_s((&p_65 == (*g_360)), 13)))) > ((*l_423) &= ((safe_lshift_func_uint8_t_u_u((+(safe_mul_func_uint8_t_u_u((g_98[5][0][0] >= ((p_65 , g_98[4][0][0]) | l_422)), 0x84L))), (***l_334))) | (*l_68))))) > g_50) & (**l_335)), p_65))));
lbl_447:
    for (g_424 = 0; (g_424 > 25); ++g_424)
    { 
        return g_372;
    }
    (*g_81) = p_65;
    for (g_100 = (-21); (g_100 != 17); ++g_100)
    { 
        uint64_t l_506 = 5UL;
        int8_t l_518 = 0x00L;
        if ((safe_sub_func_int16_t_s_s((safe_unary_minus_func_uint32_t_u(((safe_lshift_func_uint16_t_u_u(0UL, 11)) == p_65))), 1UL)))
        { 
            int32_t * const l_435 = &l_116;
            int32_t **l_436[7][7][5] = {{{(void*)0,(void*)0,(void*)0,&l_68,(void*)0},{&l_193,&l_193,&l_68,&g_81,&g_81},{&l_68,&g_36,&g_36,&l_68,&l_68},{(void*)0,&g_81,&g_36,&l_193,&l_193},{&l_347,&g_81,&g_36,(void*)0,&l_347},{(void*)0,&l_193,&g_81,&g_81,&g_36},{&l_68,(void*)0,&g_36,&l_347,&l_347}},{{&g_36,&l_347,&l_193,(void*)0,&g_81},{&g_81,(void*)0,&g_81,(void*)0,&g_36},{&g_81,(void*)0,&l_347,&l_68,&l_347},{&l_68,&l_68,&l_193,&g_81,&l_347},{(void*)0,&g_81,&l_193,&g_81,&l_193},{(void*)0,&g_36,&l_193,(void*)0,(void*)0},{&l_68,&g_81,&l_347,&l_193,&l_347}},{{&g_81,&l_68,&g_36,(void*)0,&l_347},{&g_81,(void*)0,&l_68,&l_347,&l_193},{&l_193,(void*)0,&l_193,&g_81,&g_36},{&g_36,&l_347,&l_347,&l_193,&l_193},{&g_81,(void*)0,&l_68,&g_36,&l_68},{(void*)0,&l_193,&l_347,&g_36,&l_347},{(void*)0,&g_81,(void*)0,&l_68,&l_68}},{{(void*)0,&g_81,(void*)0,(void*)0,&g_81},{&l_68,&g_81,&l_347,&g_36,(void*)0},{&l_68,&g_81,&g_36,&l_68,&g_81},{&g_36,&g_81,&g_36,&l_193,&g_81},{&l_68,(void*)0,(void*)0,&g_81,&l_193},{&l_68,(void*)0,(void*)0,&l_68,&l_68},{(void*)0,&l_193,&g_81,&l_347,&g_36}},{{(void*)0,&l_347,&l_68,(void*)0,&l_193},{(void*)0,(void*)0,&l_347,&g_36,&l_347},{&g_81,(void*)0,(void*)0,&l_347,&l_193},{&g_36,&g_81,&l_347,&g_81,&l_193},{&l_193,&g_81,(void*)0,(void*)0,&l_68},{&g_81,&l_68,&l_68,&l_68,&g_81},{&g_81,&l_68,&l_347,(void*)0,&l_68}},{{&l_68,&l_193,(void*)0,&l_68,&g_81},{(void*)0,&g_36,&g_81,&l_68,&l_68},{(void*)0,&l_68,&g_81,&g_81,&g_81},{&l_68,&g_36,(void*)0,&l_347,&l_68},{&g_81,&g_81,&l_68,&l_347,&l_193},{&g_81,(void*)0,&g_81,(void*)0,&g_36},{(void*)0,&l_68,(void*)0,&g_36,&l_193}},{{&g_36,&g_81,(void*)0,&g_81,&g_36},{&l_347,&l_193,&l_347,&l_68,&l_347},{&l_347,&l_193,&l_193,&l_193,&l_68},{&l_193,&l_68,&l_68,&l_193,(void*)0},{&l_193,&l_193,&l_347,&g_81,&l_68},{&l_347,&g_36,&g_36,&l_347,&g_81},{&l_193,(void*)0,&l_68,&g_81,&g_81}}};
            int32_t **l_437 = (void*)0;
            int32_t **l_438[3];
            int32_t **l_439 = &l_68;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_438[i] = &g_36;
            (*l_439) = l_435;
        }
        else
        { 
            int32_t l_446 = 0x46391D39L;
            int32_t l_469 = 8L;
            uint32_t l_470[6] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
            uint64_t l_475 = 0x1FF0450EE63D07BDLL;
            int32_t *l_510 = &g_72;
            int i;
            (*g_81) = (p_65 || (safe_sub_func_int64_t_s_s((g_372 < ((safe_lshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s(((*l_334) == (*l_334)), (*g_81))), (((((g_11 > ((0x64B2L & 0xE930L) < (***l_334))) ^ (*g_109)) > 65528UL) != 65535UL) , l_446))) | g_296)), 1L)));
            if (l_422)
                goto lbl_447;
            if (p_65)
                break;
            for (l_219 = 13; (l_219 <= 39); l_219 = safe_add_func_int16_t_s_s(l_219, 8))
            { 
                int32_t l_450 = 0xF3663DE4L;
                uint8_t l_471 = 0x8EL;
                if ((((void*)0 == &g_294) , (*g_81)))
                { 
                    return l_450;
                }
                else
                { 
                    (*g_81) = 0L;
                    if (p_65)
                        continue;
                }
                if ((*g_81))
                    break;
                for (l_73 = 0; (l_73 <= 2); l_73 += 1)
                { 
                    int i, j;
                    l_471 &= (((l_446 == (((safe_mod_func_int8_t_s_s(((p_65 || (--l_220[(l_73 + 1)][l_73])) , (l_469 = (((safe_mul_func_uint8_t_u_u((~(safe_div_func_uint8_t_u_u((*l_68), l_220[(l_73 + 1)][l_73]))), (safe_lshift_func_int8_t_s_s((-3L), 3)))) < (((*l_423) = ((*l_425)++)) | (safe_sub_func_int64_t_s_s(p_65, (safe_mod_func_uint16_t_u_u(((void*)0 == l_468), 1UL)))))) > 8UL))), l_470[3])) & g_129[1]) && p_65)) >= p_65) , p_65);
                    return g_98[4][0][0];
                }
            }
            for (g_35 = 12; (g_35 < (-20)); g_35 = safe_sub_func_int16_t_s_s(g_35, 3))
            { 
                int32_t *l_474[2];
                uint64_t *l_480 = (void*)0;
                uint64_t *l_481 = &l_475;
                uint8_t l_508 = 0x83L;
                uint16_t l_522 = 0xC0AFL;
                int i;
                for (i = 0; i < 2; i++)
                    l_474[i] = &l_446;
                l_474[1] = &l_446;
                if ((*g_81))
                    break;
                l_475--;
                if ((((*g_109)++) == ((*l_481) = 0xFC3E14CC09B52407LL)))
                { 
                    const uint8_t l_488 = 0x57L;
                    int16_t *l_504 = &g_405;
                    uint8_t *l_505 = &g_129[1];
                    uint32_t l_507 = 0x2B49ACCAL;
                    int8_t *l_509 = &g_79;
                    (*l_347) = (safe_mod_func_int16_t_s_s(p_65, (((safe_mul_func_uint16_t_u_u(g_69, (safe_mul_func_uint16_t_u_u(65535UL, 0x2E4BL)))) <= ((((*g_36) && ((((((*l_423) = 0x2C3DL) != g_405) & p_65) , p_65) ^ p_65)) , p_65) >= 0x6C87L)) ^ 0L)));
                    l_510 = ((l_488 || ((safe_add_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_s(((((p_65 >= 0xD5L) || (safe_rshift_func_int8_t_s_u(((*l_509) = (safe_rshift_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s((((p_65 || ((((+((void*)0 == &g_332)) >= (safe_mul_func_uint8_t_u_u(((((((*l_505) = (((*l_504) |= (((**l_202) &= (-1L)) < p_65)) > g_424)) , 7UL) , g_72) , g_100) < 0UL), l_470[1]))) <= 4294967295UL) >= p_65)) == p_65) < l_506), l_488)) , l_507) > l_508), 5))), 6))) < (*g_81)) > 251UL), 3)) , l_470[3]) && (***l_334)), p_65)) || 0x3A1EDDD8L)) , (void*)0);
                    (*l_68) = 1L;
                    (**l_334) = (**l_334);
                }
                else
                { 
                    int64_t l_511[7];
                    int32_t l_515 = 0xC9E9E146L;
                    int32_t l_516[6][1] = {{0xF7C2E0E4L},{0x69476006L},{0xF7C2E0E4L},{0x69476006L},{0xF7C2E0E4L},{0x69476006L}};
                    int i, j;
                    for (i = 0; i < 7; i++)
                        l_511[i] = 0x4D570033C3F8B041LL;
                    g_512++;
                    l_522++;
                }
            }
        }
        if (p_65)
            break;
    }
    return p_65;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_10[i][j], "g_10[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_98[i][j][k], "g_98[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_100, "g_100", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_129[i], "g_129[i]", print_hash_value);

    }
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_296, "g_296", print_hash_value);
    transparent_crc(g_301, "g_301", print_hash_value);
    transparent_crc(g_302, "g_302", print_hash_value);
    transparent_crc(g_337, "g_337", print_hash_value);
    transparent_crc(g_362, "g_362", print_hash_value);
    transparent_crc(g_370, "g_370", print_hash_value);
    transparent_crc(g_372, "g_372", print_hash_value);
    transparent_crc(g_405, "g_405", print_hash_value);
    transparent_crc(g_424, "g_424", print_hash_value);
    transparent_crc(g_512, "g_512", print_hash_value);
    transparent_crc(g_519, "g_519", print_hash_value);
    transparent_crc(g_520, "g_520", print_hash_value);
    transparent_crc(g_534, "g_534", print_hash_value);
    transparent_crc(g_536, "g_536", print_hash_value);
    transparent_crc(g_549, "g_549", print_hash_value);
    transparent_crc(g_579, "g_579", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_616[i][j][k], "g_616[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_618, "g_618", print_hash_value);
    transparent_crc(g_636, "g_636", print_hash_value);
    transparent_crc(g_704, "g_704", print_hash_value);
    transparent_crc(g_892, "g_892", print_hash_value);
    transparent_crc(g_915, "g_915", print_hash_value);
    transparent_crc(g_926, "g_926", print_hash_value);
    transparent_crc(g_953, "g_953", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_954[i], "g_954[i]", print_hash_value);

    }
    transparent_crc(g_976, "g_976", print_hash_value);
    transparent_crc(g_1082, "g_1082", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1098[i][j], "g_1098[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1100[i][j][k], "g_1100[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1152[i], "g_1152[i]", print_hash_value);

    }
    transparent_crc(g_1168, "g_1168", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1175[i][j][k], "g_1175[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1241[i], "g_1241[i]", print_hash_value);

    }
    transparent_crc(g_1277, "g_1277", print_hash_value);
    transparent_crc(g_1627, "g_1627", print_hash_value);
    transparent_crc(g_1655, "g_1655", print_hash_value);
    transparent_crc(g_1872, "g_1872", print_hash_value);
    transparent_crc(g_2076, "g_2076", print_hash_value);
    transparent_crc(g_2174, "g_2174", print_hash_value);
    transparent_crc(g_2175, "g_2175", print_hash_value);
    transparent_crc(g_2309, "g_2309", print_hash_value);
    transparent_crc(g_2448, "g_2448", print_hash_value);
    transparent_crc(g_2463, "g_2463", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
