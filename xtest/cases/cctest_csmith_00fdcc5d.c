// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_00fdcc5d.c --- cctest case csmith_00fdcc5d (csmith seed 16632925)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x385e9a49 */
/* @exp_ticks 0x2b3c */
/* @sim_err 1.22 */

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

// Options:   -s 16632925 -o /tmp/csmith_gen_d331a0xu/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static volatile int32_t g_2 = 0x039B642CL;
static int32_t g_6 = (-4L);
static int32_t g_19 = (-3L);
static int32_t *g_21 = (void*)0;
static int32_t ** const  volatile g_20 = &g_21;
static int32_t g_29[4] = {0xEBD004DDL,0xEBD004DDL,0xEBD004DDL,0xEBD004DDL};
static int32_t g_54 = 0xAF4A9B83L;
static int32_t *g_67 = &g_6;
static int32_t **g_66[5][3][1] = {{{(void*)0},{&g_67},{(void*)0}},{{&g_67},{(void*)0},{&g_67}},{{(void*)0},{&g_67},{(void*)0}},{{&g_67},{(void*)0},{&g_67}},{{(void*)0},{&g_67},{(void*)0}}};
static uint16_t g_84 = 0xC2F6L;
static int8_t g_99 = 1L;
static int64_t g_172 = 0L;
static uint32_t g_218[3][1][7] = {{{0UL,0UL,4294967295UL,0x3ED2118CL,4294967295UL,0UL,0UL}},{{0UL,4294967295UL,0x3ED2118CL,4294967295UL,0UL,0UL,4294967295UL}},{{0x66F9EC22L,0xA8B706D4L,0x66F9EC22L,4294967295UL,4294967295UL,0x66F9EC22L,0xA8B706D4L}}};
static int32_t g_221 = 0x9ACE6F17L;
static uint32_t g_224 = 0xF49901D4L;
static int32_t g_228 = 1L;
static int16_t g_231 = (-7L);
static uint64_t g_338 = 0x0BFC06B0F98DAF31LL;
static int64_t g_351 = 0x128F465AA627CF50LL;
static uint8_t g_363 = 0x8BL;
static int32_t g_368 = 0L;
static const int32_t *g_382 = &g_221;
static const int32_t **g_381 = &g_382;
static const int32_t ***g_380 = &g_381;
static const uint64_t ***g_467 = (void*)0;
static uint16_t g_576 = 65534UL;
static uint16_t g_589 = 65535UL;
static int64_t g_626 = 1L;
static int8_t g_627 = 9L;
static int16_t *g_673 = &g_231;
static int16_t * volatile *g_672 = &g_673;
static uint8_t g_716 = 4UL;
static volatile int32_t g_727 = 0x8DC6747BL;
static volatile int32_t *g_726 = &g_727;
static volatile int32_t **g_725 = &g_726;
static volatile int32_t *** volatile g_724 = &g_725;
static volatile int32_t *** volatile *g_723 = &g_724;
static volatile int32_t *** volatile * const *g_722 = &g_723;
static uint32_t g_750 = 0x2331F592L;
static int8_t g_765 = (-1L);
static uint16_t g_782[3][2][7] = {{{0xEA80L,0xD91CL,0x765FL,0x765FL,0xD91CL,0xEA80L,0x62C4L},{65535UL,0xFF09L,0xD614L,0xD614L,0xFF09L,65535UL,0xCD2BL}},{{0UL,0x765FL,0x98F9L,0x98F9L,0x765FL,0UL,0x62C4L},{65535UL,0xFF09L,0xD614L,0xD614L,0xFF09L,65535UL,0xCD2BL}},{{0UL,0x765FL,0x98F9L,0x98F9L,0x765FL,0UL,0x62C4L},{65535UL,0xFF09L,0xD614L,0xD614L,0xFF09L,65535UL,0xCD2BL}}};
static uint32_t g_790 = 0UL;
static int32_t ***g_795 = &g_66[4][2][0];
static int32_t ****g_794 = &g_795;
static int64_t g_812 = 0L;
static int32_t *g_814 = &g_228;
static int32_t **g_813[6][2][3] = {{{(void*)0,(void*)0,(void*)0},{&g_814,&g_814,(void*)0}},{{&g_814,&g_814,(void*)0},{(void*)0,(void*)0,(void*)0}},{{&g_814,&g_814,(void*)0},{&g_814,&g_814,(void*)0}},{{(void*)0,(void*)0,(void*)0},{&g_814,&g_814,(void*)0}},{{&g_814,&g_814,(void*)0},{(void*)0,(void*)0,(void*)0}},{{&g_814,&g_814,(void*)0},{&g_814,&g_814,(void*)0}}};
static int64_t **g_837 = (void*)0;
static int64_t ***g_836 = &g_837;
static uint64_t *g_1046 = &g_338;
static uint64_t * volatile *g_1045 = &g_1046;
static uint32_t g_1076 = 1UL;
static uint8_t *g_1098 = &g_363;
static uint64_t g_1163[7][2][7] = {{{0x1D210E15E1760332LL,0x8A7AA1E3C5314FD3LL,18446744073709551614UL,18446744073709551615UL,1UL,1UL,18446744073709551615UL},{18446744073709551608UL,0x24AC79941E807942LL,18446744073709551608UL,0UL,18446744073709551608UL,18446744073709551614UL,0xFD8F4DC7BD7C99E9LL}},{{18446744073709551614UL,0x8A7AA1E3C5314FD3LL,0x1D210E15E1760332LL,0UL,0x1D210E15E1760332LL,0x8A7AA1E3C5314FD3LL,18446744073709551614UL},{18446744073709551611UL,0xBE22CEAFE678A4C2LL,0xFD8F4DC7BD7C99E9LL,18446744073709551608UL,18446744073709551615UL,18446744073709551614UL,18446744073709551615UL}},{{0x8A7AA1E3C5314FD3LL,0x7C2A95F9D8040144LL,0x7C2A95F9D8040144LL,0x8A7AA1E3C5314FD3LL,0xBE870B8E43FA2097LL,1UL,0UL},{0x5855C0BC2D57B7AFLL,0x10CB05184A1A9B9BLL,0xFD8F4DC7BD7C99E9LL,18446744073709551608UL,18446744073709551608UL,0xFD8F4DC7BD7C99E9LL,0x10CB05184A1A9B9BLL}},{{0xBE870B8E43FA2097LL,18446744073709551614UL,0x1D210E15E1760332LL,18446744073709551611UL,0x7C2A95F9D8040144LL,0UL,0UL},{18446744073709551614UL,0x5855C0BC2D57B7AFLL,18446744073709551608UL,0x5855C0BC2D57B7AFLL,18446744073709551614UL,0xBE22CEAFE678A4C2LL,18446744073709551615UL}},{{0xCBA4B23E6E5E4F95LL,1UL,18446744073709551614UL,18446744073709551611UL,18446744073709551615UL,18446744073709551611UL,18446744073709551614UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551611UL,18446744073709551608UL,0x10CB05184A1A9B9BLL,0UL,0xFD8F4DC7BD7C99E9LL}},{{0xCBA4B23E6E5E4F95LL,18446744073709551611UL,0x8A7AA1E3C5314FD3LL,0x8A7AA1E3C5314FD3LL,18446744073709551611UL,0xCBA4B23E6E5E4F95LL,18446744073709551615UL},{18446744073709551614UL,18446744073709551611UL,0x5855C0BC2D57B7AFLL,18446744073709551608UL,0x10CB05184A1A9B9BLL,0x10CB05184A1A9B9BLL,18446744073709551608UL}},{{0xBE870B8E43FA2097LL,0xA69017A0DB1AA6ABLL,0xBE870B8E43FA2097LL,0UL,18446744073709551615UL,0x1D210E15E1760332LL,0xCBA4B23E6E5E4F95LL},{0x5855C0BC2D57B7AFLL,18446744073709551611UL,18446744073709551614UL,0UL,18446744073709551614UL,18446744073709551611UL,0x5855C0BC2D57B7AFLL}}};
static uint16_t g_1169[1][5][5] = {{{0x3828L,65532UL,0x1684L,65532UL,0x3828L},{0xA73FL,0x4AC8L,3UL,0x4AC8L,0xA73FL},{0x3828L,65532UL,0x1684L,65532UL,0x3828L},{0xA73FL,0x4AC8L,3UL,0x4AC8L,0xA73FL},{0x3828L,0x3E48L,65535UL,0x3E48L,65532UL}}};
static int16_t g_1228 = 0xD8E8L;
static uint32_t g_1290[2] = {0x760D736EL,0x760D736EL};
static const int32_t g_1338 = 1L;
static const int32_t * const g_1337 = &g_1338;
static const int32_t * const *g_1336[3][3] = {{&g_1337,&g_1337,&g_1337},{&g_1337,&g_1337,&g_1337},{&g_1337,&g_1337,&g_1337}};
static uint8_t g_1346[1] = {1UL};
static uint32_t g_1398 = 0x2BDB651BL;
static int8_t * const  volatile g_1456[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int8_t * const  volatile *g_1455 = &g_1456[0];
static int32_t **g_1461 = &g_814;
static const uint64_t *g_1487[4][6] = {{&g_338,&g_1163[1][0][3],&g_338,&g_1163[1][0][3],&g_338,(void*)0},{&g_1163[1][0][3],&g_338,(void*)0,(void*)0,&g_338,&g_1163[1][0][3]},{&g_1163[4][1][5],&g_1163[1][0][3],&g_338,&g_338,&g_338,&g_1163[1][0][3]},{&g_338,&g_1163[4][1][5],(void*)0,&g_338,&g_338,(void*)0}};
static const uint64_t **g_1486 = &g_1487[1][1];
static const uint64_t ** volatile *g_1485 = &g_1486;
static const uint64_t ** volatile **g_1484 = &g_1485;
static const uint64_t ** volatile ***g_1483 = &g_1484;
static int16_t g_1516 = 0x1EE2L;
static int32_t * const *g_1532 = &g_814;
static int32_t * const **g_1531 = &g_1532;
static int32_t * const ** const *g_1530 = &g_1531;
static int32_t ***g_1563 = (void*)0;
static int32_t ****g_1562 = &g_1563;
static int64_t g_1583 = (-1L);
static int32_t g_1593 = 1L;
static volatile uint64_t g_1658 = 1UL;
static volatile uint64_t *g_1657 = &g_1658;
static uint32_t g_1663 = 0x9A1F0F78L;
static int16_t g_1718 = 0x33FCL;
static int32_t g_1719 = 6L;
static int64_t * volatile g_1738 = &g_1583;
static int64_t * const  volatile *g_1737 = &g_1738;
static int64_t * const  volatile ** volatile g_1736 = &g_1737;
static int64_t * const  volatile ** volatile * volatile g_1735 = &g_1736;
static int64_t * const  volatile ** volatile * volatile *g_1734[7][6] = {{&g_1735,&g_1735,&g_1735,&g_1735,&g_1735,&g_1735},{&g_1735,&g_1735,&g_1735,&g_1735,&g_1735,&g_1735},{&g_1735,&g_1735,&g_1735,&g_1735,&g_1735,&g_1735},{&g_1735,&g_1735,&g_1735,&g_1735,&g_1735,&g_1735},{&g_1735,&g_1735,&g_1735,&g_1735,&g_1735,&g_1735},{&g_1735,&g_1735,&g_1735,&g_1735,&g_1735,&g_1735},{&g_1735,&g_1735,&g_1735,&g_1735,&g_1735,&g_1735}};
static int32_t ***g_1747 = &g_66[4][2][0];
static volatile uint32_t *g_1786 = (void*)0;
static volatile uint32_t * volatile *g_1785 = &g_1786;
static const uint32_t g_1842 = 0x86211161L;
static int64_t ****g_1867 = &g_836;
static int64_t *****g_1866 = &g_1867;
static uint32_t g_1885 = 6UL;
static int32_t * const *g_2125 = &g_67;
static int32_t * const **g_2124[3][6][1] = {{{(void*)0},{&g_2125},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{&g_2125},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{&g_2125}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{&g_2125},{(void*)0}}};
static int32_t * const ***g_2123 = &g_2124[2][0][0];
static int32_t * const ****g_2122 = &g_2123;
static int32_t *****g_2315[6][4] = {{&g_794,&g_794,&g_794,&g_794},{&g_794,&g_794,(void*)0,&g_794},{&g_794,&g_794,(void*)0,(void*)0},{&g_794,&g_794,&g_794,(void*)0},{&g_794,&g_794,&g_794,&g_794},{&g_794,&g_794,&g_794,&g_794}};
static int16_t g_2351 = 0x2812L;
static const int64_t *g_2503 = &g_812;
static const int64_t ** const g_2502[3] = {&g_2503,&g_2503,&g_2503};
static const int64_t ** const *g_2501 = &g_2502[0];
static const int64_t **g_2530 = &g_2503;
static const int64_t ***g_2529 = &g_2530;
static volatile uint16_t g_2585 = 0xB430L;
static volatile uint16_t *g_2584 = &g_2585;
static volatile uint16_t ** const g_2583 = &g_2584;
static int32_t *****g_2588[3][3][6] = {{{(void*)0,&g_1562,(void*)0,&g_1562,(void*)0,&g_1562},{(void*)0,&g_1562,(void*)0,&g_1562,(void*)0,&g_1562},{(void*)0,&g_1562,(void*)0,&g_1562,(void*)0,&g_1562}},{{(void*)0,&g_1562,(void*)0,&g_1562,(void*)0,&g_1562},{(void*)0,&g_1562,(void*)0,&g_1562,(void*)0,&g_1562},{(void*)0,&g_1562,(void*)0,&g_1562,(void*)0,&g_1562}},{{(void*)0,&g_1562,(void*)0,&g_1562,(void*)0,&g_1562},{(void*)0,&g_1562,(void*)0,&g_1562,(void*)0,&g_1562},{(void*)0,&g_1562,(void*)0,&g_1562,(void*)0,&g_1562}}};
static int8_t *g_2731 = &g_765;
static int8_t **g_2730[4] = {&g_2731,&g_2731,&g_2731,&g_2731};
static int8_t ***g_2729 = &g_2730[0];
static int8_t ** volatile *g_2785 = &g_2730[0];
static int8_t ** volatile **g_2784 = &g_2785;
static int8_t ** volatile ***g_2783 = &g_2784;
static int8_t ****g_2789 = (void*)0;
static int8_t *****g_2788[2][1] = {{&g_2789},{&g_2789}};
static uint32_t g_2790[2][5] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL}};
static uint8_t g_2963 = 255UL;
static int16_t g_3033 = (-4L);
static int32_t g_3154[4][5][4] = {{{0xB90A97A8L,0x653607A1L,(-3L),0x653607A1L},{0x653607A1L,0L,0x2454B671L,0x653607A1L},{0x2454B671L,0x653607A1L,0L,0L},{0x5A7057B8L,0x5A7057B8L,(-3L),0xB90A97A8L},{0x5A7057B8L,0L,0L,0x5A7057B8L}},{{0x2454B671L,0xB90A97A8L,0x2454B671L,0L},{0x653607A1L,0xB90A97A8L,(-3L),0x5A7057B8L},{0xB90A97A8L,0L,0L,0xB90A97A8L},{0x2454B671L,0x5A7057B8L,0L,0L},{0xB90A97A8L,0x653607A1L,(-3L),0x653607A1L}},{{0x653607A1L,0L,0x2454B671L,0x653607A1L},{0x2454B671L,0x653607A1L,0L,0L},{0x5A7057B8L,0x5A7057B8L,(-3L),0xB90A97A8L},{0x5A7057B8L,0L,0L,0x5A7057B8L},{0x2454B671L,0xB90A97A8L,0x2454B671L,0L}},{{0x653607A1L,0xB90A97A8L,(-3L),0x5A7057B8L},{0xB90A97A8L,0L,0L,0xB90A97A8L},{0x2454B671L,0x5A7057B8L,0L,0L},{0xB90A97A8L,0x653607A1L,(-3L),0x653607A1L},{0x653607A1L,0L,0x2454B671L,0x653607A1L}}};
static uint16_t g_3167 = 0x1BB5L;
static const volatile int32_t g_3177 = 4L;
static volatile int64_t g_3183 = (-5L);
static uint8_t g_3215 = 0xC1L;
static uint64_t g_3260 = 7UL;
static uint64_t ***g_3279 = (void*)0;
static int32_t g_3288 = 9L;
static uint32_t g_3338 = 5UL;
static uint16_t ** volatile * volatile * volatile g_3358 = (void*)0;
static volatile uint16_t * const  volatile * volatile g_3361 = &g_2584;
static volatile uint16_t * const  volatile * const  volatile *g_3360 = &g_3361;
static volatile uint16_t * const  volatile * const  volatile **g_3359[1] = {&g_3360};
static int32_t g_3390 = (-10L);



