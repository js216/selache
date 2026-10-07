// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_efe7fc33.c --- cctest case csmith_efe7fc33 (csmith seed 4024958003)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xaa83d36a */
/* @exp_ticks 0x256e */
/* @sim_err 4706 */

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

// Options:   -s 4024958003 -o /tmp/csmith_gen_yhrl_5r9/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint8_t g_20 = 0x3BL;
static int64_t g_21[5][3] = {{(-1L),(-1L),(-1L)},{(-2L),(-2L),(-2L)},{(-1L),(-1L),(-1L)},{(-2L),(-2L),(-2L)},{(-1L),(-1L),(-1L)}};
static uint64_t g_37 = 0UL;
static uint64_t **g_62 = (void*)0;
static uint64_t g_66 = 18446744073709551611UL;
static uint64_t *g_65 = &g_66;
static uint64_t **g_64 = &g_65;
static int32_t g_68 = 0x34EF9DEAL;
static int32_t *g_69 = &g_68;
static uint32_t g_73 = 0x63B58950L;
static uint8_t g_108[5][4][7] = {{{0x94L,0UL,0x13L,0UL,0x94L,0UL,0x13L},{0xFBL,0xFBL,5UL,0xEDL,0UL,0UL,0xEDL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0xFBL,0xEDL,0xEDL,0xFBL,0UL,5UL,5UL}},{{0x94L,0UL,0x13L,0UL,0x94L,0UL,0x13L},{0UL,0xFBL,0xEDL,0xEDL,0xFBL,0UL,5UL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0UL,0xEDL,5UL,0xFBL,0xFBL,5UL,0xEDL}},{{0x94L,0UL,0x13L,0UL,0x94L,0UL,0x13L},{0xFBL,0xFBL,5UL,0xEDL,0UL,0UL,0xEDL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0xFBL,0xEDL,0xEDL,0xFBL,0UL,5UL,5UL}},{{0x94L,0UL,0x13L,0UL,0x94L,0UL,0x13L},{0UL,0xFBL,0xEDL,0xEDL,0xFBL,0UL,5UL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0UL,0xEDL,5UL,0xFBL,0xFBL,5UL,0xEDL}},{{0x94L,0UL,0x13L,0UL,0x94L,0UL,0x13L},{0xFBL,0xFBL,5UL,0xEDL,0UL,0UL,0xEDL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0xFBL,0xEDL,0xEDL,0xFBL,0UL,5UL,5UL}}};
static const uint64_t g_112 = 0x6017AB3ED4C648EDLL;
static const int64_t g_113 = (-8L);
static uint32_t g_128[7] = {9UL,4294967295UL,4294967295UL,9UL,4294967295UL,4294967295UL,9UL};
static volatile int16_t g_130 = 0xBB31L;
static volatile int32_t g_133 = 0L;
static uint8_t g_135 = 1UL;
static uint8_t g_140 = 1UL;
static int8_t g_151 = 0x5EL;
static int8_t g_154 = 0x8BL;
static const int32_t *g_161 = (void*)0;
static const int32_t ** volatile g_160[4][2][6] = {{{&g_161,&g_161,(void*)0,(void*)0,&g_161,&g_161},{&g_161,&g_161,&g_161,&g_161,&g_161,&g_161}},{{&g_161,(void*)0,&g_161,&g_161,&g_161,&g_161},{&g_161,&g_161,&g_161,&g_161,&g_161,&g_161}},{{&g_161,&g_161,(void*)0,(void*)0,&g_161,&g_161},{&g_161,(void*)0,&g_161,(void*)0,(void*)0,&g_161}},{{(void*)0,(void*)0,&g_161,&g_161,&g_161,&g_161},{&g_161,&g_161,(void*)0,&g_161,&g_161,&g_161}}};
static uint8_t * volatile g_168 = &g_20;
static uint8_t * volatile * volatile g_167 = &g_168;
static volatile uint32_t g_171 = 0x4F73DF66L;
static uint32_t g_176 = 4294967294UL;
static uint16_t g_201 = 0xE659L;
static const volatile int16_t g_232 = (-9L);
static uint32_t g_249[1] = {0xF575D5C8L};
static int8_t *g_270 = &g_151;
static int16_t g_277 = (-1L);
static uint32_t g_298 = 0xB6399967L;
static uint64_t ***g_303 = &g_62;
static uint64_t *** const *g_302[3] = {&g_303,&g_303,&g_303};
static uint32_t g_316 = 0x91495C03L;
static volatile uint16_t g_317 = 65528UL;
static const int32_t ** volatile g_326 = (void*)0;
static volatile int64_t g_333 = 6L;
static volatile uint8_t g_334 = 0xC7L;
static uint64_t **g_338 = &g_65;
static int64_t g_362 = 0xA9B06D648C2876D2LL;
static uint8_t *g_369[3][7] = {{&g_20,&g_20,(void*)0,&g_20,&g_20,(void*)0,&g_20},{&g_108[2][2][0],&g_135,&g_135,&g_108[2][2][0],&g_135,&g_135,&g_108[2][2][0]},{(void*)0,&g_20,(void*)0,(void*)0,&g_20,(void*)0,(void*)0}};
static uint8_t **g_368[7][5][2] = {{{&g_369[1][1],&g_369[1][2]},{&g_369[1][1],(void*)0},{&g_369[1][3],&g_369[1][3]},{(void*)0,&g_369[1][2]},{&g_369[1][5],&g_369[1][2]}},{{&g_369[1][2],&g_369[1][3]},{(void*)0,&g_369[1][2]},{(void*)0,&g_369[1][2]},{(void*)0,&g_369[1][2]},{(void*)0,&g_369[1][3]}},{{&g_369[1][2],&g_369[1][2]},{&g_369[1][5],&g_369[1][2]},{(void*)0,&g_369[1][3]},{&g_369[1][3],(void*)0},{&g_369[1][1],(void*)0}},{{&g_369[1][3],&g_369[1][3]},{(void*)0,&g_369[1][2]},{&g_369[1][5],&g_369[1][2]},{&g_369[1][2],&g_369[1][3]},{(void*)0,&g_369[1][2]}},{{(void*)0,&g_369[1][2]},{(void*)0,&g_369[1][2]},{(void*)0,&g_369[1][3]},{&g_369[1][2],&g_369[1][2]},{&g_369[1][5],&g_369[1][2]}},{{(void*)0,&g_369[1][3]},{&g_369[1][3],(void*)0},{&g_369[1][1],(void*)0},{&g_369[1][3],&g_369[1][3]},{(void*)0,&g_369[1][2]}},{{&g_369[1][5],&g_369[1][2]},{&g_369[1][2],&g_369[1][3]},{(void*)0,&g_369[1][2]},{(void*)0,&g_369[1][2]},{(void*)0,&g_369[1][2]}}};
static int8_t g_403 = 0x25L;
static volatile uint16_t g_404 = 4UL;
static const int32_t ** volatile g_452[7] = {&g_161,&g_161,&g_161,&g_161,&g_161,&g_161,&g_161};
static const int32_t ** volatile g_456 = &g_161;
static int32_t ** volatile g_458 = &g_69;
static const int32_t ** volatile g_520 = &g_161;
static volatile uint8_t g_527 = 246UL;
static int64_t *g_532 = &g_21[1][1];
static volatile uint32_t g_534 = 0xCAE1BEEEL;
static uint32_t * volatile g_537 = &g_128[1];
static int32_t g_607 = 0xC89AC944L;
static int32_t * volatile g_608[5][1] = {{&g_607},{&g_607},{&g_607},{&g_607},{&g_607}};
static int32_t ** volatile g_610 = (void*)0;
static int32_t *g_646 = &g_68;
static int32_t ** volatile g_645 = &g_646;
static volatile uint8_t * volatile ** volatile *g_673 = (void*)0;
static int64_t g_772 = (-1L);
static int32_t g_804[5] = {6L,6L,6L,6L,6L};
static const int64_t g_810 = 0L;
static const int64_t *g_809[6][1] = {{&g_810},{&g_810},{&g_810},{&g_810},{&g_810},{&g_810}};
static int32_t * volatile g_859 = &g_804[2];
static uint8_t ***g_874 = (void*)0;
static uint8_t ****g_873[6][4] = {{(void*)0,(void*)0,&g_874,(void*)0},{(void*)0,&g_874,&g_874,(void*)0},{&g_874,(void*)0,&g_874,&g_874},{(void*)0,(void*)0,&g_874,(void*)0},{(void*)0,&g_874,&g_874,(void*)0},{&g_874,(void*)0,&g_874,&g_874}};
static int32_t g_905 = 0x05B90382L;
static int16_t g_993 = (-8L);
static const uint32_t g_1005 = 18446744073709551615UL;
static int32_t * volatile g_1006 = &g_68;
static const int32_t ** volatile g_1018 = &g_161;
static uint64_t g_1059 = 0x1F4F6ECD85C11B57LL;
static uint16_t *** volatile g_1092 = (void*)0;
static const int32_t ** volatile g_1156 = &g_161;
static uint32_t g_1174 = 1UL;
static volatile int8_t g_1179 = (-4L);
static volatile int8_t *g_1178 = &g_1179;
static volatile int8_t **g_1177 = &g_1178;
static volatile int8_t *** volatile g_1176[4] = {&g_1177,&g_1177,&g_1177,&g_1177};
static int32_t g_1193 = 0x44DE9992L;
static int32_t **g_1206 = &g_69;
static int32_t ***g_1205 = &g_1206;
static int32_t ****g_1204 = &g_1205;
static uint8_t ***** volatile g_1209 = &g_873[1][2];
static int32_t g_1217 = 6L;
static int8_t ***** volatile g_1271 = (void*)0;
static int8_t ****g_1306 = (void*)0;
static int8_t *****g_1305 = &g_1306;
static int16_t *g_1405 = &g_277;
static int64_t g_1455 = 0x15DFAD681960BF97LL;
static uint32_t *** volatile g_1457 = (void*)0;
static int32_t ***** const  volatile g_1495[4][4][2] = {{{&g_1204,&g_1204},{&g_1204,&g_1204},{&g_1204,&g_1204},{&g_1204,&g_1204}},{{&g_1204,&g_1204},{&g_1204,&g_1204},{&g_1204,&g_1204},{&g_1204,&g_1204}},{{&g_1204,&g_1204},{&g_1204,&g_1204},{&g_1204,&g_1204},{&g_1204,&g_1204}},{{&g_1204,&g_1204},{&g_1204,&g_1204},{&g_1204,&g_1204},{&g_1204,&g_1204}}};
static int32_t * volatile g_1563 = &g_607;
static volatile uint16_t g_1583[6][7] = {{0x5A09L,0x5A09L,0x5A09L,0x5A09L,0x5A09L,0x5A09L,0x5A09L},{0xA85FL,0x1E01L,0xA85FL,0x1E01L,0xA85FL,0x1E01L,0xA85FL},{0x5A09L,0x5A09L,0x5A09L,0x5A09L,0x5A09L,0x5A09L,0x5A09L},{0xA85FL,0x1E01L,0xA85FL,0x1E01L,0xA85FL,0x1E01L,0xA85FL},{0x5A09L,0x5A09L,0x5A09L,0x5A09L,0x5A09L,0x5A09L,0x5A09L},{0xA85FL,0x1E01L,0xA85FL,0x1E01L,0xA85FL,0x1E01L,0xA85FL}};
static int32_t g_1589 = 0x6AE31067L;
static int32_t g_1708[7] = {0x921FA358L,0x921FA358L,0x921FA358L,0x921FA358L,0x921FA358L,0x921FA358L,0x921FA358L};
static uint32_t g_1715 = 1UL;
static uint8_t * const **g_1746 = (void*)0;
static uint8_t * const *** const g_1745 = &g_1746;
static uint8_t * const *** const *g_1744 = &g_1745;
static uint16_t g_1778 = 0x73D6L;
static volatile uint8_t g_1781 = 255UL;
static const int32_t ** volatile g_1793 = (void*)0;
static const int32_t ** volatile g_1794 = &g_161;
static uint32_t * volatile g_1809 = &g_316;
static uint32_t * volatile * volatile g_1808 = &g_1809;
static uint64_t ****g_1824 = &g_303;
static uint64_t *****g_1823 = &g_1824;
static int8_t g_1854 = (-2L);
static int16_t **g_1866 = (void*)0;
static int32_t g_1898[2][1][2] = {{{0x49DD0C2FL,0x49DD0C2FL}},{{0x49DD0C2FL,0x49DD0C2FL}}};
static int16_t g_1924 = (-10L);
static volatile uint8_t g_1929 = 0x8DL;
static int8_t * const *g_1965 = &g_270;
static int8_t * const **g_1964 = &g_1965;
static int8_t * const ***g_1963[7][3][3] = {{{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,(void*)0}},{{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,(void*)0}},{{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,(void*)0}},{{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,(void*)0}},{{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,(void*)0}},{{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,(void*)0}},{{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,&g_1964},{&g_1964,&g_1964,(void*)0}}};
static volatile int32_t g_1999 = 0x38A5C928L;
static volatile int32_t * const g_1998 = &g_1999;
static const int16_t g_2073 = 0L;
static volatile uint8_t g_2079 = 9UL;



