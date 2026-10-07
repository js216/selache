// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e169e9fc.c --- cctest case csmith_e169e9fc (csmith seed 3781814780)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4c6d6926 */
/* @exp_ticks 0x69f6 */
/* @sim_err 13910 */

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

// Options:   -s 3781814780 -o /tmp/csmith_gen_deuwsq1m/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint16_t g_4[1] = {65535UL};
static int32_t g_11 = 1L;
static int32_t *g_10 = &g_11;
static uint8_t g_49 = 254UL;
static int8_t g_55 = 0x64L;
static int32_t *g_58 = &g_11;
static int32_t ** volatile g_57 = &g_58;
static uint16_t g_88 = 0xED3AL;
static int64_t g_90 = 0L;
static uint32_t g_91 = 0xA5A418E4L;
static int8_t g_93[2] = {0x00L,0x00L};
static int64_t * volatile *g_96 = (void*)0;
static int64_t * volatile ** volatile g_97 = &g_96;
static int32_t g_100 = (-1L);
static uint64_t g_102 = 0UL;
static uint32_t g_105 = 1UL;
static volatile uint64_t g_112 = 0x1C9D718AB8759D8ELL;
static volatile uint64_t * volatile g_111 = &g_112;
static int32_t g_115[6][4][3] = {{{8L,(-1L),0x43F150FDL},{(-1L),(-1L),0xE889C39DL},{8L,8L,0xE889C39DL},{(-1L),(-1L),0x43F150FDL}},{{(-1L),8L,(-1L)},{(-1L),(-1L),8L},{(-1L),(-1L),(-1L)},{8L,(-1L),0x43F150FDL}},{{(-1L),(-1L),0xE889C39DL},{8L,8L,0xE889C39DL},{(-1L),(-1L),0x43F150FDL},{(-1L),8L,(-1L)}},{{(-1L),(-1L),8L},{(-1L),(-1L),(-1L)},{8L,(-1L),0xE889C39DL},{0x43F150FDL,(-1L),8L}},{{(-10L),(-10L),8L},{(-1L),0x43F150FDL,0xE889C39DL},{(-1L),(-10L),(-1L)},{(-1L),(-1L),(-10L)}},{{(-1L),(-1L),(-1L)},{(-10L),(-1L),0xE889C39DL},{0x43F150FDL,(-1L),8L},{(-10L),(-10L),8L}}};
static int32_t * volatile g_114 = &g_115[2][3][2];
static uint64_t g_139 = 0x3FFABF64895FD560LL;
static int32_t * volatile g_143 = &g_115[1][3][0];
static int32_t * volatile g_147 = &g_115[2][3][2];
static uint8_t **** volatile g_162 = (void*)0;
static uint8_t *g_166[4][3] = {{&g_49,&g_49,&g_49},{&g_49,(void*)0,&g_49},{&g_49,&g_49,&g_49},{&g_49,(void*)0,&g_49}};
static uint8_t **g_165 = &g_166[0][0];
static uint8_t ***g_164 = &g_165;
static int32_t ** volatile g_188[1][4][3] = {{{&g_10,&g_10,&g_10},{&g_10,(void*)0,&g_10},{&g_10,(void*)0,&g_10},{&g_58,&g_10,&g_10}}};
static int16_t g_210 = (-4L);
static int64_t *** volatile g_220 = (void*)0;
static int32_t g_318 = 8L;
static int32_t g_320 = 1L;
static int16_t g_346 = 0xA786L;
static uint8_t g_369[4][2][5] = {{{255UL,0x88L,255UL,0x7DL,1UL},{247UL,0x1CL,246UL,0x1CL,247UL}},{{255UL,1UL,0x88L,255UL,0x88L},{0x41L,0x41L,246UL,247UL,0xB3L}},{{1UL,255UL,255UL,1UL,0x88L},{0x1CL,247UL,0UL,0UL,247UL}},{{0x88L,255UL,0x7DL,1UL,1UL},{0UL,0x41L,0UL,0UL,246UL}}};
static uint16_t g_387 = 1UL;
static const int32_t g_408 = 0x5B2EF04DL;
static const int32_t g_410 = 1L;
static const int32_t *g_409 = &g_410;
static const int32_t g_412 = 0x5D0D1794L;
static const int32_t *g_411 = &g_412;
static const int32_t *g_413 = &g_115[2][3][2];
static int64_t g_434 = 1L;
static int32_t ** volatile g_448 = &g_58;
static volatile uint64_t g_451 = 1UL;
static int32_t ** volatile g_484 = &g_58;
static int32_t g_501 = 0L;
static uint32_t g_539 = 1UL;
static uint64_t g_562 = 0UL;
static int16_t *g_584 = &g_210;
static int32_t *** volatile g_661 = (void*)0;
static int32_t **g_663 = &g_58;
static int32_t *** volatile g_662[4][7][6] = {{{(void*)0,&g_663,&g_663,&g_663,&g_663,&g_663},{&g_663,(void*)0,&g_663,&g_663,(void*)0,&g_663},{&g_663,&g_663,&g_663,&g_663,&g_663,&g_663},{&g_663,&g_663,&g_663,&g_663,(void*)0,&g_663},{&g_663,&g_663,&g_663,&g_663,&g_663,(void*)0},{&g_663,&g_663,(void*)0,&g_663,&g_663,&g_663},{&g_663,&g_663,&g_663,&g_663,(void*)0,(void*)0}},{{(void*)0,&g_663,(void*)0,&g_663,&g_663,(void*)0},{&g_663,&g_663,&g_663,&g_663,&g_663,&g_663},{&g_663,(void*)0,(void*)0,&g_663,&g_663,(void*)0},{&g_663,&g_663,&g_663,&g_663,&g_663,&g_663},{&g_663,(void*)0,&g_663,(void*)0,&g_663,&g_663},{&g_663,&g_663,&g_663,&g_663,&g_663,&g_663},{&g_663,(void*)0,&g_663,&g_663,&g_663,&g_663}},{{&g_663,&g_663,&g_663,&g_663,&g_663,&g_663},{&g_663,&g_663,&g_663,&g_663,(void*)0,&g_663},{&g_663,&g_663,(void*)0,&g_663,&g_663,(void*)0},{&g_663,&g_663,(void*)0,&g_663,&g_663,&g_663},{&g_663,&g_663,&g_663,&g_663,&g_663,(void*)0},{&g_663,&g_663,&g_663,(void*)0,&g_663,&g_663},{&g_663,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,&g_663,(void*)0,&g_663},{(void*)0,&g_663,&g_663,&g_663,&g_663,&g_663},{&g_663,&g_663,&g_663,&g_663,(void*)0,&g_663},{&g_663,(void*)0,&g_663,&g_663,(void*)0,&g_663},{&g_663,(void*)0,&g_663,&g_663,&g_663,&g_663},{(void*)0,&g_663,(void*)0,&g_663,&g_663,&g_663},{(void*)0,&g_663,&g_663,&g_663,&g_663,&g_663}}};
static int32_t *** volatile g_664 = &g_663;
static volatile uint32_t g_721[2][7][3] = {{{0UL,0xA1FDFA45L,0UL},{18446744073709551606UL,18446744073709551606UL,18446744073709551606UL},{0UL,0xA1FDFA45L,0UL},{18446744073709551606UL,18446744073709551606UL,18446744073709551606UL},{0UL,0xA1FDFA45L,0UL},{18446744073709551606UL,18446744073709551606UL,18446744073709551606UL},{0UL,0xA1FDFA45L,0UL}},{{18446744073709551606UL,18446744073709551606UL,18446744073709551606UL},{0UL,0xA1FDFA45L,0UL},{18446744073709551606UL,18446744073709551606UL,18446744073709551606UL},{0UL,0xA1FDFA45L,0UL},{18446744073709551606UL,18446744073709551606UL,18446744073709551606UL},{0UL,0xA1FDFA45L,0UL},{18446744073709551606UL,18446744073709551606UL,18446744073709551606UL}}};
static const volatile uint32_t * volatile g_720 = &g_721[0][4][0];
static const volatile uint32_t * volatile *g_719[3][4] = {{&g_720,&g_720,&g_720,&g_720},{&g_720,&g_720,&g_720,&g_720},{&g_720,&g_720,&g_720,&g_720}};
static const volatile uint32_t * volatile **g_718 = &g_719[0][1];
static int8_t **g_740 = (void*)0;
static int32_t *g_794 = &g_115[3][0][0];
static int32_t ** volatile g_793 = &g_794;
static uint32_t * volatile g_835 = &g_105;
static uint32_t * volatile *g_834 = &g_835;
static volatile uint32_t g_841 = 18446744073709551615UL;
static uint8_t **** volatile *g_862 = (void*)0;
static uint32_t *g_917 = (void*)0;
static const uint32_t g_921 = 0x4B1013BCL;
static const uint32_t *g_920 = &g_921;
static const int64_t **g_958 = (void*)0;
static const int64_t *** const g_957 = &g_958;
static const int64_t *** const *g_956 = &g_957;
static const int64_t *** const ** volatile g_955 = &g_956;
static volatile uint16_t g_1025 = 0xF901L;
static uint8_t **g_1028 = &g_166[2][0];
static uint8_t *** volatile g_1027 = &g_1028;
static int64_t *** const g_1037 = (void*)0;
static int64_t *** const *g_1036[6] = {&g_1037,&g_1037,&g_1037,&g_1037,&g_1037,&g_1037};
static int64_t *** const ** const  volatile g_1035[5] = {&g_1036[2],&g_1036[2],&g_1036[2],&g_1036[2],&g_1036[2]};
static uint8_t ****g_1110[3] = {&g_164,&g_164,&g_164};
static uint8_t *****g_1109 = &g_1110[2];
static volatile uint32_t g_1137[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
static volatile uint32_t *g_1136 = &g_1137[4];
static volatile uint32_t **g_1135 = &g_1136;
static volatile uint32_t ** const *g_1134 = &g_1135;
static volatile uint32_t ** const ** volatile g_1133 = &g_1134;
static int32_t ** volatile g_1142 = &g_58;
static volatile int64_t g_1193 = 1L;
static volatile int64_t *g_1192 = &g_1193;
static volatile int64_t * volatile *g_1191 = &g_1192;
static uint8_t g_1204 = 0xF8L;
static volatile int64_t g_1223 = 7L;
static volatile int8_t g_1241 = 0x1BL;
static volatile int8_t * volatile g_1240 = &g_1241;
static volatile int8_t * volatile * const  volatile g_1239 = &g_1240;
static uint32_t *g_1295[3] = {&g_91,&g_91,&g_91};
static uint32_t **g_1294[6][1][6] = {{{&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2]}},{{&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2]}},{{&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2]}},{{&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2]}},{{&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2]}},{{&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2],&g_1295[2]}}};
static volatile uint32_t * volatile * volatile g_1337[2] = {(void*)0,(void*)0};
static uint32_t **g_1341 = &g_917;
static uint32_t ***g_1340 = &g_1341;
static volatile uint32_t g_1396 = 0xE01541F3L;
static const int32_t ** const  volatile g_1400 = &g_411;
static const int32_t ** const  volatile g_1405[6][6] = {{(void*)0,(void*)0,(void*)0,&g_409,(void*)0,&g_409},{(void*)0,(void*)0,(void*)0,(void*)0,&g_411,(void*)0},{&g_409,(void*)0,&g_409,&g_409,(void*)0,(void*)0},{(void*)0,&g_409,&g_409,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_409},{(void*)0,(void*)0,&g_409,&g_409,(void*)0,(void*)0}};
static int32_t *g_1545 = &g_501;
static int8_t * volatile g_1620 = &g_55;
static int8_t * volatile * volatile g_1619 = &g_1620;
static int8_t * volatile * volatile *g_1618 = &g_1619;
static int8_t * volatile * volatile ** volatile g_1617[1] = {&g_1618};
static uint32_t ****g_1632[5] = {&g_1340,&g_1340,&g_1340,&g_1340,&g_1340};
static uint32_t ***** volatile g_1631 = &g_1632[0];
static int8_t ** const *g_1640 = &g_740;
static int8_t ** const **g_1639 = &g_1640;
static int8_t ** const ***g_1638 = &g_1639;
static uint16_t g_1665 = 0xC606L;
static int32_t *g_1724 = (void*)0;
static int32_t **g_1723 = &g_1724;
static const uint8_t g_1753 = 255UL;
static int8_t ***g_1982 = &g_740;
static int8_t ****g_1981 = &g_1982;
static int8_t *****g_1980[2] = {&g_1981,&g_1981};
static volatile int8_t g_1996 = 0x2BL;
static volatile int32_t g_2040[4][1][6] = {{{0x72F4D2ECL,0L,0L,0x72F4D2ECL,0L,0L}},{{0x72F4D2ECL,0L,0L,0x72F4D2ECL,0L,0L}},{{0x72F4D2ECL,0L,0L,0x72F4D2ECL,0L,0L}},{{0x72F4D2ECL,0L,0L,0x72F4D2ECL,0L,0L}}};
static int16_t g_2041 = 0xFD01L;
static uint8_t g_2077 = 0x2DL;
static volatile uint16_t * volatile g_2117[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static volatile uint16_t * volatile * volatile g_2116[7] = {&g_2117[4],&g_2117[1],&g_2117[1],&g_2117[4],&g_2117[1],&g_2117[1],&g_2117[4]};
static int32_t g_2145[4] = {0x7111DC3DL,0x7111DC3DL,0x7111DC3DL,0x7111DC3DL};
static volatile int8_t g_2153[6] = {0xB7L,0xB7L,0xB7L,0xB7L,0xB7L,0xB7L};
static int32_t g_2320 = 0xFCE74B9FL;
static uint64_t * volatile g_2335 = (void*)0;
static uint64_t * const  volatile *g_2334 = &g_2335;
static uint64_t * const  volatile **g_2333[1] = {&g_2334};
static uint32_t g_2368 = 1UL;
static uint8_t g_2479 = 1UL;



static int32_t  func_1(void);
static int32_t * func_2(int32_t * p_3);
static int32_t * func_5(int64_t  p_6, int32_t * p_7, int32_t * p_8);
static int32_t * func_12(int32_t * p_13, uint32_t  p_14);
static const uint64_t  func_16(int32_t * p_17, uint8_t  p_18, int8_t  p_19, int32_t * p_20, int16_t  p_21);
static int32_t * func_22(int64_t  p_23);
static int64_t  func_24(const int32_t  p_25, uint16_t  p_26, int32_t * p_27);
static int32_t  func_35(int8_t  p_36, int16_t  p_37);




static int32_t  func_1(void)
{ 
    int8_t l_9 = 1L;
    const uint32_t l_28 = 3UL;
    int16_t l_961 = (-4L);
    int32_t *l_962 = &g_318;
    int64_t *l_1820 = (void*)0;
    int64_t *l_1821 = &g_90;
    int32_t *l_2523 = (void*)0;
    int32_t *l_2524 = &g_11;
    uint32_t *l_2533 = (void*)0;
    uint32_t *l_2534[6][7] = {{&g_105,&g_105,&g_105,&g_105,&g_105,&g_105,&g_105},{&g_105,&g_105,&g_105,&g_105,&g_105,&g_105,&g_105},{&g_105,&g_105,&g_2368,&g_105,&g_105,&g_2368,&g_539},{&g_539,&g_105,&g_105,&g_539,&g_105,&g_105,&g_539},{&g_105,&g_539,&g_105,&g_105,&g_539,&g_105,&g_105},{&g_539,&g_539,&g_2368,&g_105,&g_105,&g_2368,&g_105}};
    int32_t l_2535 = 1L;
    int32_t *l_2536[6][1][5] = {{{&g_115[2][3][2],&g_115[2][3][2],&g_115[2][3][2],&g_115[2][3][2],&g_115[2][3][2]}},{{&g_115[1][3][0],&g_115[1][3][0],&g_115[2][3][2],&g_115[2][3][2],&g_115[1][3][0]}},{{(void*)0,&g_115[2][3][2],(void*)0,&g_115[2][3][2],(void*)0}},{{&g_115[1][3][0],&g_115[2][3][2],&g_115[2][3][2],&g_115[1][3][0],&g_115[1][3][0]}},{{&g_115[2][3][2],&g_115[2][3][2],&g_115[2][3][2],&g_115[2][3][2],&g_115[2][3][2]}},{{&g_115[1][3][0],&g_115[1][3][0],&g_115[2][3][2],&g_115[2][3][2],&g_115[1][3][0]}}};
    int32_t l_2537 = (-1L);
    int i, j, k;
    (*g_663) = func_2((g_4[0] , func_5(l_9, g_10, func_12((((*l_1821) = (((safe_unary_minus_func_uint64_t_u(func_16(func_22(func_24(l_28, (((*g_10) = 0L) , g_4[0]), g_10)), l_961, l_961, l_962, (*l_962)))) , (*l_962)) ^ 0xBFL)) , l_962), (*l_962)))));
    g_115[2][3][2] ^= (((((safe_rshift_func_int8_t_s_s((*l_962), 5)) | ((*l_2524) = ((*g_1545) ^= (safe_mul_func_uint8_t_u_u(1UL, (*l_962)))))) >= (safe_add_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((((safe_mod_func_int8_t_s_s((((**g_1191) , (**g_1134)) != (void*)0), (safe_add_func_uint32_t_u_u((l_2535 ^= (255UL <= 0L)), 0xC03883EEL)))) ^ (*l_962)) != 0x78EF343BL), (*g_584))), (*g_584)))) < 0L) && (*l_2524));
    return l_2537;
}