static int32_t  func_1(void);
static uint32_t  func_7(int32_t  p_8, int32_t * p_9, int32_t  p_10, int32_t * const  p_11, uint32_t  p_12);
static uint8_t  func_16(uint16_t  p_17);
static uint32_t  func_26(uint32_t  p_27);
static int32_t * func_39(int32_t ** p_40, uint8_t  p_41, int32_t  p_42, int32_t * const  p_43, int32_t ** p_44);
static int32_t ** func_45(uint32_t  p_46, int32_t * p_47);
static int32_t  func_61(uint64_t  p_62, int32_t ** p_63, int32_t * p_64, int32_t * p_65);
static int32_t * func_68(uint32_t  p_69);




static int32_t  func_1(void)
{ 
    int32_t *l_3 = (void*)0;
    int32_t *l_4 = (void*)0;
    int32_t *l_5 = &g_6;
    int32_t l_3026 = 0L;
    int8_t l_3052 = 4L;
    const uint32_t l_3083 = 18446744073709551615UL;
    int8_t l_3084 = 0x07L;
    const int8_t **l_3118 = (void*)0;
    int64_t l_3124[7];
    uint16_t *l_3138[5][1][4] = {{{&g_782[0][0][1],&g_782[2][1][2],&g_782[0][1][0],&g_782[0][1][0]}},{{&g_589,&g_589,&g_782[0][0][1],&g_782[0][1][0]}},{{&g_576,&g_782[2][1][2],&g_576,&g_782[0][0][1]}},{{&g_576,&g_782[0][0][1],&g_782[0][0][1],&g_576}},{{&g_589,&g_782[0][0][1],&g_782[0][1][0],&g_782[0][0][1]}}};
    uint16_t **l_3137 = &l_3138[1][0][3];
    int32_t l_3144[6][1] = {{5L},{0x3472023CL},{5L},{0x3472023CL},{5L},{0x3472023CL}};
    int32_t *l_3170 = (void*)0;
    uint32_t l_3181 = 2UL;
    int8_t l_3190[2][3] = {{(-3L),(-3L),(-3L)},{0xF5L,0xF5L,0xF5L}};
    int32_t *l_3234 = &g_29[3];
    const int32_t l_3261 = 2L;
    int64_t ** const *l_3266[5];
    int64_t ** const **l_3265 = &l_3266[4];
    int32_t **l_3278 = (void*)0;
    int16_t l_3297 = 6L;
    int32_t l_3347 = 1L;
    uint8_t l_3350 = 255UL;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_3124[i] = (-5L);
    for (i = 0; i < 5; i++)
        l_3266[i] = &g_837;
lbl_3140:
    (*l_5) ^= g_2;
    if (((func_7(((*l_5) >= (((~((safe_div_func_int64_t_s_s(((**g_1737) = (func_16(g_6) < (safe_mod_func_uint32_t_u_u((safe_div_func_uint16_t_u_u((func_26(g_6) , (((*g_1098) = l_3026) && (((safe_div_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((safe_div_func_int16_t_s_s((**g_672), (**g_672))), (*l_5))), (***g_2785))) & 0x34ABCE77L) && (*l_5)))), (*l_5))), (*l_5))))), (*l_5))) , (*g_2584))) > (*l_5)) < 0x4B1D7DF77C9EB970LL)), l_5, g_3033, l_4, (*l_5)) & (-1L)) ^ (*l_5)))
    { 
        const uint32_t l_3049[3] = {0xB2C3692FL,0xB2C3692FL,0xB2C3692FL};
        int i;
        for (l_3026 = 0; (l_3026 != (-11)); l_3026 = safe_sub_func_int64_t_s_s(l_3026, 1))
        { 
            int32_t l_3044[5][6][7] = {{{0x41402E37L,0x4B3A4E99L,(-1L),0x22FDC7ABL,0xD39F38D7L,0x80FFA352L,0x5C2D20BBL},{(-1L),0xB8421756L,(-1L),0xCC91B5A5L,0xC17F579AL,0xF6F67DF1L,3L},{0x0A2477C5L,1L,0xCC3B68CCL,0xB59A5A08L,0xB59A5A08L,0xCC3B68CCL,1L},{8L,(-1L),6L,(-1L),0x7E65981CL,(-1L),0x2927EF52L},{(-7L),(-2L),0xFDA9F823L,0x4B3A4E99L,0xE6A30227L,0L,0L},{(-1L),7L,(-7L),(-1L),0L,1L,1L}},{{0xF395C99CL,0L,0x5C2D20BBL,0xB59A5A08L,6L,0xE6A30227L,0L},{0xEF3B1362L,0xD45A0BC2L,0L,0xCC91B5A5L,0x24E39C0CL,0x14C4FF02L,0x75585D83L},{0xCABE0716L,0L,6L,0x22FDC7ABL,0xC8FEF53AL,(-1L),0xB59A5A08L},{0xF074B4F1L,(-1L),0xE30F0AC8L,0x4DA45415L,0L,(-7L),8L},{0xF074B4F1L,0xF395C99CL,0x24E39C0CL,1L,0L,1L,0L},{6L,0x80FFA352L,0x7436C5A4L,(-1L),(-1L),0L,4L}},{{(-1L),0x3671022EL,0x4DA45415L,0x22FDC7ABL,0xC17F579AL,0x22FDC7ABL,0x4DA45415L},{(-1L),(-1L),0xFDA9F823L,0xB8421756L,(-7L),0x01B32CB0L,0x2927EF52L},{0x4DA45415L,0xF074B4F1L,0x39EE3CD1L,0x7E65981CL,(-1L),7L,(-7L)},{0x5C2D20BBL,0x53C5832BL,0xF6F67DF1L,(-2L),(-7L),0x41402E37L,0x14C4FF02L},{0x80FFA352L,0xDD33143FL,6L,(-1L),0xC17F579AL,0xCABE0716L,6L},{0x7436C5A4L,0xB59A5A08L,(-1L),0L,(-1L),0L,6L}},{{0xC17F579AL,0x4B3A4E99L,0x22FDC7ABL,(-1L),0L,0L,0xB8421756L},{8L,0L,0x6033E5AEL,(-7L),0L,6L,(-2L)},{0x14C4FF02L,0L,0xDE58632EL,6L,0x0A2477C5L,6L,0x7F13569FL},{0x53C5832BL,0x4B3A4E99L,1L,0xF074B4F1L,0xA84AC148L,0xF6F67DF1L,0xF395C99CL},{0L,0xB59A5A08L,0xEF3B1362L,0L,0x53C5832BL,0x53C5832BL,0L},{1L,0xDD33143FL,1L,0xC17F579AL,(-7L),0L,(-1L)}},{{(-1L),0x53C5832BL,0xD39F38D7L,1L,0x3671022EL,0xFDA9F823L,0x4399235FL},{6L,0xF074B4F1L,(-1L),0xC8FEF53AL,0xB59A5A08L,0L,0x4B3A4E99L},{0x22FDC7ABL,(-1L),0xC8FEF53AL,0xDD33143FL,1L,0x53C5832BL,0x3671022EL},{0L,0x3671022EL,0L,6L,0x7E65981CL,0xF6F67DF1L,6L},{0L,0x80FFA352L,0xF074B4F1L,0xE6A30227L,(-5L),6L,(-7L)},{0x39EE3CD1L,0xF395C99CL,(-7L),0xCC91B5A5L,(-1L),6L,0L}}};
            int32_t *l_3053[2][5][3] = {{{(void*)0,&l_3044[0][5][0],(void*)0},{&g_368,&g_54,&g_54},{(void*)0,&l_3044[0][5][0],(void*)0},{&g_368,&g_368,&g_54},{(void*)0,&l_3044[0][5][0],(void*)0}},{{&g_368,&g_54,&g_54},{(void*)0,&l_3044[0][5][0],(void*)0},{&g_368,&g_368,&g_54},{(void*)0,&l_3044[0][5][0],(void*)0},{&g_368,&g_54,&g_54}}};
            int i, j, k;
            (*g_21) = ((**g_1461) , (safe_sub_func_int16_t_s_s(((**g_672) = (l_3044[0][5][0] = (*g_673))), ((0x996095F42510C72BLL ^ (safe_add_func_int8_t_s_s(0x4CL, (+(safe_unary_minus_func_uint16_t_u((((((l_3049[2] , (safe_add_func_uint32_t_u_u((g_224 = l_3049[2]), ((l_3052 != 0L) > (*g_1098))))) , 65535UL) <= l_3049[2]) != (*****g_2783)) == (*g_2584)))))))) ^ g_1169[0][3][2]))));
            for (g_19 = 0; (g_19 >= 0); g_19 -= 1)
            { 
                int i;
            }
            return (*g_1337);
        }
        return l_3049[2];
    }
    else
    { 
        const int32_t l_3059[2] = {0x301CCF86L,0x301CCF86L};
        int i;
        (*g_725) = (****g_722);
        for (g_1718 = 12; (g_1718 != 12); g_1718 = safe_add_func_int64_t_s_s(g_1718, 9))
        { 
            int16_t l_3056 = (-6L);
            (*g_67) ^= l_3056;
            (*g_21) &= ((((((*g_2503) > (safe_mod_func_uint8_t_u_u((*g_1098), ((((l_3059[1] | (*l_5)) != ((*g_673) < (~0xB4B2L))) < (*g_673)) | (***g_1736))))) & (*g_673)) & (*l_5)) ^ 1L) | 4294967295UL);
            for (g_6 = 0; (g_6 <= 3); g_6 += 1)
            { 
                (**g_380) = (void*)0;
            }
        }
    }
    for (g_1663 = 0; (g_1663 != 17); g_1663 = safe_add_func_int64_t_s_s(g_1663, 1))
    { 
        const int32_t l_3063 = (-1L);
        int32_t * const l_3109 = &g_29[3];
        uint64_t l_3139[2][4] = {{7UL,2UL,7UL,2UL},{7UL,2UL,7UL,2UL}};
        uint16_t ***l_3148 = &l_3137;
        int32_t l_3160 = 3L;
        int8_t l_3165 = 0xE1L;
        int32_t l_3166[5][5][5] = {{{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L}},{{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L}},{{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L}},{{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L}},{{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L},{4L,4L,4L,4L,4L},{0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L,0xCCC61B96L}}};
        int i, j, k;
        if (l_3063)
        { 
            int64_t l_3082 = 0x7EC057A1165F3744LL;
            int32_t **l_3107 = (void*)0;
            int8_t **l_3120 = (void*)0;
            uint32_t l_3130 = 0x495A18B3L;
            (**g_725) = ((safe_sub_func_int8_t_s_s((((***g_2785) = (safe_rshift_func_int8_t_s_s((0x913AL == ((((safe_rshift_func_int16_t_s_u((**g_672), 2)) != ((safe_sub_func_int64_t_s_s((safe_add_func_int64_t_s_s((((**g_2583) != (*g_673)) || (safe_mul_func_uint8_t_u_u((*g_1098), (safe_add_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u((((l_3082 < (((*g_836) == (*g_1736)) != (*g_673))) <= l_3063) , l_3083), 0x4101L)) != (*l_5)), (***g_2501)))))), l_3063)), l_3084)) || 0x520E75CA2944E47DLL)) , 65528UL) , 0xD72FL)), 0))) , (*****g_2783)), 0x96L)) , (*l_5));
            for (g_765 = 0; (g_765 <= 0); g_765 += 1)
            { 
                int32_t l_3106[4];
                int16_t l_3108 = 0xF644L;
                int8_t *l_3121 = &l_3084;
                int i;
                for (i = 0; i < 4; i++)
                    l_3106[i] = (-1L);
                for (g_99 = 0; (g_99 <= 0); g_99 += 1)
                { 
                    int8_t l_3105 = 0x3CL;
                    int32_t **l_3110 = (void*)0;
                    int i, j, k;
                    (*****g_722) = g_218[(g_99 + 2)][g_99][(g_765 + 2)];
                    (**g_380) = (*g_20);
                }
                (*g_21) = (*g_21);
                (*g_21) = (safe_rshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_s(0x718BL, ((((((*l_3121) ^= ((!(0UL == (0xACL >= ((safe_lshift_func_int16_t_s_u(((*g_67) , (l_3118 == (((((((~(((0x72F8L & (*g_2584)) && 0xC8L) == 0x494EL)) | l_3108) || (*l_3109)) , l_3108) && 7L) , (**g_2583)) , l_3120))), 7)) > (*l_5))))) & 1UL)) != (*g_1098)) , (*l_5)) , l_3108) == (*l_5)))), 7));
                for (g_790 = (-25); (g_790 != 11); g_790 = safe_add_func_int16_t_s_s(g_790, 4))
                { 
                    const uint32_t l_3127 = 18446744073709551615UL;
                    (*g_21) |= l_3124[5];
                    (*g_726) = ((safe_lshift_func_uint8_t_u_u((((*g_21) = (l_3127 , ((safe_add_func_uint64_t_u_u(l_3130, (((safe_mul_func_uint8_t_u_u((*g_1098), 0L)) || ((***g_2501) != (((void*)0 != l_3109) > l_3127))) , (*l_3109)))) , l_3127))) , 1UL), (*g_1098))) < l_3127);
                    (****g_723) &= ((*l_3109) = (safe_mul_func_uint8_t_u_u(250UL, (safe_mod_func_int8_t_s_s(((void*)0 == l_3137), (*****g_2783))))));
                    return (***g_1531);
                }
            }
            if (l_3139[1][1])
                continue;
            if (g_1583)
                goto lbl_3140;
            if ((*l_3109))
                break;
        }
        else
        { 
            uint32_t l_3145 = 0x9DE093D8L;
            uint16_t ****l_3149 = &l_3148;
            int32_t *l_3159 = &l_3144[3][0];
            int32_t *l_3161 = &l_3160;
            int32_t *l_3162 = &g_368;
            int32_t *l_3163 = &g_1593;
            int32_t *l_3164[4];
            int i;
            for (i = 0; i < 4; i++)
                l_3164[i] = &g_29[3];
            for (g_3033 = 0; (g_3033 >= (-20)); g_3033--)
            { 
                int32_t *l_3143[2][3][4] = {{{(void*)0,&g_1719,&g_54,(void*)0},{&g_1719,&g_221,&g_54,(void*)0},{(void*)0,&g_19,&g_19,(void*)0}},{{(void*)0,(void*)0,&g_54,&g_29[0]},{&g_1719,(void*)0,&g_54,&g_1719},{(void*)0,&g_368,(void*)0,&g_1719}}};
                int i, j, k;
                --l_3145;
            }
            if (((*g_21) &= ((((*l_3149) = l_3148) == &l_3137) >= (((safe_sub_func_uint32_t_u_u(g_2, ((((**g_2125) = (((****g_1530) &= (g_812 || ((g_1346[0] & (*g_673)) & (((safe_sub_func_int64_t_s_s(((0x687AL < 0x9485L) , (***g_2529)), 0x1132246E18EA92D9LL)) , l_3145) >= (*l_3109))))) , 1L)) <= (*l_3109)) > (*g_673)))) && g_3154[1][1][3]) >= (***g_2529)))))
            { 
                return (*l_5);
            }
            else
            { 
                for (g_1885 = 0; (g_1885 <= 7); ++g_1885)
                { 
                    (***g_723) = (*g_725);
                }
                for (g_1076 = 0; (g_1076 >= 43); ++g_1076)
                { 
                    (*l_5) = (-1L);
                    (*l_5) = 0L;
                    (***g_723) = (****g_722);
                }
            }
            g_3167--;
            (**g_794) = &l_4;
            if ((****g_723))
                break;
        }
        (*****g_722) = 0xED89A0DCL;
    }
    for (g_1398 = (-24); (g_1398 == 21); g_1398 = safe_add_func_uint64_t_u_u(g_1398, 6))
    { 
        uint16_t l_3178 = 0x9714L;
        int32_t l_3182[5];
        uint64_t l_3198 = 2UL;
        int32_t **l_3208 = &l_3;
        uint16_t l_3274[5][4] = {{0UL,65532UL,0UL,0xE0CEL},{0x09A3L,65532UL,65526UL,0x748CL},{65532UL,0x60FEL,0x60FEL,65532UL},{0UL,0x748CL,0x60FEL,0xE0CEL},{65532UL,0x09A3L,65526UL,0x09A3L}};
        int32_t l_3275 = 0L;
        int8_t ****l_3277 = &g_2729;
        uint32_t l_3289 = 0x676056CDL;
        const int16_t l_3307[2] = {(-5L),(-5L)};
        int32_t *l_3308 = &g_1593;
        int32_t l_3321 = 1L;
        int8_t l_3341 = 2L;
        int16_t l_3343 = 6L;
        int8_t l_3349 = 0L;
        int16_t l_3353 = 1L;
        int32_t * const l_3389 = &g_3390;
        int32_t * const *l_3388 = &l_3389;
        int i, j;
        for (i = 0; i < 5; i++)
            l_3182[i] = 0x7A281E0CL;
    }
    (*g_381) = (*g_20);
    return (*g_1337);
}