static uint32_t  func_1(void);
static uint16_t  func_4(int32_t  p_5, int8_t  p_6, uint32_t  p_7, int32_t  p_8);
static int16_t  func_9(uint64_t  p_10, int64_t  p_11, int8_t  p_12);
static uint64_t  func_13(uint8_t  p_14, int32_t  p_15, int16_t  p_16);
static uint16_t  func_27(const int32_t  p_28);
static const int32_t  func_29(uint32_t  p_30);
static uint32_t  func_40(uint64_t * p_41, int32_t  p_42, uint64_t * p_43, const uint64_t  p_44, uint64_t * p_45);
static uint64_t * func_48(int64_t  p_49, uint64_t  p_50, int32_t  p_51, uint8_t * p_52);




static uint32_t  func_1(void)
{ 
    int16_t l_3 = 0xE6BAL;
    uint8_t *l_17 = (void*)0;
    uint8_t *l_18 = (void*)0;
    uint8_t *l_19 = &g_20;
    uint16_t l_1552 = 0xC314L;
    int32_t *l_1562 = (void*)0;
    const int32_t ***l_1567 = (void*)0;
    const int32_t ****l_1566 = &l_1567;
    uint32_t l_1568 = 6UL;
    int32_t *l_1569 = &g_804[3];
    int32_t *l_1573 = (void*)0;
    int32_t *l_1574[2];
    int8_t l_1575[1];
    uint8_t ****l_1592 = &g_874;
    int8_t **l_1596 = &g_270;
    int8_t *** const l_1595 = &l_1596;
    int8_t *** const *l_1594 = &l_1595;
    int8_t ***l_1598[2];
    int8_t ****l_1597 = &l_1598[0];
    uint32_t l_1628 = 0xC1914591L;
    const uint16_t *l_1696[7] = {&g_201,(void*)0,&g_201,&g_201,(void*)0,&g_201,&g_201};
    const uint16_t ** const l_1695[6] = {&l_1696[5],&l_1696[5],(void*)0,&l_1696[5],&l_1696[5],(void*)0};
    const uint16_t ** const *l_1694 = &l_1695[3];
    uint8_t **l_1718 = &g_369[1][2];
    uint64_t l_1747 = 7UL;
    uint8_t l_1777 = 0x37L;
    int32_t l_1780 = 0x613D752FL;
    uint8_t l_1790[5][7] = {{5UL,0UL,5UL,252UL,5UL,0UL,5UL},{0UL,255UL,255UL,0UL,0UL,0xD3L,0xD3L},{0UL,0UL,0xD5L,0UL,0UL,0UL,0xD5L},{0UL,0UL,255UL,255UL,0UL,0UL,0xD3L},{5UL,252UL,5UL,0UL,5UL,252UL,5UL}};
    int32_t *l_1791 = &g_1589;
    const int32_t *l_1792 = &g_1708[2];
    int16_t l_1795 = 1L;
    const uint64_t l_1840 = 4UL;
    uint64_t l_1874 = 1UL;
    int16_t **l_1948 = &g_1405;
    int16_t **l_1985 = &g_1405;
    int32_t *l_1987 = &g_68;
    uint16_t l_2028 = 0x3EFBL;
    int32_t l_2032 = (-2L);
    int8_t l_2072 = 0xE9L;
    int32_t l_2086 = 0x08D28575L;
    int i, j;
    for (i = 0; i < 2; i++)
        l_1574[i] = &g_1217;
    for (i = 0; i < 1; i++)
        l_1575[i] = 0x88L;
    for (i = 0; i < 2; i++)
        l_1598[i] = &l_1596;
    (*g_1563) = ((~(l_3 , (func_4(((func_9(((**g_338) = ((func_13(((*l_19) = 0x15L), g_21[0][2], (safe_mul_func_uint16_t_u_u((l_3 < g_21[0][1]), l_3))) , 0L) | 3L)), g_298, l_3) && (*g_1405)) , 0x54EBB3C8L), l_3, g_1217, l_1552) , 0xAD656E9449598B0ALL))) ^ 1L);
    return l_2086;
}