static int32_t * func_2(int32_t * p_3)
{ 
    int32_t l_2506 = 0xCDF6CA31L;
    uint32_t *l_2515 = &g_2368;
    uint16_t *l_2516[1][2];
    int32_t l_2517[6][7] = {{0xA22B49ACL,1L,0L,1L,0xA22B49ACL,0x1CB2A130L,0x1CB2A130L},{0xA22B49ACL,1L,0L,1L,0xA22B49ACL,0x1CB2A130L,0x1CB2A130L},{0xA22B49ACL,1L,0L,1L,0xA22B49ACL,0x1CB2A130L,0x1CB2A130L},{0xA22B49ACL,1L,0L,1L,0xA22B49ACL,0x1CB2A130L,0x1CB2A130L},{0xA22B49ACL,1L,0L,0xD6C6A838L,0x1CB2A130L,0L,0L},{0x1CB2A130L,0xD6C6A838L,0xBDE48C72L,0xD6C6A838L,0x1CB2A130L,0L,0L}};
    int32_t l_2518 = 0xC25F3D8BL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_2516[i][j] = &g_387;
    }
    l_2518 = (((safe_rshift_func_uint16_t_u_u((l_2506 , (l_2517[4][6] = (l_2506 ^ (safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u(1UL, ((safe_add_func_int8_t_s_s(((l_2506 <= (((++(**g_834)) >= (((*g_1545) = ((*p_3) = (l_2515 == ((*p_3) , p_3)))) , 0xACFDB7A5L)) >= 1UL)) | l_2506), 0x33L)) , l_2506))), g_49))))), l_2506)) != 0x82L) , (**g_1400));
    return p_3;
}