static uint32_t  func_7(int32_t  p_8, int32_t * p_9, int32_t  p_10, int32_t * const  p_11, uint32_t  p_12)
{ 
    uint64_t l_3037 = 1UL;
    for (g_224 = 27; (g_224 > 24); g_224--)
    { 
        int64_t l_3036 = 0xA320B04B2790B62BLL;
        l_3037++;
    }
    return p_10;
}



static uint8_t  func_16(uint16_t  p_17)
{ 
    int32_t *l_18 = &g_19;
    (*l_18) = 0x5A8B060DL;
    (*g_20) = l_18;
    return g_2;
}



static uint32_t  func_26(uint32_t  p_27)
{ 
    int32_t *l_28 = &g_29[3];
    int32_t *l_30 = &g_29[3];
    int32_t *l_31[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint64_t l_32 = 0xC264F89C894628AELL;
    uint64_t l_2681 = 0x272563F27E3FC0C9LL;
    int32_t * const ****l_2688 = &g_2123;
    int32_t l_2689 = 1L;
    int32_t * const *l_2719 = &g_814;
    uint32_t l_2733 = 4294967295UL;
    int32_t *****l_2806 = (void*)0;
    int32_t ***l_2811[3];
    uint32_t l_2883 = 0UL;
    int8_t l_2940 = (-1L);
    uint64_t l_3004[2];
    const int8_t *l_3011 = (void*)0;
    const int8_t **l_3010 = &l_3011;
    const int8_t ***l_3009 = &l_3010;
    const int8_t ****l_3008 = &l_3009;
    const int8_t ***** const l_3007 = &l_3008;
    uint16_t *l_3021[3];
    int i;
    for (i = 0; i < 3; i++)
        l_2811[i] = &g_66[4][0][0];
    for (i = 0; i < 2; i++)
        l_3004[i] = 1UL;
    for (i = 0; i < 3; i++)
        l_3021[i] = &g_1169[0][2][1];
lbl_2655:
    --l_32;
    for (p_27 = (-28); (p_27 < 45); ++p_27)
    { 
        uint16_t l_2654 = 65534UL;
        int32_t l_2656 = 1L;
        int32_t l_2658 = 0L;
        int32_t *****l_2687 = &g_794;
        int16_t * const l_2695 = &g_1718;
        uint8_t l_2696 = 0x80L;
        int32_t l_2734 = (-3L);
        uint64_t ***l_2738[6];
        uint64_t ****l_2737 = &l_2738[1];
        uint64_t ***** const l_2736 = &l_2737;
        int32_t l_2747[5][1][2] = {{{1L,1L}},{{1L,1L}},{{1L,1L}},{{1L,1L}},{{1L,1L}}};
        int32_t **l_2845 = &g_814;
        int32_t l_2853[6];
        const int64_t * const l_2896[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        const int32_t l_2912 = (-1L);
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_2738[i] = (void*)0;
        for (i = 0; i < 6; i++)
            l_2853[i] = 0x2EDD572CL;
        for (l_32 = 0; (l_32 < 11); l_32 = safe_add_func_int32_t_s_s(l_32, 5))
        { 
            int32_t **l_1615 = &l_31[1];
            int32_t *l_2645 = &g_1593;
            int32_t l_2657[1];
            int i;
            for (i = 0; i < 1; i++)
                l_2657[i] = 0xB963060CL;
            (*l_28) = 0xC25CCEB8L;
            (*l_1615) = func_39(func_45(g_6, &g_29[3]), (*g_1098), p_27, l_30, l_1615);
            l_2645 = ((*l_1615) = (*l_1615));
            for (g_84 = 0; (g_84 > 55); ++g_84)
            { 
                int32_t l_2659[1][3];
                int32_t l_2662[7] = {0x8F19094DL,0x8F19094DL,0x8F19094DL,0x8F19094DL,0x8F19094DL,0x8F19094DL,0x8F19094DL};
                uint8_t l_2663 = 0UL;
                int64_t l_2670 = 0x9F167075A1203385LL;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_2659[i][j] = 0xBBB02168L;
                }
                if (p_27)
                { 
                    uint32_t l_2650 = 8UL;
                    int32_t l_2660 = (-1L);
                    int32_t l_2661 = 0L;
                    int8_t * const *l_2668 = (void*)0;
                    int8_t * const **l_2667 = &l_2668;
                    int8_t * const ***l_2666[6];
                    int8_t * const ****l_2669 = &l_2666[5];
                    uint64_t l_2671[3][2][3] = {{{0x51C57490011C2F0CLL,0x51C57490011C2F0CLL,0x3745483441E56187LL},{18446744073709551606UL,18446744073709551606UL,0xEC3341C22D6D65BELL}},{{0x51C57490011C2F0CLL,0x51C57490011C2F0CLL,0x3745483441E56187LL},{18446744073709551606UL,18446744073709551606UL,0xEC3341C22D6D65BELL}},{{0x51C57490011C2F0CLL,0x51C57490011C2F0CLL,0x3745483441E56187LL},{18446744073709551606UL,18446744073709551606UL,0xEC3341C22D6D65BELL}}};
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_2666[i] = &l_2667;
                    l_2654 &= ((safe_rshift_func_uint8_t_u_u(0x1CL, l_2650)) , (~(safe_sub_func_uint32_t_u_u(0x80AFC953L, 0x341352D0L))));
                    if (g_84)
                        goto lbl_2655;
                    --l_2663;
                    (*l_2669) = l_2666[3];
                    --l_2671[2][1][0];
                }
                else
                { 
                    if (l_32)
                        goto lbl_2655;
                }
            }
        }
        for (g_589 = 0; (g_589 > 20); g_589++)
        { 
            uint64_t l_2676[4];
            int i;
            for (i = 0; i < 4; i++)
                l_2676[i] = 0xD9E1B413DF79DE3CLL;
            (*g_381) = &l_2658;
            l_2676[2] = (*g_67);
            if (p_27)
                goto lbl_2655;
        }
        for (g_99 = (-17); (g_99 == 26); g_99 = safe_add_func_uint64_t_u_u(g_99, 1))
        { 
            uint32_t l_2686 = 0x19010AC9L;
            int32_t l_2690 = (-1L);
            int32_t * const l_2714 = &l_2656;
            const int8_t *l_2728 = &g_765;
            const int8_t **l_2727 = &l_2728;
            const int8_t ***l_2726 = &l_2727;
            int8_t ***l_2732[2][4][2];
            uint64_t *** const *l_2762 = &l_2738[3];
            uint64_t *** const **l_2761 = &l_2762;
            uint32_t *l_2797 = &l_2686;
            uint32_t **l_2796 = &l_2797;
            int32_t ***l_2805 = &g_66[2][1][0];
            int32_t l_2818 = 1L;
            int8_t l_2825[4];
            int32_t **l_2844 = &g_814;
            int32_t l_2854 = 6L;
            int16_t l_2904 = 0xF740L;
            int32_t *l_2921 = &l_2658;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_2732[i][j][k] = &g_2730[0];
                }
            }
            for (i = 0; i < 4; i++)
                l_2825[i] = 8L;
            l_2690 = (safe_add_func_uint64_t_u_u((((p_27 == l_2681) < ((((0xDFL & ((((g_363 , ((safe_sub_func_uint16_t_u_u((safe_div_func_int8_t_s_s(l_2686, 8L)), ((((g_2315[0][1] = l_2687) != l_2688) >= 4294967295UL) & 5UL))) ^ l_2686)) == (***g_2501)) < p_27) , l_2689)) , l_2686) <= p_27) , g_1719)) < p_27), (**g_1045)));
        }
        (*l_28) |= l_3004[0];
    }
    (*l_28) ^= (safe_sub_func_uint8_t_u_u((18446744073709551615UL > 0xBE016CAF76D68BF4LL), (((((***g_2785) = ((((p_27 == ((void*)0 != l_3007)) & (safe_mod_func_int8_t_s_s(((p_27 || ((-2L) < 1UL)) || p_27), 251UL))) <= p_27) > 249UL)) || p_27) || 0xFB57505B200F17F3LL) <= 0xA71AL)));
    for (g_716 = 1; (g_716 <= 4); g_716 += 1)
    { 
        int32_t l_3014 = 1L;
        int i;
        if (l_3014)
            break;
    }
    (*l_28) = (((void*)0 == &g_1098) ^ ((((safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((p_27 || (safe_mul_func_uint16_t_u_u((--g_1169[0][3][2]), p_27))), 0x2435A573L)), ((*g_673) = (*g_673)))) > (safe_lshift_func_uint16_t_u_s(((((g_29[3] & 0x93516F32L) && 0x02BC215FL) , 1L) != 255UL), 14))) , p_27) , 0xC960L));
    return p_27;
}



