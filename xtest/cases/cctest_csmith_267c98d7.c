// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_267c98d7.c --- cctest case csmith_267c98d7 (csmith seed 645699799)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdf9ad76d */
/* @exp_ticks 0x1956 */
/* @sim_err 7.68 */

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

// Options:   -s 645699799 -o /tmp/csmith_gen_vaub3m7u/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const int8_t  f0;
   uint32_t  f1;
};


static int32_t g_23 = 1L;
static int16_t g_42 = 0xDA91L;
static uint16_t g_48[2][6][2] = {{{8UL,8UL},{8UL,8UL},{8UL,8UL},{8UL,8UL},{8UL,8UL},{8UL,8UL}},{{8UL,8UL},{8UL,8UL},{8UL,8UL},{8UL,8UL},{8UL,8UL},{8UL,8UL}}};
static int32_t *g_49[1] = {(void*)0};
static uint8_t g_63 = 255UL;
static uint32_t g_93 = 0x3012BAB1L;
static int32_t * const *g_100 = &g_49[0];
static int32_t * const **g_99 = &g_100;
static const int32_t g_125 = 2L;
static uint8_t g_130[6] = {255UL,255UL,255UL,255UL,255UL,255UL};
static uint8_t *g_147 = (void*)0;
static uint8_t **g_146 = &g_147;
static uint8_t ***g_145[1] = {&g_146};
static uint32_t *g_154 = (void*)0;
static uint32_t **g_153 = &g_154;
static const uint16_t g_172 = 3UL;
static uint32_t g_177 = 0xA5F493B9L;
static uint32_t *g_220 = (void*)0;
static const union U0 g_222 = {0L};
static uint64_t g_234 = 1UL;
static uint16_t *g_296 = &g_48[1][0][0];
static uint16_t **g_295 = &g_296;
static uint16_t g_343 = 0x8719L;
static int32_t **g_350 = (void*)0;
static int32_t ***g_349 = &g_350;
static int32_t ****g_348[4][2] = {{&g_349,&g_349},{&g_349,&g_349},{&g_349,&g_349},{&g_349,&g_349}};
static int32_t *****g_347 = &g_348[1][0];
static uint32_t * const *g_391 = &g_154;
static uint32_t * const **g_390 = &g_391;
static int64_t g_396 = 2L;
static int64_t g_401[1] = {8L};
static uint64_t g_409 = 0x2DB6B2C28FD2F0EBLL;
static union U0 g_419[1][2] = {{{0L},{0L}}};
static union U0 * const *g_427[3] = {(void*)0,(void*)0,(void*)0};
static int32_t g_453 = 0L;
static const union U0 *g_518[4][6] = {{(void*)0,&g_419[0][0],(void*)0,&g_419[0][0],(void*)0,(void*)0},{&g_419[0][0],&g_419[0][0],&g_419[0][0],&g_419[0][0],&g_419[0][1],&g_419[0][0]},{&g_419[0][0],&g_419[0][1],&g_419[0][0],&g_419[0][0],&g_419[0][0],&g_419[0][0]},{(void*)0,(void*)0,&g_419[0][0],(void*)0,&g_419[0][0],(void*)0}};
static int32_t g_578 = 4L;
static int16_t g_579[4][4][2] = {{{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)}},{{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)}},{{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)}},{{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)}}};
static int8_t g_597 = (-1L);
static int8_t g_607 = 0x7BL;
static uint32_t g_609 = 0x2E24B691L;
static int8_t g_611 = 0xB1L;
static uint16_t g_690 = 0xE1F1L;
static uint16_t * const g_689 = &g_690;
static uint16_t * const *g_688 = &g_689;
static uint16_t * const **g_687 = &g_688;
static uint16_t * const ***g_686 = &g_687;
static uint16_t * const ****g_685 = &g_686;
static int32_t *** const g_756 = (void*)0;
static int32_t *** const *g_755 = &g_756;
static uint32_t ***g_838 = &g_153;
static int8_t g_869 = 0x25L;
static const int32_t g_928 = 8L;
static const int32_t *g_927 = &g_928;
static int32_t *g_936 = &g_578;
static int32_t ** const g_935 = &g_936;
static uint16_t g_949 = 65535UL;
static int8_t ****g_966 = (void*)0;
static int8_t g_994[1][4] = {{(-5L),(-5L),(-5L),(-5L)}};
static int16_t g_996 = (-2L);
static int32_t * const ***g_1101 = &g_99;
static int32_t * const ****g_1100 = &g_1101;
static int64_t g_1106 = 1L;
static uint64_t g_1170 = 18446744073709551610UL;
static int32_t g_1348 = 1L;
static const int32_t * const g_1352 = &g_928;
static int8_t *g_1448 = &g_994[0][3];
static int8_t ** const g_1447 = &g_1448;
static union U0 g_1508 = {1L};
static int64_t g_1580 = (-3L);
static int8_t g_1632 = 0xAAL;
static int32_t g_1663 = 0xAD74C762L;
static int16_t g_1687 = 0xB03DL;
static uint8_t ****g_1749 = &g_145[0];
static const uint8_t g_1792 = 7UL;
static uint64_t g_1937 = 18446744073709551615UL;
static int32_t **g_2023[7][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_936,(void*)0,&g_936,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_936,(void*)0,&g_936,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_936,(void*)0,&g_936,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static int32_t ***g_2022 = &g_2023[1][0];
static int32_t ***g_2024 = &g_2023[0][1];
static int64_t g_2058 = 0L;
static union U0 g_2061 = {0x18L};
static uint16_t g_2164 = 0UL;
static int16_t g_2246 = 0x8407L;
static int32_t g_2249 = 0x9711F64DL;



static union U0  func_1(void);
static uint8_t  func_2(uint32_t  p_3, uint32_t  p_4, uint32_t  p_5, int64_t  p_6);
static const union U0  func_10(uint16_t  p_11);
static uint16_t  func_12(union U0  p_13);
static union U0  func_14(int32_t  p_15);
static int32_t * func_19(int32_t * p_20, const int32_t * const  p_21);
static uint8_t  func_28(int32_t  p_29, int32_t * p_30);
static int64_t  func_33(int16_t  p_34);




static union U0  func_1(void)
{ 
    int16_t l_7[3][5][5] = {{{(-1L),0xBB00L,(-1L),0x815CL,0x3A3FL},{(-9L),1L,0x6923L,1L,(-9L)},{(-1L),0L,0L,0L,0L},{0L,0L,0x6923L,(-9L),(-3L)},{(-1L),0xCEF9L,(-1L),0L,0L}},{{1L,(-9L),9L,9L,(-9L)},{0L,0xCEF9L,1L,0x48CCL,0x3A3FL},{0x0E82L,0L,0x0E82L,9L,0x6923L},{0xED45L,0L,0x3A3FL,0L,0xED45L},{0x0E82L,1L,0L,(-9L),0L}},{{0L,0xBB00L,0x3A3FL,0L,0xAB44L},{1L,0x0E82L,0x0E82L,1L,0L},{(-1L),0L,1L,0x815CL,0xED45L},{0L,0x0E82L,9L,0x6923L,0x6923L},{(-1L),0xBB00L,(-1L),0x815CL,0x3A3FL}}};
    int32_t l_1658 = 0xE5890C9FL;
    int32_t l_1659 = 0xED2554ABL;
    union U0 l_2273 = {-9L};
    int i, j, k;
    if ((((((func_2((l_7[1][2][1] | (safe_rshift_func_int8_t_s_s((func_10((l_1659 |= ((((func_12(func_14(l_7[1][2][1])) != g_1580) | (safe_mod_func_int32_t_s_s((3UL > ((((l_7[1][2][1] , l_1658) , (**g_1447)) & (*g_1448)) > l_1658)), l_7[2][3][1]))) == 0xA8L) >= (***g_687)))) , (*g_1448)), 6))), l_7[1][2][1], g_1580, l_1658) < l_7[0][3][2]) > l_7[1][2][1]) > 0x31L) < 0x8CL) , (-6L)))
    { 
        int32_t *l_2270 = &g_23;
        (*l_2270) &= 0xC9D1C1E5L;
    }
    else
    { 
        int16_t l_2271 = (-1L);
        int32_t *l_2272 = &l_1658;
        (*l_2272) |= l_2271;
        (*l_2272) ^= (-1L);
    }
    return l_2273;
}



static uint8_t  func_2(uint32_t  p_3, uint32_t  p_4, uint32_t  p_5, int64_t  p_6)
{ 
    int64_t l_1779 = 0x793484D6C1AA52A9LL;
    int32_t l_1796 = 0xF5B83236L;
    int32_t l_1808 = 2L;
    int32_t l_1810 = 4L;
    int32_t l_1816 = 1L;
    int64_t l_1817[5];
    int32_t l_1818 = 0x18034251L;
    int32_t l_1819 = 0x858454D7L;
    int32_t l_1820 = 0xF187590FL;
    int32_t l_1821 = 0x5D5EBA0FL;
    int32_t l_1823 = 0xAD4FD05FL;
    uint32_t ***l_1886[1];
    int32_t l_1907 = 0x4A536465L;
    int32_t l_1908[5][6] = {{0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL},{0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL},{0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL},{0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL},{0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL,0x0BC4F64EL}};
    int32_t *****l_1912[5][6] = {{&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0]},{&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0]},{&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0]},{&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0]},{&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0],&g_348[1][0]}};
    union U0 *l_1918 = &g_419[0][1];
    int32_t l_1951 = 1L;
    int16_t *l_1972 = &g_1687;
    int16_t l_1988 = 4L;
    uint32_t l_2011[7];
    uint8_t l_2014 = 8UL;
    int32_t l_2034[4][5] = {{(-10L),1L,1L,(-10L),(-10L)},{0x07711432L,0x4B7D038EL,0x07711432L,0x4B7D038EL,0x07711432L},{(-10L),(-10L),1L,1L,(-10L)},{0L,0x4B7D038EL,0L,0x4B7D038EL,0L}};
    uint8_t **** const l_2109 = &g_145[0];
    uint16_t l_2115 = 0x5E92L;
    uint32_t l_2135 = 0xF2BDEEC1L;
    int32_t l_2138 = 0xAF39C3D1L;
    int32_t l_2199 = 0x4CBBD318L;
    int8_t **l_2202 = (void*)0;
    uint64_t *l_2203 = &g_1937;
    uint16_t l_2216 = 0x768CL;
    uint8_t *l_2217 = &g_130[4];
    int16_t *l_2218 = &l_1988;
    uint32_t l_2233[6][7] = {{0xA6801FC3L,9UL,3UL,9UL,0xA6801FC3L,18446744073709551606UL,0x888999D9L},{0x888999D9L,9UL,0xEC17E5C2L,1UL,0xEE2FDE2BL,18446744073709551606UL,18446744073709551614UL},{9UL,0UL,0xEE2FDE2BL,0xA9EF72D4L,3UL,3UL,0xA9EF72D4L},{0x888999D9L,1UL,0x888999D9L,3UL,0x32A831D2L,0UL,0xA9EF72D4L},{0xA6801FC3L,0UL,18446744073709551606UL,18446744073709551606UL,0xA9EF72D4L,0x888999D9L,18446744073709551614UL},{0x81D21F1EL,0x888999D9L,0UL,0UL,0UL,0UL,0x888999D9L}};
    uint32_t l_2244 = 0x3398963EL;
    int32_t l_2248[6][1] = {{(-1L)},{1L},{(-1L)},{(-1L)},{1L},{(-1L)}};
    uint32_t l_2264 = 0x235839F2L;
    int32_t l_2265 = 4L;
    int32_t l_2266 = (-1L);
    uint16_t l_2267[1];
    int i, j;
    for (i = 0; i < 5; i++)
        l_1817[i] = 0x342469F36D1CDFB8LL;
    for (i = 0; i < 1; i++)
        l_1886[i] = &g_153;
    for (i = 0; i < 7; i++)
        l_2011[i] = 4294967295UL;
    for (i = 0; i < 1; i++)
        l_2267[i] = 0UL;
    for (g_1508.f1 = 0; (g_1508.f1 <= 2); g_1508.f1 += 1)
    { 
        int32_t *l_1784[5];
        uint8_t *l_1872 = &g_63;
        union U0 l_1879 = {0xF6L};
        uint16_t l_1909 = 0xC71DL;
        union U0 *l_1921[6] = {&l_1879,(void*)0,(void*)0,&l_1879,(void*)0,(void*)0};
        int8_t **l_1942 = &g_1448;
        int8_t ** const *l_1941[5][5] = {{&l_1942,&l_1942,&l_1942,&l_1942,&l_1942},{&l_1942,&l_1942,&l_1942,&l_1942,&l_1942},{&l_1942,&l_1942,&l_1942,&l_1942,&l_1942},{&l_1942,&l_1942,&l_1942,&l_1942,&l_1942},{&l_1942,&l_1942,&l_1942,&l_1942,&l_1942}};
        uint8_t l_2057 = 255UL;
        uint16_t l_2067[5][6][4] = {{{0UL,0xE318L,0UL,0UL},{0xE318L,0xE318L,65535UL,0xE318L},{0xE318L,0UL,0UL,0xE318L},{0UL,0xE318L,0UL,0UL},{0xE318L,0xE318L,65535UL,0xE318L},{0xE318L,0UL,0UL,0xE318L}},{{0UL,0xE318L,0UL,0UL},{0xE318L,0xE318L,65535UL,0xE318L},{0xE318L,0UL,0UL,0xE318L},{0UL,0xE318L,0UL,0UL},{0xE318L,0xE318L,65535UL,0xE318L},{0xE318L,0UL,0UL,0xE318L}},{{0UL,0xE318L,0UL,0UL},{0UL,0UL,0xE318L,0UL},{0UL,65535UL,65535UL,0UL},{65535UL,0UL,65535UL,65535UL},{0UL,0UL,0xE318L,0UL},{0UL,65535UL,65535UL,0UL}},{{65535UL,0UL,65535UL,65535UL},{0UL,0UL,0xE318L,0UL},{0UL,65535UL,65535UL,0UL},{65535UL,0UL,65535UL,65535UL},{0UL,0UL,0xE318L,0UL},{0UL,65535UL,65535UL,0UL}},{{65535UL,0UL,65535UL,65535UL},{0UL,0UL,0xE318L,0UL},{0UL,65535UL,65535UL,0UL},{65535UL,0UL,65535UL,65535UL},{0UL,0UL,0xE318L,0UL},{0UL,65535UL,65535UL,0UL}}};
        int32_t ***l_2089 = (void*)0;
        uint64_t l_2092 = 0xDD6D5F5ED15F6B1ELL;
        int8_t l_2167 = 5L;
        uint16_t ***l_2168[6];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1784[i] = &g_1663;
        for (i = 0; i < 6; i++)
            l_2168[i] = &g_295;
        for (g_611 = 0; (g_611 <= 1); g_611 += 1)
        { 
            const uint8_t *l_1791[5] = {&g_1792,&g_1792,&g_1792,&g_1792,&g_1792};
            int32_t l_1799 = 0x78825E9AL;
            int32_t l_1803 = (-7L);
            int32_t l_1812 = 4L;
            int32_t l_1814 = 0xA4BBF27DL;
            int32_t l_1815[4];
            int32_t l_1822 = 7L;
            uint8_t *l_1862 = &g_130[3];
            uint8_t l_1901 = 1UL;
            int32_t l_1904 = (-5L);
            int32_t l_1906 = (-1L);
            int i;
            for (i = 0; i < 4; i++)
                l_1815[i] = 0x8EB1989FL;
            if (g_130[(g_611 + 4)])
                break;
            for (g_996 = 0; (g_996 <= 5); g_996 += 1)
            { 
                int32_t *l_1783[6] = {&g_1663,&g_1663,&g_1663,&g_1663,&g_1663,&g_1663};
                int i;
                for (g_23 = 0; (g_23 <= 1); g_23 += 1)
                { 
                    uint32_t l_1780[7][7][5] = {{{3UL,7UL,0x70C6A942L,0xBC44DE3FL,3UL},{0x1CCAD901L,7UL,8UL,0x5EF5B16CL,0x0451911AL},{0x3E30426CL,0xDF152D9AL,0xD4424D7DL,0xFD946EE4L,1UL},{8UL,0x11CF5ABAL,0xC85429A1L,0x9D17024DL,0xFD946EE4L},{0x2751DD10L,0x5D9A15A3L,0x5D9A15A3L,0x2751DD10L,0xC1AE4341L},{0xC85429A1L,0xB3BFC45FL,0UL,0x564D25A8L,0xE4C06546L},{0x76E5E63EL,0xBC44DE3FL,0x5EF5B16CL,18446744073709551609UL,0x505823DBL}},{{0x239006FFL,0x68F3CB0FL,0UL,0x564D25A8L,18446744073709551613UL},{0x38FF4340L,8UL,0xF838F372L,0x2751DD10L,0x4E895F73L},{8UL,0xD4424D7DL,0x239006FFL,0x9D17024DL,0x3E30426CL},{0xE4C06546L,18446744073709551615UL,0x2751DD10L,0xFD946EE4L,7UL},{8UL,1UL,0x68F3CB0FL,0x5EF5B16CL,0xC85429A1L},{0UL,0x505823DBL,0xC1AE4341L,0xBC44DE3FL,0x71B456E0L},{0UL,0x6B878198L,3UL,0xF3A88862L,0x564D25A8L}},{{8UL,0x38FF4340L,18446744073709551614UL,0x1CCAD901L,0xF838F372L},{0xE4C06546L,18446744073709551612UL,0xDF152D9AL,8UL,8UL},{8UL,18446744073709551615UL,8UL,1UL,7UL},{0x38FF4340L,0x3E30426CL,18446744073709551609UL,8UL,18446744073709551615UL},{0x239006FFL,0x8E5EA7D7L,1UL,0xB3BFC45FL,18446744073709551612UL},{0x76E5E63EL,0UL,18446744073709551609UL,18446744073709551615UL,3UL},{0xC85429A1L,18446744073709551612UL,8UL,0xD4424D7DL,0x239006FFL}},{{0x2751DD10L,0x4E895F73L,0xDF152D9AL,0x68F3CB0FL,18446744073709551614UL},{8UL,0xA64D8B6EL,18446744073709551613UL,18446744073709551615UL,0x3E30426CL},{7UL,0x11CF5ABAL,0xA64D8B6EL,0x5EF5B16CL,0xF838F372L},{0xBC44DE3FL,1UL,18446744073709551608UL,0x564D25A8L,0xF838F372L},{0x564D25A8L,0xC85429A1L,0x505823DBL,18446744073709551615UL,0x3E30426CL},{0x356B8BA4L,18446744073709551615UL,0xC1AE4341L,0x5D9A15A3L,18446744073709551613UL},{0xA64D8B6EL,0xC27089D9L,8UL,18446744073709551609UL,8UL}},{{0xB3BFC45FL,0xB3BFC45FL,0x11CF5ABAL,0x0451911AL,0x564D25A8L},{1UL,0x71B456E0L,0x76E5E63EL,3UL,0x38FF4340L},{0x76E5E63EL,8UL,0xE4C06546L,0x8E5EA7D7L,0x71B456E0L},{18446744073709551615UL,0x71B456E0L,8UL,18446744073709551608UL,18446744073709551615UL},{0x68F3CB0FL,0xB3BFC45FL,0xF3A88862L,1UL,0UL},{3UL,0xC27089D9L,0xD4424D7DL,8UL,0x11CF5ABAL},{0x11CF5ABAL,18446744073709551615UL,0UL,0x68F3CB0FL,18446744073709551612UL}},{{0xE4C06546L,0xC85429A1L,3UL,18446744073709551613UL,0x262A9E40L},{0x0451911AL,1UL,18446744073709551609UL,18446744073709551613UL,0xD4424D7DL},{18446744073709551612UL,0x11CF5ABAL,18446744073709551615UL,0x68F3CB0FL,18446744073709551613UL},{0x71B456E0L,0x356B8BA4L,0x8E5EA7D7L,8UL,7UL},{0xFD946EE4L,0x6B878198L,1UL,1UL,0x6B878198L},{0x38FF4340L,0x2751DD10L,0x3E30426CL,18446744073709551608UL,0x8E5EA7D7L},{0xDF152D9AL,0x5EF5B16CL,0x70C6A942L,0x8E5EA7D7L,18446744073709551615UL}},{{18446744073709551608UL,0x68F3CB0FL,0xFD946EE4L,3UL,0x70C6A942L},{0xDF152D9AL,7UL,7UL,0x0451911AL,18446744073709551608UL},{0x38FF4340L,1UL,1UL,18446744073709551609UL,0xC85429A1L},{0xFD946EE4L,0x38FF4340L,18446744073709551615UL,0x5D9A15A3L,3UL},{0x71B456E0L,0x3E30426CL,0xC85429A1L,18446744073709551615UL,18446744073709551614UL},{18446744073709551612UL,0xFD946EE4L,18446744073709551613UL,0x564D25A8L,0UL},{0x0451911AL,18446744073709551615UL,18446744073709551613UL,0x5EF5B16CL,0UL}}};
                    const uint8_t *l_1790 = (void*)0;
                    int64_t *l_1795 = &g_401[0];
                    uint32_t *l_1797[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int32_t l_1798 = 0L;
                    int i, j, k;
                    ++l_1780[3][5][1];
                    l_1784[0] = l_1783[4];
                    l_1799 = (((****g_686) <= (((l_1798 = (l_1780[3][5][1] , ((((safe_rshift_func_uint16_t_u_s(l_1780[2][1][0], (~(*g_296)))) < ((l_1796 = (safe_lshift_func_int8_t_s_u((((((*g_146) = (void*)0) == (l_1791[0] = l_1790)) , ((((*l_1795) = ((safe_rshift_func_uint8_t_u_s(p_3, p_5)) | p_6)) <= l_1780[3][5][1]) | 1L)) ^ p_4), 7))) , 0xF57EL)) <= 5UL) , 3UL))) < l_1779) > p_3)) >= p_3);
                }
            }
            for (g_949 = 0; (g_949 <= 1); g_949 += 1)
            { 
                uint32_t l_1802 = 4294967292UL;
                int32_t l_1805 = 0xC84C92E6L;
                int32_t l_1809 = 0x3DF89EDCL;
                int32_t l_1811 = 0xB2AC96B0L;
                int32_t l_1813[6] = {0x8772D2F9L,0x8772D2F9L,0x8772D2F9L,0x8772D2F9L,0x8772D2F9L,0x8772D2F9L};
                uint16_t l_1824 = 0x7132L;
                uint64_t l_1871[3][1][1];
                int8_t l_1903 = 0x5AL;
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1871[i][j][k] = 0x1634A9C356452312LL;
                    }
                }
                if ((safe_mod_func_uint16_t_u_u(3UL, 0x93F6L)))
                { 
                    if (l_1802)
                        break;
                }
                else
                { 
                    int32_t l_1804 = 0L;
                    int32_t l_1806 = 1L;
                    int32_t l_1807[2];
                    int32_t ****l_1839 = &g_349;
                    int32_t *****l_1838 = &l_1839;
                    uint8_t ***l_1847[6][2][5] = {{{&g_146,&g_146,&g_146,&g_146,&g_146},{&g_146,&g_146,&g_146,&g_146,&g_146}},{{&g_146,&g_146,&g_146,&g_146,&g_146},{&g_146,&g_146,&g_146,&g_146,&g_146}},{{&g_146,&g_146,&g_146,&g_146,&g_146},{&g_146,&g_146,&g_146,&g_146,&g_146}},{{&g_146,&g_146,&g_146,&g_146,&g_146},{&g_146,&g_146,&g_146,&g_146,&g_146}},{{&g_146,&g_146,&g_146,&g_146,&g_146},{&g_146,&g_146,&g_146,&g_146,&g_146}},{{(void*)0,&g_146,&g_146,(void*)0,(void*)0},{&g_146,&g_146,&g_146,&g_146,&g_146}}};
                    int32_t l_1873 = (-2L);
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1807[i] = (-1L);
                    l_1824++;
                    l_1807[1] &= (safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((~(safe_rshift_func_uint8_t_u_s(((l_1821 = ((-1L) <= (g_172 , (p_4 && (safe_lshift_func_int8_t_s_u(0L, 3)))))) | l_1819), 0))), ((*g_347) != ((*l_1838) = (((((safe_div_func_uint32_t_u_u((l_1808 , l_1818), 5UL)) & (-1L)) & 1UL) , g_222.f0) , (*g_347)))))), p_5));
                    if (l_1815[1])
                        break;
                    l_1805 = (safe_sub_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((((safe_lshift_func_int16_t_s_s((+5L), 2)) < (((((*g_1749) = (*g_1749)) != l_1847[4][1][1]) , g_579[1][2][0]) && ((((((safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s((((safe_lshift_func_int16_t_s_u((l_1862 == (((safe_rshift_func_int8_t_s_u(((*g_1448) = (0x5A1074D295E8099CLL || ((safe_mul_func_uint8_t_u_u(((((safe_lshift_func_uint16_t_u_s(((**g_295) = ((safe_lshift_func_int16_t_s_u((((**g_688) = (p_6 , 65535UL)) >= (-1L)), p_6)) ^ 0xA6BC5C46L)), 1)) <= 9L) , 0xCD6DE017A5A65E1ELL) <= g_222.f0), p_6)) && g_1792))), l_1871[1][0][0])) | 0x3FL) , l_1872)), p_5)) , p_4) != 0x74D6L), p_5)), p_4)) <= g_611), 0xE7L)) || 0UL), g_130[4])) >= p_4), 0)), p_6)) == p_4) | p_5) || l_1873) <= 0x9EL) != l_1871[0][0][0]))) == p_5), l_1820)), p_4));
                    l_1820 = (safe_rshift_func_int8_t_s_s((((((-1L) >= 1UL) , (~((**g_1101) == ((((l_1813[2] >= p_3) , 1L) , ((safe_sub_func_uint64_t_u_u((l_1879 , g_1348), 0xECA3FFA980AD2147LL)) > g_63)) , (void*)0)))) , 1UL) , p_5), l_1811));
                }
                l_1813[1] ^= (((((l_1879 , l_1819) > (safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(l_1824, (safe_add_func_uint8_t_u_u(((l_1886[0] == &g_153) , (safe_sub_func_int8_t_s_s(((((-1L) >= ((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s(((safe_add_func_int64_t_s_s((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s(0xF91F51E7138C7BA7LL, p_5)), (**g_688))), 0x98AA65464D93C297LL)) > l_1817[3]), 3L)) <= (-5L)), p_3)), l_1871[1][0][0])) <= l_1901)) != g_453) && l_1796), p_3))), p_3)))), l_1803))) ^ l_1901) , p_5) , 0xD5596454L);
                if ((l_1813[2] = p_6))
                { 
                    return l_1871[1][0][0];
                }
                else
                { 
                    int8_t l_1902 = 0xCFL;
                    int32_t l_1905[7][2] = {{(-1L),0xCFA5BD53L},{0x59EC5B8BL,0x59EC5B8BL},{0x59EC5B8BL,0xCFA5BD53L},{(-1L),2L},{0xCFA5BD53L,2L},{(-1L),0xCFA5BD53L},{0x59EC5B8BL,0x59EC5B8BL}};
                    int i, j;
                    l_1809 = (l_1903 = l_1902);
                    l_1909++;
                }
                l_1818 = p_6;
            }
            for (l_1779 = 1; (l_1779 >= 0); l_1779 -= 1)
            { 
                uint32_t l_1917 = 1UL;
                union U0 **l_1919 = (void*)0;
                union U0 **l_1920[7][4][4] = {{{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918}},{{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918}},{{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918}},{{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918}},{{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918}},{{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918}},{{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918},{&l_1918,&l_1918,&l_1918,&l_1918}}};
                int32_t *l_1922 = &l_1803;
                int i, j, k;
                l_1906 = ((((void*)0 == l_1912[0][1]) , (safe_mul_func_int16_t_s_s(((p_3 &= (safe_add_func_uint8_t_u_u(p_4, 8L))) , 9L), 0xC875L))) , (((((p_5 & l_1917) | (-4L)) , l_1918) == l_1918) || 7UL));
                l_1921[2] = (void*)0;
                l_1922 = &l_1815[2];
                if (p_3)
                    break;
            }
            for (g_409 = 0; (g_409 <= 0); g_409 += 1)
            { 
                uint32_t l_1923 = 18446744073709551615UL;
                int16_t *l_1930 = &g_1687;
                union U0 l_1931 = {0xB9L};
                int32_t l_1949 = 0x190F0191L;
                union U0 **l_1957[6][3][1] = {{{&l_1921[2]},{&l_1921[2]},{&l_1921[2]}},{{(void*)0},{&l_1921[2]},{&l_1921[2]}},{{&l_1921[2]},{(void*)0},{&l_1921[2]}},{{&l_1921[2]},{&l_1921[2]},{(void*)0}},{{&l_1921[2]},{&l_1921[2]},{&l_1921[2]}},{{(void*)0},{&l_1921[2]},{&l_1921[2]}}};
                int32_t l_1958 = (-10L);
                int32_t l_1961 = 0L;
                int32_t l_1962 = 1L;
                int32_t l_1963 = (-1L);
                int32_t l_1964 = 0x1CC1BFDFL;
                int32_t l_1965 = (-1L);
                int32_t l_1966 = 0L;
                int i, j, k;
                for (l_1812 = 0; (l_1812 <= 2); l_1812 += 1)
                { 
                    uint64_t *l_1934 = &g_234;
                    uint64_t *l_1935 = &g_1170;
                    uint64_t *l_1936 = &g_1937;
                    int8_t ** const **l_1938 = (void*)0;
                    int8_t ** const *l_1940 = &g_1447;
                    int8_t ** const **l_1939[3][1];
                    int32_t l_1946 = 0xE3FB0FEAL;
                    int32_t l_1947 = 1L;
                    int32_t l_1948 = (-1L);
                    int32_t *l_1950 = &l_1816;
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1939[i][j] = &l_1940;
                    }
                    l_1803 = (l_1923 = p_3);
                    l_1941[3][1] = (((*l_1936) |= (((g_130[(g_409 + 1)] = (l_1923 || ((*l_1935) = ((*l_1934) = ((!(safe_mul_func_uint16_t_u_u((safe_add_func_int8_t_s_s((+(l_1930 != l_1930)), (l_1931 , (((0x79L || ((void*)0 == l_1784[0])) >= p_6) > p_3)))), p_6))) || p_4))))) && 3UL) || g_928)) , &g_1447);
                    l_1948 = (253UL != ((l_1931.f0 < ((+65535UL) , ((((safe_add_func_uint32_t_u_u((l_1946 = ((18446744073709551608UL >= 0x221E8EF1F0B82200LL) && 1L)), (l_1947 = g_130[(g_611 + 4)]))) & p_6) >= p_6) < p_6))) > (**g_1447)));
                    l_1949 = (p_5 , l_1923);
                    l_1950 = &l_1799;
                }
                for (l_1949 = 0; (l_1949 <= 1); l_1949 += 1)
                { 
                    return l_1951;
                }
                if ((+p_3))
                { 
                    union U0 **l_1953 = &l_1921[1];
                    (*l_1953) = &l_1879;
                }
                else
                { 
                    uint16_t l_1954 = 0x4FCDL;
                    ++l_1954;
                }
                g_518[2][5] = (void*)0;
                for (l_1879.f1 = 0; (l_1879.f1 <= 1); l_1879.f1 += 1)
                { 
                    int32_t l_1959 = 8L;
                    int32_t l_1960 = 1L;
                    uint32_t l_1967 = 0UL;
                    int i, j;
                    l_1967--;
                }
                for (l_1906 = 0; (l_1906 <= 2); l_1906 += 1)
                { 
                    l_1964 = (p_3 , (p_3 | ((safe_sub_func_uint32_t_u_u((p_6 >= 65527UL), ((((&g_579[1][2][1] == l_1972) | 0xFEL) , p_6) & p_4))) > p_5)));
                    return l_1965;
                }
            }
        }
        for (g_1580 = 2; (g_1580 >= 0); g_1580 -= 1)
        { 
            union U0 l_1981 = {0x98L};
            int32_t l_1982 = (-1L);
            int32_t *l_1983 = &l_1982;
            int32_t *l_1984 = (void*)0;
            int32_t *l_1985 = &l_1816;
            int16_t *l_1998 = &g_579[1][2][1];
            int32_t l_2013 = (-10L);
            int32_t l_2015 = 0x65BE4433L;
            int16_t *l_2019[7][7][4] = {{{&l_1988,&g_579[1][2][1],&g_996,&g_1687},{&g_1687,&g_996,(void*)0,&g_1687},{&g_579[1][2][1],&l_1988,(void*)0,&l_1988},{(void*)0,&l_1988,&l_1988,&g_42},{&g_1687,&g_996,&g_579[3][1][0],&g_579[1][2][1]},{&g_579[2][1][0],&g_579[3][3][1],&l_1988,&l_1988},{(void*)0,(void*)0,&g_1687,&g_42}},{{&g_1687,&g_996,&g_1687,&l_1988},{&g_996,&g_42,&g_1687,&l_1988},{(void*)0,&g_42,&g_579[1][2][1],&g_579[1][2][1]},{&l_1988,&l_1988,&g_579[1][2][1],&g_996},{&g_996,&l_1988,&g_1687,&g_42},{&g_579[1][2][1],&g_1687,(void*)0,&g_1687},{&l_1988,&g_1687,&g_1687,&g_42}},{{&g_1687,&l_1988,&g_42,&g_996},{(void*)0,&l_1988,&g_579[3][1][0],&g_579[1][2][1]},{(void*)0,&g_42,&g_579[1][2][1],&l_1988},{&g_42,&g_579[1][1][1],&g_579[1][2][1],&g_42},{&g_996,(void*)0,&g_579[3][1][0],&g_996},{&g_42,&g_42,(void*)0,&l_1988},{&g_1687,(void*)0,&l_1988,(void*)0}},{{&g_1687,&g_579[3][3][1],(void*)0,&g_579[1][1][1]},{(void*)0,&l_1988,(void*)0,&l_1988},{&g_996,(void*)0,&l_1988,(void*)0},{&l_1988,(void*)0,&g_579[1][2][1],&g_1687},{&g_579[3][3][1],(void*)0,&g_579[2][1][0],&l_1988},{&g_579[3][3][1],(void*)0,&g_579[1][2][1],(void*)0},{&l_1988,&l_1988,&l_1988,&g_579[1][2][1]}},{{&g_996,&g_42,(void*)0,&g_42},{(void*)0,&g_42,(void*)0,&l_1988},{&g_1687,&g_1687,&l_1988,(void*)0},{&g_1687,&g_42,(void*)0,&g_996},{&g_42,&l_1988,&g_579[3][1][0],(void*)0},{&g_996,&g_42,&g_579[1][2][1],&l_1988},{&g_42,(void*)0,&g_579[1][2][1],&g_42}},{{(void*)0,&g_579[3][1][0],&g_579[3][1][0],(void*)0},{(void*)0,&g_42,&g_42,(void*)0},{&g_1687,&l_1988,&g_1687,(void*)0},{&l_1988,(void*)0,(void*)0,(void*)0},{&g_579[1][2][1],&l_1988,&g_1687,(void*)0},{&g_996,&g_42,&g_579[1][2][1],(void*)0},{&l_1988,&g_579[3][1][0],&g_579[1][2][1],&g_42}},{{(void*)0,(void*)0,&g_1687,&l_1988},{&g_579[3][3][1],&g_42,&g_996,(void*)0},{&l_1988,&l_1988,&l_1988,&g_996},{&g_1687,&g_42,&g_1687,(void*)0},{(void*)0,&g_1687,&l_1988,&l_1988},{&l_1988,&g_42,&l_1988,&g_42},{&g_42,&g_42,&g_42,&g_579[1][2][1]}}};
            uint32_t l_2035 = 0x4B8E7B8EL;
            uint16_t l_2056 = 0x5EF8L;
            uint64_t *l_2059 = &g_234;
            int i, j, k;
            if ((safe_mod_func_int8_t_s_s((l_1982 = ((safe_add_func_uint32_t_u_u(4294967290UL, (0x683AL || (g_130[(g_1508.f1 + 3)] || ((((safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(g_130[(g_1580 + 2)], 0x6336837A23E8D70ELL)), (l_1981 , p_4))) <= p_4) , (void*)0) != (void*)0))))) | p_3)), (*g_1448))))
            { 
                l_1985 = (l_1984 = (l_1983 = l_1983));
                if (p_5)
                    break;
            }
            else
            { 
                int32_t *l_2002[4] = {&l_1820,&l_1820,&l_1820,&l_1820};
                int32_t l_2012 = 0x522880F4L;
                int i;
                for (g_949 = 0; (g_949 <= 2); g_949 += 1)
                { 
                    const uint8_t l_2001 = 255UL;
                    (*l_1983) = ((safe_lshift_func_uint16_t_u_s(65534UL, (l_1988 , g_1792))) > ((safe_mod_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((****g_686) = (safe_add_func_uint16_t_u_u(((+((safe_div_func_uint32_t_u_u(((*l_1983) > ((void*)0 != l_1998)), (safe_sub_func_uint8_t_u_u(l_2001, p_6)))) | p_5)) || g_63), 0xBF19L))), 65529UL)) == 0x41L), p_5)) >= p_3));
                }
                l_2002[3] = l_1784[2];
                l_2013 &= ((p_6 < 0UL) , (((*l_1985) = (safe_lshift_func_uint8_t_u_s(((((safe_unary_minus_func_int8_t_s((safe_unary_minus_func_int32_t_s(0xF7C03B9FL)))) | (safe_add_func_int8_t_s_s(((**g_1447) = (safe_add_func_int64_t_s_s(((p_4 ^ p_4) , (((((*l_1983) > ((((*l_1872) = (((p_6 == p_6) , l_2011[1]) , p_4)) | p_3) , 0x1707A6A23B9A6C05LL)) , (*l_1985)) <= g_1508.f1) > (-8L))), p_3))), p_3))) ^ p_3) , p_4), l_2012))) && p_4));
            }
            for (g_1687 = 2; (g_1687 >= 0); g_1687 -= 1)
            { 
                const int16_t *l_2018 = &g_996;
                const union U0 l_2025[3][2] = {{{0x7DL},{0x7DL}},{{0x7DL},{0x7DL}},{{0x7DL},{0x7DL}}};
                int i, j;
                l_2015 &= l_2014;
                for (g_1106 = 0; (g_1106 <= 2); g_1106 += 1)
                { 
                    return p_6;
                }
                for (l_1779 = 2; (l_1779 >= 0); l_1779 -= 1)
                { 
                    (*l_1983) = (safe_rshift_func_int8_t_s_u((l_2018 == l_2019[2][6][1]), 4));
                    (*l_1983) ^= (safe_lshift_func_int16_t_s_s(((g_2022 = g_2022) != (g_2024 = &g_2023[1][0])), (l_2025[2][1] , (safe_mod_func_uint8_t_u_u(p_4, (((((((((safe_mod_func_uint8_t_u_u((((p_4 && (((safe_rshift_func_uint8_t_u_s(p_6, ((safe_rshift_func_int8_t_s_s(p_3, 0)) <= 18446744073709551612UL))) | g_1508.f0) >= p_3)) < p_3) & 0UL), p_5)) | l_2034[3][0]) >= l_2035) , &g_130[(g_1580 + 2)]) == &l_2014) | 0x144DL) , p_3) <= g_578) , (**g_1447)))))));
                }
                (*l_1983) = (safe_sub_func_int64_t_s_s(p_5, (safe_add_func_uint8_t_u_u(p_3, p_3))));
            }
            if (((*l_1983) , ((safe_add_func_uint16_t_u_u((((((*l_2059) ^= (safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_u(((*l_1972) ^= (g_1170 > (safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((p_6 , 1L) == (safe_mod_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(p_6, ((((*l_1918) , ((((((((((18446744073709551615UL == l_2056) , 0x7AED9279L) , 1L) && l_2057) | 0L) <= 0x0962L) < g_453) , p_6) > g_401[0]) || 0x2DL)) < p_4) && (*l_1983)))), p_3))) , (-1L)), p_3)), g_2058)))), p_6)), p_6)), g_579[3][3][1]))) < g_130[2]) , p_6) != (*l_1985)), 0x9CB8L)) , 0x163F9DCFL)))
            { 
                (*l_1983) = (0x4D012FF8ADF0475CLL > 0x9FC0B36735C0602BLL);
                if (p_5)
                    break;
            }
            else
            { 
                union U0 *l_2060 = &g_2061;
                int32_t l_2062[3];
                int32_t l_2063 = (-1L);
                uint16_t l_2064 = 65529UL;
                int i;
                for (i = 0; i < 3; i++)
                    l_2062[i] = 0L;
                l_2060 = l_1918;
                l_2064++;
                if (p_4)
                    break;
                if (p_4)
                    break;
                if (l_2067[1][3][3])
                    continue;
            }
            if (p_5)
                break;
            (*l_1985) &= (safe_sub_func_uint32_t_u_u((p_3 , ((((*l_1972) = 0x48D7L) == (-1L)) && p_5)), 0xE045D7C3L));
        }
        l_1784[0] = l_1784[0];
        for (g_609 = 0; (g_609 <= 2); g_609 += 1)
        { 
            int32_t l_2070 = 4L;
            int32_t ****l_2071 = (void*)0;
            int16_t l_2090 = (-1L);
            uint16_t ***l_2094 = &g_295;
            uint8_t l_2111 = 0x2AL;
            uint32_t l_2133 = 0x2F17DD3BL;
            uint16_t l_2136 = 1UL;
            int32_t l_2170 = (-4L);
            int i;
            for (g_1687 = 0; (g_1687 <= 5); g_1687 += 1)
            { 
                for (g_996 = 4; (g_996 >= 0); g_996 -= 1)
                { 
                    int i, j;
                    l_1784[1] = l_1784[3];
                }
            }
            l_2070 = g_130[(g_1508.f1 + 2)];
            l_1784[3] = (void*)0;
            if (g_130[(g_609 + 1)])
                break;
            for (g_578 = 2; (g_578 >= 0); g_578 -= 1)
            { 
                int32_t l_2093 = (-8L);
                int32_t **l_2096[5] = {&g_49[0],&g_49[0],&g_49[0],&g_49[0],&g_49[0]};
                int32_t **l_2097 = &l_1784[0];
                int32_t *****l_2129[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_2129[i] = &g_348[1][1];
                for (g_1580 = 2; (g_1580 >= 0); g_1580 -= 1)
                { 
                    uint8_t l_2072 = 7UL;
                    uint64_t *l_2091[5];
                    int32_t *l_2095 = &g_23;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_2091[i] = (void*)0;
                    l_2072 |= ((*g_347) == l_2071);
                    l_2095 = ((safe_sub_func_uint64_t_u_u((((safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_u((g_234 || (l_2092 = ((*g_1448) || ((*g_1448) = (safe_add_func_uint32_t_u_u(((((g_409 = (((p_6 <= (((*l_1972) = (p_5 != (safe_div_func_uint32_t_u_u(g_130[(g_1508.f1 + 2)], (l_2090 = (safe_add_func_uint16_t_u_u((((safe_mul_func_int16_t_s_s(0xCAA1L, ((safe_rshift_func_int16_t_s_u((l_2089 == (*g_755)), 11)) | g_172))) == g_42) , p_3), 3L))))))) , (*g_296))) > p_4) , 0xFE9C18456EC1D360LL)) == p_5) < p_3) <= p_3), 0x1D83E912L)))))), (*g_296))), l_2093)) , l_2094) == (void*)0), g_130[(g_609 + 1)])) , l_2095);
                }
                (*l_2097) = (**g_99);
                for (p_6 = 2; (p_6 >= 0); p_6 -= 1)
                { 
                    uint64_t l_2110[4];
                    int32_t l_2112 = 0x29F3900CL;
                    int32_t l_2113 = 0x3CAD0639L;
                    int32_t l_2114 = 0xA13DECD9L;
                    uint8_t *****l_2118 = &g_1749;
                    uint32_t l_2132[4][4] = {{0xD1F58E32L,0xD1F58E32L,1UL,0xD1F58E32L},{0xD1F58E32L,0xC612B503L,0xC612B503L,0xD1F58E32L},{0xC612B503L,0xD1F58E32L,0xC612B503L,0xC612B503L},{0xD1F58E32L,0xC612B503L,0xD1F58E32L,0xC612B503L}};
                    uint64_t *l_2134 = (void*)0;
                    uint64_t *l_2137 = &l_2110[0];
                    int8_t l_2165 = 9L;
                    uint64_t *l_2166[2][1][7] = {{{&g_409,&g_1937,&g_409,&g_409,&g_409,&g_409,&g_1937}},{{&g_409,&g_1937,(void*)0,(void*)0,&g_1937,&g_409,&g_1937}}};
                    int16_t *l_2169 = &g_42;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_2110[i] = 18446744073709551615UL;
                    l_2111 = ((safe_sub_func_uint32_t_u_u((safe_unary_minus_func_int32_t_s(((1UL | 0x08L) ^ (((safe_div_func_int8_t_s_s((safe_mod_func_int8_t_s_s(((p_6 , ((1UL == p_3) , ((*l_1972) = (safe_mul_func_uint8_t_u_u(p_4, ((((0x3AF9L & g_409) > 18446744073709551611UL) , 0xFC6316C3431F9BE4LL) && g_869)))))) <= 0L), 4UL)), 0x76L)) , &g_145[0]) == l_2109)))), g_130[(g_1508.f1 + 2)])) >= l_2110[0]);
                    ++l_2115;
                    l_2138 = (((((*l_2118) = &g_145[0]) != (((*l_1972) = ((l_2112 |= (safe_add_func_int16_t_s_s((((*l_2137) = (((safe_lshift_func_uint8_t_u_u((((l_2136 = (safe_sub_func_int64_t_s_s((((safe_add_func_uint16_t_u_u(((((safe_mul_func_int16_t_s_s((l_2129[0] != &l_2071), ((safe_rshift_func_int16_t_s_u(g_1580, (***g_687))) == l_2132[1][0]))) & ((l_2113 ^= (((((*g_295) = &l_2115) == &l_2115) | l_2133) ^ p_3)) != 0xD1546CFC025834BALL)) < l_2135) <= l_2110[0]), p_5)) == p_5) <= 0L), g_579[1][2][1]))) || l_2132[1][0]) <= p_6), p_4)) || l_2113) | p_3)) < (-7L)), (**g_688)))) & p_4)) , (void*)0)) >= 0x74649EB1L) == p_3);
                    l_2170 &= (safe_div_func_int64_t_s_s(g_579[1][2][1], (safe_add_func_int64_t_s_s((safe_sub_func_int16_t_s_s(((*l_2169) = ((*l_1972) ^= (0x43L == (safe_unary_minus_func_int64_t_s((((*l_2137) = (((p_4 == (((((!(safe_sub_func_uint8_t_u_u((((((safe_rshift_func_int16_t_s_s(((l_2167 ^= ((l_2165 = (safe_lshift_func_int8_t_s_u(p_5, (((((((((l_2070 && ((safe_sub_func_int32_t_s_s((((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(((!(!(l_2113 = p_4))) < ((!(p_6 != 4294967295UL)) , 3UL)), p_3)), 6)), p_4)) , p_3) && (-1L)), 3L)) , p_6)) >= g_409) == p_3) || 4294967290UL) >= g_2164) || 0L) < l_2112) , p_3) >= p_6)))) < l_2110[0])) & 8UL), g_928)) == g_93) , l_2168[1]) != (void*)0) != p_3), 2UL))) == (**g_1447)) < p_5) == p_6) != p_3)) > p_3) <= 0xE50394F4L)) == g_579[1][2][1])))))), 0UL)), p_3))));
                    l_2114 |= (safe_sub_func_int8_t_s_s((safe_mod_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(p_4, 1)) > (safe_mod_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_s(((safe_sub_func_uint8_t_u_u(p_3, (safe_sub_func_int64_t_s_s(p_3, (0xA1L | ((g_177 = (safe_div_func_uint32_t_u_u((1UL | (g_177 > g_234)), p_4))) , (**g_1447))))))) != l_2110[0]), p_5)) >= 0x91L) || 0x427ADFE7EFECECCFLL), (-1L)))), 0xF2L)), p_6)), 0x2509L)) < p_3), (**g_1447))), p_4)), (*g_1448))), 0x7BL));
                }
            }
        }
    }
    l_2199 ^= p_3;
    if (((safe_mul_func_int16_t_s_s(((((-1L) >= ((((void*)0 == l_2202) , ((*l_2218) ^= (((((*l_2203)++) , ((((*l_2203) = p_6) > 0x0E5F1B49161A2A89LL) , (safe_sub_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((**g_1447), (((*l_2203) ^= (((*l_2217) = (safe_rshift_func_uint16_t_u_u((((g_409--) , ((l_2216 , (-2L)) ^ 0x19A7L)) ^ p_3), 15))) > 0x98L)) < g_419[0][0].f0))), p_3)), p_4)))) , (**g_295)) || g_1687))) > (***g_687))) >= 1L) <= 0x6329DE68L), 0x7F0BL)) , p_4))
    { 
        uint8_t l_2219 = 0x3FL;
        uint32_t **l_2226 = &g_220;
        int32_t l_2227 = 0x6AF79D73L;
        uint16_t l_2228 = 1UL;
        int32_t l_2229 = (-10L);
        int32_t l_2230 = (-1L);
        int32_t l_2231 = 0xCA6C79D2L;
        int32_t l_2232[7][1] = {{(-1L)},{(-1L)},{0x5A8CD9A9L},{(-1L)},{(-1L)},{0x5A8CD9A9L},{(-1L)}};
        int16_t *l_2245 = &g_1687;
        int32_t *l_2247 = &l_2034[3][0];
        int i, j;
        l_2219 ^= 0L;
        l_2229 = (l_2228 = (safe_add_func_int8_t_s_s((((l_2227 = (((((*g_936) = (0xDAL > (((g_1687 = p_3) >= (**g_688)) | ((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(g_23, ((void*)0 != l_2226))), p_4)) <= 0x6044L)))) , (*g_838)) != l_2226) || 0x89L)) < 0L) == p_6), (-1L))));
        l_2233[1][6]++;
        l_2248[4][0] = (l_2229 = (l_2230 ^= (l_2227 = ((p_4 != (p_5 ^ (((l_2232[3][0] = (((((safe_mod_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(l_2229, (safe_mul_func_int16_t_s_s(g_453, (l_2244 & ((void*)0 == l_2245)))))), p_3)) | g_2246) , (void*)0) != l_2247) != (*g_1448))) >= l_2219) >= p_6))) & p_5))));
        return g_2249;
    }
    else
    { 
        int16_t l_2250 = (-2L);
        int32_t l_2259[4][5][7] = {{{(-1L),9L,0x3C1DC0ACL,0xE1D86E6AL,9L,0x06EE4F12L,9L},{(-1L),0x327BC4A6L,0xA16747B1L,9L,(-1L),0x06EE4F12L,0x327BC4A6L},{(-3L),0x7C1F20CFL,(-1L),9L,9L,(-1L),0x7C1F20CFL},{(-10L),0x7C1F20CFL,0xA16747B1L,0xE1D86E6AL,0xF48B058BL,0x3C1DC0ACL,0x7C1F20CFL},{(-3L),0x327BC4A6L,0x3C1DC0ACL,8L,0xF48B058BL,(-1L),0x327BC4A6L}},{{(-1L),9L,0x3C1DC0ACL,0xE1D86E6AL,9L,0x06EE4F12L,9L},{(-1L),0x327BC4A6L,0xA16747B1L,9L,(-1L),0x06EE4F12L,0x327BC4A6L},{(-3L),0x7C1F20CFL,(-1L),9L,9L,(-1L),0x7C1F20CFL},{(-10L),0x7C1F20CFL,0xA16747B1L,0xE1D86E6AL,0xF48B058BL,0x3C1DC0ACL,0x7C1F20CFL},{(-3L),0x327BC4A6L,0x3C1DC0ACL,8L,0xF48B058BL,(-1L),0x327BC4A6L}},{{(-1L),9L,0x3C1DC0ACL,0xE1D86E6AL,9L,0x06EE4F12L,9L},{(-1L),0x327BC4A6L,0xA16747B1L,9L,(-1L),0x06EE4F12L,0x327BC4A6L},{(-3L),0x7C1F20CFL,(-1L),9L,9L,(-1L),0x7C1F20CFL},{(-10L),0x7C1F20CFL,0xA16747B1L,0xE1D86E6AL,0xF48B058BL,0x3C1DC0ACL,0x7C1F20CFL},{(-3L),0x327BC4A6L,0x3C1DC0ACL,8L,0xF48B058BL,(-1L),0x327BC4A6L}},{{(-1L),9L,0x3C1DC0ACL,0xE1D86E6AL,9L,0x06EE4F12L,9L},{(-1L),0x327BC4A6L,0xA16747B1L,9L,(-1L),0x06EE4F12L,0x327BC4A6L},{(-3L),0x7C1F20CFL,(-1L),9L,9L,(-1L),0x7C1F20CFL},{(-10L),0x7C1F20CFL,0xA16747B1L,0xE1D86E6AL,0xF48B058BL,0x3C1DC0ACL,0x7C1F20CFL},{(-3L),0x327BC4A6L,0x3C1DC0ACL,8L,0xF48B058BL,(-1L),0x327BC4A6L}}};
        const int32_t **l_2260 = &g_927;
        const int32_t **l_2261 = (void*)0;
        const int32_t *l_2263 = &l_2199;
        const int32_t **l_2262 = &l_2263;
        int i, j, k;
        l_2250 = 7L;
        for (g_2164 = 12; (g_2164 > 17); g_2164 = safe_add_func_uint16_t_u_u(g_2164, 5))
        { 
            for (g_453 = 16; (g_453 != (-13)); g_453--)
            { 
                l_2259[1][0][5] |= (safe_mul_func_int8_t_s_s((((g_23 != l_2250) == ((safe_mod_func_int32_t_s_s(l_2250, p_4)) < 0x24L)) || 0x39CE8566L), p_5));
            }
            if (l_2259[1][0][5])
                continue;
            return l_2259[1][0][5];
        }
        (*l_2262) = ((*l_2260) = &l_2259[1][2][2]);
    }
    l_2264 = 0x1AAE879CL;
    l_2267[0]--;
    return p_5;
}