static uint16_t  func_4(int32_t  p_5, int8_t  p_6, uint32_t  p_7, int32_t  p_8)
{ 
    int32_t *l_1553 = &g_68;
    int32_t *l_1554 = &g_1217;
    int32_t *l_1555 = &g_1217;
    int32_t *l_1556 = &g_68;
    int32_t *l_1557 = (void*)0;
    int32_t *l_1558[2];
    uint32_t l_1559 = 0xBFE3FD60L;
    int i;
    for (i = 0; i < 2; i++)
        l_1558[i] = (void*)0;
    --l_1559;
    return g_905;
}



static int16_t  func_9(uint64_t  p_10, int64_t  p_11, int8_t  p_12)
{ 
    uint16_t *l_826 = &g_201;
    uint16_t *l_827 = &g_201;
    int32_t l_831 = 0xD76A6644L;
    uint8_t l_832 = 0x49L;
    uint32_t *l_837 = &g_249[0];
    uint8_t ***l_839 = &g_368[2][3][0];
    uint8_t ****l_838[7][4] = {{&l_839,(void*)0,&l_839,&l_839},{(void*)0,(void*)0,&l_839,(void*)0},{(void*)0,&l_839,&l_839,(void*)0},{&l_839,(void*)0,&l_839,&l_839},{(void*)0,(void*)0,&l_839,(void*)0},{(void*)0,&l_839,&l_839,(void*)0},{&l_839,(void*)0,&l_839,&l_839}};
    uint64_t ****l_843 = &g_303;
    uint64_t *****l_842 = &l_843;
    int32_t **l_855 = &g_646;
    int32_t ***l_854 = &l_855;
    int32_t l_890 = 0xA44863D7L;
    int32_t l_906 = 8L;
    int32_t l_908 = (-1L);
    uint64_t l_930[5] = {0xC148AD9E41818C6DLL,0xC148AD9E41818C6DLL,0xC148AD9E41818C6DLL,0xC148AD9E41818C6DLL,0xC148AD9E41818C6DLL};
    int32_t *l_1007 = &l_906;
    int32_t l_1040 = (-5L);
    int32_t l_1041 = (-3L);
    int32_t l_1042 = 0L;
    int32_t l_1044 = 0xC28B3C91L;
    int32_t l_1045 = (-1L);
    int32_t l_1046 = 0L;
    int32_t l_1047 = 0xD6B1A9F7L;
    int32_t l_1048 = 1L;
    int32_t l_1049 = (-1L);
    int32_t l_1050 = 0xCF4465DCL;
    int32_t l_1051 = 0xA3362622L;
    int32_t l_1052[2];
    int32_t l_1053[2][7] = {{0xB125DA65L,0x35FEB445L,(-9L),(-6L),(-9L),0x35FEB445L,0xB125DA65L},{0xB125DA65L,0x35FEB445L,(-9L),(-6L),(-9L),0x35FEB445L,0xB125DA65L}};
    int32_t l_1054 = 0x25B7874EL;
    uint32_t l_1064 = 7UL;
    int64_t l_1172 = 0xC1130AAACF820706LL;
    uint32_t l_1221 = 7UL;
    uint32_t l_1242 = 0x66224473L;
    int32_t l_1428 = (-1L);
    const uint32_t l_1447 = 0UL;
    int16_t l_1473 = (-2L);
    int i, j;
    for (i = 0; i < 2; i++)
        l_1052[i] = 0x39004F2FL;
    if (((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(g_404, (safe_div_func_uint32_t_u_u((0x7C65L && ((((l_826 = (void*)0) != l_827) | ((((safe_unary_minus_func_int8_t_s(((safe_rshift_func_uint16_t_u_s((l_831 <= (l_832 , (((((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(((*l_837) = ((((p_10 < p_10) , 0xC965L) && l_831) <= g_21[0][2])), 1L)), l_831)) || 0UL) , p_12) , 0xACDA737B624FFAF7LL) != l_832))), l_832)) >= p_12))) < p_12) , l_838[5][1]) == &l_839)) >= 0xE2L)), 4294967290UL)))), 0xCEL)) , p_12))
    { 
        uint32_t l_844 = 0xFBAB5345L;
        int32_t l_847 = 0xF9423E82L;
        uint8_t ****l_871 = &l_839;
        int32_t l_907[7][2][6];
        uint64_t *l_924 = &g_66;
        uint16_t l_948 = 65535UL;
        uint8_t l_953 = 255UL;
        uint16_t l_958 = 0x03B9L;
        int32_t l_994 = 0x82A1B7FFL;
        uint8_t l_1055 = 0xC6L;
        int i, j, k;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 6; k++)
                    l_907[i][j][k] = 0L;
            }
        }
        if (((safe_div_func_int8_t_s_s((((l_844 = ((void*)0 == l_842)) <= p_12) >= ((0x30L ^ (safe_sub_func_uint8_t_u_u((&g_154 != (void*)0), ((void*)0 != &g_303)))) != 4294967287UL)), p_10)) > l_847))
        { 
            int16_t *l_848 = &g_277;
            uint32_t *l_851 = &g_298;
            int32_t ****l_856 = &l_854;
            int32_t l_857[2];
            uint64_t l_860 = 0x6A460D03FAF49E1FLL;
            uint8_t ** const *l_861 = &g_368[6][3][0];
            int32_t l_931 = 0L;
            int16_t l_951 = 0x7E2BL;
            uint8_t *** const l_987 = (void*)0;
            int32_t *l_988 = (void*)0;
            int32_t *l_989 = &l_907[0][1][4];
            int64_t *l_990 = &g_772;
            int16_t *l_991 = &l_951;
            int16_t *l_992[5] = {&g_993,&g_993,&g_993,&g_993,&g_993};
            int16_t l_1058 = 2L;
            int i;
            for (i = 0; i < 2; i++)
                l_857[i] = 1L;
            if (((1L != ((l_848 == (void*)0) || ((*l_851) &= ((*l_837)--)))) && ((safe_mul_func_int16_t_s_s(((((*l_856) = l_854) != &g_645) , g_201), l_857[0])) | l_847)))
            { 
                int32_t *l_858 = (void*)0;
                uint8_t ** const **l_862 = &l_861;
                uint8_t ***l_863 = &g_368[6][3][0];
                int32_t *l_864 = &l_857[1];
                uint32_t l_883 = 0xD026A1D6L;
                uint32_t l_898 = 0x209805DEL;
                int32_t l_901 = 0x061AA38DL;
                int32_t l_904[5][2][1];
                uint8_t l_909 = 0xD5L;
                int i, j, k;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_904[i][j][k] = 1L;
                    }
                }
                (*g_859) |= l_844;
                if (((*l_864) = ((l_860 | l_844) | (((*l_862) = l_861) != l_863))))
                { 
                    uint8_t *****l_872 = &l_838[5][1];
                    int32_t l_884 = 6L;
                    int32_t *l_885 = &l_857[0];
                    int32_t *l_886 = &l_857[0];
                    int32_t *l_887 = &l_857[0];
                    int32_t *l_888 = &g_68;
                    int32_t *l_889 = &g_804[2];
                    int32_t *l_891 = &g_804[2];
                    int32_t *l_892 = &l_857[1];
                    int32_t *l_893 = (void*)0;
                    int32_t *l_894 = &l_847;
                    int32_t *l_895 = (void*)0;
                    int32_t *l_896 = &l_857[0];
                    int32_t *l_897[1][4][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_804[3],&g_804[3],(void*)0},{&g_804[3],&g_804[3],(void*)0,&g_804[3],&g_804[3],(void*)0}}};
                    int i, j, k;
                    (*l_864) = p_11;
                    (*l_855) = (((((safe_lshift_func_int8_t_s_s((((*g_270) = (((safe_rshift_func_int8_t_s_u(((safe_div_func_uint8_t_u_u((((*l_872) = l_871) == (g_873[0][0] = g_873[3][0])), (*g_168))) == (safe_mod_func_uint32_t_u_u(((safe_add_func_uint64_t_u_u(((p_11 >= ((g_277 , (safe_add_func_uint32_t_u_u((safe_add_func_uint16_t_u_u((((*l_864) , (((p_10 < 255UL) ^ (-1L)) | 0L)) <= p_10), g_201)), p_10))) != (*g_532))) , (*g_65)), p_12)) != g_362), g_66))), p_10)) , p_12) < (*l_864))) < l_883), p_12)) , 0xEFL) | p_12) , g_607) , l_864);
                    (*g_646) &= l_884;
                    l_898++;
                }
                else
                { 
                    int32_t *l_902 = &l_857[0];
                    int32_t *l_903[1][7][5] = {{{&g_804[3],&l_857[0],&g_804[3],&g_607,&g_607},{&g_804[3],&l_857[0],&g_804[3],&g_607,&g_607},{&g_804[3],&l_857[0],&g_804[3],&g_607,&g_607},{&g_804[3],&l_857[0],&g_804[3],&g_607,&g_607},{&g_804[3],&l_857[0],&g_804[3],&g_607,&g_607},{&g_804[3],&l_857[0],&g_804[3],&g_607,&g_607},{&g_804[3],&l_857[0],&g_804[3],&g_607,&g_607}}};
                    int8_t l_925[5];
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_925[i] = 0xFDL;
                    l_909++;
                    l_907[0][1][4] = ((0x221B9B46EB468899LL | (*g_65)) && (safe_add_func_int16_t_s_s((-9L), (safe_rshift_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((((p_11 = 0x7BAB00B7383093A5LL) == p_12) , ((l_904[0][1][0] = ((*l_864) = (safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((*l_864) && (safe_rshift_func_uint16_t_u_s((l_924 == l_924), 4))) <= p_12), p_12)), l_925[1])))) < 0x48AF85C1L)), p_10)), 7)))));
                    l_931 = (safe_mul_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u((4L != l_930[4]), g_404)) , &g_608[0][0]) == &g_161), (((*l_848) = (((*l_864) = (l_847 | ((p_11 != 0xB45EE4F4792B2820LL) , (-7L)))) && 0x0226E78FL)) || 8L)));
                }
            }
            else
            { 
                int32_t l_944 = (-1L);
                int32_t l_945 = 0xC8C89A2DL;
                int32_t l_946 = 0L;
                int32_t *l_974 = (void*)0;
                int32_t *l_975 = &g_68;
                for (l_908 = 0; (l_908 <= 9); l_908 = safe_add_func_int32_t_s_s(l_908, 1))
                { 
                    int64_t l_938 = 1L;
                    int32_t l_943 = 0L;
                    int32_t l_947 = (-6L);
                    uint16_t **l_952 = &l_826;
                    l_943 = (safe_mod_func_uint16_t_u_u(((g_317 , ((safe_rshift_func_int16_t_s_u((((((--(*g_168)) < (p_10 & (l_938 && ((((*l_851) = p_10) ^ 0x84BF27DEL) >= (&g_201 != ((*l_952) = ((((safe_div_func_uint8_t_u_u((l_948--), ((p_10 && l_943) & l_945))) == l_951) < p_10) , (void*)0))))))) == p_11) || p_11) < 0xEBC4L), l_953)) , 0xD87D14299DF95549LL)) ^ 0UL), g_128[4]));
                    if (l_945)
                        break;
                }
                l_857[0] ^= l_844;
                (*g_859) = ((*l_975) = ((safe_sub_func_uint64_t_u_u((safe_div_func_int32_t_s_s((((*g_65) = 0x911382CC389E2B82LL) , (-3L)), (((l_958 >= ((((((safe_add_func_uint32_t_u_u(((*l_837) = ((safe_lshift_func_uint8_t_u_u(0xFCL, 3)) > p_12)), (safe_mul_func_uint8_t_u_u((!(safe_mod_func_uint32_t_u_u((((safe_sub_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((*g_168), (safe_add_func_int32_t_s_s(((l_944 = g_277) == l_907[3][0][3]), 0UL)))), p_11)) , (*g_537)) >= p_10), l_945))), 255UL)))) >= g_21[0][2]) , (*g_270)) < l_931) , 0xD2L) & (*g_270))) ^ 0xEAL) || p_10))), 18446744073709551614UL)) , p_10));
            }
            if ((safe_sub_func_uint16_t_u_u(((l_958 & (p_12 >= (l_994 &= (((safe_rshift_func_int16_t_s_u(((*l_991) &= ((*l_848) = (safe_div_func_int32_t_s_s((safe_add_func_uint32_t_u_u(0xF42A605FL, 0xA8EE2B5AL)), (safe_unary_minus_func_uint64_t_u((((*g_532) != ((*l_990) = ((((((((*l_989) = (((**g_167) = ((l_987 == (*l_871)) == (*g_537))) , l_847)) && l_907[6][1][4]) != 65529UL) <= p_11) >= 3UL) > g_316) < p_11))) , 0x0A9D48DD575E12E3LL))))))), g_66)) > 0L) >= 0x16F41F29L)))) , g_108[4][0][2]), (-3L))))
            { 
                int32_t l_997 = (-1L);
                l_997 &= (l_907[0][1][4] |= ((p_11 , (safe_lshift_func_int16_t_s_s(((0x0125L >= ((*l_827) = ((g_68 > 1UL) , (0x02C7C9A03BB3D9FBLL >= p_10)))) != (**g_338)), 7))) != 0x123C800AL));
                if (((((((safe_div_func_int8_t_s_s(l_997, ((++(*l_837)) | (((((**g_338) > ((+(safe_mod_func_int16_t_s_s((p_11 >= (((((*l_991) = ((*l_871) == (void*)0)) || (((((((void*)0 == &p_11) || g_21[0][2]) && p_10) , p_10) ^ l_907[0][1][4]) ^ g_21[4][2])) && g_804[3]) , p_10)), 65535UL))) , 0x92899F8AD82C4BC0LL)) , g_1005) | 0x874DL) & (*g_270))))) ^ l_953) < 1UL) > g_73) && p_11) >= g_804[3]))
                { 
                    (*g_1006) = ((*l_989) = 0x0FCB008AL);
                }
                else
                { 
                    return g_108[4][0][2];
                }
                for (l_908 = 0; (l_908 <= 6); l_908 += 1)
                { 
                    int i;
                    return g_128[l_908];
                }
                (*l_855) = l_1007;
                (*l_855) = (*g_645);
            }
            else
            { 
                uint32_t l_1016 = 0x82771DF8L;
                int32_t l_1024 = 0x4E83B51FL;
                int32_t l_1033 = 0x28DFF4DFL;
                int32_t l_1034 = 0xF8278756L;
                int32_t l_1035 = 2L;
                int32_t l_1036 = 0x7FE4AF29L;
                int32_t l_1037 = (-1L);
                int32_t l_1038 = 0x73DE950DL;
                int32_t l_1039 = (-7L);
                int32_t l_1043[6] = {0xBCDA3695L,0xBCDA3695L,0xBCDA3695L,0xBCDA3695L,0xBCDA3695L,0xBCDA3695L};
                const int32_t **l_1065 = &g_161;
                uint8_t *****l_1077 = &g_873[3][0];
                int i;
                (*l_989) ^= ((*l_1007) = 0x43497975L);
                if (((&g_993 == &g_277) | (~((*l_991) = (p_11 & 0x3A404A564A4FCEA0LL)))))
                { 
                    int16_t l_1017 = 0xF78DL;
                    int32_t *l_1019 = &l_890;
                    int32_t l_1020 = 0x07EEC854L;
                    int32_t *l_1021 = &g_804[3];
                    int32_t *l_1022 = (void*)0;
                    int32_t *l_1023 = &g_804[3];
                    int32_t *l_1025 = &l_994;
                    int32_t *l_1026 = &l_857[0];
                    int32_t *l_1027 = (void*)0;
                    int32_t *l_1028 = &l_1024;
                    int32_t *l_1029 = (void*)0;
                    int32_t *l_1030 = &l_1024;
                    int32_t *l_1031 = &g_68;
                    int32_t *l_1032[6] = {(void*)0,&l_907[0][1][4],(void*)0,(void*)0,&l_907[0][1][4],(void*)0};
                    int i;
                    (*l_1007) |= (safe_unary_minus_func_uint8_t_u(((safe_rshift_func_int16_t_s_u(((void*)0 == &l_990), (safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((((((g_130 >= 3UL) || (*l_989)) > 0xFBL) != p_12) & l_1016), l_1017)), g_249[0])))) | p_12)));
                    (*g_1018) = (*g_520);
                    l_1055--;
                    ++g_1059;
                    (***l_856) = ((0x8A97C89AA4FD0562LL | ((0x69L >= (safe_mul_func_uint16_t_u_u((p_10 | p_12), (l_1039 | (p_11 > p_11))))) & 6UL)) , (void*)0);
                }
                else
                { 
                    return l_1064;
                }
                (**l_854) = (void*)0;
                (*l_1065) = (*g_520);
                (*l_1007) &= (((*l_827) = (safe_mul_func_int8_t_s_s(((1UL ^ (safe_add_func_uint16_t_u_u(65526UL, ((-2L) ^ ((((*g_270) = (p_12 ^ (safe_add_func_uint64_t_u_u((((void*)0 == (*g_303)) ^ (safe_add_func_int16_t_s_s(((((!((safe_div_func_int32_t_s_s(0x6E510F2FL, 9UL)) ^ l_1055)) , p_11) != (*g_537)) , g_804[3]), 4UL))), p_10)))) , &l_838[2][3]) == l_1077))))) || p_10), l_847))) && l_907[6][1][0]);
            }
        }
        else
        { 
            (*g_1006) = (((*g_537) |= ((*l_837) = (!((void*)0 == &g_1006)))) & (safe_lshift_func_uint16_t_u_s(p_11, 6)));
        }
    }
    else
    { 
        int32_t l_1085 = 0x76484103L;
        uint8_t * const **l_1086[5][1];
        int64_t l_1091 = 4L;
        uint16_t **l_1094[5][3][4] = {{{&l_827,(void*)0,&l_826,&l_827},{&l_826,&l_826,&l_826,&l_826},{&l_827,&l_827,&l_826,(void*)0}},{{&l_827,&l_826,(void*)0,&l_827},{(void*)0,&l_827,&l_826,&l_827},{&l_826,&l_826,(void*)0,(void*)0}},{{&l_827,&l_827,&l_827,&l_826},{(void*)0,&l_826,&l_827,&l_827},{(void*)0,(void*)0,&l_827,&l_827}},{{&l_827,&l_827,(void*)0,&l_827},{&l_826,&l_827,&l_826,(void*)0},{(void*)0,&l_827,(void*)0,&l_827}},{{&l_827,&l_827,&l_826,&l_827},{&l_827,(void*)0,&l_826,&l_827},{&l_826,&l_826,&l_826,&l_826}}};
        uint16_t ***l_1093 = &l_1094[0][2][1];
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_1086[i][j] = (void*)0;
        }
        g_68 ^= (safe_mul_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_s((l_1085 && ((((void*)0 == l_1086[4][0]) <= ((((*g_537) >= (((((*g_65) = (safe_mod_func_uint16_t_u_u((((*l_1007) = p_12) | (safe_rshift_func_int8_t_s_s(l_1091, ((*g_270) = (*g_270))))), 0x22B0L))) != p_10) ^ p_12) ^ p_12)) , 0x54EE9DC4CDC7D501LL) & 0x5323DAFA7D571AECLL)) < p_12)), p_10)) & p_10) ^ p_12) != p_11), p_12));
        (*l_1093) = &l_827;
    }
    (*l_1007) = (p_11 >= 4294967294UL);
    for (l_908 = 0; (l_908 < 12); l_908 = safe_add_func_uint8_t_u_u(l_908, 7))
    { 
        uint8_t l_1102 = 0xA8L;
        int32_t l_1126 = 0x4E2276AFL;
        uint16_t l_1127 = 1UL;
        int32_t l_1142 = 0x1B82847AL;
        int64_t l_1153[3][2][6] = {{{0xE842A890E6263C60LL,0xC77DAE5B337BE372LL,0xBDC727B6F3534875LL,0xBDC727B6F3534875LL,0xC77DAE5B337BE372LL,0xE842A890E6263C60LL},{0xE842A890E6263C60LL,0x2FFB228185C1622FLL,0x4B5BC3D25378851ALL,0xBDC727B6F3534875LL,0x2FFB228185C1622FLL,0xBDC727B6F3534875LL}},{{0xE842A890E6263C60LL,0x1E36FEB9BA6619D9LL,0xE842A890E6263C60LL,0xBDC727B6F3534875LL,0x1E36FEB9BA6619D9LL,0x4B5BC3D25378851ALL},{0xE842A890E6263C60LL,0xC77DAE5B337BE372LL,0xBDC727B6F3534875LL,0xBDC727B6F3534875LL,0xC77DAE5B337BE372LL,0xE842A890E6263C60LL}},{{0xE842A890E6263C60LL,0x2FFB228185C1622FLL,0x4B5BC3D25378851ALL,0xBDC727B6F3534875LL,0x2FFB228185C1622FLL,0xBDC727B6F3534875LL},{0xE842A890E6263C60LL,0x1E36FEB9BA6619D9LL,0xE842A890E6263C60LL,0xBDC727B6F3534875LL,0x1E36FEB9BA6619D9LL,0x4B5BC3D25378851ALL}}};
        int32_t l_1215 = 0x5D16A1C7L;
        int32_t l_1216 = (-6L);
        int32_t l_1219 = 0xFFFC71BBL;
        uint8_t l_1232 = 0UL;
        int i, j, k;
        for (g_403 = 0; (g_403 <= 2); g_403 += 1)
        { 
            int32_t l_1123 = (-1L);
            int64_t l_1131 = 0xC8463309AAA99DF2LL;
            uint8_t l_1140 = 0x02L;
            int32_t l_1143 = 0x756588ACL;
            int32_t l_1154 = (-1L);
            uint32_t l_1155 = 0xF15B20A2L;
            int32_t l_1158 = 0L;
            uint32_t l_1195 = 1UL;
            uint8_t **** const l_1208 = &g_874;
            int32_t l_1218 = 0x9C8FED1EL;
            int32_t l_1220 = 0x8BC9BCBBL;
            for (l_1050 = 0; (l_1050 >= 0); l_1050 -= 1)
            { 
                int64_t l_1101[4];
                int32_t *l_1129 = &l_1042;
                uint32_t *l_1141[2];
                const uint8_t *l_1157 = &g_108[4][3][3];
                int i;
                for (i = 0; i < 4; i++)
                    l_1101[i] = 0L;
                for (i = 0; i < 2; i++)
                    l_1141[i] = &l_1064;
                for (g_66 = 0; (g_66 <= 0); g_66 += 1)
                { 
                    const uint8_t **l_1125 = (void*)0;
                    const uint8_t ***l_1124 = &l_1125;
                    int32_t l_1128 = (-1L);
                    int32_t *l_1130 = &l_1040;
                    int i;
                    (*l_1007) &= (l_1126 = ((((safe_lshift_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((++l_1102), 6)) , p_10), ((safe_sub_func_int32_t_s_s((safe_add_func_int64_t_s_s((((safe_unary_minus_func_int32_t_s((g_362 , ((p_10 , 0UL) && (((safe_add_func_uint32_t_u_u((g_249[g_66] = (safe_rshift_func_int16_t_s_s((+(safe_add_func_int16_t_s_s(((((safe_div_func_int64_t_s_s(((safe_add_func_int8_t_s_s(l_1101[3], (safe_rshift_func_int16_t_s_s(l_1123, 12)))) > (((void*)0 != l_1124) , 0L)), l_1126)) && 0xD597DD69L) ^ 255UL) > p_10), 0xF6B5L))), 14))), p_11)) | (*g_270)) & (*g_65)))))) , p_12) | p_12), l_1127)), 0x045CB1BDL)) , 0x36L))) == p_10) < (*g_537)) & l_1128));
                    l_1130 = l_1129;
                }
                l_1143 = ((*l_1129) ^= ((l_1142 ^= ((0x3064L > (g_201 |= l_1131)) , (safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((((((safe_div_func_uint32_t_u_u(((l_1129 == (void*)0) > ((((&p_12 != &p_12) , (safe_mul_func_int8_t_s_s((l_1102 && p_11), (*g_168)))) < 7UL) , l_1126)), l_1131)) & l_1127) == 8UL) == 0x922F7FD066391583LL) || p_11), l_1140)), 0x4EL)))) , p_10));
                if ((((l_1154 |= ((((p_12 == 0x245BL) || (g_249[0] | ((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((!((((l_1143 = ((safe_div_func_uint8_t_u_u(p_10, 0x80L)) , (p_11 | l_1126))) > l_1142) < l_1153[1][1][1]) == 0x68L)) != p_12), p_10)), p_12)) >= p_12))) , p_10) <= 1UL)) , l_1155) != p_10))
                { 
                    uint64_t l_1173 = 0UL;
                    int8_t *l_1175[1][3][2] = {{{&g_154,&g_154},{&g_154,&g_154},{&g_154,&g_154}}};
                    int i, j, k;
                    (*l_1129) = (-3L);
                    (*g_1156) = (*g_520);
                    (*l_1007) |= (l_1143 = ((&l_1140 == l_1157) < (**g_338)));
                    (*l_1129) ^= ((l_1158 | (safe_lshift_func_int16_t_s_u((l_1153[2][0][5] < ((p_12 = ((*g_270) = ((((safe_mul_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((!(((*g_532) || ((safe_sub_func_int8_t_s_s((((p_10 || ((((safe_mul_func_uint8_t_u_u(p_12, 0x6EL)) | (safe_sub_func_uint16_t_u_u(p_10, p_10))) & 2L) < (**g_167))) > 2UL) != 0x4E1FDD8BE3E3257BLL), (*g_270))) & l_1172)) != l_1173)), 0x9BL)), g_21[0][2])) != g_1174) , p_12) , 0x3BL))) , 0x3EBDA21CFE1AC1C8LL)), (*l_1007)))) < l_1154);
                    (*l_1007) = p_12;
                }
                else
                { 
                    int8_t ** const l_1181 = &g_270;
                    int8_t ** const *l_1180[4][2][1] = {{{&l_1181},{(void*)0}},{{&l_1181},{(void*)0}},{{&l_1181},{(void*)0}},{{&l_1181},{(void*)0}}};
                    int i, j, k;
                    (*l_1007) = (g_1176[2] == l_1180[0][0][0]);
                }
            }
            for (g_73 = 2; (g_73 <= 6); g_73 += 1)
            { 
                uint8_t **l_1186[6];
                uint32_t *l_1194 = &g_316;
                int32_t *l_1196 = &l_1052[0];
                int i;
                for (i = 0; i < 6; i++)
                    l_1186[i] = &g_369[1][0];
                if (((*l_1196) = ((safe_mod_func_int32_t_s_s((((*l_837) = g_128[(g_403 + 2)]) == g_128[(g_403 + 1)]), (*g_1006))) | ((*g_65) = ((((safe_mul_func_uint8_t_u_u(((void*)0 == l_1186[3]), (safe_rshift_func_uint16_t_u_u(p_12, (((*l_1194) = (safe_add_func_uint32_t_u_u((safe_div_func_int32_t_s_s(((*l_1007) = (g_362 & g_1193)), p_10)), 0x2099812BL))) , 0UL))))) > p_10) <= 0UL) || l_1195)))))
                { 
                    int32_t *l_1197[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1197[i] = &l_1051;
                    (*l_855) = l_1197[4];
                }
                else
                { 
                    uint16_t l_1202 = 4UL;
                    int32_t *****l_1203 = (void*)0;
                    int32_t ****l_1207 = &g_1205;
                    (*l_1196) = (safe_unary_minus_func_int8_t_s((+(((safe_lshift_func_uint16_t_u_s(l_1131, 3)) , l_1202) || ((g_201 , (g_1204 = &l_854)) == (l_1207 = &g_1205))))));
                    return g_316;
                }
            }
            l_1154 = p_12;
            (*l_1007) ^= ((((*g_532) ^= 0xC68CF8F7A584BC19LL) < p_10) , (*g_1006));
            if (p_11)
            { 
                int32_t l_1212 = 0xD3DF5957L;
                int32_t l_1214[7][7] = {{0x4C79B3F9L,(-1L),(-1L),0x4C79B3F9L,(-1L),(-1L),0x4C79B3F9L},{0x8DC1EB31L,7L,0x8DC1EB31L,0x8DC1EB31L,7L,0x8DC1EB31L,0x8DC1EB31L},{0x4C79B3F9L,0x4C79B3F9L,0xEF844FABL,0x4C79B3F9L,0x4C79B3F9L,0xEF844FABL,0x4C79B3F9L},{7L,0x8DC1EB31L,0x8DC1EB31L,0x8DC1EB31L,(-9L),(-9L),0x8DC1EB31L},{0xEF844FABL,(-1L),0xEF844FABL,0xEF844FABL,(-1L),0xEF844FABL,0xEF844FABL},{0x8DC1EB31L,0x8DC1EB31L,7L,0x8DC1EB31L,0x8DC1EB31L,7L,0x8DC1EB31L},{(-1L),0xEF844FABL,0xEF844FABL,(-1L),0xEF844FABL,0xEF844FABL,(-1L)}};
                int i, j;
                for (l_1045 = 2; (l_1045 >= 0); l_1045 -= 1)
                { 
                    int32_t *l_1213[3][2] = {{&l_1052[0],&l_1048},{&l_1048,&l_1052[0]},{&l_1048,&l_1048}};
                    int i, j;
                    (*g_1209) = l_1208;
                    if (p_11)
                        break;
                    (*l_1007) = (safe_lshift_func_int8_t_s_s(l_1140, 6));
                    if (l_1212)
                        continue;
                    l_1221++;
                }
                (*l_855) = &l_1218;
                for (l_1142 = 2; (l_1142 >= 0); l_1142 -= 1)
                { 
                    uint8_t *l_1224 = &g_108[1][0][5];
                    (*g_1006) = (&l_1102 != l_1224);
                }
            }
            else
            { 
                int16_t *l_1227 = &g_993;
                int32_t l_1233 = 0x733F98CCL;
                int32_t *l_1241[5][3] = {{&l_890,(void*)0,&l_1045},{(void*)0,(void*)0,(void*)0},{&l_1041,&l_890,&l_1045},{&l_1041,&l_1041,&l_890},{(void*)0,&l_890,&l_890}};
                int i, j;
                (*l_1007) = (safe_lshift_func_int16_t_s_s(((*l_1227) = g_316), (safe_mul_func_uint8_t_u_u(((l_1233 = (safe_mod_func_int16_t_s_s(0xBE56L, (l_1232 = g_128[3])))) && ((safe_unary_minus_func_uint16_t_u(l_1215)) , (safe_mul_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((safe_div_func_int16_t_s_s((g_277 = l_1127), ((l_1123 > (0x267FA17EB532B652LL ^ p_10)) , l_1218))) & (**g_1177)), 0xC92DL)), 1L)))), p_12))));
                ++l_1242;
            }
        }
        (*l_1007) |= p_11;
    }
    return p_10;
}