static int32_t * func_5(int64_t  p_6, int32_t * p_7, int32_t * p_8)
{ 
    const uint16_t l_2019 = 0UL;
    int32_t *l_2026[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint64_t l_2036 = 0x3385A3D55B6A6976LL;
    int8_t l_2039 = 1L;
    int32_t l_2042 = 8L;
    uint64_t *l_2050[5] = {&l_2036,&l_2036,&l_2036,&l_2036,&l_2036};
    int32_t l_2053 = 0L;
    const int32_t **l_2054[3][1][7] = {{{&g_413,(void*)0,&g_413,(void*)0,&g_413,(void*)0,&g_413}},{{&g_411,&g_411,&g_411,&g_411,&g_411,&g_411,&g_411}},{{&g_413,(void*)0,&g_413,(void*)0,&g_413,(void*)0,&g_413}}};
    int64_t *l_2080 = &g_434;
    int64_t **l_2079 = &l_2080;
    uint8_t l_2086 = 255UL;
    int32_t *****l_2144 = (void*)0;
    const uint64_t l_2148[1][1] = {{18446744073709551607UL}};
    int8_t l_2158 = 0L;
    uint32_t l_2243 = 0xB32BEE8EL;
    int8_t l_2258 = 0L;
    const uint32_t l_2369 = 0xEC31C5FEL;
    uint32_t **** const *l_2467[7];
    uint16_t l_2482 = 0x4F0AL;
    uint32_t l_2483[4][2][2] = {{{0x7B2FF83FL,0x7B2FF83FL},{4294967291UL,0x7B2FF83FL}},{{0x7B2FF83FL,4294967291UL},{0x7B2FF83FL,0x7B2FF83FL}},{{4294967291UL,0x7B2FF83FL},{0x7B2FF83FL,4294967291UL}},{{0x7B2FF83FL,0x7B2FF83FL},{4294967291UL,0x7B2FF83FL}}};
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_2467[i] = &g_1632[4];
lbl_2343:
    for (g_210 = 17; (g_210 == (-26)); --g_210)
    { 
        int32_t **l_2027 = &g_10;
        int32_t *l_2028 = (void*)0;
        int32_t **l_2029 = &g_794;
        uint8_t l_2030[3][6];
        int64_t l_2031[4];
        int16_t *l_2032 = &g_346;
        int32_t l_2033 = 0x35FE8420L;
        int32_t l_2034[7];
        int32_t l_2035 = 0x0A848D86L;
        uint32_t l_2043 = 1UL;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 6; j++)
                l_2030[i][j] = 0x42L;
        }
        for (i = 0; i < 4; i++)
            l_2031[i] = (-9L);
        for (i = 0; i < 7; i++)
            l_2034[i] = 0x78E9CBA3L;
        (*g_1545) = (safe_div_func_int16_t_s_s((*g_584), ((p_6 || (safe_mul_func_int8_t_s_s((l_2019 <= ((*l_2032) = (((((p_6 & (safe_mul_func_uint16_t_u_u(((-6L) || ((***g_1618) = (safe_mod_func_uint8_t_u_u(((*g_584) , (safe_sub_func_uint16_t_u_u(((((*l_2029) = (l_2028 = ((*l_2027) = l_2026[1]))) == p_8) < l_2030[0][1]), p_6))), 0xB1L)))), l_2031[2]))) == (*g_584)) == 6L) , 0xFDD32A0FL) , 0x4F64L))), p_6))) , p_6)));
        (*p_7) = ((*g_111) || (*g_111));
        if ((*g_114))
            continue;
        --l_2036;
        --l_2043;
    }
    if ((safe_add_func_int16_t_s_s((safe_add_func_int32_t_s_s(0x7D615197L, (((((*g_1400) = p_7) == &g_115[0][2][2]) | (*g_584)) | g_412))), 0x3AB2L)))
    { 
        int8_t l_2057 = 0x2FL;
        int32_t l_2095 = (-2L);
        int32_t l_2098 = (-7L);
        int32_t l_2100 = 0xA1B8FAC3L;
        int32_t l_2102 = 0xFE5B9031L;
        int32_t l_2106 = 0x6D76C4B2L;
        int32_t l_2109 = (-5L);
        uint8_t l_2111 = 0xE2L;
        uint8_t l_2133 = 9UL;
        int64_t *l_2135 = &g_434;
        int32_t l_2154 = 7L;
        int32_t l_2155 = 0xAFE2AE0AL;
        int32_t l_2156 = 0x1E48BA36L;
        int32_t l_2159 = 2L;
        int32_t l_2160 = 0xF25DB31BL;
        int32_t l_2161 = (-1L);
        int32_t l_2162 = 0xD616EC0BL;
        int32_t l_2163 = 0x7FCA77B6L;
        uint32_t **l_2311 = (void*)0;
        int8_t ****l_2313 = &g_1982;
        int8_t ****l_2314 = &g_1982;
        int32_t l_2340 = 0L;
        for (g_100 = 20; (g_100 != (-12)); g_100--)
        { 
            uint8_t l_2078 = 5UL;
            int32_t *l_2081 = &g_318;
            int32_t l_2105[1][2];
            uint8_t * const *l_2137[7][2] = {{&g_166[0][0],&g_166[0][0]},{&g_166[0][0],&g_166[0][0]},{&g_166[0][0],&g_166[0][0]},{&g_166[0][0],&g_166[0][0]},{&g_166[0][0],&g_166[0][0]},{&g_166[0][0],&g_166[0][0]},{&g_166[0][0],&g_166[0][0]}};
            uint8_t * const **l_2136[5][3];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_2105[i][j] = 0x303E9A44L;
            }
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2136[i][j] = &l_2137[5][1];
            }
            if (((l_2057 = p_6) || (p_6 || ((g_721[0][4][0] != ((safe_mul_func_int16_t_s_s(((((p_6 , (safe_mod_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((+((g_139 = (safe_div_func_uint64_t_u_u((+l_2057), (~0xF5L)))) & ((((void*)0 != &g_584) , l_2057) & 4294967295UL))), g_2077)), g_90)), 0)) < l_2078), p_6)), 1L)), p_6))) > 0x944F88E8CFC6DFE2LL) , l_2079) == &l_2080), g_346)) == p_6)) != p_6))))
            { 
                if ((*p_7))
                    break;
            }
            else
            { 
                int32_t **l_2087 = &l_2081;
                uint16_t *l_2090 = (void*)0;
                uint16_t **l_2091 = &l_2090;
                uint16_t *l_2093[7];
                uint16_t **l_2092 = &l_2093[5];
                uint32_t *l_2094 = &g_91;
                int32_t l_2101 = 0x5A477975L;
                int64_t l_2103 = 0xC79349312BECCA8DLL;
                int32_t l_2104 = (-1L);
                int32_t l_2107 = 4L;
                int32_t l_2108[2][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L}};
                int64_t l_2110 = 0x932C96F3F794A6A4LL;
                int i, j;
                for (i = 0; i < 7; i++)
                    l_2093[i] = &g_4[0];
                (*g_663) = l_2081;
                (*p_7) = (safe_lshift_func_int16_t_s_s(((*g_584) = (((*l_2094) &= (safe_mod_func_int64_t_s_s((*l_2081), ((l_2086 || (l_2057 , (l_2087 == ((((*g_584) | (((*l_2091) = l_2090) == ((*l_2092) = (void*)0))) || l_2057) , (void*)0)))) , 0xA677D818FF406A85LL)))) , l_2057)), 0));
                for (g_105 = 0; (g_105 <= 1); g_105 += 1)
                { 
                    int32_t l_2096 = 0x62A7E9ECL;
                    int32_t l_2097 = 0x29EC8971L;
                    int32_t l_2099[4] = {0L,0L,0L,0L};
                    const int64_t *l_2134[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_2134[i] = &g_90;
                    l_2111--;
                    l_2095 &= ((0x78L >= 0x7EL) <= (safe_mod_func_uint64_t_u_u(((l_2109 ^= (((void*)0 != g_2116[0]) > (safe_add_func_uint8_t_u_u((p_6 | g_1753), p_6)))) | (*g_409)), g_2041)));
                    (*l_2087) = p_8;
                    (*g_1545) |= ((safe_sub_func_int8_t_s_s(p_6, (((safe_lshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((safe_div_func_int32_t_s_s(9L, 0xF89BEBA9L)) && (~(safe_mod_func_uint64_t_u_u(p_6, ((*g_111) , (safe_mod_func_uint8_t_u_u((((*l_2081) || (((((((((((((*g_584) = ((p_6 || l_2133) ^ 0x97B5A532CE702DBDLL)) , 0xB8845E2831115DD7LL) , l_2057) , l_2134[1]) != l_2135) == p_6) ^ (*g_411)) >= p_6) , l_2136[4][0]) != (**g_1109)) < 0L) ^ (*l_2081))) | (**l_2087)), p_6))))))), p_6)), 3)) || (-5L)) , 0xCEL))) <= 0x27L);
                    return (*g_57);
                }
                l_2098 ^= (safe_mul_func_int16_t_s_s((l_2057 != (((l_2111 == (safe_div_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u(((l_2144 != (((**l_2087) = (g_562--)) , l_2144)) | (((*g_584) < p_6) <= (0UL == 0xAC30F850CD0064E2LL))), l_2109)) , 1UL), p_6))) >= l_2148[0][0]) >= 0x71E0L)), p_6));
            }
        }
        for (g_346 = 0; (g_346 <= 2); g_346 += 1)
        { 
            int32_t *l_2149 = &l_2098;
            (*g_663) = l_2149;
            if ((*p_7))
                continue;
            return p_7;
        }
        for (g_90 = 0; (g_90 < 14); ++g_90)
        { 
            int32_t l_2152[7][5][7] = {{{0xD683A7EFL,(-3L),(-3L),0xD683A7EFL,0xB0FB57C1L,0x3782ECC9L,(-1L)},{4L,0x8ED7C3B7L,5L,0xD2038E85L,9L,0x6A1FFDA1L,0xFE0A8EACL},{0x7B051AF7L,5L,9L,3L,0x9E0CD1ADL,0x34FDA0E6L,(-1L)},{0xF5236B54L,0xE1459F45L,0xC11E043EL,(-3L),(-4L),(-1L),0x979F9F4AL},{0x8842B4CFL,(-1L),(-6L),0xC701401CL,0x4157736DL,9L,0L}},{{(-1L),0xD2038E85L,0x2A1EFE0CL,0xFD947597L,0xF5236B54L,0xDDB98143L,0L},{7L,0xFE3EFDCBL,(-6L),0xE283D1F0L,1L,0L,1L},{0x979F9F4AL,4L,(-3L),(-1L),0x75729BA8L,4L,4L},{0xB13ECA4FL,(-10L),0x6B16B471L,(-6L),0x6B16B471L,(-10L),0xB13ECA4FL},{1L,0xC11E043EL,0xE1753097L,0x8ED7C3B7L,0x23D4A1CFL,2L,0x51B4373CL}},{{0x6B16B471L,0L,0x4157736DL,0xE57F6CC9L,(-1L),0x7A8360E5L,0x43CC9F19L},{0xF951FE77L,0x979F9F4AL,0xE1753097L,0L,0xC31E13CAL,0x876942A1L,9L},{3L,(-1L),0x6B16B471L,0xA219909DL,(-10L),0x7B051AF7L,0xF7D26684L},{0x1DD79339L,0x6A1FFDA1L,(-3L),1L,0xB8F3D421L,(-7L),0x0FE1F230L},{0x61EEFB6FL,0L,(-6L),5L,5L,1L,0xB0FB57C1L}},{{2L,0xF5236B54L,0xFE0A8EACL,0x4E80031AL,0x979F9F4AL,0xE1459F45L,4L},{7L,0xA219909DL,0x3D52025CL,(-6L),0x91B4956EL,0x91B4956EL,(-6L)},{0xE1753097L,4L,0xE1753097L,0x73D4C469L,(-2L),0xF5236B54L,2L},{0xF1FBCAD4L,0xF0AEACB2L,(-6L),0L,0x3D52025CL,7L,(-3L)},{(-1L),0xFE0A8EACL,8L,0xE1459F45L,1L,0xF5236B54L,(-5L)}},{{2L,0xE57F6CC9L,0x56BF5EE8L,0x4157736DL,0x63D18804L,0x91B4956EL,0xB8821692L},{0xDDB98143L,2L,1L,0xF951FE77L,4L,0xE1459F45L,(-1L)},{0x1DD8E181L,7L,(-1L),0xF0AEACB2L,0L,0x2F25996FL,(-6L)},{2L,0x8ED7C3B7L,0x0FE1F230L,0xFD947597L,0xA0262B09L,5L,0x75729BA8L},{0xB13ECA4FL,(-10L),0xC701401CL,5L,7L,2L,0L}},{{(-1L),0x876942A1L,0x75729BA8L,0x75729BA8L,0x876942A1L,(-1L),8L},{(-1L),0L,0L,0x34FDA0E6L,(-6L),1L,0x90E86489L},{8L,(-1L),0L,1L,0xF4558EA0L,(-1L),(-1L)},{0x4157736DL,0L,(-10L),0xD29729CFL,0x61EEFB6FL,(-1L),(-1L)},{0xC31E13CAL,0x876942A1L,9L,0xFE0A8EACL,0xCB302AFFL,0x75729BA8L,0L}},{{0x43CC9F19L,(-10L),1L,0x7A8360E5L,0xE283D1F0L,0x90E86489L,0L},{(-1L),0x8ED7C3B7L,0x6A1FFDA1L,4L,0x23D4A1CFL,4L,0x0FE1F230L},{0x34FDA0E6L,7L,0x90E86489L,2L,0L,(-6L),9L},{1L,2L,(-3L),0x1DD79339L,0xF5236B54L,0x1DD79339L,(-3L)},{0xE57F6CC9L,0xE57F6CC9L,7L,0x3E537BFBL,0xB8821692L,0xD683A7EFL,0x3782ECC9L}}};
            int32_t l_2157 = 0x0F827922L;
            uint16_t l_2164[5] = {0xB347L,0xB347L,0xB347L,0xB347L,0xB347L};
            uint8_t ****l_2184 = (void*)0;
            int32_t l_2185 = (-9L);
            int16_t *l_2201 = &g_210;
            uint64_t l_2279[1];
            uint32_t l_2289 = 4294967294UL;
            uint32_t * const *l_2316 = &g_917;
            uint32_t l_2341 = 0xD622A883L;
            int32_t l_2342 = 0xD5421003L;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_2279[i] = 9UL;
            l_2164[2]++;
            if ((((**g_1619) = ((l_2185 &= ((((+((safe_sub_func_int16_t_s_s((((((safe_sub_func_uint16_t_u_u(((p_6 ^ ((safe_rshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(p_6, (((**g_834)--) || (safe_add_func_int8_t_s_s((&g_718 != (((l_2162 = (4294967288UL & ((safe_mod_func_uint32_t_u_u((0x1E08L > (((*g_835) = 0x85C008FFL) >= (0L && l_2152[2][4][6]))), p_6)) < 2UL))) == 18446744073709551606UL) , &g_718)), p_6))))), (*g_411))), (*g_584))) != p_6)) , p_6), l_2100)) > 0x56958E35C639B07ALL) >= p_6) , l_2184) == (void*)0), g_93[0])) > p_6)) > 18446744073709551610UL) | p_6) && 0x7AL)) & 3UL)) , (**g_1400)))
            { 
                int8_t l_2204 = 0L;
                uint8_t l_2205[4][4][3] = {{{5UL,0x39L,0x39L},{5UL,0x39L,0x39L},{5UL,0x39L,0x39L},{5UL,0x39L,0x39L}},{{5UL,0x39L,0x39L},{5UL,0x39L,0x39L},{5UL,0x39L,0x39L},{5UL,0x39L,0x39L}},{{5UL,0x39L,0x39L},{5UL,0x39L,0x39L},{5UL,0x39L,0x39L},{5UL,0x39L,0x39L}},{{5UL,0x39L,0x39L},{5UL,0x39L,0x39L},{5UL,0x39L,0x39L},{5UL,0x39L,252UL}}};
                const int8_t *l_2216 = (void*)0;
                const int8_t * const *l_2215 = &l_2216;
                int32_t l_2227 = 0xE82FD218L;
                int32_t l_2230 = 1L;
                int32_t l_2236[4] = {0x001B5967L,0x001B5967L,0x001B5967L,0x001B5967L};
                uint16_t *l_2257[5];
                int16_t *l_2278 = &g_346;
                uint16_t l_2288 = 1UL;
                uint16_t l_2307 = 0UL;
                uint8_t **l_2337 = &g_166[0][1];
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_2257[i] = &g_1665;
                for (l_2163 = 20; (l_2163 > 5); l_2163--)
                { 
                    const int32_t l_2188 = 0xF9FDB8F8L;
                    int32_t l_2193 = (-1L);
                    uint8_t *l_2194 = &g_49;
                    int16_t **l_2202 = &g_584;
                    uint8_t *l_2203[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_2203[i] = &l_2086;
                    if ((*g_114))
                        break;
                    if (l_2188)
                        continue;
                    (*g_663) = p_7;
                    (*g_58) = (safe_rshift_func_uint8_t_u_s((l_2204 = ((safe_lshift_func_int8_t_s_u((((++(*l_2194)) | (safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u(0x6D64L, p_6)), 0xB9F05F92L))) || (&g_346 != ((*l_2202) = l_2201))), 6)) == (p_6 || (0x71DE7DACL ^ 0x3A0AE147L)))), l_2205[0][1][1]));
                }
                for (l_2155 = 0; (l_2155 <= 6); l_2155 += 1)
                { 
                    int8_t *l_2214[2][6] = {{&l_2057,(void*)0,&l_2057,(void*)0,&l_2057,(void*)0},{&l_2057,(void*)0,&l_2057,(void*)0,&l_2057,(void*)0}};
                    int8_t **l_2213[3][1];
                    const int8_t * const **l_2217 = &l_2215;
                    uint8_t *l_2222 = (void*)0;
                    uint8_t *l_2223 = (void*)0;
                    uint8_t *l_2224[4] = {&g_369[3][1][0],&g_369[3][1][0],&g_369[3][1][0],&g_369[3][1][0]};
                    int32_t l_2225 = 0x3BADFC12L;
                    int32_t l_2226 = 1L;
                    int32_t l_2228 = 0xF8F5F89AL;
                    int32_t l_2229 = (-1L);
                    int32_t l_2231 = 0xA4F5C6EAL;
                    int32_t l_2232 = 0x6CDD36E1L;
                    int32_t l_2233 = (-1L);
                    int32_t l_2234 = 0L;
                    int32_t l_2235 = 0x672968D2L;
                    int32_t l_2237 = (-1L);
                    uint16_t l_2238[7] = {0xA891L,0xA891L,0xA891L,0xA891L,0xA891L,0xA891L,0xA891L};
                    int16_t *l_2244 = &g_346;
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_2213[i][j] = &l_2214[0][0];
                    }
                    (*p_8) = ((~((0x5984A900L ^ (safe_sub_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((l_2213[1][0] == ((*l_2217) = l_2215)), (safe_add_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((*l_2244) = ((((((**g_834) = (((((--l_2238[5]) >= l_2232) > (p_6 >= (((safe_add_func_int16_t_s_s(((*g_584) &= 0xD746L), ((l_2233 = l_2243) && p_6))) , 0x52L) , 0x0074L))) == (*g_111)) <= 0x1DA0AB2DEA74B1B2LL)) < p_6) < p_6) , p_6) , (*g_584))), g_11)), p_6)))), p_6)) & l_2111), g_115[2][3][2]))) ^ p_6)) & (*g_920));
                }
                l_2162 = (safe_lshift_func_uint8_t_u_u(((((safe_div_func_int32_t_s_s((safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((((*l_2135) = (safe_mod_func_uint16_t_u_u((p_6 >= (safe_mul_func_uint16_t_u_u((l_2258 |= ((-6L) == p_6)), (safe_lshift_func_uint8_t_u_s((p_6 | (safe_lshift_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(0xFE12L, (*g_584))) > ((safe_add_func_int16_t_s_s((+((((((((safe_mod_func_int16_t_s_s(((*l_2278) = (safe_add_func_uint32_t_u_u(((**g_834)++), (l_2098 , 8UL)))), 0x2C08L)) != p_6) < g_90) && p_6) , &g_2117[4]) != (void*)0) > 0x1C3DC9B2812D80CDLL) , p_6)), l_2157)) > p_6)), (*g_584))), g_369[3][1][0])), 2))), l_2279[0]))))), (*g_584)))) || p_6), p_6)), (*g_413))), l_2230)) < p_6) != 0xC286L) , p_6), 4));
                (*g_143) = (safe_div_func_int32_t_s_s((l_2161 = ((((l_2236[1] = p_6) < (l_2204 <= (-8L))) ^ (**g_1191)) >= (((8UL == ((*g_1545) &= ((*p_7) &= (!(((safe_lshift_func_uint8_t_u_u(((l_2227 ^= (~(safe_sub_func_uint8_t_u_u((l_2288 | (4294967295UL > 4294967294UL)), p_6)))) <= l_2205[2][2][1]), l_2205[3][2][1])) & p_6) >= l_2289))))) != g_320) <= l_2160))), p_6));
                if ((**g_1400))
                { 
                    int32_t l_2290[7][5] = {{0xC701F638L,0L,0x2A8A4705L,0xC701F638L,0x3F894E24L},{(-8L),0xC701F638L,(-4L),0xC701F638L,(-8L)},{0x2A8A4705L,0x4D8E8CD1L,0L,0x3F894E24L,0x4D8E8CD1L},{(-8L),0L,0L,(-8L),0x3F894E24L},{0xC701F638L,(-8L),(-4L),0x4D8E8CD1L,0x4D8E8CD1L},{0x2A8A4705L,(-8L),0x2A8A4705L,0x3F894E24L,(-8L)},{0x4D8E8CD1L,0L,0x3F894E24L,0x4D8E8CD1L,0x3F894E24L}};
                    uint32_t ***l_2312 = &l_2311;
                    uint8_t *l_2315[7] = {&g_2077,&g_2077,&g_2077,&g_2077,&g_2077,&g_2077,&g_2077};
                    uint32_t * const **l_2317 = &l_2316;
                    uint32_t * const *l_2319 = (void*)0;
                    uint32_t * const **l_2318 = &l_2319;
                    int32_t l_2321 = 0xDD88E91DL;
                    int i, j;
                    l_2227 &= (l_2307 ^= (l_2290[5][0] , (l_2290[5][0] , (safe_div_func_int16_t_s_s((((safe_add_func_uint64_t_u_u((safe_div_func_int16_t_s_s((safe_div_func_int8_t_s_s(((*g_111) & 0xD59152CE2E4C4D5CLL), p_6)), ((~(+(safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_u(251UL, 3)), 0)), l_2290[5][0])))) ^ (-9L)))), g_2145[0])) >= (*p_8)) & l_2205[3][2][0]), p_6)))));
                    l_2321 &= (g_2320 ^= (((((*l_2318) = ((*l_2317) = ((safe_add_func_uint32_t_u_u(((+((((*g_718) != ((*l_2312) = l_2311)) , l_2313) != l_2314)) ^ (l_2095 = 0xD2L)), 0xCE79D492L)) , l_2316))) != (*g_1134)) < (**g_1619)) >= 0x6B1E590107555DCALL));
                }
                else
                { 
                    uint64_t l_2322 = 1UL;
                    uint32_t **** const l_2336[6] = {&g_1340,&g_1340,&g_1340,&g_1340,&g_1340,&g_1340};
                    int8_t *l_2338 = (void*)0;
                    int8_t *l_2339[4] = {&g_93[0],&g_93[0],&g_93[0],&g_93[0]};
                    int i;
                    l_2236[2] = l_2322;
                    (**g_1109) = (**g_1109);
                    l_2342 ^= ((((((((safe_sub_func_int32_t_s_s((**g_1400), (((*l_2201) &= (safe_div_func_int8_t_s_s((safe_sub_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s((l_2185 |= (((-1L) ^ (safe_lshift_func_int8_t_s_s((l_2152[2][4][6] = ((((((void*)0 != g_2333[0]) > (0x9DL == ((l_2336[0] == &g_1134) >= p_6))) || 1UL) , l_2337) != (void*)0)), 4))) , l_2340)), 4)) && (*p_8)), p_6)), p_6))) <= l_2098))) , (void*)0) != l_2201) >= p_6) | l_2322) & l_2341) & l_2340) , 0x7AD94609L);
                    if ((*g_409))
                        break;
                }
            }
            else
            { 
                uint64_t l_2349 = 1UL;
                if (l_2243)
                    goto lbl_2343;
                for (l_2340 = (-20); (l_2340 > (-14)); l_2340 = safe_add_func_int64_t_s_s(l_2340, 6))
                { 
                    uint64_t ** const l_2346 = &l_2050[2];
                    uint64_t **l_2348 = &l_2050[2];
                    uint64_t ***l_2347 = &l_2348;
                    (*l_2347) = l_2346;
                    (*g_663) = p_7;
                    if (l_2349)
                        break;
                }
            }
        }
        (*p_7) = (((+p_6) & p_6) != p_6);
    }
    else
    { 
        int32_t *l_2351[5][2][7] = {{{&l_2042,&l_2042,&l_2053,&l_2042,&l_2053,&l_2053,&l_2053},{&l_2053,&g_318,&l_2053,&g_318,&l_2053,&g_11,&l_2053}},{{&l_2053,&l_2042,&l_2053,&l_2042,&l_2042,&l_2042,&l_2042},{&g_115[1][0][2],&g_318,&g_115[1][0][2],(void*)0,&g_501,(void*)0,&g_115[1][0][2]}},{{&l_2053,&l_2042,&l_2053,&l_2053,&l_2053,&l_2053,&l_2042},{&l_2053,(void*)0,&l_2053,&g_318,&l_2053,(void*)0,&l_2053}},{{&l_2042,&l_2053,&l_2053,&l_2053,&l_2053,&l_2042,&l_2053},{&g_501,&g_318,(void*)0,&g_318,&g_501,&g_11,&g_501}},{{&l_2053,&l_2053,&l_2053,&l_2053,&l_2042,&l_2053,&l_2042},{&l_2053,&g_318,&l_2053,(void*)0,&l_2053,(void*)0,&l_2053}}};
        int16_t l_2442 = 0L;
        const int32_t ***l_2450 = &l_2054[0][0][0];
        const int32_t ****l_2449[2][3][4] = {{{(void*)0,(void*)0,&l_2450,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,&l_2450,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}}};
        uint64_t l_2453 = 6UL;
        int i, j, k;
        for (l_2258 = 5; (l_2258 >= 1); l_2258 -= 1)
        { 
            return p_7;
        }
    }
    return p_8;
}