static const union U0  func_10(uint16_t  p_11)
{ 
    int32_t *l_1660 = &g_23;
    int32_t *l_1661 = (void*)0;
    int32_t *l_1662[4][4];
    uint32_t l_1664 = 0x4C41E897L;
    uint8_t l_1672 = 0x3BL;
    int16_t *l_1684 = (void*)0;
    int16_t *l_1685[5][6] = {{&g_579[1][1][0],&g_579[1][1][0],&g_42,&g_42,&g_579[1][1][0],&g_579[1][1][0]},{&g_579[1][1][0],&g_42,&g_42,&g_579[1][1][0],&g_579[1][1][0],&g_42},{&g_579[1][1][0],&g_579[1][1][0],&g_42,&g_42,&g_579[1][1][0],&g_579[1][1][0]},{&g_579[1][1][0],&g_42,&g_42,&g_579[1][1][0],&g_579[1][1][0],&g_42},{&g_579[1][1][0],&g_579[1][1][0],&g_42,&g_42,&g_579[1][1][0],&g_579[1][1][0]}};
    int8_t l_1686 = 8L;
    uint16_t l_1688 = 1UL;
    int8_t l_1689 = 1L;
    uint8_t l_1690 = 0xD7L;
    uint32_t *l_1691 = &g_609;
    int64_t l_1703 = 0x842FDD90A1A56DD3LL;
    uint16_t ***l_1713 = (void*)0;
    uint16_t l_1720 = 0x94DCL;
    uint64_t l_1722 = 18446744073709551615UL;
    int32_t l_1735[1][2];
    int32_t *l_1737[7] = {&l_1735[0][1],&l_1735[0][1],&l_1735[0][1],&l_1735[0][1],&l_1735[0][1],&l_1735[0][1],&l_1735[0][1]};
    const union U0 l_1741 = {0xA6L};
    uint8_t **l_1745 = &g_147;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
            l_1662[i][j] = &g_1663;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1735[i][j] = 0x505670E1L;
    }
    (*l_1660) &= 9L;
    l_1664 ^= (*l_1660);
    if (((safe_div_func_int64_t_s_s(((safe_mod_func_int64_t_s_s((((*l_1660) = 0x2CD9L) ^ (safe_mul_func_uint16_t_u_u((+((*l_1691) ^= ((l_1672 && (p_11 && ((safe_lshift_func_uint8_t_u_u((((0x9FL == (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((safe_sub_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(((+((l_1688 = ((p_11 & (((l_1686 = p_11) || (g_1687 | 4L)) <= 2UL)) != p_11)) >= 0x556CC2A2L)) >= p_11), l_1689)), p_11)) , 3L), 0xAF41L)), p_11))) & l_1690) < 0x83L), 0)) ^ 0xC59AF753BF76B6C2LL))) >= p_11))), 0x6D60L))), 0x188ABF0371A5141ALL)) || p_11), g_1170)) , 1L))
    { 
        union U0 l_1697[7] = {{0x00L},{5L},{5L},{0x00L},{5L},{5L},{0x00L}};
        int32_t l_1714 = (-10L);
        int i;
        for (l_1664 = (-10); (l_1664 != 39); l_1664 = safe_add_func_int8_t_s_s(l_1664, 7))
        { 
            int32_t l_1712 = (-4L);
            int32_t *l_1736 = (void*)0;
            for (g_597 = 0; g_597 < 6; g_597 += 1)
            {
                g_130[g_597] = 2UL;
            }
            if (((safe_mod_func_uint64_t_u_u(g_63, g_222.f0)) | (safe_unary_minus_func_int64_t_s((&l_1690 != ((*g_146) = (*g_146)))))))
            { 
                uint16_t ***l_1705 = &g_295;
                uint16_t ****l_1704 = &l_1705;
                (*l_1660) = ((p_11 == (l_1697[1] , (safe_rshift_func_int16_t_s_s(((((safe_rshift_func_uint8_t_u_u((~((****g_686) = (l_1703 , (l_1704 != (void*)0)))), 1)) , l_1697[1]) , (safe_lshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u(((*l_1660) & l_1712), p_11)) , l_1697[1].f0) && 0xF7L), p_11)), (*g_1448)))) < l_1712), 3)))) > g_23);
            }
            else
            { 
                int8_t l_1719[4];
                int16_t *l_1734[5][4] = {{&g_42,&g_42,&g_42,&g_42},{&g_42,&g_42,(void*)0,&g_42},{&g_42,&g_42,&g_42,&g_42},{&g_42,&g_42,&g_42,&g_42},{&g_42,&g_42,(void*)0,&g_42}};
                int i, j;
                for (i = 0; i < 4; i++)
                    l_1719[i] = 0x5BL;
                l_1719[2] = ((0x826A88574782AFD6LL && (g_125 <= (l_1714 = (l_1713 != (void*)0)))) & (safe_div_func_int16_t_s_s((0x1EAFL < 0x887AL), (safe_add_func_int64_t_s_s(0xEC04FF5F453951CCLL, l_1712)))));
                if (l_1720)
                { 
                    int64_t l_1721[6][2] = {{0xABD354386BFC27FALL,0x3359EA0EF7046D04LL},{0xABD354386BFC27FALL,0xABD354386BFC27FALL},{0x3359EA0EF7046D04LL,0xABD354386BFC27FALL},{0xABD354386BFC27FALL,0x3359EA0EF7046D04LL},{0xABD354386BFC27FALL,0xABD354386BFC27FALL},{0x3359EA0EF7046D04LL,0xABD354386BFC27FALL}};
                    int i, j;
                    --l_1722;
                }
                else
                { 
                    if (l_1712)
                        break;
                }
                for (g_63 = 0; (g_63 <= 2); g_63 += 1)
                { 
                    (*l_1660) |= (((safe_mod_func_int16_t_s_s(((*g_927) == ((!((safe_lshift_func_uint8_t_u_u(l_1697[1].f0, ((p_11 , 0xABB44851L) || ((safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((((g_597 | p_11) | (&g_579[1][2][1] == l_1734[1][0])) & l_1714), 1)), p_11)) >= 0x9FL)))) == 1UL)) ^ l_1735[0][0])), p_11)) >= g_994[0][2]) && g_48[0][0][0]);
                    l_1736 = (void*)0;
                }
                for (g_234 = 0; g_234 < 3; g_234 += 1)
                {
                    g_427[g_234] = (void*)0;
                }
            }
        }
    }
    else
    { 
        int32_t **l_1738[2];
        int32_t **l_1739 = &g_49[0];
        int i;
        for (i = 0; i < 2; i++)
            l_1738[i] = &l_1662[0][2];
lbl_1740:
        l_1737[6] = l_1737[3];
        (*l_1739) = (****g_1100);
        if (g_597)
            goto lbl_1740;
        return l_1741;
    }
    (*l_1660) = (p_11 >= ((safe_sub_func_uint16_t_u_u(p_11, (+((void*)0 == l_1745)))) > p_11));
    for (g_1663 = 0; (g_1663 <= 0); g_1663 += 1)
    { 
        uint64_t l_1746 = 0x649B5F688849174DLL;
        int32_t l_1771[5][1][2] = {{{0xE9E50723L,0xFE1F6D92L}},{{0xE9E50723L,0xE9E50723L}},{{0xFE1F6D92L,0xE9E50723L}},{{0xE9E50723L,0xFE1F6D92L}},{{0xE9E50723L,0xE9E50723L}}};
        uint32_t l_1774 = 0x1FC3C26DL;
        int i, j, k;
        l_1746--;
        for (l_1672 = 0; (l_1672 <= 0); l_1672 += 1)
        { 
            uint8_t **l_1769 = &g_147;
            int32_t l_1772 = 0x4717A11FL;
            int32_t *l_1778[6];
            int i;
            for (i = 0; i < 6; i++)
                l_1778[i] = &l_1735[0][1];
            g_1749 = &g_145[0];
            for (l_1722 = 0; (l_1722 <= 0); l_1722 += 1)
            { 
                uint8_t **l_1770 = &g_147;
                int32_t l_1773 = 0x226ECC00L;
                int32_t **l_1777 = &l_1661;
                for (g_93 = 0; (g_93 <= 0); g_93 += 1)
                { 
                    int16_t l_1758 = 0xD6DDL;
                    uint64_t *l_1767 = (void*)0;
                    uint64_t *l_1768[6] = {&g_234,&l_1746,&g_234,&g_234,&l_1746,&g_234};
                    int i;
                    l_1771[4][0][0] ^= ((safe_sub_func_int8_t_s_s((-1L), (safe_div_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s((safe_div_func_int16_t_s_s(l_1758, (***g_687))), p_11)), p_11)))) != ((safe_unary_minus_func_uint8_t_u((safe_rshift_func_uint8_t_u_s(((((safe_add_func_int64_t_s_s(((g_396 = (safe_lshift_func_int8_t_s_s((((p_11 == ((g_234 = ((safe_unary_minus_func_int8_t_s((g_130[4] & 0xE019L))) | p_11)) >= p_11)) != 2UL) > 1L), p_11))) <= 8L), 0UL)) , l_1769) == l_1770) >= 0x8FCF1F85130AF197LL), (**g_1447))))) < p_11));
                    --l_1774;
                    (*l_1660) = (g_42 , 0x6DDAE47EL);
                }
                (*l_1777) = &l_1771[1][0][1];
            }
            l_1778[1] = (**g_99);
        }
    }
    return l_1741;
}