static int32_t * func_39(int32_t ** p_40, uint8_t  p_41, int32_t  p_42, int32_t * const  p_43, int32_t ** p_44)
{ 
    int64_t l_1616 = (-2L);
    uint64_t *l_1656 = &g_1163[3][0][6];
    int32_t l_1661 = 1L;
    uint64_t l_1666 = 18446744073709551612UL;
    int32_t l_1667 = (-1L);
    int32_t *l_1683 = &l_1667;
    int32_t l_1688 = 0L;
    int32_t l_1689 = 0xF882762FL;
    int32_t l_1690 = 0xB0A10EA8L;
    int32_t l_1691 = 0L;
    int32_t l_1692 = 0x0D61B06AL;
    int32_t l_1693[4];
    uint64_t l_1694 = 0x5C894DE19BB313A8LL;
    int32_t l_1720 = 0x6365243EL;
    int32_t l_1722 = (-1L);
    uint8_t l_1726 = 0xA7L;
    int64_t ****l_1730 = &g_836;
    int64_t *****l_1729 = &l_1730;
    uint16_t l_1743 = 0UL;
    int32_t *****l_1784 = &g_794;
    int32_t l_1810 = 0xE1DAEAB7L;
    uint8_t l_1863 = 0x3BL;
    uint64_t l_1956 = 0UL;
    uint32_t l_1961 = 0xB5A02767L;
    uint32_t l_1997[6][7][6] = {{{0x781A74C1L,4294967293UL,0x471C29F8L,4294967293UL,0x781A74C1L,0x06EFD289L},{0xCFF8DE76L,0UL,4294967287UL,4294967295UL,1UL,0xCFF8DE76L},{0x37CB5F34L,0x052FE9F2L,7UL,0UL,0xE3EB1BC8L,0xCFF8DE76L},{0UL,0x19147079L,4294967287UL,0x471C29F8L,1UL,0x06EFD289L},{0xE3EB1BC8L,0x5FC07D3EL,0x471C29F8L,4294967295UL,0x2A315FA2L,0UL},{0x19147079L,0xE3EB1BC8L,0xFDB8CD1FL,4294967287UL,0xE8474990L,0xE8474990L},{0xCFF8DE76L,0xAE595D2FL,0xAE595D2FL,0xCFF8DE76L,0x5FC07D3EL,0UL}},{{0UL,0x052FE9F2L,1UL,4294967293UL,0UL,4294967295UL},{0xE9985104L,0x781A74C1L,4294967287UL,3UL,0UL,0xE9985104L},{0xAE595D2FL,0x052FE9F2L,0x62132DD9L,4294967295UL,0x5FC07D3EL,4294967293UL},{0UL,0xAE595D2FL,3UL,1UL,0xE8474990L,0x06EFD289L},{7UL,0xE3EB1BC8L,1UL,0UL,0x2A315FA2L,0UL},{0x37CB5F34L,0x5FC07D3EL,0x37CB5F34L,4294967287UL,1UL,1UL},{0xE9985104L,0x19147079L,0xAE595D2FL,4294967288UL,0xE3EB1BC8L,0x781A74C1L}},{{0UL,0x052FE9F2L,0x471C29F8L,4294967288UL,1UL,4294967287UL},{0xE9985104L,0UL,3UL,4294967287UL,0x781A74C1L,0xE9985104L},{0x37CB5F34L,4294967293UL,0xE3EB1BC8L,0UL,0x5FC07D3EL,0xCFF8DE76L},{7UL,6UL,4294967295UL,1UL,1UL,4294967295UL},{0UL,0UL,1UL,4294967295UL,4294967287UL,0x781A74C1L},{0xAE595D2FL,0x5FC07D3EL,0xFDB8CD1FL,3UL,0x8723796EL,1UL},{0xE9985104L,0xAE595D2FL,0xFDB8CD1FL,4294967293UL,0UL,0x781A74C1L}},{{0UL,4294967293UL,1UL,0xCFF8DE76L,1UL,4294967295UL},{0xCFF8DE76L,1UL,4294967295UL,4294967287UL,0UL,0xCFF8DE76L},{0x19147079L,0xE9985104L,0xE3EB1BC8L,4294967295UL,0xE3EB1BC8L,0xE9985104L},{0xE3EB1BC8L,6UL,3UL,0x471C29F8L,0x8723796EL,4294967287UL},{0UL,0xE3EB1BC8L,0x471C29F8L,0UL,4294967295UL,0x781A74C1L},{0x37CB5F34L,0xE3EB1BC8L,0xAE595D2FL,4294967295UL,0x8723796EL,1UL},{0xCFF8DE76L,6UL,0x37CB5F34L,4294967293UL,0xE3EB1BC8L,0UL}},{{0x781A74C1L,0xAE595D2FL,7UL,6UL,4294967295UL,1UL},{0x37CB5F34L,0x06EFD289L,0x8723796EL,0x8723796EL,0x06EFD289L,0x37CB5F34L},{0UL,0x37CB5F34L,0x2A315FA2L,4294967295UL,4294967287UL,0xAE595D2FL},{0x80CC11E6L,0UL,1UL,0x62132DD9L,0UL,0x471C29F8L},{0x80CC11E6L,4294967295UL,0x62132DD9L,4294967295UL,0xCFF8DE76L,3UL},{0UL,4294967287UL,0UL,0x8723796EL,7UL,0xE3EB1BC8L},{0x37CB5F34L,0x781A74C1L,1UL,6UL,4294967295UL,4294967295UL}},{{4294967287UL,0x37CB5F34L,0x5FC07D3EL,0x37CB5F34L,4294967287UL,1UL},{0xFDB8CD1FL,4294967295UL,1UL,0x471C29F8L,0x06EFD289L,0xFDB8CD1FL},{4294967295UL,0x19147079L,0x80CC11E6L,4294967295UL,0UL,0xFDB8CD1FL},{4294967287UL,0UL,1UL,0x5FC07D3EL,7UL,1UL},{0UL,4294967295UL,0x5FC07D3EL,0xFA32B011L,0xE9985104L,4294967295UL},{0UL,0UL,1UL,1UL,0xE3EB1BC8L,0xE3EB1BC8L},{0xFDB8CD1FL,0UL,0UL,0xFDB8CD1FL,4294967295UL,3UL}}};
    int16_t l_2045 = 0x546BL;
    int16_t l_2077[4][6] = {{0L,0x4F86L,0L,0x4F86L,0L,0x4F86L},{0L,0x4F86L,0L,0x4F86L,0L,0x4F86L},{0L,0x4F86L,0L,0x4F86L,0L,0x4F86L},{0L,0x4F86L,0L,0x4F86L,0L,0x4F86L}};
    uint64_t ****l_2080 = (void*)0;
    uint64_t *****l_2079 = &l_2080;
    int32_t *l_2097 = &l_1690;
    int32_t l_2103 = 1L;
    int32_t **l_2119 = &g_814;
    uint16_t l_2146 = 1UL;
    int64_t l_2163 = 0x28B9CF0D80699E6BLL;
    int16_t l_2249 = 1L;
    int8_t l_2251 = 0xA7L;
    uint64_t **l_2309 = &l_1656;
    uint32_t *l_2314 = &g_218[2][0][1];
    uint32_t **l_2313 = &l_2314;
    int8_t l_2347 = 0xA4L;
    int16_t l_2348[5][2] = {{0x53E4L,0xE03EL},{0x53E4L,0xE03EL},{0x53E4L,0xE03EL},{0x53E4L,0xE03EL},{0x53E4L,0xE03EL}};
    uint8_t l_2352[3];
    uint8_t l_2393 = 1UL;
    int64_t l_2424 = 0L;
    int64_t l_2431[2];
    uint8_t l_2432 = 0x46L;
    int32_t l_2457 = 2L;
    uint32_t l_2496 = 0x576228E7L;
    int16_t l_2497[7] = {0xA679L,9L,9L,0xA679L,9L,9L,0xA679L};
    uint8_t l_2522 = 0x6CL;
    uint64_t l_2543 = 0x7B3E68CF0417D36FLL;
    const int8_t *l_2569 = &l_2347;
    const int8_t **l_2568[2];
    const int8_t ***l_2567 = &l_2568[1];
    uint16_t *l_2578 = &g_589;
    uint16_t **l_2577 = &l_2578;
    int32_t ****l_2642 = &g_1563;
    int32_t *****l_2643 = &l_2642;
    int32_t ****l_2644 = &g_1563;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1693[i] = (-5L);
    for (i = 0; i < 3; i++)
        l_2352[i] = 249UL;
    for (i = 0; i < 2; i++)
        l_2431[i] = 0x0D6DFFD78A4FEAA9LL;
    for (i = 0; i < 2; i++)
        l_2568[i] = &l_2569;
    (*p_43) = 0x92C1D2DDL;
    return (*p_44);
}