static int32_t * func_12(int32_t * p_13, uint32_t  p_14)
{ 
    int32_t l_1833 = 0x13132C73L;
    int32_t l_1835 = 0x5D540B90L;
    int32_t l_1836 = 0xBEC837F8L;
    int32_t l_1838[5] = {0xA6FAA5D2L,0xA6FAA5D2L,0xA6FAA5D2L,0xA6FAA5D2L,0xA6FAA5D2L};
    uint32_t l_1840 = 0x69002947L;
    int32_t l_1846 = 0x4D7C28D2L;
    int32_t l_1854 = 0x5BE24D24L;
    int64_t ****l_1859 = (void*)0;
    uint8_t **l_1862 = &g_166[0][0];
    int32_t **l_1885 = (void*)0;
    uint32_t l_1900 = 0xFF6AF2E0L;
    const uint16_t *l_1915 = (void*)0;
    int8_t *l_1935 = &g_93[0];
    int8_t * const l_1936 = &g_55;
    int i;
    for (g_387 = 10; (g_387 == 42); ++g_387)
    { 
        int32_t *l_1824 = &g_11;
        int32_t l_1829 = (-3L);
        int32_t l_1830 = 0xA3611D71L;
        int32_t l_1831 = (-1L);
        int32_t l_1832 = 0L;
        int32_t l_1834 = (-1L);
        int32_t l_1839[3][6] = {{0x565B6723L,0x565B6723L,0x565B6723L,0x565B6723L,0x565B6723L,0x565B6723L},{0x565B6723L,0x565B6723L,0x565B6723L,0x565B6723L,0x565B6723L,0x565B6723L},{0x565B6723L,0x565B6723L,0x565B6723L,0x565B6723L,0x565B6723L,0x565B6723L}};
        uint16_t l_1849 = 0x015AL;
        uint64_t *l_1886 = (void*)0;
        uint64_t *l_1887 = &g_562;
        int64_t *l_1926 = &g_90;
        int64_t **l_1925 = &l_1926;
        int64_t ***l_1924 = &l_1925;
        int8_t *l_1930 = &g_93[0];
        uint8_t l_1938 = 1UL;
        uint32_t l_1997 = 0xE5B02F54L;
        int i, j;
        (*g_484) = l_1824;
        for (g_539 = 0; (g_539 == 53); ++g_539)
        { 
            int32_t *l_1827 = &g_115[5][0][2];
            int32_t *l_1828[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_1837 = (-1L);
            int64_t * const l_1858[7] = {&g_90,&g_90,&g_90,&g_90,&g_90,&g_90,&g_90};
            int64_t * const *l_1857 = &l_1858[3];
            int64_t * const **l_1856 = &l_1857;
            int64_t * const ***l_1855[5][4];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 4; j++)
                    l_1855[i][j] = &l_1856;
            }
            ++l_1840;
            for (g_91 = 2; (g_91 <= 6); g_91 += 1)
            { 
                int8_t l_1843 = 0x3DL;
                int32_t l_1847 = 2L;
                for (g_562 = 0; (g_562 <= 2); g_562 += 1)
                { 
                    int32_t l_1844 = (-1L);
                    int32_t l_1845 = (-10L);
                    int32_t l_1848[6][7] = {{0xC25858D6L,0xD2B69490L,4L,(-1L),4L,0xD2B69490L,0xC25858D6L},{0L,0xD67F54E8L,0L,0L,0xD67F54E8L,0L,0L},{0xC25858D6L,(-1L),0x31003AE7L,(-1L),0xC25858D6L,0xAA6C4C89L,0xC25858D6L},{0xD67F54E8L,0L,0L,0xD67F54E8L,0L,0L,0xD67F54E8L},{4L,(-1L),4L,0xD2B69490L,0xC25858D6L,0xD2B69490L,4L},{0xD67F54E8L,0xD67F54E8L,0x4EEA1CA6L,0xD67F54E8L,0xD67F54E8L,0x4EEA1CA6L,0xD67F54E8L}};
                    int i, j;
                    l_1828[(g_562 + 4)] = (void*)0;
                    if ((*g_143))
                        continue;
                    l_1827 = (l_1828[g_91] = (void*)0);
                    l_1849++;
                }
                (*g_794) = (((0x2B2AED2AL != ((((((safe_sub_func_uint32_t_u_u(0UL, (((-6L) <= (((((*g_584) = ((l_1843 <= (l_1847 = p_14)) , (p_14 ^ (-1L)))) | (-1L)) >= (-1L)) || 0xC0C0L)) | (*g_111)))) && l_1836) || 0UL) | l_1846) ^ l_1854) && 0x0E00A6AD531F958ELL)) ^ p_14) | 65532UL);
            }
            if ((((*l_1824) , l_1855[2][0]) == l_1859))
            { 
                uint8_t **l_1863 = &g_166[0][0];
                for (p_14 = 4; (p_14 >= 8); p_14++)
                { 
                    l_1863 = l_1862;
                    return (*g_484);
                }
                if ((*l_1824))
                    continue;
            }
            else
            { 
                for (g_88 = 0; (g_88 <= 39); g_88 = safe_add_func_int32_t_s_s(g_88, 1))
                { 
                    return p_13;
                }
            }
            (*g_1545) = (safe_unary_minus_func_uint64_t_u((p_14 != ((1UL | 18446744073709551606UL) | (0x37664AA8L != l_1838[3])))));
        }
        (*l_1824) = (((p_13 == (void*)0) <= (safe_lshift_func_int8_t_s_u(((((safe_rshift_func_uint16_t_u_u((((safe_add_func_uint8_t_u_u((~(((((p_14 < ((*l_1887) = (((((--(**g_834)) || (safe_lshift_func_int16_t_s_u(p_14, (!(safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u(((((p_14 || (((**g_1340) = (****g_1631)) != ((0x92C79975L >= (*p_13)) , (void*)0))) && g_4[0]) , (void*)0) == l_1885), p_14)), l_1838[4])) && p_14), (*l_1824))))))) | g_93[0]) , (*p_13)) && 0xCBA9DEEAL))) == 0x3622L) < (-1L)) ^ 0x2AL) >= (*l_1824))), (*l_1824))) , (*g_10)) != 0xEC583AEAL), p_14)) , (****g_1133)) || (*g_1136)) < (-1L)), p_14))) , (*p_13));
        l_1824 = p_13;
        for (l_1854 = 0; (l_1854 >= 0); l_1854 -= 1)
        { 
            int32_t *l_1888 = &l_1839[2][1];
            int32_t *l_1889 = &l_1839[1][2];
            int32_t l_1890 = 0x58252C38L;
            int32_t *l_1891 = &g_318;
            int32_t *l_1892 = &l_1832;
            int32_t *l_1893 = &l_1829;
            int32_t *l_1894 = &l_1833;
            int32_t *l_1895 = &l_1838[4];
            int32_t *l_1896 = (void*)0;
            int32_t *l_1897 = &l_1839[1][1];
            int32_t *l_1898 = &l_1839[2][1];
            int32_t *l_1899 = &l_1830;
            const uint16_t l_1903 = 1UL;
            uint16_t *l_1910[2];
            int32_t l_1955[7][6] = {{0xF335936AL,(-1L),1L,4L,(-1L),1L},{0x3BEE88BBL,1L,(-1L),0x7C936596L,(-1L),1L},{4L,(-1L),(-7L),0x7C936596L,(-1L),(-1L)},{0x3BEE88BBL,(-1L),(-7L),4L,1L,1L},{0xF335936AL,(-1L),(-1L),0xF335936AL,(-1L),1L},{0xF335936AL,(-1L),1L,4L,(-1L),1L},{0x3BEE88BBL,1L,(-1L),0x7C936596L,(-1L),1L}};
            uint16_t l_1959 = 0x453BL;
            int8_t ***l_1979[6] = {&g_740,&g_740,&g_740,&g_740,&g_740,&g_740};
            int8_t ****l_1978 = &l_1979[3];
            int8_t *****l_1977 = &l_1978;
            int8_t *****l_1983 = &l_1978;
            int8_t l_1989 = (-7L);
            uint32_t l_2000 = 0x40BB7EA0L;
            int i, j;
            for (i = 0; i < 2; i++)
                l_1910[i] = &g_88;
            --l_1900;
            if (l_1903)
                continue;
            (*l_1899) = ((safe_add_func_uint32_t_u_u((safe_mod_func_int8_t_s_s(0x5AL, ((p_14 == (safe_sub_func_int16_t_s_s((0x8F5AA6255337AF31LL & (*g_111)), (*g_584)))) || ((*l_1824) &= ((*l_1898) = 0x8B08L))))), (((safe_rshift_func_uint16_t_u_s(((**g_1639) != (**g_1639)), 6)) | (*l_1894)) , 0xD7893988L))) != 0L);
            for (g_100 = 2; (g_100 >= 0); g_100 -= 1)
            { 
                const uint16_t **l_1916 = &l_1915;
                int64_t * const l_1917 = (void*)0;
                int32_t l_1918 = 0xBE40F6F7L;
                int8_t **l_1931 = (void*)0;
                int8_t **l_1932 = &l_1930;
                int8_t *l_1934 = (void*)0;
                int8_t **l_1933[4] = {&l_1934,&l_1934,&l_1934,&l_1934};
                uint32_t l_1937 = 0xABE66F99L;
                uint32_t *l_1939[3];
                int32_t l_1956 = 4L;
                int32_t l_1957 = 0x96BC9572L;
                int32_t l_1958 = 0x4525F23AL;
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_1939[i] = &l_1900;
                (*l_1893) &= ((*g_794) = (safe_div_func_uint32_t_u_u((((*l_1916) = l_1915) == (void*)0), ((l_1917 == l_1886) ^ (l_1918 = g_721[l_1854][(g_100 + 3)][g_100])))));
                if ((((*l_1897) = ((+((p_14 = (((l_1918 ^ 2L) | (safe_add_func_uint8_t_u_u((l_1938 |= (((((safe_mod_func_uint32_t_u_u((l_1937 |= ((((void*)0 != l_1924) , (!(l_1838[4] ^= (safe_add_func_int16_t_s_s(0L, (((*l_1891) | (((((((l_1935 = ((*l_1932) = l_1930)) == l_1936) == 0x014CL) , p_14) & (*g_111)) != 0x78D5A2ADB672EFB9LL) , g_721[l_1854][(g_100 + 3)][g_100])) || 1L)))))) || (*p_13))), p_14)) , (*g_835)) && (***g_1134)) , 0x4BAFL) > (*l_1824))), p_14))) , (*g_720))) , (-2L))) ^ (*l_1824))) | (*l_1824)))
                { 
                    int8_t l_1940[4][5][3] = {{{0x49L,0x49L,(-10L)},{(-1L),1L,0x71L},{(-1L),0x15L,1L},{0x49L,(-1L),1L},{1L,(-1L),1L}},{{1L,0xB2L,0x71L},{(-1L),0xB2L,(-10L)},{(-1L),(-1L),(-3L)},{0xC9L,(-1L),(-1L)},{(-1L),0x15L,0x49L}},{{(-1L),1L,0x49L},{1L,0x49L,(-1L)},{1L,(-10L),(-3L)},{0x49L,0x49L,(-10L)},{(-1L),1L,0x71L}},{{(-1L),0x15L,1L},{0x49L,(-1L),1L},{1L,(-1L),1L},{1L,0xB2L,0x71L},{(-1L),0xB2L,(-10L)}}};
                    int32_t l_1941 = 0x5F2E621CL;
                    int32_t *l_1942 = &l_1833;
                    int32_t *l_1943 = &l_1832;
                    int32_t *l_1944 = &l_1830;
                    int32_t *l_1945 = &g_11;
                    int32_t *l_1946 = &g_115[3][1][1];
                    int32_t *l_1947 = &l_1918;
                    int32_t l_1948[7] = {0x2ACB0C57L,0x55B65959L,0x2ACB0C57L,0x2ACB0C57L,0x55B65959L,0x2ACB0C57L,0x2ACB0C57L};
                    int32_t *l_1949 = &l_1890;
                    int32_t *l_1950 = &l_1836;
                    int32_t *l_1951 = &l_1948[2];
                    int32_t *l_1952 = &l_1838[4];
                    int32_t *l_1953 = (void*)0;
                    int32_t *l_1954[1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_1954[i] = &l_1839[2][3];
                    (*g_58) |= (*p_13);
                    l_1959++;
                    return (*g_663);
                }
                else
                { 
                    int8_t l_1962 = (-1L);
                    if (l_1962)
                        break;
                }
                (*l_1899) |= (((*g_584) <= (((safe_sub_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s((((safe_add_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u(((*l_1824) && (p_14 != ((safe_rshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s((l_1977 == (l_1983 = g_1980[0])), (~0x3F235555831F1FC8LL))), (safe_lshift_func_uint8_t_u_s(p_14, p_14)))) , 6L))), 0UL)) & p_14), (*l_1824))) && p_14) ^ (*g_584)), (*g_584))), 1)), (*l_1893))) <= g_1753) , 0xF8F3L)) || 0x29B9L);
                for (g_55 = 0; (g_55 <= 0); g_55 += 1)
                { 
                    int32_t l_1987 = 0x35DED0BBL;
                    int32_t *l_1988 = &g_318;
                    int32_t *l_1990 = &l_1839[2][1];
                    int32_t *l_1991 = &l_1918;
                    int32_t *l_1992 = (void*)0;
                    int32_t *l_1993 = &l_1918;
                    int32_t *l_1994 = &l_1836;
                    int32_t *l_1995[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1995[i] = &l_1831;
                    l_1997++;
                    ++l_2000;
                }
                for (l_1937 = 0; (l_1937 <= 1); l_1937 += 1)
                { 
                    int32_t *l_2003 = &l_1955[3][4];
                    int i, j, k;
                    l_2003 = &g_115[(l_1854 + 2)][(l_1937 + 1)][l_1937];
                    (*g_1545) = ((l_1835 ^= (3L < (safe_add_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((~((safe_rshift_func_int8_t_s_u(((*l_1935) = g_115[(l_1937 + 3)][(g_100 + 1)][(l_1937 + 1)]), g_369[(l_1854 + 3)][l_1854][(l_1937 + 2)])) ^ g_369[l_1937][l_1854][(l_1854 + 4)])), (g_139 = (safe_sub_func_uint8_t_u_u(l_1957, (p_14 , (*l_1824))))))), p_14)))) | p_14);
                }
            }
        }
    }
    return p_13;
}