static uint16_t  func_12(union U0  p_13)
{ 
    uint8_t l_1513 = 0x04L;
    int32_t l_1552 = 0x11E973D2L;
    int32_t l_1557 = (-8L);
    int32_t *l_1611 = &l_1552;
    int32_t l_1634 = (-1L);
    int32_t l_1635 = (-1L);
    int32_t l_1636 = 0xC3106830L;
    uint16_t ***l_1648 = &g_295;
    for (g_869 = (-2); (g_869 > (-23)); g_869 = safe_sub_func_int64_t_s_s(g_869, 7))
    { 
        uint32_t l_1511[5][5] = {{0xC604724EL,18446744073709551615UL,0xC604724EL,0xC604724EL,18446744073709551615UL},{18446744073709551615UL,0xC604724EL,0xC604724EL,18446744073709551615UL,0xC604724EL},{18446744073709551615UL,18446744073709551615UL,0UL,18446744073709551615UL,18446744073709551615UL},{0xC604724EL,18446744073709551615UL,0xC604724EL,0xC604724EL,18446744073709551615UL},{18446744073709551615UL,0xC604724EL,0xC604724EL,18446744073709551615UL,0xC604724EL}};
        uint8_t *l_1512[4];
        int32_t l_1550 = 7L;
        int32_t l_1554 = 0x94715FEBL;
        int32_t l_1588[4][3] = {{1L,1L,1L},{1L,1L,1L},{1L,1L,1L},{1L,1L,1L}};
        uint16_t l_1594 = 0x50B1L;
        int i, j;
        for (i = 0; i < 4; i++)
            l_1512[i] = (void*)0;
        if (((l_1511[4][4] > (p_13.f0 != p_13.f0)) && ((l_1513 = ((l_1511[4][2] , 1L) != (l_1511[4][4] ^ 0xCCC9L))) >= 1L)))
        { 
            int32_t ***l_1514 = (void*)0;
            int32_t ****l_1515 = &l_1514;
            (*l_1515) = l_1514;
            return (***g_687);
        }
        else
        { 
            uint64_t l_1524 = 0x0280FD546359CCB0LL;
            int16_t l_1551 = 0x123BL;
            int32_t *l_1560 = (void*)0;
            int32_t l_1590 = (-1L);
            union U0 *l_1602 = &g_1508;
            union U0 * const *l_1601 = &l_1602;
            int64_t *l_1608 = (void*)0;
            int32_t *l_1609[6][7] = {{&l_1550,&l_1550,&l_1550,&l_1550,&l_1550,&l_1550,&l_1550},{&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2]},{&l_1550,&l_1550,&l_1550,&l_1550,&l_1550,&l_1550,&l_1550},{&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2]},{&l_1550,&l_1550,&l_1550,&l_1550,&l_1550,&l_1550,&l_1550},{&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2],&l_1588[3][2]}};
            int i, j;
            for (g_949 = 0; (g_949 != 30); g_949 = safe_add_func_uint64_t_u_u(g_949, 5))
            { 
                int32_t l_1525 = 0x8F91C8A4L;
                int8_t *l_1546 = &g_611;
                int8_t *l_1549[3];
                int64_t *l_1553 = &g_401[0];
                int8_t l_1555[3][6] = {{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L}};
                int64_t *l_1556 = &g_1106;
                uint64_t l_1577 = 0x45AF79FC22490725LL;
                int32_t l_1582 = 0x7ED0DAE2L;
                uint8_t l_1591 = 255UL;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_1549[i] = &g_597;
                l_1525 &= (safe_mod_func_int32_t_s_s((l_1524 = ((g_42 | (l_1511[1][0] > g_177)) | (safe_mul_func_uint8_t_u_u(0xEAL, 255UL)))), p_13.f0));
                l_1557 &= (safe_sub_func_int32_t_s_s(((((safe_add_func_int64_t_s_s(((l_1525 , (((safe_unary_minus_func_int64_t_s(((*l_1556) ^= (safe_sub_func_int64_t_s_s((((((safe_mul_func_uint8_t_u_u(l_1525, (((((g_607 || p_13.f0) | (l_1554 = (safe_sub_func_int64_t_s_s(((*l_1553) = ((~(safe_div_func_int8_t_s_s((safe_mod_func_int16_t_s_s(((&g_348[0][0] == ((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(((*l_1546) ^= (**g_1447)), (safe_mod_func_int32_t_s_s((((((((l_1550 = (g_48[1][0][0] , p_13.f0)) == p_13.f0) & l_1513) <= l_1511[4][3]) != 0x2E015D20L) == 0x83B49CCA4A80E65FLL) == p_13.f0), l_1551)))), l_1513)) , &g_348[1][0])) && 1L), p_13.f0)), l_1552))) < 0x3CF5D5E3L)), p_13.f0)))) && 6L) && (*g_1448)) == l_1511[4][4]))) <= (-1L)) < l_1525) ^ l_1555[1][2]) >= 1UL), p_13.f0))))) >= 0x1583B5016C2E4259LL) > 0xAD9D4C7577B9CF63LL)) && p_13.f0), 0xB4EA06F57E53A28FLL)) != 0xE761A1E6L) | 0x86L) == 0xC1ED94CFL), 0x79D02399L));
                for (l_1554 = 28; (l_1554 < 15); l_1554 = safe_sub_func_int16_t_s_s(l_1554, 5))
                { 
                    int32_t **l_1561 = &g_49[0];
                    int64_t *l_1562 = &g_401[0];
                    int32_t *l_1581 = &l_1525;
                    int32_t *l_1583 = &l_1557;
                    int32_t *l_1584 = (void*)0;
                    int32_t *l_1585 = &l_1557;
                    int32_t *l_1586 = &l_1552;
                    int32_t *l_1587[5][4][2] = {{{&l_1582,&l_1550},{&l_1554,&l_1550},{&l_1582,&g_23},{&l_1582,&l_1550}},{{&l_1554,&l_1550},{&l_1582,&g_23},{&l_1582,&l_1550},{&l_1554,&l_1550}},{{&l_1582,&g_23},{&l_1582,&l_1550},{&l_1554,&l_1550},{&l_1582,&g_23}},{{&l_1582,&l_1550},{&l_1554,&l_1550},{&l_1582,&l_1557},{&l_1554,&g_23}},{{&l_1550,&g_23},{&l_1554,&l_1557},{&l_1554,&g_23},{&l_1550,&g_23}}};
                    int16_t l_1589 = 0x6BC4L;
                    int i, j, k;
                    (*l_1561) = l_1560;
                    (*l_1581) = ((l_1562 != (((**g_295)++) , l_1562)) , (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((l_1557 && (safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u(g_419[0][0].f0, 1L)) , l_1577), (safe_sub_func_uint32_t_u_u(7UL, p_13.f0)))) || l_1525), p_13.f0)), 0xB461L))) == g_1580), g_130[4])), p_13.f0)));
                    ++l_1591;
                }
                l_1552 = p_13.f0;
            }
            --l_1594;
            l_1552 = ((((l_1513 > ((1UL <= (safe_mod_func_uint8_t_u_u(((l_1601 == (void*)0) | (safe_div_func_int8_t_s_s((!(*g_1352)), ((l_1557 = ((safe_lshift_func_int8_t_s_s(0x59L, 5)) <= p_13.f0)) , l_1588[2][1])))), 0x2FL))) < g_396)) == p_13.f0) , p_13.f0) <= 0x47L);
        }
    }
    l_1557 &= 0L;
    for (g_63 = 0; (g_63 <= 1); g_63 += 1)
    { 
        int32_t *l_1610 = &g_23;
        int32_t l_1612 = 0x78A656A1L;
        int32_t l_1617 = 0x7C674ED5L;
        int32_t l_1633[5][3][4] = {{{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)}},{{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)}},{{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)}},{{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)}},{{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)},{0x749195FEL,(-1L),0x749195FEL,(-1L)}}};
        uint64_t l_1637 = 18446744073709551609UL;
        uint16_t ***l_1649 = &g_295;
        uint16_t ***l_1650 = &g_295;
        int i, j, k;
        for (g_578 = 1; (g_578 >= 0); g_578 -= 1)
        { 
            l_1611 = l_1610;
        }
        for (g_597 = 0; (g_597 <= 1); g_597 += 1)
        { 
            int32_t *l_1613 = (void*)0;
            int32_t *l_1614 = &l_1612;
            int32_t *l_1615 = &l_1612;
            int32_t *l_1616 = &l_1557;
            int32_t *l_1618 = &l_1557;
            int32_t l_1619[5] = {1L,1L,1L,1L,1L};
            int32_t *l_1620 = &l_1619[1];
            int32_t *l_1621 = (void*)0;
            int32_t *l_1622 = &l_1617;
            int32_t *l_1623 = &l_1552;
            int32_t *l_1624 = &l_1619[0];
            int32_t *l_1625 = &g_23;
            int32_t *l_1626 = &l_1557;
            int32_t *l_1627 = (void*)0;
            int32_t *l_1628 = &l_1612;
            int32_t *l_1629 = &l_1619[1];
            int32_t *l_1630 = &l_1552;
            int32_t *l_1631[4] = {&l_1619[4],&l_1619[4],&l_1619[4],&l_1619[4]};
            union U0 * const l_1651 = (void*)0;
            uint8_t *l_1652 = &g_130[4];
            int64_t *l_1655 = (void*)0;
            int64_t **l_1654 = &l_1655;
            int64_t ***l_1653 = &l_1654;
            int i, j;
            --l_1637;
            (*l_1653) = ((safe_sub_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(((*l_1652) = (safe_rshift_func_int8_t_s_s(((0x7FEDDF1DE11BF325LL > ((*l_1610) = ((((*g_296) = (*g_296)) && p_13.f0) , (((l_1649 = l_1648) == l_1650) & (((l_1651 == l_1651) , (*g_935)) == l_1611))))) , (**g_1447)), (**g_1447)))), p_13.f0)), 5)), 0x5BL)) , (void*)0);
        }
    }
    return p_13.f0;
}