static int32_t ** func_45(uint32_t  p_46, int32_t * p_47)
{ 
    uint8_t l_58 = 0x17L;
    int32_t l_764 = 9L;
    int32_t ***l_793 = &g_66[0][1][0];
    int32_t ****l_792 = &l_793;
    int64_t *l_804 = &g_172;
    int32_t *l_811[7][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    int32_t **l_810 = &l_811[4][5];
    int32_t l_852 = 0x91053611L;
    int32_t l_853[6][1] = {{0x17387780L},{0xD8C19DB3L},{0xD8C19DB3L},{0x17387780L},{0xD8C19DB3L},{0xD8C19DB3L}};
    int16_t l_858 = (-1L);
    uint8_t l_925[1][4][5];
    uint8_t l_931 = 1UL;
    uint16_t *l_1069 = &g_589;
    int32_t l_1203 = 0x9EA5A7CFL;
    uint8_t *l_1251 = &l_931;
    int32_t l_1292[3];
    int64_t l_1363 = 0L;
    uint32_t l_1380 = 0xD9231242L;
    uint32_t l_1449[1];
    int32_t l_1474 = (-8L);
    int64_t *l_1477 = &g_812;
    int8_t l_1502 = 0x10L;
    uint64_t l_1536 = 0UL;
    int32_t l_1565 = 0xB368044FL;
    int32_t l_1566 = 0L;
    uint32_t *l_1571 = &l_1380;
    uint32_t **l_1570 = &l_1571;
    int16_t l_1601 = 0xC8D8L;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
                l_925[i][j][k] = 255UL;
        }
    }
    for (i = 0; i < 3; i++)
        l_1292[i] = 1L;
    for (i = 0; i < 1; i++)
        l_1449[i] = 0UL;
    for (p_46 = 0; (p_46 > 49); p_46 = safe_add_func_int16_t_s_s(p_46, 1))
    { 
        uint64_t l_50[4][2] = {{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL}};
        int32_t *l_51 = (void*)0;
        int i, j;
        (*p_47) |= (p_46 | (l_50[0][0] = p_46));
        l_51 = (void*)0;
    }
    for (p_46 = 0; (p_46 >= 37); p_46 = safe_add_func_uint32_t_u_u(p_46, 1))
    { 
        int16_t l_745[4][1];
        int32_t l_749 = (-2L);
        int64_t *l_803 = (void*)0;
        int64_t l_805 = 0xA21E344454340447LL;
        int32_t l_822 = (-1L);
        int32_t l_823 = (-9L);
        int32_t l_824 = (-6L);
        int64_t ***l_840 = &g_837;
        int32_t l_851 = (-6L);
        int32_t l_854 = 0x01B1EC13L;
        int32_t l_855 = 0xDB576D1CL;
        int32_t l_856 = (-1L);
        int32_t l_857 = 0x2217A6D7L;
        int32_t l_859 = 0xE8470EFFL;
        int32_t l_860 = 0x9CBF22A5L;
        int32_t l_861 = 1L;
        int32_t l_862 = (-7L);
        int32_t l_863 = 0x72A735EDL;
        int32_t l_864[5][6][1];
        int64_t l_865 = 0L;
        int32_t **l_922 = (void*)0;
        int64_t l_1029 = 0x87B48D771474473BLL;
        int32_t l_1036 = 0x4CF79E01L;
        const int16_t *l_1057 = &l_745[2][0];
        const int16_t **l_1056 = &l_1057;
        uint32_t l_1209 = 3UL;
        int32_t l_1226 = 3L;
        uint8_t l_1231[5][7] = {{0xD9L,255UL,0xE5L,0xE5L,255UL,0xD9L,254UL},{0xD9L,255UL,0xE5L,0xE5L,0xE5L,0xD2L,255UL},{0xD2L,0xE5L,254UL,254UL,0xE5L,0xD2L,255UL},{0xD2L,0xE5L,254UL,254UL,0xE5L,0xD2L,255UL},{0xD2L,0xE5L,254UL,254UL,0xE5L,0xD2L,255UL}};
        uint32_t *l_1233 = &g_1076;
        uint32_t l_1240 = 1UL;
        int8_t *l_1241 = &g_99;
        int64_t l_1246 = 0L;
        int8_t *l_1267[1];
        int64_t ****l_1345 = &g_836;
        int32_t ***l_1359 = &g_813[4][0][1];
        uint8_t l_1541[5] = {0x2AL,0x2AL,0x2AL,0x2AL,0x2AL};
        int32_t l_1595 = 7L;
        int32_t *l_1614 = &l_852;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_745[i][j] = 0L;
        }
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 6; j++)
            {
                for (k = 0; k < 1; k++)
                    l_864[i][j][k] = 0x8FAD7088L;
            }
        }
        for (i = 0; i < 1; i++)
            l_1267[i] = &g_627;
        for (g_54 = (-10); (g_54 < 25); g_54 = safe_add_func_uint8_t_u_u(g_54, 7))
        { 
            int32_t *l_57[7];
            volatile int32_t *** volatile * const *l_728[6][7] = {{(void*)0,&g_723,&g_723,&g_723,&g_723,&g_723,&g_723},{(void*)0,(void*)0,&g_723,&g_723,&g_723,(void*)0,(void*)0},{&g_723,&g_723,&g_723,&g_723,&g_723,&g_723,(void*)0},{&g_723,(void*)0,(void*)0,(void*)0,(void*)0,&g_723,&g_723},{(void*)0,(void*)0,&g_723,&g_723,&g_723,&g_723,&g_723},{&g_723,&g_723,&g_723,&g_723,&g_723,&g_723,(void*)0}};
            const int16_t *l_732 = &g_231;
            int i, j;
            for (i = 0; i < 7; i++)
                l_57[i] = &g_29[1];
            l_58++;
        }
    }
    return (*l_793);
}