static const uint64_t  func_16(int32_t * p_17, uint8_t  p_18, int8_t  p_19, int32_t * p_20, int16_t  p_21)
{ 
    uint32_t l_1008[6][6] = {{0x70588E71L,0UL,0UL,0x70588E71L,1UL,18446744073709551614UL},{18446744073709551614UL,0x70588E71L,0xBCA69855L,0UL,18446744073709551608UL,0xBCA69855L},{0UL,18446744073709551608UL,0xBCA69855L,0xBCA69855L,18446744073709551608UL,0UL},{18446744073709551614UL,0UL,0x0F24C501L,18446744073709551608UL,0x0F24C501L,0UL},{0x0F24C501L,18446744073709551614UL,0xBCA69855L,1UL,1UL,0xBCA69855L},{0x0F24C501L,0x0F24C501L,1UL,18446744073709551608UL,0x70588E71L,18446744073709551608UL}};
    int32_t l_1009 = 1L;
    int64_t *l_1017 = &g_90;
    int8_t ***l_1020 = &g_740;
    int64_t **l_1034 = &l_1017;
    int64_t *** const l_1033[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    int64_t *** const *l_1032 = &l_1033[1];
    int32_t l_1089 = (-1L);
    int32_t l_1090[1][2];
    uint8_t *****l_1111[2];
    uint32_t l_1115 = 1UL;
    int8_t l_1168 = 1L;
    uint32_t l_1219 = 1UL;
    uint64_t l_1224 = 0UL;
    int8_t l_1268 = 0xF6L;
    uint32_t **l_1291 = (void*)0;
    uint32_t l_1302[7][1][5] = {{{0xCF01CD50L,9UL,0x730FB84AL,0x730FB84AL,9UL}},{{18446744073709551613UL,1UL,0x730FB84AL,3UL,3UL}},{{1UL,18446744073709551613UL,1UL,0x730FB84AL,3UL}},{{9UL,0xCF01CD50L,3UL,0xCF01CD50L,9UL}},{{1UL,0xCF01CD50L,18446744073709551613UL,9UL,18446744073709551613UL}},{{18446744073709551613UL,18446744073709551613UL,3UL,9UL,0UL}},{{0xCF01CD50L,1UL,1UL,0xCF01CD50L,18446744073709551613UL}}};
    int32_t **l_1368 = &g_58;
    int16_t l_1371 = 0x1EB9L;
    const int32_t l_1383[1][6] = {{0x516F8D2CL,0x516F8D2CL,0x516F8D2CL,0x516F8D2CL,0x516F8D2CL,0x516F8D2CL}};
    int64_t l_1384[4][4] = {{0x65ABBB5F431145B7LL,0x65ABBB5F431145B7LL,0x4406574353F2572CLL,0x65ABBB5F431145B7LL},{0x65ABBB5F431145B7LL,0xE455725AC0D721EELL,0xE455725AC0D721EELL,0x65ABBB5F431145B7LL},{0xE455725AC0D721EELL,0x65ABBB5F431145B7LL,0xE455725AC0D721EELL,0xE455725AC0D721EELL},{0x65ABBB5F431145B7LL,0x65ABBB5F431145B7LL,0x4406574353F2572CLL,0x65ABBB5F431145B7LL}};
    uint32_t ***l_1397 = &g_1341;
    uint32_t l_1410 = 4294967290UL;
    uint32_t l_1425[5] = {0x9F46101FL,0x9F46101FL,0x9F46101FL,0x9F46101FL,0x9F46101FL};
    int32_t l_1502 = 0x5800EFF0L;
    int32_t l_1558 = (-8L);
    uint32_t ***l_1591 = (void*)0;
    uint32_t ****l_1590 = &l_1591;
    const int8_t * const * const * const *l_1604[1];
    const int8_t * const * const l_1609 = (void*)0;
    const int8_t * const * const * const l_1608 = &l_1609;
    const int8_t * const * const * const *l_1607[2];
    int32_t ***l_1637 = (void*)0;
    int32_t ****l_1636[6];
    uint16_t *l_1664 = &g_1665;
    uint16_t l_1672 = 65535UL;
    int32_t *l_1676 = &g_320;
    int32_t **l_1675 = &l_1676;
    int16_t *l_1689 = &l_1371;
    uint8_t l_1701 = 255UL;
    int64_t *l_1715 = &l_1384[3][3];
    const uint32_t **l_1733 = &g_920;
    int32_t l_1734[6][7] = {{0xFB566868L,8L,1L,0x16B1F066L,1L,8L,0xFB566868L},{0xFB566868L,8L,1L,0x16B1F066L,1L,8L,0xFB566868L},{0xFB566868L,8L,1L,0x16B1F066L,1L,8L,0xFB566868L},{0xFB566868L,8L,1L,0x16B1F066L,1L,8L,0xFB566868L},{0xFB566868L,8L,1L,0x16B1F066L,1L,8L,0xFB566868L},{0xFB566868L,8L,1L,0x16B1F066L,1L,8L,0xFB566868L}};
    int32_t l_1801 = 0x05F4FD3FL;
    uint8_t l_1810 = 0x3CL;
    int32_t * const *l_1816 = &g_794;
    int32_t * const **l_1815 = &l_1816;
    int32_t * const ***l_1814 = &l_1815;
    int32_t * const ****l_1817 = (void*)0;
    int32_t * const ****l_1818 = &l_1814;
    uint32_t **** const *l_1819[5][6][2] = {{{&g_1632[0],(void*)0},{&g_1632[3],(void*)0},{&g_1632[0],&g_1632[0]},{&g_1632[0],&g_1632[0]},{(void*)0,&g_1632[3]},{(void*)0,&g_1632[0]}},{{&g_1632[0],&g_1632[0]},{&g_1632[0],(void*)0},{&g_1632[3],(void*)0},{&g_1632[0],&g_1632[0]},{&g_1632[0],&g_1632[0]},{(void*)0,&g_1632[3]}},{{(void*)0,&g_1632[0]},{&g_1632[0],&g_1632[0]},{&g_1632[0],(void*)0},{&g_1632[3],(void*)0},{&g_1632[0],&g_1632[0]},{&g_1632[0],&g_1632[0]}},{{(void*)0,&g_1632[3]},{(void*)0,&g_1632[0]},{&g_1632[0],&g_1632[0]},{&g_1632[0],(void*)0},{&g_1632[3],(void*)0},{&g_1632[0],&g_1632[0]}},{{&g_1632[0],&g_1632[0]},{(void*)0,&g_1632[3]},{(void*)0,&g_1632[0]},{&g_1632[0],&g_1632[0]},{&g_1632[3],&g_1632[0]},{&g_1632[0],&g_1632[0]}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1090[i][j] = 0x524DD55AL;
    }
    for (i = 0; i < 2; i++)
        l_1111[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_1604[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_1607[i] = &l_1608;
    for (i = 0; i < 6; i++)
        l_1636[i] = &l_1637;
    return p_21;
}



static int32_t * func_22(int64_t  p_23)
{ 
    uint32_t *l_916 = &g_105;
    uint32_t **l_915[7] = {&l_916,&l_916,&l_916,&l_916,&l_916,&l_916,&l_916};
    const uint32_t *l_919[2];
    const uint32_t **l_918[2];
    int32_t l_922 = (-4L);
    int8_t *l_925 = (void*)0;
    int8_t *l_926 = &g_93[0];
    int16_t l_927[3][1][2] = {{{0x31EFL,0x31EFL}},{{0x31EFL,0x31EFL}},{{0x31EFL,0x31EFL}}};
    const int8_t *l_950 = &g_93[0];
    const int8_t **l_949 = &l_950;
    const int8_t ***l_948 = &l_949;
    int8_t ***l_951 = &g_740;
    int32_t *l_960 = &g_501;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_919[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_918[i] = &l_919[0];
    (*g_58) = ((*g_794) = ((((*l_926) = ((((safe_lshift_func_int16_t_s_u((p_23 >= (g_49 && ((safe_div_func_int64_t_s_s(((g_917 = (void*)0) != (g_920 = &g_539)), l_922)) | (safe_lshift_func_uint8_t_u_u(l_922, l_922))))), 9)) , 0L) || (*g_584)) || (*g_584))) == l_927[0][0][1]) || 0x89FC44A87817DE0CLL));
    if ((((safe_mod_func_int64_t_s_s((g_410 ^ ((**g_834) <= (safe_div_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s((l_922 = ((((l_922 | (0x1D41C94189EC7628LL || ((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(0x5EL, (safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((l_927[0][0][1] , l_948) == l_951), p_23)), l_922)) && 9UL), 0)), 6)))), 0xED0748C8L)) < 0xFF69L))) && l_922) == 0UL) <= l_927[1][0][1])), l_927[2][0][0])), p_23)), (*g_413))))), 1L)) , p_23) , (-1L)))
    { 
        const int64_t **l_954 = (void*)0;
        const int64_t ***l_953 = &l_954;
        const int64_t *** const *l_952 = &l_953;
        (*g_955) = l_952;
    }
    else
    { 
        int32_t *l_959 = (void*)0;
        (*g_663) = &l_922;
        return l_959;
    }
    (*g_663) = &l_922;
    return l_960;
}