static union U0  func_14(int32_t  p_15)
{ 
    uint16_t l_16 = 65535UL;
    union U0 l_825 = {0x19L};
    int32_t l_830 = (-1L);
    int8_t *l_850[2][2] = {{&g_611,&g_611},{&g_611,&g_611}};
    int32_t l_990 = 0x607668D3L;
    int32_t l_992[7][7][5] = {{{0x175430B9L,0x4CD6FFFAL,0x175430B9L,(-7L),0x4CD6FFFAL},{0x0EDE554FL,(-1L),0xEE8A5229L,0L,0xEE8A5229L},{0x9FFC5060L,0x9FFC5060L,0x88E4A736L,0x4CD6FFFAL,0xB6DA0CFBL},{0x99B2D46AL,0L,0xEE8A5229L,0x1877362FL,1L},{0xB6DA0CFBL,(-3L),0x175430B9L,0xB6DA0CFBL,(-7L)},{0xC6124312L,0L,7L,0L,0xC6124312L},{0x175430B9L,0x9FFC5060L,(-3L),(-7L),0x9FFC5060L}},{{0xC6124312L,(-1L),0x2667572CL,0L,0xEE8A5229L},{0xB6DA0CFBL,0x4CD6FFFAL,0x88E4A736L,0x9FFC5060L,0x9FFC5060L},{0x99B2D46AL,0L,0x99B2D46AL,0x1877362FL,0xC6124312L},{0x9FFC5060L,(-3L),(-7L),0x9FFC5060L,(-7L)},{0x0EDE554FL,0L,7L,0L,1L},{0x175430B9L,0xB6DA0CFBL,(-7L),(-7L),0xB6DA0CFBL},{1L,(-1L),0x99B2D46AL,0L,0xEE8A5229L}},{{0x4CD6FFFAL,0xB6DA0CFBL,0x88E4A736L,0xB6DA0CFBL,0x4CD6FFFAL},{0x99B2D46AL,0L,0x2667572CL,0x1877362FL,0x0EDE554FL},{0x4CD6FFFAL,(-3L),(-3L),0x4CD6FFFAL,(-7L)},{1L,0L,7L,0L,0x0EDE554FL},{0x175430B9L,0x4CD6FFFAL,0x175430B9L,(-7L),0x4CD6FFFAL},{0x0EDE554FL,(-1L),0xEE8A5229L,0L,0xEE8A5229L},{0x9FFC5060L,0x9FFC5060L,0x88E4A736L,0x4CD6FFFAL,0xB6DA0CFBL}},{{0x99B2D46AL,0x1877362FL,0L,(-9L),0xEE8A5229L},{(-7L),0x88E4A736L,(-10L),(-7L),0x09AC84D4L},{0x2667572CL,0x1877362FL,0x0EDE554FL,0x1877362FL,0x2667572CL},{(-10L),0x175430B9L,0x88E4A736L,0x09AC84D4L,0x175430B9L},{0x2667572CL,1L,7L,(-1L),0L},{(-7L),(-3L),0x9FFC5060L,0x175430B9L,0x175430B9L},{0xFB964D41L,(-1L),0xFB964D41L,(-9L),0x2667572CL}},{{0x175430B9L,0x88E4A736L,0x09AC84D4L,0x175430B9L,0x09AC84D4L},{0x99B2D46AL,(-9L),0x0EDE554FL,(-1L),0xEE8A5229L},{(-10L),(-7L),0x09AC84D4L,0x09AC84D4L,(-7L)},{0xEE8A5229L,1L,0xFB964D41L,0x1877362FL,0L},{(-3L),(-7L),0x9FFC5060L,(-7L),(-3L)},{0xFB964D41L,(-9L),7L,(-9L),0x99B2D46AL},{(-3L),0x88E4A736L,0x88E4A736L,(-3L),0x09AC84D4L}},{{0xEE8A5229L,(-1L),0x0EDE554FL,(-9L),0x99B2D46AL},{(-10L),(-3L),(-10L),0x09AC84D4L,(-3L)},{0x99B2D46AL,1L,0L,(-9L),0L},{0x175430B9L,0x175430B9L,0x9FFC5060L,(-3L),(-7L)},{0xFB964D41L,0x1877362FL,0L,(-9L),0xEE8A5229L},{(-7L),0x88E4A736L,(-10L),(-7L),0x09AC84D4L},{0x2667572CL,0x1877362FL,0x0EDE554FL,0x1877362FL,0x2667572CL}},{{(-10L),0x175430B9L,0x88E4A736L,0x09AC84D4L,0x175430B9L},{0x2667572CL,1L,7L,(-1L),0L},{(-7L),(-3L),0x9FFC5060L,0x175430B9L,0x175430B9L},{0xFB964D41L,(-1L),0xFB964D41L,(-9L),0x2667572CL},{0x175430B9L,0x88E4A736L,0x09AC84D4L,0x175430B9L,0x09AC84D4L},{0x99B2D46AL,(-9L),0x0EDE554FL,(-1L),0xEE8A5229L},{(-10L),(-7L),0x09AC84D4L,0x09AC84D4L,(-7L)}}};
    int8_t l_998 = 0x4AL;
    uint8_t **l_1041 = &g_147;
    uint64_t l_1083 = 0x7DB704748F11BF74LL;
    union U0 *l_1097 = &l_825;
    union U0 **l_1096 = &l_1097;
    int32_t *l_1120 = &l_990;
    int32_t **l_1163 = &g_936;
    int32_t l_1169 = 0xBED97D78L;
    uint8_t l_1194 = 4UL;
    const int64_t l_1221[3] = {(-1L),(-1L),(-1L)};
    uint8_t l_1233 = 249UL;
    uint8_t l_1249 = 0xCEL;
    union U0 *l_1255[7][7] = {{&g_419[0][0],&g_419[0][1],&l_825,&g_419[0][1],&g_419[0][1],&l_825,&g_419[0][1]},{(void*)0,&l_825,&g_419[0][0],&l_825,(void*)0,&l_825,&g_419[0][0]},{&g_419[0][1],&g_419[0][1],&l_825,&g_419[0][1],&g_419[0][0],&g_419[0][0],&g_419[0][1]},{&g_419[0][0],&g_419[0][0],&g_419[0][0],&l_825,&g_419[0][0],&g_419[0][0],&g_419[0][0]},{&g_419[0][1],&g_419[0][1],&g_419[0][1],&g_419[0][1],&g_419[0][0],&l_825,&l_825},{(void*)0,&g_419[0][0],&g_419[0][0],&g_419[0][0],(void*)0,&g_419[0][0],&g_419[0][0]},{&g_419[0][0],&g_419[0][1],&g_419[0][1],&g_419[0][1],&g_419[0][1],&g_419[0][0],&l_825}};
    int32_t *l_1296 = &l_992[2][0][2];
    uint32_t l_1316 = 0x9F57F243L;
    union U0 l_1321 = {3L};
    const int32_t ***l_1338 = (void*)0;
    int32_t l_1354 = 0xCF2160D1L;
    int16_t *l_1379 = &g_996;
    int8_t *** const **l_1412 = (void*)0;
    int8_t *****l_1413 = (void*)0;
    uint32_t l_1472[6][4] = {{0xA16E80DCL,0xA16E80DCL,0xA16E80DCL,0xA16E80DCL},{0xA16E80DCL,0xA16E80DCL,0xA16E80DCL,0xA16E80DCL},{0xA16E80DCL,0xA16E80DCL,0xA16E80DCL,0xA16E80DCL},{0xA16E80DCL,0xA16E80DCL,0xA16E80DCL,0xA16E80DCL},{0xA16E80DCL,0xA16E80DCL,0xA16E80DCL,0xA16E80DCL},{0xA16E80DCL,0xA16E80DCL,0xA16E80DCL,0xA16E80DCL}};
    int32_t l_1495 = 0x3B1FEF7FL;
    uint16_t ** const *l_1507 = (void*)0;
    uint16_t ** const **l_1506 = &l_1507;
    uint16_t ** const ***l_1505 = &l_1506;
    int i, j, k;
    if ((l_16 || l_16))
    { 
        uint16_t l_476 = 7UL;
        int32_t *l_477 = (void*)0;
        uint64_t l_851 = 8UL;
        union U0 *l_890 = &g_419[0][0];
        uint32_t ***l_891 = &g_153;
        for (p_15 = 28; (p_15 <= (-10)); --p_15)
        { 
            int32_t *l_22 = &g_23;
            int32_t **l_810 = &l_477;
            uint64_t *l_831[1];
            union U0 *l_876 = &g_419[0][0];
            uint32_t ***l_889 = &g_153;
            int i;
            for (i = 0; i < 1; i++)
                l_831[i] = &g_409;
            (*l_810) = func_19(l_22, ((g_23 >= (safe_div_func_int64_t_s_s((1L <= (safe_rshift_func_uint8_t_u_u(0UL, func_28((safe_mod_func_int64_t_s_s(func_33(p_15), l_476)), l_477)))), g_172))) , (void*)0));
            (**l_810) = ((safe_div_func_uint32_t_u_u(((g_409 |= (safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(p_15, (((safe_div_func_int32_t_s_s((safe_add_func_uint64_t_u_u(4UL, g_579[1][2][1])), (safe_lshift_func_uint8_t_u_u((l_825 , (l_830 = (l_825 , (((((((0L & (safe_div_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s(((g_177 ^ (*l_477)) | 1UL), p_15)) >= p_15), p_15))) ^ 18446744073709551612UL) , (*l_22)) < p_15) <= p_15) < (*l_477)) != 0xC1A6L)))), p_15)))) > 0x89L) | l_16))), p_15)), 0UL))) <= g_48[0][4][1]), (*l_477))) == (*l_477));
            if ((p_15 <= l_16))
            { 
                int32_t ****l_834 = &g_349;
                uint32_t l_853 = 0xD90CEC87L;
                uint8_t *l_862 = &g_63;
                int16_t *l_868[3][3][4];
                union U0 *l_875 = &l_825;
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 4; k++)
                            l_868[i][j][k] = &g_579[0][1][1];
                    }
                }
                for (g_597 = 0; (g_597 >= (-30)); g_597 = safe_sub_func_uint64_t_u_u(g_597, 6))
                { 
                    uint32_t ****l_835 = (void*)0;
                    uint32_t ***l_837[4][5][5] = {{{&g_153,&g_153,&g_153,&g_153,&g_153},{&g_153,(void*)0,&g_153,&g_153,&g_153},{&g_153,&g_153,&g_153,&g_153,&g_153},{&g_153,(void*)0,(void*)0,&g_153,(void*)0},{&g_153,&g_153,&g_153,&g_153,&g_153}},{{&g_153,(void*)0,&g_153,(void*)0,(void*)0},{&g_153,&g_153,&g_153,&g_153,&g_153},{(void*)0,(void*)0,&g_153,(void*)0,&g_153},{&g_153,&g_153,&g_153,&g_153,&g_153},{&g_153,&g_153,&g_153,&g_153,&g_153}},{{&g_153,&g_153,&g_153,&g_153,&g_153},{(void*)0,&g_153,&g_153,&g_153,(void*)0},{&g_153,&g_153,&g_153,&g_153,&g_153},{(void*)0,(void*)0,(void*)0,(void*)0,&g_153},{&g_153,&g_153,&g_153,&g_153,&g_153}},{{&g_153,(void*)0,&g_153,&g_153,(void*)0},{&g_153,&g_153,&g_153,&g_153,&g_153},{(void*)0,(void*)0,&g_153,(void*)0,&g_153},{&g_153,&g_153,&g_153,&g_153,&g_153},{&g_153,(void*)0,&g_153,&g_153,&g_153}}};
                    uint32_t ****l_836 = &l_837[0][0][1];
                    int32_t l_852 = 2L;
                    int i, j, k;
                    l_853 &= ((l_834 == ((((*l_836) = (void*)0) != (g_838 = &g_153)) , l_834)) >= (safe_add_func_uint32_t_u_u(((((**g_295) = p_15) == ((+(((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((g_611 |= (p_15 <= (l_830 = (l_851 |= (safe_add_func_int64_t_s_s(((*l_22) = ((l_850[1][0] != &g_611) , p_15)), g_401[0])))))), l_852)), 0x884DCE57L)), 10)) || g_130[4]) > g_396)) != 1L)) , 0x64B2EC0BL), l_852)));
                }
                (*l_22) = (((safe_mul_func_uint16_t_u_u((--(*g_296)), ((((((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((((*l_862)--) == ((p_15 || (g_869 = (!(g_579[2][3][0] != (****g_686))))) > (((g_234 &= ((safe_lshift_func_uint16_t_u_u((+(safe_div_func_uint8_t_u_u((l_875 == l_876), (safe_mul_func_int8_t_s_s((*l_22), (safe_lshift_func_int16_t_s_s((safe_div_func_int8_t_s_s((safe_unary_minus_func_int32_t_s(((*g_347) == (*g_347)))), 0xADL)), (*l_22)))))))), (*l_477))) >= (**l_810))) <= p_15) > p_15))), 14)), 0x4BEEL)) <= 0x279AL) & p_15) != g_396) ^ 0L) >= p_15))) ^ 0x1B8EL) | 0L);
            }
            else
            { 
                int32_t *l_885 = (void*)0;
                int32_t l_888 = 2L;
                union U0 l_892 = {0x48L};
                (**l_810) = (!(-7L));
                l_885 = (*g_100);
                for (g_93 = 0; (g_93 <= 22); g_93 = safe_add_func_int32_t_s_s(g_93, 7))
                { 
                    (**l_810) = ((((-6L) < l_888) , l_889) != ((l_890 != &l_825) , l_891));
                }
                return l_892;
            }
            (**l_810) = ((*l_22) && (+0x15L));
        }
    }
    else
    { 
        int32_t l_894 = 0x84278B6FL;
        int32_t *l_895 = (void*)0;
        int32_t *l_896 = (void*)0;
        int32_t *l_897[3];
        int8_t l_898 = 0xCCL;
        int32_t *l_900 = &g_453;
        uint64_t *l_901 = &g_234;
        int64_t *l_906 = &g_396;
        int i;
        for (i = 0; i < 3; i++)
            l_897[i] = &g_23;
        l_898 &= l_894;
        l_830 |= (+(0xB131D1A9CA686E6BLL | ((*l_906) = (((*l_900) ^= p_15) , (((((*l_901) = 18446744073709551615UL) && 1L) && ((p_15 <= p_15) ^ (safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s(1L, 0x5EL)), p_15)))) > 0x539591FCL)))));
    }
    return g_1508;
}