static int32_t  func_61(uint64_t  p_62, int32_t ** p_63, int32_t * p_64, int32_t * p_65)
{ 
    const int32_t *l_336 = &g_54;
    int64_t *l_349 = &g_172;
    int64_t *l_352 = (void*)0;
    int32_t l_409[5];
    int32_t l_410 = 0x65FB8EE5L;
    int8_t l_452 = 1L;
    int32_t l_454 = 1L;
    int32_t ***l_587 = &g_66[1][1][0];
    int16_t l_601 = 0x0D24L;
    uint16_t l_602 = 0x5338L;
    int16_t * const *l_675 = (void*)0;
    uint32_t l_717 = 0xAA612774L;
    int i;
    for (i = 0; i < 5; i++)
        l_409[i] = 0x9580F550L;
    for (g_172 = 0; (g_172 <= (-4)); g_172 = safe_sub_func_int64_t_s_s(g_172, 2))
    { 
        uint8_t l_364 = 0UL;
        int32_t l_366 = 0L;
        int32_t l_431 = 5L;
        int32_t l_433 = (-1L);
        int32_t l_436 = 0L;
        int32_t l_438 = 0x63FFA072L;
        int32_t l_440 = (-1L);
        int32_t l_442 = 1L;
        int32_t l_443 = 0xEBB9CAFFL;
        int32_t l_444 = (-5L);
        int32_t l_449 = 0x9B16858CL;
        int32_t l_450[7] = {1L,0x68B320BEL,1L,1L,0x68B320BEL,1L,1L};
        int32_t l_451[3];
        uint64_t l_455 = 18446744073709551614UL;
        uint64_t **l_531 = (void*)0;
        uint64_t ***l_530 = &l_531;
        uint64_t ****l_529 = &l_530;
        int32_t **l_562 = &g_67;
        uint8_t l_564 = 0x1BL;
        int32_t *l_592 = &l_409[1];
        int32_t *l_593 = (void*)0;
        int32_t *l_594 = &l_409[1];
        int32_t *l_595 = &g_29[3];
        int32_t *l_596 = &l_440;
        int32_t *l_597 = &g_221;
        int32_t *l_598 = &l_409[1];
        int32_t *l_599 = &g_368;
        int32_t *l_600[7] = {&l_451[1],&l_451[1],&l_451[1],&l_451[1],&l_451[1],&l_451[1],&l_451[1]};
        uint16_t *l_615 = (void*)0;
        uint16_t *l_616 = (void*)0;
        uint16_t *l_617 = (void*)0;
        uint16_t *l_618[1][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
        int8_t *l_622 = &g_99;
        int8_t **l_621 = &l_622;
        uint32_t *l_623[6];
        uint16_t l_624 = 0x29C9L;
        int64_t *l_625 = &g_626;
        int i, j;
        for (i = 0; i < 3; i++)
            l_451[i] = 1L;
        for (i = 0; i < 6; i++)
            l_623[i] = &g_224;
    }
    for (l_601 = (-9); (l_601 == (-1)); ++l_601)
    { 
        uint64_t *l_682 = &g_338;
        int32_t l_697[6];
        int32_t l_701[5][3][5] = {{{(-1L),0xEDB8D626L,0xEEEE03CBL,0xF8680DFEL,0L},{(-1L),0xEEEE03CBL,0x6929E609L,0xEEEE03CBL,(-1L)},{0xEDB8D626L,1L,0xD132EA18L,0xF8680DFEL,(-8L)}},{{0xD132EA18L,1L,0xEDB8D626L,0xEDB8D626L,1L},{0x6929E609L,0xEEEE03CBL,(-1L),1L,(-8L)},{0xEEEE03CBL,0xEDB8D626L,(-1L),(-4L),(-1L)}},{{(-8L),(-8L),0xEDB8D626L,0x6929E609L,0L},{0xEEEE03CBL,0L,0xD132EA18L,0x6929E609L,0x6929E609L},{0x6929E609L,(-2L),0x6929E609L,(-4L),0xF8680DFEL}},{{0xD132EA18L,0L,0xEEEE03CBL,1L,0xF8680DFEL},{0xEDB8D626L,(-8L),(-8L),0xEDB8D626L,0x6929E609L},{(-1L),0xEDB8D626L,0xEEEE03CBL,0xF8680DFEL,0L}},{{(-1L),0xEEEE03CBL,0x6929E609L,0xEEEE03CBL,(-1L)},{0xEDB8D626L,1L,0xD132EA18L,0xF8680DFEL,(-8L)},{0xD132EA18L,1L,0xEDB8D626L,0xEDB8D626L,1L}}};
        uint64_t **l_710 = &l_682;
        uint64_t ***l_709[3];
        uint64_t ****l_708[7][6] = {{&l_709[1],(void*)0,&l_709[1],(void*)0,&l_709[1],&l_709[1]},{(void*)0,(void*)0,(void*)0,(void*)0,&l_709[1],(void*)0},{(void*)0,&l_709[1],(void*)0,(void*)0,(void*)0,(void*)0},{&l_709[1],&l_709[1],(void*)0,&l_709[1],(void*)0,&l_709[1]},{(void*)0,&l_709[1],&l_709[1],&l_709[1],&l_709[1],(void*)0},{(void*)0,(void*)0,&l_709[1],(void*)0,(void*)0,(void*)0},{&l_709[1],(void*)0,(void*)0,&l_709[1],&l_709[1],&l_709[1]}};
        const int32_t l_711[7] = {0xACEC7115L,0xACEC7115L,0xACEC7115L,0xACEC7115L,0xACEC7115L,0xACEC7115L,0xACEC7115L};
        uint8_t *l_712 = &g_363;
        uint16_t *l_713 = (void*)0;
        uint16_t *l_714 = &g_589;
        uint8_t *l_715[1][4] = {{&g_716,&g_716,&g_716,&g_716}};
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_697[i] = 0xD4F80312L;
        for (i = 0; i < 3; i++)
            l_709[i] = &l_710;
        for (l_602 = 0; (l_602 == 45); l_602++)
        { 
            (*p_64) = (*l_336);
        }
        if ((*l_336))
            break;
        (*p_64) = ((g_716 = (safe_mod_func_uint64_t_u_u((--(*l_682)), (p_62 || (safe_div_func_uint32_t_u_u((((((safe_div_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((*l_714) = ((safe_div_func_uint8_t_u_u((p_62 != (((-2L) == (l_701[0][1][3] &= (l_697[5] || (+(safe_mod_func_int64_t_s_s(6L, 0xED47C84273E10B51LL)))))) , ((*l_712) = (safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((l_708[4][5] != (void*)0), l_701[0][1][3])), 0x22DCL)), l_711[5]))))), (*l_336))) | 18446744073709551615UL)), p_62)), 0xF6FEL)), 18446744073709551613UL)), 0x80L)) ^ (***g_380)) , (void*)0) != &g_381) , p_62), 9L)))))) , (*p_64));
        return (*l_336);
    }
    return l_717;
}