static int64_t  func_24(const int32_t  p_25, uint16_t  p_26, int32_t * p_27)
{ 
    const uint32_t l_29 = 0UL;
    int32_t l_34 = 0x25DB2B05L;
    int32_t l_179 = 0x46FF5C8CL;
    int32_t l_180[1][3];
    uint32_t l_183 = 0x75D9A96CL;
    int32_t *l_193[2][1][1];
    int64_t *l_267 = &g_90;
    uint8_t *l_276[1];
    int64_t **l_401 = (void*)0;
    int64_t ***l_400 = &l_401;
    uint32_t l_488 = 1UL;
    int32_t l_492 = 0xFA47EDB1L;
    uint32_t l_512 = 0UL;
    uint64_t l_515[7] = {8UL,1UL,1UL,8UL,1UL,1UL,8UL};
    int64_t l_548 = (-5L);
    int32_t l_621[2];
    uint64_t l_624 = 1UL;
    int64_t l_731 = 0x1CFC5F43943D4FB7LL;
    uint32_t l_775 = 0x321E2BA5L;
    uint32_t l_828 = 0xD0C40C0BL;
    uint32_t * volatile *l_836 = &g_835;
    uint8_t l_860 = 0xB1L;
    uint8_t l_884 = 0UL;
    int64_t l_898 = 0xF27C1F58C7BCAD19LL;
    int32_t l_903 = 0L;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_180[i][j] = 0x814AE1D9L;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_193[i][j][k] = &l_180[0][0];
        }
    }
    for (i = 0; i < 1; i++)
        l_276[i] = &g_49;
    for (i = 0; i < 2; i++)
        l_621[i] = 0x76C8212CL;
    if ((l_29 || (g_11 <= p_26)))
    { 
        int32_t l_151 = 0x7FB3206EL;
        int32_t l_174 = (-1L);
        int32_t l_181 = 0x6C01FFE2L;
        int32_t l_182[2];
        int64_t l_199[1][3];
        uint32_t l_263 = 0UL;
        int64_t *l_266 = (void*)0;
        int64_t *l_268 = &l_199[0][1];
        uint8_t *l_277 = &g_49;
        int32_t **l_348 = (void*)0;
        uint8_t l_370 = 255UL;
        const int8_t *l_389 = &g_55;
        const int8_t **l_388[4][2];
        int64_t ***l_403 = &l_401;
        uint32_t *l_440[3];
        uint32_t **l_439[7] = {&l_440[2],&l_440[0],&l_440[2],&l_440[2],&l_440[0],&l_440[2],&l_440[2]};
        int32_t *l_483 = &g_115[4][3][0];
        int64_t l_526 = 0x3FE73E84269E6007LL;
        uint16_t *l_549 = &g_88;
        uint8_t ****l_594[2];
        int64_t *l_615 = (void*)0;
        const uint32_t *l_675[5];
        const uint32_t **l_674 = &l_675[2];
        int8_t **l_744 = (void*)0;
        int64_t l_771 = 7L;
        int8_t **l_823 = (void*)0;
        int16_t l_825 = 1L;
        int8_t l_826 = 0xB4L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_182[i] = (-4L);
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_199[i][j] = 1L;
        }
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_388[i][j] = &l_389;
        }
        for (i = 0; i < 3; i++)
            l_440[i] = &l_183;
        for (i = 0; i < 2; i++)
            l_594[i] = &g_164;
        for (i = 0; i < 5; i++)
            l_675[i] = (void*)0;
    }
    else
    { 
        int8_t l_899 = 1L;
        int32_t l_900 = 8L;
        int32_t l_901 = (-7L);
        int32_t l_902[6][2][5] = {{{(-1L),(-1L),(-6L),0xFB6ACF73L,(-7L)},{0x026F4CA1L,(-1L),1L,1L,(-1L)}},{{(-7L),0x3FE498CFL,0xE0DD3A17L,(-7L),0x9AC494D9L},{0x3F28736CL,(-1L),6L,(-1L),0x3F28736CL}},{{0xE0DD3A17L,(-1L),0x3FE498CFL,0x9AC494D9L,(-1L)},{0x3F28736CL,(-8L),(-8L),0x3F28736CL,1L}},{{(-7L),0xFB6ACF73L,(-6L),(-1L),(-1L)},{0x026F4CA1L,0x3F28736CL,0x026F4CA1L,1L,0x3F28736CL}},{{(-1L),0x3FE498CFL,0x9AC494D9L,(-1L),0x9AC494D9L},{0x73F48548L,0x73F48548L,6L,0x3F28736CL,(-1L)}},{{0xE0DD3A17L,(-7L),0x9AC494D9L,0x9AC494D9L,(-7L)},{(-1L),(-8L),0x026F4CA1L,(-1L),1L}}};
        uint32_t l_904 = 18446744073709551609UL;
        int i, j, k;
        ++l_904;
        return p_26;
    }
    for (l_775 = (-23); (l_775 < 13); l_775++)
    { 
        for (g_539 = 2; (g_539 <= 6); g_539 += 1)
        { 
            int i;
            if (l_515[g_539])
                break;
            if (((safe_rshift_func_int8_t_s_s(g_408, 4)) > (-6L)))
            { 
                return p_26;
            }
            else
            { 
                return p_26;
            }
        }
    }
    return p_25;
}