static uint64_t  func_13(uint8_t  p_14, int32_t  p_15, int16_t  p_16)
{ 
    int8_t l_24[7] = {1L,1L,1L,1L,1L,1L,1L};
    int32_t l_35 = 1L;
    uint64_t *l_46 = (void*)0;
    uint64_t **l_621[6] = {&g_65,&g_65,&g_65,&g_65,&g_65,&g_65};
    int32_t l_640 = (-10L);
    uint64_t l_649 = 6UL;
    int8_t **l_711 = &g_270;
    int32_t l_723 = 0xA193A0BAL;
    const int8_t **l_780[6];
    int i;
    for (i = 0; i < 6; i++)
        l_780[i] = (void*)0;
    if ((0xE1L & l_24[5]))
    { 
        uint64_t *l_36 = &g_37;
        int32_t l_47 = (-6L);
        uint8_t *l_61[3][6] = {{&g_20,&g_20,&g_20,&g_20,&g_20,(void*)0},{(void*)0,&g_20,&g_20,&g_20,(void*)0,&g_20},{&g_20,(void*)0,&g_20,&g_20,(void*)0,&g_20}};
        int32_t *l_609 = &l_35;
        int i, j;
        (*l_609) &= ((((safe_rshift_func_int16_t_s_u((-1L), func_27(func_29((safe_mul_func_int16_t_s_s((((safe_sub_func_uint32_t_u_u((((*l_36)++) > (func_40(l_46, l_47, func_48((g_21[2][0] ^ (p_16 == l_47)), ((((safe_mul_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_u(g_21[3][0], 5)), 5)) & p_16) != p_16), p_14)) , l_36) == (void*)0) | 0x35D5D909CC0F90B8LL), g_21[0][2], l_61[0][4]), p_15, &g_66) == l_24[4])), l_47)) || p_16) < 0x3D1EL), p_16)))))) , (void*)0) != l_61[0][4]) != p_15);
        l_609 = &l_47;
    }
    else
    { 
        int8_t l_624 = (-10L);
        int32_t *l_664 = &g_68;
        int8_t ** const l_684[3] = {&g_270,&g_270,&g_270};
        int32_t l_691 = (-1L);
        int32_t l_696[1];
        int64_t *l_811 = &g_21[4][2];
        int32_t **l_819 = &l_664;
        int i;
        for (i = 0; i < 1; i++)
            l_696[i] = (-1L);
lbl_818:
        for (g_68 = 0; (g_68 >= (-21)); --g_68)
        { 
            int32_t *l_613 = &g_607;
            int16_t *l_639 = &g_277;
            uint8_t ****l_689[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            int64_t l_773 = 0x9F6A5B6E45505299LL;
            const int8_t **l_782 = (void*)0;
            int i;
            (*l_613) ^= 0x4BC15532L;
            if ((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s((p_16 >= ((!(((void*)0 == l_621[0]) != (safe_div_func_int32_t_s_s(l_624, (safe_mul_func_int8_t_s_s((-2L), ((((((*g_532) = ((0x899BC216L <= ((safe_div_func_uint64_t_u_u((safe_div_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_s(((((safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s(((*l_639) = (safe_mul_func_uint8_t_u_u(l_624, 0x38L))), l_624)), 0x90CBBE0C8A389309LL)) | l_624) ^ (*l_613)) >= (**g_167)), (*g_270))) , (*g_537)) , (-10L)), 247UL)), l_35)) , (*g_537))) & (*g_270))) , l_640) ^ (-3L)) == g_73) || p_15))))))) != (*l_613))), p_16)), 0x4BL)))
            { 
                for (g_362 = 0; g_362 < 1; g_362 += 1)
                {
                    g_249[g_362] = 1UL;
                }
                if ((**g_458))
                    break;
            }
            else
            { 
                int32_t *l_665 = &l_35;
                int32_t l_672 = 1L;
                int32_t *l_690[6] = {&g_68,&g_68,&g_68,&g_68,&g_68,&g_68};
                uint8_t l_697 = 0x0FL;
                int i;
                for (g_154 = 0; (g_154 > 9); ++g_154)
                { 
                    int32_t *l_643 = &l_35;
                    int32_t **l_644 = &g_69;
                    (*l_613) = l_624;
                    (*g_645) = ((*l_644) = l_643);
                    (*l_643) = ((safe_add_func_int64_t_s_s(((l_649--) , (((safe_add_func_int16_t_s_s(p_16, (((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((*l_613) >= (safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((l_672 = (safe_add_func_uint8_t_u_u(((l_665 = l_664) != l_613), ((safe_mul_func_int16_t_s_s(((*g_270) <= (safe_add_func_uint64_t_u_u(((((safe_mod_func_uint32_t_u_u((p_16 , (p_14 , (*g_537))), g_316)) | p_16) == p_15) & (*l_613)), (**l_644)))), (*l_613))) != p_16)))), (**g_338))), 6))), 5)), (*l_664))) , (void*)0) != g_673))) >= 0xD845L) & g_316)), 0xE82A2E0F004BBD1FLL)) <= l_24[6]);
                }
                l_691 |= ((safe_div_func_int16_t_s_s((safe_add_func_int64_t_s_s(((*g_532) = (((((safe_add_func_int64_t_s_s(1L, (((((safe_div_func_int16_t_s_s(p_15, ((((((((safe_div_func_int32_t_s_s((l_35 ^= (p_15 < ((l_684[2] == &g_270) >= (g_673 == (((safe_sub_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_u(p_15, p_15)) ^ 0x9763292794181DE1LL) ^ 0x6D828159BFAB2DADLL), g_68)) <= 0UL) , l_689[0]))))), 0xE16C0625L)) < p_15) & p_15) == 18446744073709551615UL) & g_73) < 0xFC7D1E6EL) != p_16) , g_128[1]))) & (**g_338)) >= p_15) , 1L) , (*l_664)))) ^ 1UL) >= 0xB519FE2E7DAC5EF5LL) , p_15) ^ p_16)), p_15)), g_607)) ^ p_16);
                if (g_20)
                    goto lbl_818;
                for (p_14 = 0; (p_14 != 32); p_14 = safe_add_func_int8_t_s_s(p_14, 8))
                { 
                    int32_t **l_695 = &l_613;
                    int32_t ***l_694[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_694[i] = &l_695;
                    g_456 = (void*)0;
                    ++l_697;
                }
                (*l_613) = (safe_mod_func_int8_t_s_s(((safe_add_func_int64_t_s_s(((*l_613) | (!((((safe_sub_func_uint16_t_u_u((((*g_270) |= (!(!(safe_div_func_int16_t_s_s((((&g_270 == l_711) >= (safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((*l_664), (+((safe_div_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((**g_645), (g_21[2][1] | (l_723 |= (safe_rshift_func_int8_t_s_s(6L, l_640)))))), p_14)) , l_35)))), l_24[5]))) == p_15), g_21[0][2]))))) <= 0xF4L), (*l_665))) , 0xF3L) ^ p_16) , p_14))), (**g_64))) < p_14), p_16));
            }
            (*l_613) = (**g_645);
            if (p_14)
            { 
                int16_t l_736 = (-4L);
                int32_t **l_742[6][1][5] = {{{&g_69,&l_664,&l_664,&g_69,&l_664}},{{&l_613,&l_613,&l_613,&l_613,&l_613}},{{&l_664,&g_69,&l_664,&l_664,&g_69}},{{&l_613,(void*)0,(void*)0,&l_613,(void*)0}},{{&g_69,&g_69,&l_613,&g_69,&g_69}},{{(void*)0,&l_613,(void*)0,(void*)0,&l_613}}};
                int32_t ***l_741 = &l_742[2][0][0];
                int i, j, k;
                if ((*g_69))
                    break;
                for (g_135 = (-18); (g_135 <= 31); g_135 = safe_add_func_int64_t_s_s(g_135, 6))
                { 
                    int32_t *l_726 = &l_691;
                    int32_t **l_727 = &l_613;
                    (*l_727) = l_726;
                    (*l_613) ^= ((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(0x59L, 7)), p_15)) & ((safe_add_func_uint8_t_u_u((l_736 < (safe_lshift_func_int8_t_s_s(((*g_270) = 1L), 7))), p_15)) <= (safe_add_func_uint8_t_u_u(0xFCL, (&l_723 != &l_723)))));
                }
                for (g_362 = 0; (g_362 <= 2); g_362 += 1)
                { 
                    if ((*l_664))
                        break;
                }
                (*l_741) = &l_664;
            }
            else
            { 
                uint32_t *l_745 = &g_249[0];
                int32_t **l_763[2][2][4] = {{{&g_646,&g_646,&g_646,&g_646},{&g_646,&g_646,&g_646,&g_646}},{{&g_646,&g_646,&g_646,&g_646},{&g_646,&g_646,&g_646,&g_646}}};
                int8_t ***l_765 = &l_711;
                uint16_t *l_766 = (void*)0;
                uint16_t *l_767 = &g_201;
                int64_t l_774[4] = {0xA43D7ED804C55145LL,0xA43D7ED804C55145LL,0xA43D7ED804C55145LL,0xA43D7ED804C55145LL};
                const int8_t ***l_781[4];
                uint64_t ** const *l_806[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                uint64_t ** const **l_805 = &l_806[5];
                int64_t **l_812[4];
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_781[i] = &l_780[1];
                for (i = 0; i < 4; i++)
                    l_812[i] = (void*)0;
                (*l_613) = ((safe_lshift_func_int8_t_s_s(((((*l_745) |= 0x888453BAL) > ((~((((safe_lshift_func_int8_t_s_u(((((safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(g_151, ((((safe_add_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(((l_664 = &l_723) == l_613), (+(((*l_767) = (((*l_765) = &g_270) != &g_270)) | (safe_sub_func_uint64_t_u_u((safe_add_func_int64_t_s_s(0x069E1769B22016D6LL, l_649)), l_35)))))), l_24[5])), 5L)), 0x0C40F3ACE69F07F1LL)) == 0L) , p_16) & l_696[0]))), 9UL)) , (*g_537)) ^ 1UL) & (-1L)), 1)) <= l_24[0]) ^ g_772) , l_773)) || l_723)) ^ 0x3C680E23L), 5)) ^ l_774[2]);
                (*l_664) = (((*l_639) = (safe_sub_func_int32_t_s_s((~(safe_mod_func_uint16_t_u_u((((((l_782 = (p_14 , l_780[1])) != &g_270) ^ (safe_div_func_uint64_t_u_u((0xCD25L < (((((safe_add_func_int16_t_s_s((((safe_rshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s((((--(*l_767)) && (safe_unary_minus_func_uint32_t_u(p_16))) > ((g_362 = ((*g_532) = ((safe_sub_func_int32_t_s_s((safe_add_func_uint16_t_u_u(1UL, (((*l_613) ^= (safe_rshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s(((0UL || (-10L)) >= p_15), (*l_664))), 1))) , (*l_664)))), p_16)) & p_16))) , (*g_65))), p_15)), 3)) <= p_14) | p_16), g_171)) , 0x8FA0L) == g_113) >= p_14) & (*g_646))), l_35))) > (*g_646)) != (*l_664)), g_277))), g_128[1]))) >= g_135);
                (*l_664) |= (((((*l_613) ^= ((safe_rshift_func_uint16_t_u_u(g_804[3], 10)) > ((void*)0 == l_805))) == ((p_16 < ((safe_add_func_int16_t_s_s(((g_809[4][0] = &g_21[1][2]) == (g_532 = l_811)), (safe_mul_func_uint8_t_u_u(p_15, (*g_270))))) & 0xC9L)) ^ 251UL)) , (**g_167)) | p_16);
                return p_16;
            }
            for (g_151 = (-15); (g_151 > 7); g_151 = safe_add_func_uint8_t_u_u(g_151, 9))
            { 
                int32_t **l_817[7][1][3] = {{{&l_664,&g_646,&l_664}},{{&l_664,&g_646,&g_646}},{{&l_664,&g_646,&g_646}},{{&l_664,&g_646,&l_664}},{{&l_664,&g_646,&g_646}},{{&l_664,&g_646,&g_646}},{{&l_664,&g_646,&l_664}}};
                int i, j, k;
                l_613 = l_613;
            }
        }
        (*l_819) = &l_723;
    }
    return p_14;
}