static int32_t * func_68(uint32_t  p_69)
{ 
    uint32_t l_74 = 4294967291UL;
    int32_t l_75 = 0xE8BB0E3CL;
    uint8_t l_101 = 0xF9L;
    int32_t l_102 = 0x5ED80197L;
    int32_t **l_124 = &g_67;
    uint16_t *l_161 = &g_84;
    int32_t ***l_180 = &l_124;
    int64_t *l_185 = &g_172;
    int32_t *l_241 = &g_221;
    int32_t l_285 = 0x15C885CAL;
    int32_t l_286 = 0x18FD8965L;
    int32_t l_289 = 0x8D013F6FL;
    int32_t l_292 = 0xAFEF4EC5L;
    int32_t l_294 = 1L;
    int32_t *l_326 = &g_228;
    int32_t ** const l_325[3] = {&l_326,&l_326,&l_326};
    int8_t *l_327[6][1];
    int16_t l_328 = (-10L);
    int32_t *l_329 = (void*)0;
    int i, j;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
            l_327[i][j] = &g_99;
    }
    l_75 &= l_74;
    for (l_74 = 0; (l_74 > 2); l_74 = safe_add_func_int64_t_s_s(l_74, 4))
    { 
        int8_t l_80[2];
        uint16_t l_100 = 0x8CBCL;
        uint64_t l_148[4][3][4] = {{{0xF524283DBFA8D9A8LL,1UL,9UL,0xF524283DBFA8D9A8LL},{0xE224C1B6DC2EE892LL,1UL,0xEC2F7F93178D71A0LL,1UL},{1UL,0x86E789AE464C473ELL,0xE195F76F4719CE8ELL,18446744073709551613UL}},{{1UL,0xE224C1B6DC2EE892LL,9UL,0xE195F76F4719CE8ELL},{0x0D849AB603A3F672LL,18446744073709551608UL,0x3E01F0FAE34B6610LL,1UL},{0x0D849AB603A3F672LL,9UL,9UL,0x0D849AB603A3F672LL}},{{1UL,1UL,0xE195F76F4719CE8ELL,9UL},{1UL,18446744073709551608UL,0xEC2F7F93178D71A0LL,18446744073709551613UL},{0xE224C1B6DC2EE892LL,1UL,9UL,18446744073709551613UL}},{{0xF524283DBFA8D9A8LL,18446744073709551608UL,0xF524283DBFA8D9A8LL,9UL},{0x0D849AB603A3F672LL,1UL,0x9D7C28814F6C7F95LL,0x0D849AB603A3F672LL},{0xE224C1B6DC2EE892LL,9UL,0xE195F76F4719CE8ELL,1UL}}};
        int32_t l_173 = 4L;
        const int32_t l_187[4] = {0xF4DA1E43L,0xF4DA1E43L,0xF4DA1E43L,0xF4DA1E43L};
        const uint64_t l_188 = 1UL;
        int64_t l_232 = (-6L);
        int32_t *l_240 = &l_75;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_80[i] = 0xF6L;
        if (l_75)
        { 
            uint32_t l_79 = 0xBA66F8A5L;
            uint16_t *l_83 = &g_84;
            int8_t *l_98 = &g_99;
            l_102 |= (+((l_79 == (((l_80[1] >= (safe_add_func_int64_t_s_s((((((((*l_83)--) > ((safe_mul_func_int16_t_s_s((l_80[1] < (((g_29[3] >= (((safe_add_func_int64_t_s_s((((safe_mul_func_uint8_t_u_u((!(((g_29[3] == l_75) >= ((((*l_98) = (safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((&l_75 == (void*)0), 0x1B82L)) < 1L), p_69))) && p_69) != 3UL)) | l_79)), 0x23L)) < 1UL) >= p_69), 0x35A6FF1AB120DA2ELL)) > (*g_67)) ^ l_74)) < l_100) == g_29[1])), l_101)) || l_79)) <= 65526UL) , l_100) <= 0xCF6EL) != l_74), p_69))) , g_99) >= 0x16FBB8A93D2D6DA1LL)) & 0x121480219EAC3B26LL));
        }
        else
        { 
            uint16_t l_118 = 0UL;
            int32_t l_132 = 8L;
            int32_t * const *l_169 = &g_67;
            int64_t *l_184 = &g_172;
            uint32_t l_199 = 18446744073709551611UL;
            uint32_t l_239[2];
            int i;
            for (i = 0; i < 2; i++)
                l_239[i] = 18446744073709551606UL;
            for (l_102 = (-4); (l_102 <= (-15)); l_102 = safe_sub_func_int32_t_s_s(l_102, 2))
            { 
                int32_t *l_105 = &l_75;
                int32_t l_130[7][6][5] = {{{0L,1L,(-3L),0xC4F6A9EDL,(-1L)},{1L,(-1L),0x80BEB140L,0x258E78D8L,0L},{0x80BEB140L,0x41D7298CL,0xB0D48807L,7L,0xDC9BE968L},{0L,0x41D7298CL,6L,(-7L),(-7L)},{0L,(-1L),0L,0xA5A11BA0L,0xD06BD4EBL},{0xD06BD4EBL,1L,4L,4L,(-1L)}},{{(-4L),0xC4F6A9EDL,0xF6BE207BL,0L,1L},{0x8788910DL,0xB0D48807L,4L,(-1L),(-6L)},{0xB75AD716L,1L,0L,0x2604F267L,0x41D7298CL},{1L,4L,6L,(-1L),0x48F0CD08L},{1L,0xD06BD4EBL,0xB0D48807L,(-1L),0L},{4L,0x2604F267L,0x80BEB140L,0x2604F267L,4L}},{{0xF6BE207BL,4L,(-3L),(-1L),6L},{0x258E78D8L,0L,4L,0L,0xC4F6A9EDL},{0L,0L,0x258E78D8L,4L,6L},{0x10FDB64DL,0L,(-6L),0xA5A11BA0L,4L},{6L,(-1L),1L,(-7L),0L},{(-6L),(-3L),0x286844AAL,7L,0x48F0CD08L}},{{(-6L),0L,0x41D7298CL,0x258E78D8L,0x41D7298CL},{6L,6L,(-3L),0xC4F6A9EDL,(-6L)},{0x10FDB64DL,0x8788910DL,7L,(-4L),1L},{0L,1L,0x4EDE3B14L,(-1L),0L},{0x8788910DL,0xA5A11BA0L,0x10FDB64DL,0xB0D48807L,0x2604F267L},{0xB0D48807L,0x80BEB140L,6L,1L,0x10FDB64DL}},{{(-4L),(-1L),(-6L),0x41D7298CL,(-7L)},{1L,0xF6BE207BL,(-6L),1L,1L},{(-3L),6L,6L,(-3L),0xC4F6A9EDL},{1L,1L,0x10FDB64DL,0xDC9BE968L,(-1L)},{0xA5A11BA0L,0x41D7298CL,0L,0L,0x258E78D8L},{(-6L),7L,0x258E78D8L,0xDC9BE968L,(-3L)}},{{0x2604F267L,(-4L),0xF6BE207BL,(-3L),0L},{1L,0x286844AAL,4L,1L,0xD06BD4EBL},{7L,0x2604F267L,1L,0x41D7298CL,0xD06BD4EBL},{0L,0L,1L,1L,0L},{(-3L),1L,0xB75AD716L,0xB0D48807L,(-3L)},{0x41D7298CL,0L,0x8788910DL,(-1L),0x258E78D8L}},{{0L,0x48F0CD08L,(-4L),(-6L),(-1L)},{0x41D7298CL,0xDC9BE968L,0xD06BD4EBL,0x48F0CD08L,0xC4F6A9EDL},{(-3L),0L,0L,0x8788910DL,1L},{0L,4L,0L,0x258E78D8L,(-7L)},{7L,4L,0x80BEB140L,0x10FDB64DL,0x10FDB64DL},{1L,0L,1L,4L,0x2604F267L}}};
                const int16_t l_131 = 0xD225L;
                uint16_t *l_181 = &l_118;
                int i, j, k;
                (*l_105) ^= 2L;
                if (((safe_rshift_func_uint8_t_u_s(((void*)0 != &g_84), 5)) > (((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u(g_29[0], (safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((l_118 , p_69), (l_118 || 0L))), 0x0AA5L)))), p_69)), l_80[1])) , 0xCFB6DD93L) , p_69)))
                { 
                    int32_t *l_121 = &g_29[1];
                    return l_121;
                }
                else
                { 
                    int32_t *l_129[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_129[i] = (void*)0;
                    l_75 ^= p_69;
                    l_130[4][2][2] = ((*l_105) = ((safe_sub_func_int64_t_s_s((l_124 != &g_67), (((&g_67 != (void*)0) , (-6L)) > ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_s((l_124 != &g_67), 1)), p_69)) || g_84)))) > (**l_124)));
                    if ((*g_67))
                        continue;
                    if ((*g_67))
                        break;
                    if (l_131)
                        break;
                }
                if ((l_132 = (-8L)))
                { 
                    const uint64_t l_160 = 0UL;
                    (*l_105) = ((((safe_mul_func_int8_t_s_s(((((safe_rshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(0x128EL, (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(((((safe_unary_minus_func_int8_t_s(1L)) <= (safe_div_func_int32_t_s_s((safe_sub_func_int8_t_s_s((*l_105), l_148[1][2][3])), (safe_lshift_func_uint8_t_u_s(((safe_div_func_int64_t_s_s((safe_div_func_int64_t_s_s(((safe_sub_func_int8_t_s_s((!(safe_lshift_func_uint16_t_u_u(g_29[3], (((l_160 != p_69) ^ 0x1AL) && 0x23AD0E7527B815EELL)))), g_54)) , l_80[1]), 0x778D356CCD2EC4E0LL)), p_69)) != 0x4DL), 0))))) , (void*)0) == l_161), 6)), p_69)))), 0)) && l_148[2][1][2]) >= l_118) ^ 18446744073709551608UL), (-7L))) ^ (-3L)) | g_99) | (*l_105));
                    if (l_132)
                        break;
                    if (p_69)
                        break;
                    if (p_69)
                        break;
                }
                else
                { 
                    uint32_t l_164 = 0x9034FE3EL;
                    int32_t ***l_170 = &l_124;
                    int64_t *l_171[4][4] = {{&g_172,&g_172,&g_172,&g_172},{&g_172,&g_172,&g_172,&g_172},{&g_172,&g_172,&g_172,&g_172},{&g_172,&g_172,&g_172,&g_172}};
                    int8_t *l_186 = &l_80[0];
                    int i, j;
                    (*l_105) ^= (&g_84 == l_161);
                    (*l_105) = (safe_mod_func_uint16_t_u_u((((((l_173 = (l_164 > (safe_sub_func_uint32_t_u_u(1UL, (safe_lshift_func_uint16_t_u_u((l_169 == ((*l_170) = &g_67)), 10)))))) || (((253UL < (safe_mod_func_uint16_t_u_u(p_69, (-9L)))) , (void*)0) == &l_169)) & p_69) <= 0UL) >= 4294967291UL), g_6));
                    (*l_105) ^= ((safe_div_func_uint16_t_u_u(0x4414L, g_29[2])) <= ((*l_161)++));
                    l_180 = &g_66[2][2][0];
                    (*l_105) = (((0x370DA035L || (0xBAL != (**l_169))) < (l_181 != &g_84)) < ((((safe_mul_func_int8_t_s_s(((*l_186) = ((g_84 , (((247UL < g_172) , l_184) == l_185)) > p_69)), l_187[2])) == 1L) > 0x355C915CL) , l_188));
                }
                for (l_132 = 0; (l_132 <= 1); l_132 += 1)
                { 
                    (*l_105) ^= p_69;
                }
            }
            for (g_99 = 2; (g_99 >= 0); g_99 -= 1)
            { 
                int32_t * const l_189 = (void*)0;
                int32_t **l_190 = &g_67;
                int32_t **l_191 = &g_67;
                (*l_190) = l_189;
                (*l_191) = (*l_169);
                for (g_84 = 0; (g_84 <= 2); g_84 += 1)
                { 
                    int32_t *l_192 = &l_75;
                    int32_t *l_193 = &l_132;
                    int32_t *l_194 = &l_132;
                    int32_t *l_195 = &l_132;
                    int32_t *l_196 = &l_132;
                    int32_t *l_197 = &l_173;
                    int32_t *l_198[2];
                    uint32_t *l_217 = &g_218[0][0][0];
                    uint32_t *l_222 = (void*)0;
                    uint32_t *l_223 = &g_224;
                    int32_t *l_227[4] = {&g_228,&g_228,&g_228,&g_228};
                    int8_t *l_229 = &l_80[1];
                    int16_t *l_230[1][1];
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_198[i] = &l_75;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_230[i][j] = &g_231;
                    }
                    --l_199;
                    (*l_192) &= (((safe_lshift_func_int8_t_s_s((safe_add_func_uint64_t_u_u((((*l_195) = 0x265D7B44L) < (!((safe_mod_func_uint64_t_u_u(((((((safe_rshift_func_int16_t_s_u((g_231 = ((safe_mul_func_int8_t_s_s(((*l_229) = (safe_lshift_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u(((++(*l_217)) & p_69), (((*l_223)++) <= p_69))) | (g_67 == ((g_228 = g_54) , &p_69))) <= ((((g_99 , &g_172) == &g_172) < p_69) || 0x3436E75569793965LL)), g_99))), p_69)) , g_29[3])), g_29[3])) >= g_6) | 0x929EL) , 0x4739FD56L) , g_99) ^ l_232), 0x3E5A116420D8647ELL)) , p_69))), p_69)), g_99)) && p_69) , p_69);
                    (*l_194) ^= (l_239[1] = (+(((((((*l_185) = 0x707EC07D539769A4LL) , p_69) | ((safe_unary_minus_func_int32_t_s((safe_mul_func_uint16_t_u_u(((g_29[3] , (safe_sub_func_int32_t_s_s((g_29[0] | ((g_231 | p_69) || 65526UL)), g_224))) != 0x9B8FL), p_69)))) == 4294967294UL)) , p_69) <= p_69) , p_69)));
                }
            }
            return (*l_124);
        }
    }
    (*l_241) ^= p_69;
    for (l_102 = 6; (l_102 > 11); l_102 = safe_add_func_uint32_t_u_u(l_102, 5))
    { 
        int32_t * const l_244 = &l_102;
        int32_t **l_245 = &g_67;
        int32_t l_255[6][5][7] = {{{0x685B2B27L,0x09870D56L,(-5L),(-2L),0xACB3B04CL,(-2L),(-5L)},{0xBECB08BCL,0xBECB08BCL,0xCDA9BA8AL,0L,0x707066A4L,0x590AD85EL,0x29363888L},{0x9D68E3BDL,3L,0L,(-1L),0x0178F1F4L,0x6BB701C6L,0x6E7B6813L},{0L,0x590AD85EL,0xC40AD006L,(-10L),0x707066A4L,(-9L),0xACD4FDB9L},{(-5L),(-1L),0x6BB701C6L,(-5L),0xACB3B04CL,0x275E4F8DL,0x275E4F8DL}},{{0xC72CF54EL,0x46429664L,0x329BCD8DL,0x46429664L,0xC72CF54EL,0xACD4FDB9L,(-9L)},{(-1L),0xFCBD07F2L,(-5L),6L,0xA817EE1CL,0x6E7B6813L,0x6BB701C6L},{0xB0BF3EEEL,1L,0x0E664CF5L,0x38200EB9L,0xF018CA5EL,0x29363888L,0x590AD85EL},{(-1L),6L,0xEEC26B8BL,0x685B2B27L,0x09870D56L,(-5L),(-2L)},{0xC72CF54EL,(-2L),0x707066A4L,0x0E664CF5L,0x0E664CF5L,0x707066A4L,0x85E214C6L}},{{0x0178F1F4L,0x6E7B6813L,0x6BD8380AL,(-5L),0x8ABCB274L,1L,0xACB3B04CL},{0x9F24ECADL,0x707066A4L,0xC72CF54EL,(-9L),0xB0BF3EEEL,0xCDA9BA8AL,0x590AD85EL},{0xA817EE1CL,0x6BD8380AL,0x685B2B27L,(-5L),0xEEC26B8BL,0x9D68E3BDL,0x8ABCB274L},{0x34A21636L,0x590AD85EL,0xC6880906L,9L,0xC40AD006L,0x9F24ECADL,0xC40AD006L},{0L,4L,4L,0L,(-1L),3L,(-2L)}},{{0xCDA9BA8AL,0L,0x85E214C6L,(-10L),(-9L),(-2L),0xBECB08BCL},{0xF640BDDAL,(-5L),(-1L),(-1L),1L,0x6BB701C6L,(-2L)},{(-2L),0x9F24ECADL,0x38200EB9L,0xB0BF3EEEL,0xF018CA5EL,0L,0xC40AD006L},{0x8ABCB274L,0xCFEE400BL,(-1L),0L,(-1L),0xCFEE400BL,0x8ABCB274L},{0xA4AEA5D3L,0xF018CA5EL,(-9L),0xD65F59F4L,0x34A21636L,9L,0x590AD85EL}},{{0x09870D56L,(-1L),0x275E4F8DL,0x8ABCB274L,0x0178F1F4L,4L,0xACB3B04CL},{0x707066A4L,1L,(-9L),0x9F24ECADL,8L,0x46429664L,0x85E214C6L},{0x9D68E3BDL,0x09870D56L,(-1L),0x6BD8380AL,(-5L),(-5L),0x6BD8380AL},{0x38200EB9L,0xBB4AD64CL,0x38200EB9L,1L,0xCDA9BA8AL,0xA4AEA5D3L,0x329BCD8DL},{(-5L),0x6BB701C6L,(-1L),(-5L),0x09870D56L,0xF640BDDAL,2L}},{{0xB0BF3EEEL,0x29363888L,0x85E214C6L,0xBECB08BCL,0x46429664L,0xA4AEA5D3L,0xC34F897EL},{(-2L),1L,4L,6L,0xACB3B04CL,(-5L),0x6E7B6813L},{0x46429664L,(-9L),0xC6880906L,0xC6880906L,(-9L),0x46429664L,0x38200EB9L},{2L,0x8ABCB274L,0x685B2B27L,0xF640BDDAL,(-2L),4L,0xEEC26B8BL},{0xBECB08BCL,0x0E664CF5L,0xC72CF54EL,0xC40AD006L,0xD65F59F4L,9L,1L}}};
        uint32_t l_295 = 0x334FE16FL;
        int32_t *l_312 = &g_228;
        uint32_t l_317 = 0x11E5E74DL;
        uint8_t *l_324 = &l_101;
        int i, j, k;
        (*l_245) = l_244;
        for (g_172 = 29; (g_172 == 10); g_172 = safe_sub_func_uint16_t_u_u(g_172, 8))
        { 
            int16_t l_287 = 0xDC70L;
            int32_t l_288 = 0xBD652974L;
            int32_t l_290 = 0L;
            int32_t l_291 = (-1L);
            int32_t l_293 = 0L;
            int32_t *l_313 = &g_228;
            int32_t *l_315 = &l_286;
            int32_t *l_316[5] = {&l_292,&l_292,&l_292,&l_292,&l_292};
            int i;
            for (g_221 = 4; (g_221 < 29); g_221 = safe_add_func_int16_t_s_s(g_221, 3))
            { 
                int32_t l_250 = 2L;
                int32_t *l_251 = &l_75;
                int32_t *l_252 = &l_75;
                int32_t *l_253 = &l_75;
                int32_t *l_254 = &l_75;
                int32_t *l_256 = &l_255[5][4][6];
                int32_t *l_257 = &l_255[2][1][2];
                int32_t *l_258 = &l_75;
                int32_t *l_259 = &l_255[3][0][5];
                int32_t *l_260 = &l_255[5][4][6];
                int32_t *l_261 = &l_255[4][2][5];
                int32_t *l_262 = (void*)0;
                int32_t l_263 = (-8L);
                int32_t *l_264 = &l_263;
                int32_t *l_265 = &l_75;
                int32_t *l_266 = &l_255[3][2][4];
                int32_t *l_267 = &l_255[5][4][6];
                int32_t *l_268 = &l_263;
                int32_t *l_269 = &l_75;
                int32_t *l_270 = &l_255[5][4][6];
                int32_t *l_271 = (void*)0;
                int32_t l_272[6][2][4] = {{{5L,0xFD44AE0AL,(-1L),(-10L)},{(-1L),(-10L),(-1L),0xFD44AE0AL}},{{5L,(-10L),9L,(-10L)},{5L,0xFD44AE0AL,(-1L),(-10L)}},{{(-1L),(-10L),(-1L),0xFD44AE0AL},{5L,(-10L),9L,(-10L)}},{{5L,0xFD44AE0AL,(-1L),(-10L)},{(-1L),(-10L),(-1L),0xFD44AE0AL}},{{5L,(-10L),9L,(-10L)},{5L,0xFD44AE0AL,(-1L),(-10L)}},{{(-1L),(-10L),(-1L),0xFD44AE0AL},{5L,0xFD44AE0AL,5L,0xFD44AE0AL}}};
                int32_t *l_273 = &l_255[3][2][5];
                int32_t *l_274 = (void*)0;
                int32_t *l_275 = &l_272[4][1][0];
                int32_t *l_276 = &l_255[5][4][6];
                int32_t *l_277 = &l_263;
                int32_t *l_278 = &l_272[4][1][2];
                int32_t *l_279 = &l_255[5][4][6];
                int32_t *l_280 = &l_272[0][0][2];
                int32_t *l_281 = &l_272[4][1][0];
                int32_t *l_282 = &l_272[3][0][1];
                int32_t *l_283 = &l_272[3][0][1];
                int32_t *l_284[6][5] = {{(void*)0,&g_6,&g_29[3],(void*)0,&g_29[3]},{(void*)0,(void*)0,&g_29[3],&l_255[5][4][6],&l_272[4][0][1]},{&g_29[3],&l_272[4][0][1],&g_29[3],&g_29[3],&l_272[4][0][1]},{&l_272[4][0][1],&g_6,&g_29[3],&l_272[4][0][1],&g_29[3]},{&l_255[5][4][6],&l_272[4][0][1],&g_29[3],&l_272[4][0][1],&l_255[5][4][6]},{&g_29[3],(void*)0,&g_6,&g_29[3],(void*)0}};
                int i, j, k;
                --l_295;
                for (p_69 = 0; (p_69 != 27); p_69++)
                { 
                    int32_t *l_300 = (void*)0;
                    int32_t *l_311 = &g_228;
                    int32_t **l_310 = &l_311;
                    int8_t *l_314 = &g_99;
                    if (p_69)
                        break;
                    if (l_287)
                        continue;
                    (*l_245) = l_300;
                    (*l_254) ^= (safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(((((*l_283) = ((safe_div_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((!(g_54 || ((l_312 = ((*l_310) = &g_228)) == l_313))), ((l_314 == &g_99) >= ((void*)0 != &g_224)))), (*l_241))) , l_288)) >= 0L) > 4UL), 1)), p_69));
                }
            }
            l_317++;
            (*l_245) = &l_293;
            if ((**l_245))
                continue;
        }
        (*l_241) = (safe_add_func_int64_t_s_s(((p_69 , (void*)0) == (g_54 , ((safe_rshift_func_uint16_t_u_u(g_221, g_224)) , ((((g_99 && ((((*l_324) &= (p_69 >= 0xA8F37001L)) ^ g_99) , g_172)) , p_69) , g_99) , l_325[2])))), p_69));
        l_328 &= (l_324 == l_327[3][0]);
    }
    (*l_124) = l_329;
    return (*l_124);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_29[i], "g_29[i]", print_hash_value);

    }
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_218[i][j][k], "g_218[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_221, "g_221", print_hash_value);
    transparent_crc(g_224, "g_224", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_338, "g_338", print_hash_value);
    transparent_crc(g_351, "g_351", print_hash_value);
    transparent_crc(g_363, "g_363", print_hash_value);
    transparent_crc(g_368, "g_368", print_hash_value);
    transparent_crc(g_576, "g_576", print_hash_value);
    transparent_crc(g_589, "g_589", print_hash_value);
    transparent_crc(g_626, "g_626", print_hash_value);
    transparent_crc(g_627, "g_627", print_hash_value);
    transparent_crc(g_716, "g_716", print_hash_value);
    transparent_crc(g_727, "g_727", print_hash_value);
    transparent_crc(g_750, "g_750", print_hash_value);
    transparent_crc(g_765, "g_765", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_782[i][j][k], "g_782[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_790, "g_790", print_hash_value);
    transparent_crc(g_812, "g_812", print_hash_value);
    transparent_crc(g_1076, "g_1076", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1163[i][j][k], "g_1163[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1169[i][j][k], "g_1169[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1228, "g_1228", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1290[i], "g_1290[i]", print_hash_value);

    }
    transparent_crc(g_1338, "g_1338", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1346[i], "g_1346[i]", print_hash_value);

    }
    transparent_crc(g_1398, "g_1398", print_hash_value);
    transparent_crc(g_1516, "g_1516", print_hash_value);
    transparent_crc(g_1583, "g_1583", print_hash_value);
    transparent_crc(g_1593, "g_1593", print_hash_value);
    transparent_crc(g_1658, "g_1658", print_hash_value);
    transparent_crc(g_1663, "g_1663", print_hash_value);
    transparent_crc(g_1718, "g_1718", print_hash_value);
    transparent_crc(g_1719, "g_1719", print_hash_value);
    transparent_crc(g_1842, "g_1842", print_hash_value);
    transparent_crc(g_1885, "g_1885", print_hash_value);
    transparent_crc(g_2351, "g_2351", print_hash_value);
    transparent_crc(g_2585, "g_2585", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_2790[i][j], "g_2790[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2963, "g_2963", print_hash_value);
    transparent_crc(g_3033, "g_3033", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_3154[i][j][k], "g_3154[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3167, "g_3167", print_hash_value);
    transparent_crc(g_3177, "g_3177", print_hash_value);
    transparent_crc(g_3183, "g_3183", print_hash_value);
    transparent_crc(g_3215, "g_3215", print_hash_value);
    transparent_crc(g_3260, "g_3260", print_hash_value);
    transparent_crc(g_3288, "g_3288", print_hash_value);
    transparent_crc(g_3338, "g_3338", print_hash_value);
    transparent_crc(g_3390, "g_3390", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