static int32_t  func_35(int8_t  p_36, int16_t  p_37)
{ 
    uint64_t l_40 = 18446744073709551614UL;
    int32_t l_52 = (-9L);
    int32_t l_56 = 0xDC9A81FFL;
    int32_t *l_117 = &g_115[2][3][2];
    int32_t *l_121 = &l_52;
    int32_t *l_122 = &l_56;
    int32_t l_123 = (-1L);
    int32_t *l_124 = &l_123;
    int32_t l_125 = (-1L);
    int32_t *l_126 = &l_52;
    int32_t *l_127 = &g_115[1][1][2];
    int32_t *l_128 = (void*)0;
    int32_t *l_129 = (void*)0;
    int32_t *l_130 = &l_56;
    int32_t *l_131 = &l_56;
    int32_t *l_132 = &l_56;
    int32_t *l_133 = &l_52;
    int32_t *l_134 = &l_123;
    int32_t *l_135[3];
    uint32_t l_136 = 4294967291UL;
    int i;
    for (i = 0; i < 3; i++)
        l_135[i] = &l_123;
    for (p_37 = (-30); (p_37 == 14); ++p_37)
    { 
        int32_t *l_45 = (void*)0;
        uint8_t *l_48 = &g_49;
        int16_t l_53[3][7][5] = {{{0xF506L,1L,0L,0xB6ACL,0L},{(-6L),(-6L),4L,0L,0L},{1L,0xF506L,0xF506L,1L,0L},{(-1L),0L,0L,0L,0L},{0L,0xF506L,0xF322L,1L,1L},{5L,(-6L),5L,0L,4L},{0xB6ACL,1L,1L,1L,0xB6ACL}},{{5L,(-1L),(-6L),0L,(-6L)},{0L,0L,1L,0xB6ACL,(-2L)},{(-1L),5L,5L,(-1L),(-6L)},{1L,0xB6ACL,0xF322L,0xF322L,0xB6ACL},{(-6L),5L,0L,4L,4L},{0xF506L,0L,0xF506L,0xF322L,1L},{0L,(-1L),4L,(-1L),0L}},{{0xF506L,1L,0L,0xB6ACL,0L},{(-6L),(-6L),4L,0L,0L},{1L,0xF506L,0xF506L,1L,0L},{(-1L),0L,0L,0L,0L},{0L,0xF506L,0xF322L,1L,1L},{5L,(-6L),5L,0L,(-6L)},{0xF322L,0xF506L,0L,0xF506L,0xF322L}}};
        int8_t *l_54 = &g_55;
        int16_t l_95[3][6] = {{0x57A5L,8L,2L,0L,0L,2L},{0L,0L,2L,8L,0x57A5L,2L},{8L,0x57A5L,2L,0x57A5L,8L,2L}};
        int i, j, k;
        --l_40;
        l_53[2][0][2] = (0x50C85761L && ((safe_mod_func_uint32_t_u_u((l_52 = ((((void*)0 == l_45) >= ((p_37 && (safe_add_func_int16_t_s_s(g_4[0], 0x2357L))) & ((++(*l_48)) , 0L))) && 9L)), g_11)) , l_40));
        l_56 &= (p_36 >= ((l_52 = (*g_10)) == (((*l_54) = l_40) == 0x99L)));
        for (l_40 = 0; (l_40 <= 2); l_40 += 1)
        { 
            int32_t * const l_59 = &g_11;
            int32_t *l_63 = &l_52;
            uint64_t *l_113 = (void*)0;
            (*g_57) = &l_56;
            for (l_56 = 0; (l_56 >= 0); l_56 -= 1)
            { 
                int32_t l_94 = (-7L);
                uint64_t *l_101 = &g_102;
                int32_t **l_116 = &l_63;
                int i, j, k;
                for (g_55 = 0; (g_55 >= 0); g_55 -= 1)
                { 
                    int32_t **l_60[4];
                    int32_t **l_61[4][5][5] = {{{&g_58,&l_45,&g_58,&g_10,&g_10},{&l_45,&g_58,&g_10,&g_58,&l_45},{&g_58,&l_45,&l_45,&g_58,&l_45},{&l_45,&g_58,&g_10,&g_58,&l_45},{&l_45,&g_58,&g_58,&l_45,&l_45}},{{(void*)0,&g_58,&g_58,&l_45,&l_45},{&l_45,&g_58,&g_10,&g_10,&g_10},{&g_10,&g_58,&g_10,&l_45,&g_10},{&g_58,&l_45,&g_10,&l_45,&g_58},{&g_10,&g_58,&l_45,&g_58,&l_45}},{{&l_45,&l_45,&g_10,&g_58,(void*)0},{(void*)0,&g_10,&g_10,&g_58,&l_45},{&l_45,&g_58,&g_10,&g_10,&g_58},{&l_45,&g_10,&g_58,&g_10,&g_10},{&g_58,&l_45,&g_58,&g_10,&g_10}},{{&l_45,&g_58,&g_10,&g_58,&l_45},{&g_58,&l_45,&l_45,&g_58,&l_45},{&l_45,&g_58,&g_10,&g_58,&l_45},{&l_45,&g_58,&g_58,&l_45,&l_45},{(void*)0,&g_58,&g_58,&l_45,&l_45}}};
                    int32_t **l_62 = &g_58;
                    uint8_t **l_84 = &l_48;
                    int8_t *l_85 = &g_55;
                    uint16_t *l_86 = (void*)0;
                    uint16_t *l_87 = &g_88;
                    int64_t *l_89[5][3][7] = {{{(void*)0,&g_90,&g_90,(void*)0,&g_90,&g_90,(void*)0},{&g_90,(void*)0,&g_90,&g_90,(void*)0,&g_90,&g_90},{(void*)0,(void*)0,&g_90,(void*)0,(void*)0,&g_90,(void*)0}},{{(void*)0,&g_90,&g_90,(void*)0,&g_90,&g_90,(void*)0},{&g_90,(void*)0,&g_90,&g_90,(void*)0,&g_90,&g_90},{(void*)0,(void*)0,&g_90,(void*)0,(void*)0,&g_90,(void*)0}},{{(void*)0,&g_90,&g_90,(void*)0,&g_90,&g_90,(void*)0},{&g_90,(void*)0,&g_90,&g_90,(void*)0,&g_90,&g_90},{(void*)0,(void*)0,&g_90,(void*)0,(void*)0,&g_90,(void*)0}},{{(void*)0,&g_90,&g_90,(void*)0,&g_90,&g_90,&g_90},{&g_90,&g_90,&g_90,&g_90,&g_90,&g_90,&g_90},{&g_90,&g_90,(void*)0,&g_90,&g_90,(void*)0,&g_90}},{{&g_90,&g_90,&g_90,&g_90,&g_90,&g_90,&g_90},{&g_90,&g_90,&g_90,&g_90,&g_90,&g_90,&g_90},{&g_90,&g_90,(void*)0,&g_90,&g_90,(void*)0,&g_90}}};
                    int8_t *l_92[2];
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_60[i] = &g_58;
                    for (i = 0; i < 2; i++)
                        l_92[i] = &g_93[0];
                    (*l_62) = l_59;
                    l_63 = (*g_57);
                    l_95[0][1] |= ((safe_rshift_func_int8_t_s_s(l_53[l_40][(l_40 + 3)][l_56], (p_36 = (l_94 |= (((safe_mod_func_uint16_t_u_u((g_91 = (g_4[l_56] , (((safe_mod_func_int32_t_s_s((safe_unary_minus_func_int64_t_s(((((g_90 &= (safe_mul_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((((safe_add_func_int8_t_s_s((((g_4[l_56]++) > p_36) | (*l_63)), (!((((*l_84) = l_54) == (void*)0) <= ((*l_87) = (&g_55 != l_85)))))) >= g_11) >= g_55), l_56)) & (*l_63)), g_49)) && p_36), 248UL))) , &p_36) != &p_36) & (*l_63)))), 0xFCCBB28BL)) <= 0L) == l_56))), g_55)) , (-3L)) <= p_36))))) | g_93[0]);
                    if ((*g_58))
                        break;
                    (*g_97) = g_96;
                }
                (*g_114) = (l_52 = (safe_rshift_func_int8_t_s_u((-1L), ((g_105 = ((*l_101)--)) >= (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_s(l_53[(l_56 + 2)][(l_40 + 2)][(l_40 + 2)], ((*l_54) = g_4[l_56]))), (safe_unary_minus_func_uint16_t_u((g_4[l_56] != (g_111 == l_113))))))))));
                l_117 = ((*l_116) = (*g_57));
            }
        }
        for (g_90 = (-22); (g_90 < (-30)); g_90 = safe_sub_func_int16_t_s_s(g_90, 1))
        { 
            uint64_t l_120 = 0xDB513C549E5CE90ALL;
            return l_120;
        }
    }
    ++l_136;
    return g_139;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_93[i], "g_93[i]", print_hash_value);

    }
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_115[i][j][k], "g_115[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_318, "g_318", print_hash_value);
    transparent_crc(g_320, "g_320", print_hash_value);
    transparent_crc(g_346, "g_346", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_369[i][j][k], "g_369[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_387, "g_387", print_hash_value);
    transparent_crc(g_408, "g_408", print_hash_value);
    transparent_crc(g_410, "g_410", print_hash_value);
    transparent_crc(g_412, "g_412", print_hash_value);
    transparent_crc(g_434, "g_434", print_hash_value);
    transparent_crc(g_451, "g_451", print_hash_value);
    transparent_crc(g_501, "g_501", print_hash_value);
    transparent_crc(g_539, "g_539", print_hash_value);
    transparent_crc(g_562, "g_562", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_721[i][j][k], "g_721[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_841, "g_841", print_hash_value);
    transparent_crc(g_921, "g_921", print_hash_value);
    transparent_crc(g_1025, "g_1025", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1137[i], "g_1137[i]", print_hash_value);

    }
    transparent_crc(g_1193, "g_1193", print_hash_value);
    transparent_crc(g_1204, "g_1204", print_hash_value);
    transparent_crc(g_1223, "g_1223", print_hash_value);
    transparent_crc(g_1241, "g_1241", print_hash_value);
    transparent_crc(g_1396, "g_1396", print_hash_value);
    transparent_crc(g_1665, "g_1665", print_hash_value);
    transparent_crc(g_1753, "g_1753", print_hash_value);
    transparent_crc(g_1996, "g_1996", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_2040[i][j][k], "g_2040[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2041, "g_2041", print_hash_value);
    transparent_crc(g_2077, "g_2077", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2145[i], "g_2145[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2153[i], "g_2153[i]", print_hash_value);

    }
    transparent_crc(g_2320, "g_2320", print_hash_value);
    transparent_crc(g_2368, "g_2368", print_hash_value);
    transparent_crc(g_2479, "g_2479", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