static uint16_t  func_27(const int32_t  p_28)
{ 
    int32_t *l_72[4][4][6] = {{{&g_68,(void*)0,&g_68,(void*)0,&g_68,(void*)0},{&g_68,(void*)0,&g_68,&g_68,(void*)0,&g_68},{&g_68,&g_68,(void*)0,(void*)0,&g_68,&g_68},{&g_68,&g_68,&g_68,&g_68,&g_68,&g_68}},{{&g_68,&g_68,&g_68,(void*)0,&g_68,&g_68},{&g_68,&g_68,(void*)0,(void*)0,&g_68,(void*)0},{&g_68,(void*)0,&g_68,&g_68,&g_68,&g_68},{(void*)0,(void*)0,&g_68,&g_68,&g_68,&g_68}},{{&g_68,&g_68,(void*)0,&g_68,&g_68,&g_68},{(void*)0,&g_68,(void*)0,(void*)0,(void*)0,&g_68},{&g_68,(void*)0,&g_68,&g_68,&g_68,&g_68},{&g_68,&g_68,&g_68,&g_68,&g_68,(void*)0}},{{&g_68,&g_68,(void*)0,(void*)0,(void*)0,&g_68},{(void*)0,&g_68,&g_68,&g_68,(void*)0,&g_68},{&g_68,&g_68,&g_68,&g_68,&g_68,(void*)0},{(void*)0,&g_68,&g_68,&g_68,&g_68,(void*)0}}};
    int16_t l_79 = 0xBF90L;
    int16_t l_109 = (-1L);
    uint64_t l_126 = 0x97E96616590C650DLL;
    int8_t *l_152 = (void*)0;
    const int32_t *l_320 = (void*)0;
    uint64_t **l_337 = &g_65;
    const uint16_t *l_348 = &g_201;
    uint64_t *** const *l_350 = (void*)0;
    uint8_t l_360 = 0x0DL;
    uint8_t l_363 = 0xA6L;
    uint8_t *l_366 = &g_108[4][0][2];
    uint8_t **l_365 = &l_366;
    const uint32_t l_381 = 0x0B47D4AAL;
    int32_t l_419 = 0x2012BC01L;
    int32_t l_449 = 0L;
    const uint32_t l_484 = 4294967295UL;
    uint16_t l_495 = 0x6D2AL;
    int64_t *l_531 = &g_21[3][2];
    const int32_t l_540 = 0xB45D484BL;
    const int16_t l_554 = 1L;
    const uint32_t l_574 = 18446744073709551608UL;
    uint32_t l_603[1][3][7] = {{{1UL,18446744073709551611UL,18446744073709551611UL,1UL,18446744073709551611UL,18446744073709551611UL,1UL},{0x969D86DFL,5UL,0x969D86DFL,0x969D86DFL,5UL,0x969D86DFL,0x969D86DFL},{1UL,1UL,0xB5902408L,1UL,1UL,0xB5902408L,1UL}}};
    int16_t *l_604[5][7] = {{&l_79,&l_79,&l_109,&l_109,(void*)0,(void*)0,&l_109},{&l_109,&l_79,&l_109,&l_109,&l_79,&l_109,&l_109},{&g_277,&l_109,&l_109,&l_109,(void*)0,(void*)0,&l_109},{&l_109,(void*)0,&l_109,(void*)0,&l_109,&g_277,&l_109},{&l_109,&l_109,&g_277,(void*)0,&g_277,&l_109,&l_109}};
    uint32_t l_605 = 0xE2ABAAE6L;
    int8_t *l_606 = &g_151;
    int i, j, k;
    g_73--;
    return p_28;
}