static int32_t * func_19(int32_t * p_20, const int32_t * const  p_21)
{ 
    int32_t l_558[2];
    int16_t l_559 = 0x53DBL;
    int32_t l_575 = 0x83531FBCL;
    const uint16_t l_576 = 65527UL;
    uint16_t l_638 = 0xB275L;
    int32_t *l_640[5][1][5] = {{{&g_23,(void*)0,&l_575,(void*)0,&g_23}},{{&l_558[0],&l_558[1],&g_23,&l_558[0],&l_558[1]}},{{&g_23,&g_23,&g_23,&g_23,&l_558[0]}},{{(void*)0,&g_23,&l_575,&l_558[1],&l_558[1]}},{{&l_558[0],&g_23,&l_558[0],&l_558[0],&g_23}}};
    int16_t l_697[6] = {0xEF1AL,0xEF1AL,0xEF1AL,0xEF1AL,0xEF1AL,0xEF1AL};
    uint32_t l_702[5];
    int32_t **l_703 = &l_640[2][0][0];
    const uint16_t l_723[5] = {1UL,1UL,1UL,1UL,1UL};
    uint16_t *****l_729 = (void*)0;
    uint32_t ***l_745 = &g_153;
    uint32_t ****l_744 = &l_745;
    int32_t *** const *l_754[4][4][6] = {{{&g_349,&g_349,&g_349,&g_349,&g_349,&g_349},{&g_349,&g_349,&g_349,&g_349,&g_349,&g_349},{&g_349,&g_349,&g_349,&g_349,&g_349,&g_349},{&g_349,&g_349,&g_349,&g_349,(void*)0,&g_349}},{{&g_349,&g_349,(void*)0,&g_349,&g_349,(void*)0},{&g_349,&g_349,&g_349,&g_349,&g_349,&g_349},{&g_349,&g_349,&g_349,&g_349,&g_349,&g_349},{&g_349,&g_349,&g_349,&g_349,&g_349,&g_349}},{{&g_349,&g_349,&g_349,&g_349,(void*)0,(void*)0},{&g_349,(void*)0,(void*)0,&g_349,&g_349,&g_349},{&g_349,&g_349,&g_349,&g_349,(void*)0,&g_349},{(void*)0,&g_349,&g_349,&g_349,&g_349,&g_349}},{{&g_349,&g_349,&g_349,&g_349,&g_349,&g_349},{&g_349,&g_349,(void*)0,&g_349,&g_349,&g_349},{&g_349,&g_349,&g_349,&g_349,&g_349,&g_349},{&g_349,&g_349,(void*)0,&g_349,&g_349,&g_349}}};
    uint32_t l_777 = 0UL;
    uint8_t *l_782[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    union U0 l_801 = {0x46L};
    uint32_t l_802 = 0x363A316BL;
    const int32_t *l_805 = &l_558[1];
    const int32_t **l_804 = &l_805;
    int32_t *l_806 = &l_558[1];
    int32_t *l_807[2][3] = {{&l_558[1],&l_558[1],&l_558[1]},{(void*)0,(void*)0,(void*)0}};
    int32_t *l_808 = &l_558[0];
    int32_t *l_809 = &g_23;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_558[i] = (-3L);
    for (i = 0; i < 5; i++)
        l_702[i] = 1UL;
    for (g_42 = 0; (g_42 <= 0); g_42 += 1)
    { 
        const int32_t **l_546 = (void*)0;
        const int32_t *l_548[7];
        const int32_t **l_547 = &l_548[3];
        int16_t l_553[6] = {0x00F2L,0x00F2L,0x6B58L,0x00F2L,0x00F2L,0x6B58L};
        int32_t l_554 = (-1L);
        int32_t l_555 = 0xF8E835F3L;
        int32_t l_556 = 0L;
        int32_t l_557[5][4][1] = {{{0x53F1D4E5L},{(-10L)},{0x0882550AL},{(-10L)}},{{0x53F1D4E5L},{(-10L)},{0x0882550AL},{(-10L)}},{{0x53F1D4E5L},{(-10L)},{0x0882550AL},{(-10L)}},{{0x53F1D4E5L},{(-10L)},{0x0882550AL},{(-10L)}},{{0x53F1D4E5L},{(-10L)},{0x0882550AL},{(-10L)}}};
        uint32_t l_560 = 0xAB6398BDL;
        uint32_t l_571 = 0UL;
        int64_t *l_574[5][3][1] = {{{&g_401[0]},{&g_401[0]},{&g_401[0]}},{{&g_396},{&g_401[0]},{&g_401[0]}},{{&g_401[0]},{&g_401[0]},{&g_401[0]}},{{&g_396},{&g_401[0]},{&g_401[0]}},{{&g_401[0]},{&g_401[0]},{&g_401[0]}}};
        uint32_t l_577 = 1UL;
        uint16_t **l_661[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int8_t *l_694[4] = {&g_611,&g_611,&g_611,&g_611};
        int8_t **l_693 = &l_694[2];
        int32_t l_698[3];
        int64_t l_699 = 0xAB919C713285CDADLL;
        uint32_t l_700 = 0x5EE917A6L;
        int16_t l_701 = 0x7137L;
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_548[i] = &g_23;
        for (i = 0; i < 3; i++)
            l_698[i] = 0L;
        (*l_547) = p_21;
        for (g_234 = 0; (g_234 <= 1); g_234 += 1)
        { 
            int32_t l_549 = (-1L);
            int32_t *l_550 = &l_549;
            int32_t *l_551 = &g_23;
            int32_t *l_552[7][7][5] = {{{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,(void*)0,(void*)0,&l_549,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,&l_549,&g_23,(void*)0,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,(void*)0,&g_23,&l_549,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549}},{{&g_23,&l_549,(void*)0,(void*)0,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,(void*)0,(void*)0,&l_549,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,&l_549,&g_23,(void*)0,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,(void*)0,&g_23,&l_549,&l_549}},{{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,&l_549,(void*)0,(void*)0,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,(void*)0,(void*)0,&l_549,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,&l_549,&g_23,(void*)0,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549}},{{&g_23,(void*)0,&g_23,&l_549,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,&l_549,(void*)0,(void*)0,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,(void*)0,(void*)0,&l_549,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,&l_549,&g_23,(void*)0,&g_23}},{{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,(void*)0,&g_23,&l_549,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,&l_549,(void*)0,(void*)0,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,(void*)0,(void*)0,&l_549,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549}},{{&l_549,&l_549,&g_23,(void*)0,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,(void*)0,&g_23,&l_549,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,&l_549,(void*)0,(void*)0,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,(void*)0,(void*)0,&l_549,&g_23}},{{&l_549,&l_549,&l_549,&l_549,&l_549},{&l_549,&l_549,&g_23,(void*)0,&g_23},{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,(void*)0,&g_23,&l_549,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549},{&g_23,&l_549,(void*)0,(void*)0,&l_549},{&l_549,&l_549,&l_549,&l_549,&l_549}}};
            int i, j, k;
            ++l_560;
        }
        l_558[1] = ((((g_579[1][2][1] &= (g_578 ^= (safe_mul_func_uint16_t_u_u((**g_295), (safe_div_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(l_571, (l_558[1] >= (l_558[1] || ((((*p_20) = (safe_rshift_func_int8_t_s_s(g_48[1][0][0], 3))) ^ ((-1L) || (l_575 |= 3L))) >= (*g_296)))))), l_576)), l_577)))))) <= l_559) | l_558[1]) | l_559);
        for (g_396 = 0; (g_396 <= 0); g_396 += 1)
        { 
            uint32_t l_593 = 0x0B071E8BL;
            int32_t l_598 = 0x0C2664BAL;
            int32_t *l_602 = &g_578;
            int32_t **l_601 = &l_602;
            int32_t l_645 = 0x04D774C3L;
            uint16_t ****l_692 = (void*)0;
            uint16_t *****l_691[6][6] = {{&l_692,&l_692,&l_692,&l_692,&l_692,&l_692},{&l_692,&l_692,&l_692,&l_692,&l_692,&l_692},{&l_692,&l_692,&l_692,&l_692,&l_692,&l_692},{&l_692,&l_692,&l_692,&l_692,&l_692,&l_692},{&l_692,&l_692,&l_692,&l_692,&l_692,&l_692},{&l_692,&l_692,&l_692,&l_692,&l_692,&l_692}};
            int i, j;
            for (g_63 = 0; (g_63 <= 0); g_63 += 1)
            { 
                uint16_t *l_594 = &g_343;
                int8_t *l_596 = &g_597;
                uint32_t l_612 = 0xE9B0D0FBL;
                int32_t l_630 = 0x6453C291L;
                union U0 l_644 = {-1L};
                int i;
                (*p_20) &= (g_401[g_63] > ((((safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_unary_minus_func_int16_t_s(((safe_rshift_func_uint8_t_u_u((l_575 && (0xFCL >= (((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((((safe_mul_func_uint16_t_u_u((*g_296), ((*l_594) = (g_401[g_63] < l_593)))) | ((*l_596) &= (+l_558[1]))) && l_598), l_593)) && g_401[g_63]), 3)) ^ 0xA2L) | (**g_295)))), 3)) | g_578))), 1L)), (*g_296))) < l_593) || l_558[1]) < l_559));
                for (l_575 = 0; (l_575 <= 0); l_575 += 1)
                { 
                    uint64_t l_608 = 1UL;
                    int8_t *l_610 = &g_611;
                    union U0 l_631 = {0x5CL};
                    int16_t *l_639[1][1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_639[i][j] = &g_579[3][1][1];
                    }
                    l_612 |= (safe_sub_func_int16_t_s_s(0x4E55L, ((l_601 != (void*)0) | ((**g_295) = ((*l_594) |= ((((safe_sub_func_int8_t_s_s(((*l_610) = (((g_609 &= ((g_607 = (safe_mul_func_int8_t_s_s(((*l_596) = 0L), g_401[g_63]))) <= l_608)) ^ l_575) <= g_401[g_63])), 8L)) != 0x31A75BA5L) >= g_48[1][1][1]) < g_579[2][2][0]))))));
                    (*p_20) = (safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((g_396 < (-8L)), (((safe_mul_func_uint16_t_u_u(0xDEBFL, (g_579[1][2][1] |= (safe_div_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((l_630 = l_612) >= (l_631 , ((safe_add_func_int16_t_s_s((safe_sub_func_int32_t_s_s(l_575, (safe_sub_func_int16_t_s_s(l_612, l_638)))), l_576)) ^ l_638))), g_63)), l_598)), 0x2884L))))) != g_611) , 0x6FA7C6B1L))), 0x314B9E5CC941BB7CLL)), 13)) , 0x47L), 7))));
                    l_640[2][0][0] = (void*)0;
                    (*p_20) &= (safe_sub_func_uint32_t_u_u(l_612, (!((((l_644 , (*g_347)) == (*g_347)) > ((l_608 ^ ((**g_295) & ((*l_594) |= (l_631.f0 , l_645)))) && l_608)) , 8L))));
                    (*l_547) = &l_630;
                }
            }
            for (g_93 = 0; (g_93 <= 0); g_93 += 1)
            { 
                return p_20;
            }
            for (l_554 = 0; (l_554 >= 0); l_554 -= 1)
            { 
                uint8_t **l_674 = &g_147;
                int i;
                if (((l_645 = 255UL) || (((safe_rshift_func_int16_t_s_u((g_401[g_42] ^ (((+0xE4EEL) | g_172) || ((**g_295)--))), 5)) , g_401[g_42]) | (0x3F4E77BEDAD9FCCELL != (g_401[g_42] || 0L)))))
                { 
                    uint32_t l_651 = 0x2C9AFEB6L;
                    l_556 = 1L;
                    ++l_651;
                    (*l_547) = (void*)0;
                }
                else
                { 
                    int32_t l_654[1];
                    uint16_t ***l_662 = &l_661[2];
                    int32_t l_663 = 0xFDF7DE78L;
                    const int64_t *l_670[1];
                    uint8_t **l_673 = &g_147;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_654[i] = 0x36F41DE3L;
                    for (i = 0; i < 1; i++)
                        l_670[i] = &g_396;
                    (*p_20) = (*p_20);
                    if (l_654[0])
                        break;
                    (*p_20) &= ((((safe_mul_func_uint8_t_u_u((l_663 = (safe_mul_func_int16_t_s_s(l_654[0], (safe_add_func_int32_t_s_s(l_593, (&g_296 == ((*l_662) = l_661[2]))))))), (g_401[g_42] < (safe_mod_func_int16_t_s_s((safe_mod_func_int8_t_s_s(l_645, ((((((safe_mod_func_int32_t_s_s(0L, l_645)) <= g_401[g_42]) , l_654[0]) , l_598) , 6L) ^ l_598))), 0x213AL))))) ^ g_609) , l_574[3][1][0]) == l_670[0]);
                    if (l_645)
                        break;
                    (*p_20) = (safe_lshift_func_int8_t_s_s(((l_673 == l_674) && (safe_mod_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((((safe_mod_func_int64_t_s_s(0xA54DDACFCF9C8FBFLL, (safe_lshift_func_int8_t_s_s(g_177, 6)))) <= (safe_mod_func_uint32_t_u_u((((g_685 = (g_401[g_42] , (void*)0)) == l_691[4][0]) <= g_401[g_42]), 0xE45D8385L))) , g_130[1]), 0x96CDEA87FA7021BBLL)), g_401[g_42]))), l_645));
                }
            }
        }
        if (((**g_295) ^ ((((*l_693) = &g_597) == (((((g_48[0][4][0] > (((g_609 > ((((safe_add_func_uint64_t_u_u((((((*p_20) != ((g_607 &= l_697[0]) ^ l_698[0])) && g_125) || (****g_686)) <= (*p_20)), g_222.f0)) , g_690) != g_48[1][0][0]) == 0x53289B1B9D93DD2BLL)) , l_699) >= l_700)) == l_701) || g_63) && 1UL) , (void*)0)) != l_702[1])))
        { 
            p_20 = p_20;
        }
        else
        { 
            (*l_547) = (void*)0;
        }
    }
    p_20 = ((*l_703) = &l_558[0]);
    for (g_93 = 0; (g_93 > 46); g_93 = safe_add_func_uint16_t_u_u(g_93, 8))
    { 
        int8_t l_713 = 0L;
        uint8_t *l_721 = &g_130[0];
        uint64_t l_724 = 1UL;
        int32_t l_741 = (-1L);
        union U0 l_743 = {6L};
        int8_t l_762 = 0xC7L;
        int32_t l_776[4][2][2] = {{{0L,(-2L)},{0L,0L}},{{(-2L),0L},{0L,(-2L)}},{{0L,0L},{(-2L),0L}},{{0L,(-2L)},{0L,0L}}};
        int8_t *l_803 = &l_762;
        int i, j, k;
    }
    (*l_804) = p_21;
    return l_809;
}



static uint8_t  func_28(int32_t  p_29, int32_t * p_30)
{ 
    int8_t l_482 = 0xAFL;
    uint8_t *l_488 = &g_63;
    uint32_t *** const l_489 = &g_153;
    int64_t l_494[3][6][1] = {{{2L},{0x167CDB26AB757E91LL},{1L},{2L},{0x411B19703A43CACALL},{0x411B19703A43CACALL}},{{2L},{1L},{0x167CDB26AB757E91LL},{2L},{0x167CDB26AB757E91LL},{1L}},{{2L},{0x411B19703A43CACALL},{0x411B19703A43CACALL},{2L},{1L},{0x167CDB26AB757E91LL}}};
    uint16_t **l_504 = &g_296;
    int32_t l_522 = 2L;
    int32_t l_526 = 1L;
    int32_t l_533 = 0x08723626L;
    int32_t l_541 = 1L;
    int16_t l_545 = 0xAE56L;
    int i, j, k;
    if ((safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s(l_482, (((+1UL) <= (0x9570471155F06DDBLL ^ ((l_482 , ((safe_div_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u(((*l_488) = l_482), ((((p_29 ^ p_29) , &g_391) == l_489) , l_482))) , l_482) > p_29), p_29)) >= l_482)) | l_482))) | g_48[1][4][1]))) == l_482), 0x0B5BL)))
    { 
        return l_482;
    }
    else
    { 
        int32_t *l_509 = (void*)0;
        int32_t *l_510 = &g_453;
        int32_t l_527 = 8L;
        int32_t l_528 = 0x7644DBB9L;
        int32_t l_529 = 0x50244482L;
        int32_t l_532 = 0x204F310DL;
        int32_t l_536 = 0xC10E1074L;
        for (g_42 = (-12); (g_42 == 12); g_42 = safe_add_func_int64_t_s_s(g_42, 1))
        { 
            uint16_t *** const l_499 = (void*)0;
            uint16_t *** const *l_498[3][1];
            int32_t l_512[2][7] = {{0xA2EABD18L,0xA2EABD18L,0xA2EABD18L,0xA2EABD18L,0xA2EABD18L,0xA2EABD18L,0xA2EABD18L},{0x48F4814CL,0xF064DECCL,0x48F4814CL,0xF064DECCL,0x48F4814CL,0xF064DECCL,0x48F4814CL}};
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_498[i][j] = &l_499;
            }
            for (l_482 = 15; (l_482 > 25); l_482 = safe_add_func_int32_t_s_s(l_482, 4))
            { 
                uint16_t *** const l_496 = &g_295;
                uint16_t *** const *l_495[3];
                const int32_t l_513 = 8L;
                int32_t l_520 = (-8L);
                int32_t l_530 = 5L;
                int32_t l_531 = 0xC5B14A58L;
                int32_t l_534 = (-10L);
                int32_t l_535 = 0xDE28B015L;
                int32_t l_537 = (-1L);
                int32_t l_538 = 0xC90E2E8EL;
                int32_t l_539 = 0x95CE6F82L;
                int32_t l_540[3][1][1];
                uint32_t l_542 = 0xAD95F73AL;
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_495[i] = &l_496;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_540[i][j][k] = (-1L);
                    }
                }
                if (l_494[0][4][0])
                { 
                    uint16_t *** const **l_497[6][2] = {{&l_495[2],&l_495[1]},{&l_495[2],&l_495[2]},{&l_495[1],&l_495[2]},{&l_495[2],&l_495[1]},{&l_495[2],&l_495[2]},{&l_495[1],&l_495[2]}};
                    int i, j;
                    l_498[2][0] = l_495[2];
                }
                else
                { 
                    int32_t *l_508 = &g_453;
                    int32_t **l_507[3][2][4] = {{{&l_508,&l_508,&l_508,&l_508},{&l_508,&l_508,&l_508,&l_508}},{{&l_508,&l_508,&l_508,&l_508},{&l_508,&l_508,&l_508,&l_508}},{{&l_508,&l_508,&l_508,&l_508},{&l_508,&l_508,&l_508,&l_508}}};
                    int8_t *l_517[5][3] = {{&l_482,&l_482,(void*)0},{&l_482,&l_482,&l_482},{&l_482,&l_482,&l_482},{&l_482,&l_482,(void*)0},{&l_482,&l_482,&l_482}};
                    int8_t **l_516 = &l_517[1][0];
                    int8_t ***l_515 = &l_516;
                    int8_t ****l_514 = &l_515;
                    int32_t l_519 = (-8L);
                    int32_t *l_521 = &l_519;
                    int32_t *l_523 = &l_522;
                    int32_t *l_524 = &l_512[0][3];
                    int32_t *l_525[3][5][5] = {{{&l_520,(void*)0,&l_520,(void*)0,&l_520},{&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6]},{&l_520,(void*)0,&l_520,(void*)0,&l_520},{&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6]},{&l_520,(void*)0,&l_520,(void*)0,&l_520}},{{&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6]},{&l_520,(void*)0,&l_520,(void*)0,&l_520},{&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6]},{&l_520,(void*)0,&l_520,(void*)0,&l_520},{&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6]}},{{&l_520,(void*)0,&l_520,(void*)0,&l_520},{&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6]},{&l_520,(void*)0,&l_520,(void*)0,&l_520},{&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6],&l_512[1][6]},{&l_520,(void*)0,&l_520,(void*)0,&l_520}}};
                    int i, j, k;
                    (*l_514) = (((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u((l_504 != (void*)0), (-3L))) && 0L), ((safe_rshift_func_uint8_t_u_u(((l_509 = &g_453) == (l_510 = (void*)0)), 0)) & ((l_512[1][6] = (safe_unary_minus_func_uint64_t_u(9UL))) <= l_513)))) >= l_513) , (void*)0);
                    g_518[2][5] = (void*)0;
                    p_30 = (void*)0;
                    --l_542;
                }
                p_30 = &l_541;
            }
        }
    }
    return l_545;
}