static const int32_t  func_29(uint32_t  p_30)
{ 
    const int32_t *l_70[4] = {&g_68,&g_68,&g_68,&g_68};
    const int32_t **l_71 = &l_70[1];
    int i;
    (*l_71) = l_70[1];
    (*l_71) = (*l_71);
    return (**l_71);
}



static uint32_t  func_40(uint64_t * p_41, int32_t  p_42, uint64_t * p_43, const uint64_t  p_44, uint64_t * p_45)
{ 
    int32_t * const l_67[7][2] = {{&g_68,&g_68},{&g_68,&g_68},{&g_68,&g_68},{&g_68,&g_68},{&g_68,&g_68},{&g_68,&g_68},{&g_68,&g_68}};
    int i, j;
    g_69 = l_67[5][1];
    return p_42;
}



static uint64_t * func_48(int64_t  p_49, uint64_t  p_50, int32_t  p_51, uint8_t * p_52)
{ 
    uint64_t ***l_63[4][1][4] = {{{&g_62,&g_62,&g_62,&g_62}},{{&g_62,&g_62,&g_62,&g_62}},{{&g_62,&g_62,&g_62,&g_62}},{{&g_62,&g_62,&g_62,&g_62}}};
    int i, j, k;
    g_64 = (g_62 = g_62);
    return &g_66;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_20, "g_20", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_21[i][j], "g_21[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_108[i][j][k], "g_108[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_128[i], "g_128[i]", print_hash_value);

    }
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_249[i], "g_249[i]", print_hash_value);

    }
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_298, "g_298", print_hash_value);
    transparent_crc(g_316, "g_316", print_hash_value);
    transparent_crc(g_317, "g_317", print_hash_value);
    transparent_crc(g_333, "g_333", print_hash_value);
    transparent_crc(g_334, "g_334", print_hash_value);
    transparent_crc(g_362, "g_362", print_hash_value);
    transparent_crc(g_403, "g_403", print_hash_value);
    transparent_crc(g_404, "g_404", print_hash_value);
    transparent_crc(g_527, "g_527", print_hash_value);
    transparent_crc(g_534, "g_534", print_hash_value);
    transparent_crc(g_607, "g_607", print_hash_value);
    transparent_crc(g_772, "g_772", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_804[i], "g_804[i]", print_hash_value);

    }
    transparent_crc(g_810, "g_810", print_hash_value);
    transparent_crc(g_905, "g_905", print_hash_value);
    transparent_crc(g_993, "g_993", print_hash_value);
    transparent_crc(g_1005, "g_1005", print_hash_value);
    transparent_crc(g_1059, "g_1059", print_hash_value);
    transparent_crc(g_1174, "g_1174", print_hash_value);
    transparent_crc(g_1179, "g_1179", print_hash_value);
    transparent_crc(g_1193, "g_1193", print_hash_value);
    transparent_crc(g_1217, "g_1217", print_hash_value);
    transparent_crc(g_1455, "g_1455", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1583[i][j], "g_1583[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1589, "g_1589", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1708[i], "g_1708[i]", print_hash_value);

    }
    transparent_crc(g_1715, "g_1715", print_hash_value);
    transparent_crc(g_1778, "g_1778", print_hash_value);
    transparent_crc(g_1781, "g_1781", print_hash_value);
    transparent_crc(g_1854, "g_1854", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_1898[i][j][k], "g_1898[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1924, "g_1924", print_hash_value);
    transparent_crc(g_1929, "g_1929", print_hash_value);
    transparent_crc(g_1999, "g_1999", print_hash_value);
    transparent_crc(g_2073, "g_2073", print_hash_value);
    transparent_crc(g_2079, "g_2079", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