static int64_t  func_33(int16_t  p_34)
{ 
    int32_t *l_41 = &g_23;
    int32_t **l_40[7][4][2] = {{{(void*)0,&l_41},{&l_41,&l_41},{&l_41,&l_41},{&l_41,&l_41}},{{(void*)0,&l_41},{&l_41,(void*)0},{&l_41,&l_41},{&l_41,(void*)0}},{{&l_41,&l_41},{(void*)0,&l_41},{&l_41,&l_41},{&l_41,&l_41}},{{&l_41,&l_41},{(void*)0,&l_41},{&l_41,(void*)0},{&l_41,&l_41}},{{&l_41,(void*)0},{&l_41,&l_41},{(void*)0,&l_41},{&l_41,&l_41}},{{&l_41,&l_41},{&l_41,&l_41},{(void*)0,&l_41},{&l_41,(void*)0}},{{&l_41,&l_41},{&l_41,(void*)0},{&l_41,&l_41},{(void*)0,&l_41}}};
    uint8_t *l_67 = &g_63;
    uint8_t **l_66 = &l_67;
    uint16_t l_76 = 65528UL;
    int8_t l_81[7][7][5] = {{{5L,5L,0L,1L,(-7L)},{6L,0L,0xDAL,1L,(-1L)},{(-7L),0x28L,0x5EL,(-7L),0x07L},{0x77L,0L,(-1L),0L,0x77L},{0x5EL,5L,0x28L,0x07L,5L},{0x77L,0L,0x2DL,0x2DL,0xDAL},{(-7L),1L,0L,5L,5L}},{{6L,0x2DL,6L,1L,0x77L},{5L,0x28L,0x07L,5L,0x07L},{0xBDL,(-1L),(-1L),0x2DL,(-1L)},{0x5EL,(-7L),0x07L,0x07L,(-7L)},{(-1L),0L,6L,0L,0xDAL},{1L,(-7L),0L,(-7L),1L},{6L,(-1L),0x2DL,1L,0xBDL}},{{1L,0x28L,0x28L,1L,0x07L},{(-1L),0x2DL,(-1L),(-1L),0xBDL},{0x5EL,1L,0x5EL,0x07L,1L},{0xBDL,0L,0xDAL,(-1L),0xDAL},{5L,5L,0L,1L,(-7L)},{6L,0L,0xDAL,1L,(-1L)},{(-7L),0x28L,0x5EL,(-7L),0x07L}},{{0x77L,0L,(-1L),0L,0x77L},{0x5EL,5L,0x28L,0x07L,5L},{0x77L,0L,0x2DL,0x2DL,0xDAL},{(-7L),1L,0L,5L,5L},{0x3DL,0L,0x3DL,0x74L,0x2DL},{0x5EL,0L,(-2L),0x5EL,(-2L)},{6L,0x4FL,0xBDL,0L,0xDAL}},{{0L,0x07L,(-2L),(-2L),0x07L},{0xDAL,0x0DL,0x3DL,1L,0xC8L},{0x28L,0x07L,5L,0x07L,0x28L},{0x3DL,0x4FL,(-1L),0x74L,6L},{0x28L,0L,0L,0x28L,(-2L)},{0xDAL,0L,0xBDL,0x4FL,6L},{0L,0x28L,0L,(-2L),0x28L}},{{6L,0x0DL,0xC8L,0x4FL,0xC8L},{0x5EL,0x5EL,5L,0x28L,0x07L},{0x3DL,1L,0xC8L,0x74L,0xDAL},{0x07L,0L,0L,0x07L,(-2L)},{0x2DL,1L,0xBDL,1L,0x2DL},{0L,0x5EL,0L,(-2L),0x5EL},{0x2DL,0x0DL,(-1L),0L,0xC8L}},{{0x07L,0x28L,5L,0x5EL,0x5EL},{0x3DL,0L,0x3DL,0x74L,0x2DL},{0x5EL,0L,(-2L),0x5EL,(-2L)},{6L,0x4FL,0xBDL,0L,0xDAL},{0L,0x07L,(-2L),(-2L),0x07L},{0xDAL,0x0DL,0x3DL,1L,0xC8L},{0x28L,0x07L,5L,0x07L,0x28L}}};
    const union U0 l_86 = {9L};
    uint16_t l_91 = 0xAD14L;
    uint32_t l_150 = 0x47E4D3A4L;
    int32_t l_190[2];
    int8_t *l_198 = &l_81[0][2][2];
    int8_t **l_197 = &l_198;
    int32_t ***l_216[5][4][4] = {{{&l_40[6][2][1],&l_40[6][2][0],&l_40[5][1][1],&l_40[6][2][1]},{&l_40[3][1][1],&l_40[0][0][0],(void*)0,(void*)0},{(void*)0,(void*)0,&l_40[1][2][1],&l_40[6][2][1]},{&l_40[1][2][1],&l_40[6][2][1],&l_40[0][0][1],&l_40[5][1][0]}},{{&l_40[5][1][0],&l_40[5][3][1],(void*)0,&l_40[0][0][1]},{&l_40[3][2][1],&l_40[5][3][1],&l_40[6][1][1],&l_40[5][1][0]},{&l_40[5][3][1],&l_40[6][2][1],(void*)0,&l_40[6][2][1]},{&l_40[3][2][1],(void*)0,&l_40[0][1][1],(void*)0}},{{(void*)0,&l_40[0][0][0],&l_40[6][2][0],&l_40[6][2][1]},{(void*)0,&l_40[6][2][0],&l_40[5][3][1],&l_40[0][1][1]},{(void*)0,&l_40[1][2][1],&l_40[6][2][0],(void*)0},{(void*)0,&l_40[0][1][1],&l_40[0][1][1],(void*)0}},{{&l_40[3][2][1],&l_40[5][1][0],(void*)0,&l_40[5][1][1]},{&l_40[5][3][1],(void*)0,&l_40[6][1][1],&l_40[3][1][1]},{&l_40[3][2][1],&l_40[6][2][1],(void*)0,&l_40[3][1][1]},{&l_40[5][1][0],(void*)0,&l_40[0][0][1],&l_40[5][1][1]}},{{&l_40[1][2][1],&l_40[5][1][0],&l_40[1][2][1],(void*)0},{(void*)0,&l_40[0][1][1],(void*)0,&l_40[0][0][1]},{&l_40[5][1][1],&l_40[3][2][1],(void*)0,(void*)0},{&l_40[0][1][1],&l_40[3][1][1],(void*)0,&l_40[6][1][1]}}};
    int32_t ****l_215 = &l_216[2][0][1];
    int16_t l_319 = (-8L);
    uint32_t l_346 = 18446744073709551615UL;
    int32_t *****l_351[4];
    uint32_t l_352 = 4294967292UL;
    int8_t l_373 = 0x78L;
    uint64_t * const l_377 = &g_234;
    int8_t *** const l_379 = &l_197;
    uint32_t ***l_394 = &g_153;
    const int64_t l_457 = 0xA5EFD8A8FBCF3C83LL;
    const uint8_t *l_474 = &g_130[2];
    const uint8_t **l_473 = &l_474;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_190[i] = 0x1E71C832L;
    for (i = 0; i < 4; i++)
        l_351[i] = &g_348[0][0];
    for (p_34 = (-12); (p_34 > (-24)); --p_34)
    { 
        int32_t *l_38[7];
        int32_t **l_37 = &l_38[4];
        int32_t **l_39 = &l_38[5];
        uint8_t *l_75 = (void*)0;
        int16_t l_82[4][6] = {{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L}};
        uint32_t *l_92 = &g_93;
        union U0 l_124 = {3L};
        int32_t l_126 = 0x2F596B8FL;
        uint32_t ***l_233 = &g_153;
        int16_t l_259 = 0x61AFL;
        uint64_t l_287 = 0x6AB275723CCAA7F8LL;
        uint32_t l_289 = 6UL;
        uint8_t l_311 = 0x31L;
        int i, j;
        for (i = 0; i < 7; i++)
            l_38[i] = &g_23;
        (*l_37) = &g_23;
        if (((0xA94FE874L | (((g_42 ^= (l_39 != l_40[3][2][1])) & (safe_lshift_func_int8_t_s_u((p_34 , 0xFEL), (&l_41 != &l_41)))) ^ 0x33BE618BL)) ^ p_34))
        { 
            uint16_t *l_47 = &g_48[1][0][0];
            int32_t l_50 = 0x6068BE3EL;
            int32_t l_65 = 0x6AB65697L;
            uint8_t **l_69 = &l_67;
            int32_t l_71 = 0xB20306C0L;
            if (((0x77L & (**l_37)) < (1UL >= (((safe_mul_func_uint16_t_u_u((((*l_47) &= (0xDCF746B3257B06F8LL & p_34)) == ((((&g_23 != (g_49[0] = (*l_37))) < g_42) ^ g_42) && p_34)), l_50)) ^ l_50) , 0x43DA4AA2L))))
            { 
                uint8_t *l_62 = &g_63;
                int32_t l_64 = 0xA03D6E0AL;
                uint8_t ***l_68[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_68[i] = &l_66;
                l_64 ^= ((safe_mod_func_int16_t_s_s((((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((-4L), ((safe_unary_minus_func_int32_t_s((g_48[1][0][0] & ((&g_23 != (void*)0) , l_50)))) <= (safe_add_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s((((*l_62) = (4294967295UL || 0x2C44F031L)) != 0x2CL), 14)) != 4294967288UL), l_50))))), 0x8CACF640L)) , &g_23) != (*l_37)), g_23)) , p_34);
                l_65 = l_50;
                l_69 = l_66;
            }
            else
            { 
                int8_t l_70 = 0x2BL;
                l_70 = 0xED8E9B07L;
                l_71 = (l_71 == (safe_unary_minus_func_int64_t_s(((safe_add_func_uint32_t_u_u(g_63, (((*l_69) = l_75) == (void*)0))) & p_34))));
                if (l_76)
                    continue;
            }
        }
        else
        { 
            uint16_t l_77 = 0x2A23L;
            int64_t l_78 = 0x36FBD3DF35B7EE77LL;
            int32_t l_79 = 0x4EF0715EL;
            int32_t l_80[3][1][2] = {{{0x4C435671L,0x4C435671L}},{{0x4C435671L,0x4C435671L}},{{0x4C435671L,0x4C435671L}}};
            uint32_t l_83 = 4294967289UL;
            int i, j, k;
            l_77 = 0xA15260EEL;
            --l_83;
            return p_34;
        }
    }
    l_351[2] = g_347;
    l_352++;
    for (g_42 = 0; (g_42 < 8); g_42 = safe_add_func_uint64_t_u_u(g_42, 4))
    { 
        int32_t l_359[5][5][1] = {{{(-1L)},{1L},{(-1L)},{1L},{(-1L)}},{{1L},{(-1L)},{1L},{(-1L)},{1L}},{{(-1L)},{1L},{(-1L)},{1L},{(-1L)}},{{1L},{(-1L)},{1L},{(-1L)},{1L}},{{(-1L)},{1L},{(-1L)},{1L},{(-1L)}}};
        uint64_t *l_360 = (void*)0;
        int32_t l_361 = 0x179D1EAFL;
        int32_t l_362 = 9L;
        uint16_t *l_365[2];
        int8_t **l_372 = &l_198;
        int32_t **l_448 = &g_49[0];
        int32_t **l_454 = &g_49[0];
        int64_t l_469 = 0L;
        int16_t *l_470 = (void*)0;
        int16_t *l_471 = &l_319;
        uint8_t ***l_472 = &l_66;
        int64_t *l_475[6];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_365[i] = &g_48[1][2][1];
        for (i = 0; i < 6; i++)
            l_475[i] = &l_469;
        l_362 = ((safe_div_func_int16_t_s_s(l_359[3][2][0], g_234)) || (l_361 = 0xAD30FCC5BC9244F3LL));
        for (g_177 = 0; (g_177 <= 3); g_177 += 1)
        { 
            uint16_t *l_367 = &l_76;
            uint16_t **l_366 = &l_367;
            int32_t l_374 = 0xEDD02A2AL;
            int8_t ***l_378 = &l_197;
            int32_t *l_380 = &l_362;
            uint32_t * const **l_393[4];
            int i;
            for (i = 0; i < 4; i++)
                l_393[i] = &g_391;
            if (p_34)
                break;
            l_361 &= 0x5BB157FAL;
            l_361 = (l_374 = ((((safe_lshift_func_uint8_t_u_u((g_130[(g_177 + 2)] = ((p_34 ^ ((p_34 , l_365[0]) == ((*l_366) = ((*g_295) = (*g_295))))) , ((safe_sub_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(0x2C73L, (((g_172 ^ (((p_34 , l_372) == (void*)0) <= p_34)) , 0x1816L) , (**g_295)))) <= 0xA8E8E86EL), l_373)) | 0x43L))), 4)) && 0xDC072A49AABAD800LL) == p_34) , l_362));
            if ((((*l_198) = ((((l_360 != ((safe_lshift_func_uint8_t_u_u((&l_76 == &l_76), 1)) , l_377)) >= p_34) , l_378) == l_379)) ^ 0x19L))
            { 
                uint16_t l_402 = 0xBCB5L;
                int32_t *l_416 = &l_374;
                union U0 *l_418 = &g_419[0][0];
                int32_t l_435 = 8L;
                int32_t l_436 = 0x5E6A9D9BL;
                for (l_346 = 0; (l_346 <= 1); l_346 += 1)
                { 
                    uint32_t * const ***l_392[3];
                    int64_t *l_395 = &g_396;
                    int64_t *l_397 = (void*)0;
                    int64_t *l_398 = (void*)0;
                    int64_t *l_399 = (void*)0;
                    int64_t *l_400 = &g_401[0];
                    int16_t *l_410 = &l_319;
                    uint8_t *l_412 = &g_130[0];
                    union U0 **l_420 = &l_418;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_392[i] = &g_390;
                    l_380 = &l_361;
                    l_402 = ((safe_mod_func_uint16_t_u_u((((*l_400) = ((*l_395) ^= ((((p_34 && ((safe_unary_minus_func_uint64_t_u((((((safe_mod_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(g_343, (**g_295))) < ((safe_mul_func_int8_t_s_s((((**g_295) == (((l_393[3] = (p_34 , g_390)) != l_394) & p_34)) || (*l_380)), p_34)) ^ (**g_295))), g_48[1][0][0])) == p_34) < p_34) ^ (*l_380)) & (*l_380)))) , l_359[3][2][0])) , p_34) , 0xB692L) & p_34))) | (-1L)), (-1L))) , 1L);
                    (*l_380) = (safe_mod_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((*l_400) = (((*l_410) = g_409) ^ ((!(p_34 >= ((*l_412) = l_359[3][2][0]))) || (((*l_377) = (safe_sub_func_uint16_t_u_u(p_34, (p_34 , g_130[4])))) , ((!(((-1L) >= p_34) , 0x1DADL)) > (*g_296)))))), p_34)), p_34)), p_34));
                    l_416 = &l_361;
                    (*l_420) = ((~(*g_296)) , l_418);
                }
                l_436 = ((((safe_mul_func_uint16_t_u_u(0x6C65L, (safe_add_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u(p_34, 4)) > (g_427[2] == &l_418)), (-9L))))) > ((l_435 = (~(safe_mul_func_int8_t_s_s((((*l_416) = (((safe_div_func_int8_t_s_s(l_361, 6UL)) <= p_34) , g_172)) == 0UL), g_48[1][4][0])))) == 0L)) ^ p_34) <= p_34);
                if (p_34)
                    continue;
                for (g_63 = 0; (g_63 <= 0); g_63 += 1)
                { 
                    return g_409;
                }
            }
            else
            { 
                int8_t l_449 = 3L;
                union U0 l_452 = {-2L};
                (*l_380) = (((safe_mod_func_uint16_t_u_u((**g_295), (safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s((!(((((safe_sub_func_uint16_t_u_u((*g_296), (l_361 = 1UL))) >= (((((safe_div_func_uint8_t_u_u(((l_448 == (void*)0) , l_449), (safe_sub_func_int16_t_s_s((0x0129BCCB9932D405LL ^ (*l_41)), 0x983CL)))) , (*l_41)) , l_452) , p_34) | p_34)) ^ p_34) && p_34) > p_34)), p_34)), p_34)))) || g_453) <= l_449);
            }
        }
        (*l_454) = (**g_99);
        l_361 &= ((l_457 == (((*l_454) != (*l_454)) , ((((((l_362 = (safe_div_func_int64_t_s_s((p_34 < (safe_div_func_int32_t_s_s((safe_sub_func_uint16_t_u_u(((((*l_472) = (((safe_lshift_func_uint8_t_u_u((((*l_471) = (safe_mul_func_int8_t_s_s(g_234, ((~(((((g_419[0][0].f0 , (0x4B886B8E529979E9LL <= g_419[0][0].f0)) , 4294967290UL) && l_469) == 0xEC2B2573L) | 0xBB0B7A0FL)) > p_34)))) , 3UL), p_34)) && 0x82L) , (void*)0)) != l_473) , (**g_295)), 65532UL)), 4L))), p_34))) && p_34) <= p_34) && 0xD1A1L) > 0x51CFL) != 1L))) , p_34);
    }
    return g_130[4];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_48[i][j][k], "g_48[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_130[i], "g_130[i]", print_hash_value);

    }
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_222.f0, "g_222.f0", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    transparent_crc(g_343, "g_343", print_hash_value);
    transparent_crc(g_396, "g_396", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_401[i], "g_401[i]", print_hash_value);

    }
    transparent_crc(g_409, "g_409", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_419[i][j].f0, "g_419[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_453, "g_453", print_hash_value);
    transparent_crc(g_578, "g_578", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_579[i][j][k], "g_579[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_597, "g_597", print_hash_value);
    transparent_crc(g_607, "g_607", print_hash_value);
    transparent_crc(g_609, "g_609", print_hash_value);
    transparent_crc(g_611, "g_611", print_hash_value);
    transparent_crc(g_690, "g_690", print_hash_value);
    transparent_crc(g_869, "g_869", print_hash_value);
    transparent_crc(g_928, "g_928", print_hash_value);
    transparent_crc(g_949, "g_949", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_994[i][j], "g_994[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_996, "g_996", print_hash_value);
    transparent_crc(g_1106, "g_1106", print_hash_value);
    transparent_crc(g_1170, "g_1170", print_hash_value);
    transparent_crc(g_1348, "g_1348", print_hash_value);
    transparent_crc(g_1508.f0, "g_1508.f0", print_hash_value);
    transparent_crc(g_1508.f1, "g_1508.f1", print_hash_value);
    transparent_crc(g_1580, "g_1580", print_hash_value);
    transparent_crc(g_1632, "g_1632", print_hash_value);
    transparent_crc(g_1663, "g_1663", print_hash_value);
    transparent_crc(g_1687, "g_1687", print_hash_value);
    transparent_crc(g_1792, "g_1792", print_hash_value);
    transparent_crc(g_1937, "g_1937", print_hash_value);
    transparent_crc(g_2058, "g_2058", print_hash_value);
    transparent_crc(g_2061.f0, "g_2061.f0", print_hash_value);
    transparent_crc(g_2164, "g_2164", print_hash_value);
    transparent_crc(g_2246, "g_2246", print_hash_value);
    transparent_crc(g_2249, "g_2249", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
