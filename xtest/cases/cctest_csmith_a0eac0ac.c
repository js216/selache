// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a0eac0ac.c --- cctest case csmith_a0eac0ac (csmith seed 2699739308)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe6bbbd02 */
/* @exp_ticks 0x456a */
/* @sim_err 0.43 */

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

// Options:   -s 2699739308 -o /tmp/csmith_gen_0mi4itxf/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint8_t g_14 = 0UL;
static int32_t g_18 = (-9L);
static volatile uint16_t g_22[1][2] = {{8UL,8UL}};
static int32_t g_29 = 4L;
static uint16_t g_52 = 65535UL;
static uint16_t g_56 = 65529UL;
static int32_t * volatile g_57 = (void*)0;
static volatile int32_t g_114 = (-10L);
static volatile uint8_t g_115[3] = {0x2BL,0x2BL,0x2BL};
static volatile int32_t **g_121 = (void*)0;
static volatile int32_t ** volatile * const  volatile g_120 = &g_121;
static volatile int32_t ** volatile * volatile * volatile g_122[2][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
static volatile int32_t ** volatile * volatile g_124 = &g_121;
static volatile int32_t ** volatile * volatile * volatile g_123 = &g_124;
static uint16_t *** const  volatile g_140 = (void*)0;
static uint16_t *** volatile g_141 = (void*)0;
static uint16_t *g_144 = (void*)0;
static uint16_t **g_143[4][5][7] = {{{(void*)0,&g_144,&g_144,&g_144,(void*)0,&g_144,(void*)0},{(void*)0,&g_144,&g_144,(void*)0,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{(void*)0,(void*)0,&g_144,&g_144,(void*)0,&g_144,&g_144},{(void*)0,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144}},{{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144}},{{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,(void*)0,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144}},{{&g_144,&g_144,&g_144,&g_144,&g_144,(void*)0,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144}}};
static uint16_t *** volatile g_142 = &g_143[2][3][1];
static uint16_t ** const *g_146 = (void*)0;
static int16_t g_152 = 0L;
static uint32_t g_158 = 0x73838C22L;
static uint8_t g_176 = 0x04L;
static int8_t g_230 = 0L;
static uint8_t g_231 = 248UL;
static int16_t g_249 = 0xE0FBL;
static int32_t *g_271 = &g_18;
static int32_t **g_270 = &g_271;
static int32_t ***g_269 = &g_270;
static int64_t g_363[7][1] = {{0L},{0L},{0L},{0L},{0L},{0L},{0L}};
static int32_t ****g_381 = (void*)0;
static int32_t *****g_380 = &g_381;
static uint8_t g_397 = 0x9FL;
static uint32_t g_457 = 0x98F298FDL;
static int32_t g_594 = (-4L);
static int64_t g_615 = 0x4D0949D85E9E89DALL;
static volatile int16_t * const  volatile * volatile g_660[3] = {(void*)0,(void*)0,(void*)0};
static volatile uint32_t g_670 = 0x33FB0F99L;
static volatile uint32_t * volatile g_669 = &g_670;
static int32_t g_733 = 0L;
static const int64_t g_741 = 0xF91197B9CC1A7D8ALL;
static const int64_t *g_740 = &g_741;
static int16_t *g_752[1] = {(void*)0};
static int16_t **g_751 = &g_752[0];
static int32_t g_768 = 1L;
static int32_t *g_787 = (void*)0;
static int32_t * volatile *g_786 = &g_787;
static const uint8_t *g_792 = &g_231;
static const uint8_t ** volatile g_791 = &g_792;
static int32_t g_817 = 0xAB66D3AAL;
static volatile int64_t * volatile ** const  volatile g_854 = (void*)0;
static int16_t g_943 = 0x66F0L;
static int32_t ** volatile g_949 = &g_271;
static int8_t g_956 = 0x72L;
static volatile uint16_t g_1047 = 6UL;
static int32_t *g_1099 = &g_18;
static int32_t ** volatile g_1098 = &g_1099;
static int64_t *g_1150 = (void*)0;
static int64_t ** const g_1149 = &g_1150;
static int64_t ** const *g_1148 = &g_1149;
static uint8_t g_1180 = 0xD9L;
static uint64_t g_1219 = 18446744073709551612UL;
static int32_t * volatile **g_1284 = &g_786;
static int32_t * volatile ***g_1283 = &g_1284;
static int64_t **g_1296[5][6] = {{&g_1150,&g_1150,&g_1150,&g_1150,&g_1150,&g_1150},{&g_1150,&g_1150,&g_1150,&g_1150,&g_1150,&g_1150},{&g_1150,&g_1150,&g_1150,&g_1150,&g_1150,&g_1150},{&g_1150,&g_1150,&g_1150,&g_1150,&g_1150,&g_1150},{&g_1150,&g_1150,&g_1150,&g_1150,&g_1150,&g_1150}};
static int64_t ***g_1295[6] = {&g_1296[4][1],&g_1296[4][1],&g_1296[4][1],&g_1296[4][1],&g_1296[4][1],&g_1296[4][1]};
static uint8_t *g_1416 = &g_14;
static uint8_t **g_1415 = &g_1416;
static volatile int64_t g_1440 = 1L;
static int8_t g_1469 = (-1L);
static int32_t g_1490[7] = {0x3371321FL,0x3371321FL,0x3371321FL,0x3371321FL,0x3371321FL,0x3371321FL,0x3371321FL};
static const uint16_t *g_1573[6][2][3] = {{{(void*)0,&g_52,(void*)0},{&g_52,&g_52,&g_56}},{{&g_56,&g_52,&g_56},{&g_52,&g_56,&g_56}},{{(void*)0,&g_52,(void*)0},{&g_52,&g_52,&g_56}},{{&g_56,&g_52,&g_56},{&g_52,&g_56,&g_56}},{{(void*)0,&g_52,(void*)0},{&g_52,&g_52,&g_56}},{{&g_56,&g_52,&g_56},{&g_52,&g_56,&g_56}}};
static const uint16_t **g_1572 = &g_1573[1][0][0];
static const uint16_t ***g_1571 = &g_1572;
static const uint16_t **** const  volatile g_1570 = &g_1571;
static const int16_t * const g_1653 = &g_943;
static const int16_t * const *g_1652 = &g_1653;
static const int16_t * const **g_1651[7] = {&g_1652,&g_1652,&g_1652,&g_1652,&g_1652,&g_1652,&g_1652};
static const int16_t * const ***g_1650 = &g_1651[3];
static uint32_t g_1697 = 0xA513455BL;
static volatile int16_t g_1713 = 0xAEF7L;
static uint64_t g_1722 = 0UL;
static uint16_t g_1724[7] = {0xFCEEL,0xFCEEL,0xFCEEL,0xFCEEL,0xFCEEL,0xFCEEL,0xFCEEL};
static volatile uint64_t g_1746[7][6][6] = {{{0xB94B20EC2074AF2CLL,0x477C1ABF5C45B0A5LL,0xFEB47708BECF2839LL,1UL,0UL,0x32F01B1219F258C5LL},{0xB94B20EC2074AF2CLL,0xBEF892B325307FA7LL,18446744073709551612UL,0UL,0xFEB47708BECF2839LL,0x32F01B1219F258C5LL},{1UL,0x4137D46AEC0C4B11LL,0xFEB47708BECF2839LL,6UL,0xFEB47708BECF2839LL,0x4137D46AEC0C4B11LL},{6UL,0xBEF892B325307FA7LL,18446744073709551613UL,6UL,0UL,0x477C1ABF5C45B0A5LL},{1UL,0x477C1ABF5C45B0A5LL,18446744073709551613UL,0UL,0x67FDEC6FB1FBB0D2LL,0x4137D46AEC0C4B11LL},{0xB94B20EC2074AF2CLL,0x477C1ABF5C45B0A5LL,0xFEB47708BECF2839LL,1UL,0UL,0x32F01B1219F258C5LL}},{{0xB94B20EC2074AF2CLL,0xBEF892B325307FA7LL,18446744073709551612UL,0UL,0xFEB47708BECF2839LL,0x32F01B1219F258C5LL},{1UL,0x4137D46AEC0C4B11LL,0xFEB47708BECF2839LL,6UL,0xFEB47708BECF2839LL,0x4137D46AEC0C4B11LL},{6UL,0xBEF892B325307FA7LL,18446744073709551613UL,6UL,0UL,0x477C1ABF5C45B0A5LL},{1UL,0x477C1ABF5C45B0A5LL,18446744073709551613UL,0UL,0x67FDEC6FB1FBB0D2LL,0x4137D46AEC0C4B11LL},{0xB94B20EC2074AF2CLL,0x477C1ABF5C45B0A5LL,0xFEB47708BECF2839LL,1UL,0UL,0x32F01B1219F258C5LL},{0xB94B20EC2074AF2CLL,0xBEF892B325307FA7LL,18446744073709551612UL,0UL,0xFEB47708BECF2839LL,0x32F01B1219F258C5LL}},{{1UL,0x4137D46AEC0C4B11LL,0xFEB47708BECF2839LL,6UL,0xFEB47708BECF2839LL,0x4137D46AEC0C4B11LL},{6UL,0xBEF892B325307FA7LL,18446744073709551613UL,6UL,0UL,0x477C1ABF5C45B0A5LL},{1UL,0x477C1ABF5C45B0A5LL,18446744073709551613UL,0UL,0x67FDEC6FB1FBB0D2LL,0x4137D46AEC0C4B11LL},{0xB94B20EC2074AF2CLL,0x477C1ABF5C45B0A5LL,0xFEB47708BECF2839LL,1UL,0UL,0x32F01B1219F258C5LL},{0xB94B20EC2074AF2CLL,0xBEF892B325307FA7LL,18446744073709551612UL,0UL,0xFEB47708BECF2839LL,0x32F01B1219F258C5LL},{1UL,0x4137D46AEC0C4B11LL,0xFEB47708BECF2839LL,6UL,0xFEB47708BECF2839LL,0x4137D46AEC0C4B11LL}},{{6UL,0xBEF892B325307FA7LL,18446744073709551613UL,6UL,0UL,0x477C1ABF5C45B0A5LL},{1UL,0x477C1ABF5C45B0A5LL,18446744073709551613UL,0UL,0x67FDEC6FB1FBB0D2LL,0x4137D46AEC0C4B11LL},{0xB94B20EC2074AF2CLL,0x477C1ABF5C45B0A5LL,0xFEB47708BECF2839LL,1UL,0UL,0x32F01B1219F258C5LL},{0xB94B20EC2074AF2CLL,0xBEF892B325307FA7LL,18446744073709551612UL,0UL,0xFEB47708BECF2839LL,0x32F01B1219F258C5LL},{1UL,0x4137D46AEC0C4B11LL,0xFEB47708BECF2839LL,6UL,0xFEB47708BECF2839LL,0x4137D46AEC0C4B11LL},{6UL,0xBEF892B325307FA7LL,18446744073709551613UL,6UL,0UL,0x477C1ABF5C45B0A5LL}},{{1UL,0x477C1ABF5C45B0A5LL,18446744073709551613UL,0UL,0x67FDEC6FB1FBB0D2LL,0x4137D46AEC0C4B11LL},{0xB94B20EC2074AF2CLL,0x477C1ABF5C45B0A5LL,0xFEB47708BECF2839LL,1UL,0UL,0x32F01B1219F258C5LL},{0xB94B20EC2074AF2CLL,0xBEF892B325307FA7LL,18446744073709551612UL,0UL,0xFEB47708BECF2839LL,0x32F01B1219F258C5LL},{1UL,0x4137D46AEC0C4B11LL,0xFEB47708BECF2839LL,6UL,0xFEB47708BECF2839LL,0x4137D46AEC0C4B11LL},{6UL,0xBEF892B325307FA7LL,0x01C3BC3ADFC778D1LL,0xBEF892B325307FA7LL,0x89A970B3D0A17224LL,0x180BFCBB2898A9BDLL},{0xFEB47708BECF2839LL,0x180BFCBB2898A9BDLL,0x01C3BC3ADFC778D1LL,0x32F01B1219F258C5LL,18446744073709551613UL,0xAE0BB5E55A7C11D1LL}},{{18446744073709551613UL,0x180BFCBB2898A9BDLL,0x820C050E552FE735LL,18446744073709551615UL,0x89A970B3D0A17224LL,1UL},{18446744073709551613UL,0x0B9AA7342975F711LL,1UL,0x32F01B1219F258C5LL,0x820C050E552FE735LL,1UL},{0xFEB47708BECF2839LL,0xAE0BB5E55A7C11D1LL,0x820C050E552FE735LL,0xBEF892B325307FA7LL,0x820C050E552FE735LL,0xAE0BB5E55A7C11D1LL},{18446744073709551612UL,0x0B9AA7342975F711LL,0x01C3BC3ADFC778D1LL,0xBEF892B325307FA7LL,0x89A970B3D0A17224LL,0x180BFCBB2898A9BDLL},{0xFEB47708BECF2839LL,0x180BFCBB2898A9BDLL,0x01C3BC3ADFC778D1LL,0x32F01B1219F258C5LL,18446744073709551613UL,0xAE0BB5E55A7C11D1LL},{18446744073709551613UL,0x180BFCBB2898A9BDLL,0x820C050E552FE735LL,18446744073709551615UL,0x89A970B3D0A17224LL,1UL}},{{18446744073709551613UL,0x0B9AA7342975F711LL,1UL,0x32F01B1219F258C5LL,0x820C050E552FE735LL,1UL},{0xFEB47708BECF2839LL,0xAE0BB5E55A7C11D1LL,0x820C050E552FE735LL,0xBEF892B325307FA7LL,0x820C050E552FE735LL,0xAE0BB5E55A7C11D1LL},{18446744073709551612UL,0x0B9AA7342975F711LL,0x01C3BC3ADFC778D1LL,0xBEF892B325307FA7LL,0x89A970B3D0A17224LL,0x180BFCBB2898A9BDLL},{0xFEB47708BECF2839LL,0x180BFCBB2898A9BDLL,0x01C3BC3ADFC778D1LL,0x32F01B1219F258C5LL,18446744073709551613UL,0xAE0BB5E55A7C11D1LL},{18446744073709551613UL,0x180BFCBB2898A9BDLL,0x820C050E552FE735LL,18446744073709551615UL,0x89A970B3D0A17224LL,1UL},{18446744073709551613UL,0x0B9AA7342975F711LL,1UL,0x32F01B1219F258C5LL,0x820C050E552FE735LL,1UL}}};
static volatile uint64_t *g_1745 = &g_1746[4][4][2];
static volatile uint64_t **g_1744[3][2][1] = {{{&g_1745},{(void*)0}},{{&g_1745},{(void*)0}},{{&g_1745},{(void*)0}}};
static uint8_t g_1792 = 0xDBL;
static int32_t **g_1827 = (void*)0;
static int32_t ***g_1826 = &g_1827;
static int16_t g_1913[7][2] = {{0x90C8L,0x90C8L},{0x90C8L,0x90C8L},{0x90C8L,0x90C8L},{0x90C8L,0x90C8L},{0x90C8L,0x90C8L},{0x90C8L,0x90C8L},{0x90C8L,0x90C8L}};
static const int16_t *** const *g_1923 = (void*)0;
static int32_t g_1974[6][6][5] = {{{1L,0xEEE9F640L,(-3L),(-3L),0xEEE9F640L},{2L,9L,(-1L),0xEEE9F640L,7L},{9L,(-3L),(-1L),1L,(-1L)},{7L,7L,(-3L),2L,0xDDAC85E2L},{9L,0xDDAC85E2L,1L,2L,2L},{2L,0x590AD85EL,2L,1L,0x9F018CA5L}},{{1L,0xDDAC85E2L,9L,0xEEE9F640L,0x9F018CA5L},{(-3L),7L,7L,(-3L),2L},{(-1L),(-3L),9L,0x9F018CA5L,0xDDAC85E2L},{(-1L),9L,2L,9L,(-1L)},{(-3L),0xEEE9F640L,1L,0x9F018CA5L,7L},{1L,0xEEE9F640L,(-3L),(-3L),0xEEE9F640L}},{{2L,9L,(-1L),0xEEE9F640L,7L},{9L,(-3L),(-1L),1L,(-1L)},{7L,7L,(-3L),2L,0xDDAC85E2L},{9L,0xDDAC85E2L,1L,2L,2L},{2L,0x590AD85EL,2L,1L,0x9F018CA5L},{1L,0xDDAC85E2L,9L,0xEEE9F640L,0xDDAC85E2L}},{{7L,1L,1L,7L,0xEEE9F640L},{1L,7L,0x590AD85EL,0xDDAC85E2L,(-1L)},{1L,0x590AD85EL,0xEEE9F640L,0x590AD85EL,1L},{7L,(-3L),2L,0xDDAC85E2L,1L},{2L,(-3L),7L,7L,(-3L)},{0xEEE9F640L,0x590AD85EL,1L,(-3L),1L}},{{0x590AD85EL,7L,1L,9L,1L},{1L,1L,7L,0xEEE9F640L,(-1L)},{0x590AD85EL,(-1L),2L,0xEEE9F640L,0xEEE9F640L},{0xEEE9F640L,0x9F018CA5L,0xEEE9F640L,9L,0xDDAC85E2L},{2L,(-1L),0x590AD85EL,(-3L),0xDDAC85E2L},{7L,1L,1L,7L,0xEEE9F640L}},{{1L,7L,0x590AD85EL,0xDDAC85E2L,(-1L)},{1L,0x590AD85EL,0xEEE9F640L,0x590AD85EL,1L},{7L,(-3L),2L,0xDDAC85E2L,1L},{2L,(-3L),7L,7L,(-3L)},{0xEEE9F640L,0x590AD85EL,1L,(-3L),1L},{0x590AD85EL,7L,1L,9L,1L}}};
static int64_t *****g_1989 = (void*)0;
static int32_t *g_2014 = &g_29;
static const int32_t g_2016 = (-1L);
static const int32_t *g_2015 = &g_2016;
static int32_t **g_2060[4][4][7] = {{{&g_271,&g_1099,&g_2014,&g_2014,&g_1099,&g_1099,(void*)0},{&g_1099,&g_1099,(void*)0,(void*)0,&g_1099,&g_1099,&g_2014},{&g_1099,&g_1099,(void*)0,&g_2014,&g_1099,(void*)0,&g_271},{&g_2014,&g_1099,&g_2014,&g_2014,&g_2014,&g_2014,&g_1099}},{{(void*)0,&g_1099,&g_1099,&g_1099,&g_1099,&g_1099,(void*)0},{(void*)0,&g_1099,&g_1099,&g_2014,&g_2014,&g_2014,&g_2014},{&g_2014,&g_1099,&g_271,&g_1099,&g_2014,(void*)0,&g_271},{&g_271,&g_2014,&g_1099,&g_2014,&g_2014,&g_1099,&g_2014}},{{&g_2014,&g_1099,&g_1099,&g_1099,&g_271,&g_1099,&g_271},{&g_2014,&g_271,&g_2014,&g_271,&g_2014,&g_1099,&g_2014},{(void*)0,(void*)0,(void*)0,&g_1099,&g_271,&g_1099,(void*)0},{&g_2014,&g_2014,(void*)0,&g_2014,&g_2014,&g_2014,&g_1099}},{{(void*)0,&g_1099,&g_2014,&g_1099,&g_1099,&g_2014,&g_271},{&g_2014,(void*)0,&g_271,&g_2014,&g_2014,&g_2014,&g_2014},{&g_2014,&g_2014,&g_1099,&g_1099,&g_1099,&g_2014,&g_2014},{&g_1099,&g_2014,&g_1099,&g_271,&g_1099,&g_2014,&g_1099}}};
static const uint8_t g_2062 = 0x7CL;
static const int32_t ** volatile g_2065 = (void*)0;
static const int32_t ** volatile g_2066 = &g_2015;
static volatile uint16_t g_2114 = 65535UL;



static uint16_t  func_1(void);
static uint32_t  func_4(int8_t  p_5, int32_t  p_6, uint8_t  p_7, uint8_t  p_8, int32_t  p_9);
static const uint8_t  func_15(int16_t  p_16);
static int32_t * func_32(int32_t * p_33, uint16_t  p_34, uint32_t  p_35, int8_t  p_36, int32_t * p_37);
static int16_t  func_46(int32_t  p_47, int8_t  p_48, const int32_t * p_49);
static int32_t * func_64(int8_t  p_65, int32_t  p_66);
static int8_t  func_69(uint16_t  p_70, int32_t  p_71);
static uint16_t  func_72(uint16_t * p_73, int32_t * p_74, uint32_t  p_75);




static uint16_t  func_1(void)
{ 
    const uint32_t l_1070[1] = {1UL};
    const int16_t *l_1073[3];
    const int16_t **l_1072 = &l_1073[1];
    const int16_t ***l_1071 = &l_1072;
    int32_t *l_1657[5][7] = {{&g_768,&g_768,&g_817,&g_1490[5],&g_1490[5],&g_817,&g_768},{&g_29,&g_18,&g_29,(void*)0,(void*)0,&g_29,&g_18},{&g_768,&g_768,&g_817,&g_1490[5],&g_1490[5],&g_817,&g_768},{&g_29,&g_18,&g_29,(void*)0,(void*)0,&g_29,&g_18},{&g_768,&g_768,&g_817,&g_1490[5],&g_1490[5],&g_817,&g_768}};
    uint8_t l_1658 = 1UL;
    uint16_t *l_1671 = &g_52;
    uint32_t *l_1687 = &g_457;
    const int16_t * const * const *l_1688 = &g_1652;
    int32_t l_1689 = 8L;
    int16_t *l_1690[7][7] = {{&g_152,&g_943,&g_152,&g_943,&g_152,&g_943,&g_152},{&g_152,&g_152,&g_152,&g_152,&g_152,&g_152,&g_152},{&g_943,&g_943,&g_943,&g_943,&g_943,&g_943,&g_943},{&g_152,&g_152,&g_152,&g_152,&g_152,&g_152,&g_152},{&g_152,&g_943,&g_152,&g_943,&g_152,&g_943,&g_152},{&g_152,&g_152,&g_152,&g_152,&g_152,&g_152,&g_152},{&g_943,&g_943,&g_943,&g_943,&g_943,&g_943,&g_943}};
    int8_t l_1691 = (-1L);
    int32_t l_1692[6][6][5] = {{{4L,(-3L),0xC7BB45A1L,0x60256301L,(-1L)},{8L,8L,0xFEE73A40L,1L,0x322CAA3CL},{(-1L),(-3L),0xEA49CD6AL,(-3L),(-1L)},{0x322CAA3CL,1L,0xFEE73A40L,8L,8L},{(-1L),0x60256301L,0xC7BB45A1L,(-3L),4L},{8L,1L,1L,1L,8L}},{{4L,(-3L),0xC7BB45A1L,0x60256301L,(-1L)},{8L,8L,0xFEE73A40L,1L,0x322CAA3CL},{(-1L),(-3L),0xEA49CD6AL,(-3L),(-1L)},{0x322CAA3CL,1L,0xFEE73A40L,8L,8L},{(-1L),0x60256301L,0xC7BB45A1L,(-3L),4L},{8L,1L,1L,1L,8L}},{{4L,(-3L),0xC7BB45A1L,0x60256301L,(-1L)},{8L,8L,0xFEE73A40L,1L,0x322CAA3CL},{(-1L),(-3L),0xEA49CD6AL,(-3L),(-1L)},{0x322CAA3CL,1L,0xFEE73A40L,8L,8L},{(-1L),0x60256301L,0xC7BB45A1L,(-3L),4L},{8L,1L,1L,1L,8L}},{{4L,(-3L),0xC7BB45A1L,0x60256301L,0x60256301L},{8L,1L,(-1L),(-8L),1L},{0x60256301L,(-1L),0x263F46ACL,(-1L),0x60256301L},{1L,(-8L),(-1L),1L,8L},{0x60256301L,0x77DB47A4L,0L,(-1L),(-1L)},{8L,(-8L),0xBAC60A43L,(-8L),8L}},{{(-1L),(-1L),0L,0x77DB47A4L,0x60256301L},{8L,1L,(-1L),(-8L),1L},{0x60256301L,(-1L),0x263F46ACL,(-1L),0x60256301L},{1L,(-8L),(-1L),1L,8L},{0x60256301L,0x77DB47A4L,0L,(-1L),(-1L)},{8L,(-8L),0xBAC60A43L,(-8L),8L}},{{(-1L),(-1L),0L,0x77DB47A4L,0x60256301L},{8L,1L,(-1L),(-8L),1L},{0x60256301L,(-1L),0x263F46ACL,(-1L),0x60256301L},{1L,(-8L),(-1L),1L,8L},{0x60256301L,0x77DB47A4L,0L,(-1L),(-1L)},{8L,(-8L),0xBAC60A43L,(-8L),8L}}};
    uint8_t **l_1693 = &g_1416;
    uint32_t l_1694 = 0x7EBB3796L;
    uint8_t l_1695 = 252UL;
    uint32_t *l_1696 = &g_1697;
    int32_t l_1698 = 0xDA35BB72L;
    int8_t l_1699 = 0x4BL;
    uint64_t l_1706 = 1UL;
    int64_t *l_1714 = &g_363[0][0];
    int8_t *l_1715 = &g_230;
    int64_t l_1716 = (-10L);
    int16_t l_1717 = 0x3AADL;
    uint16_t *l_1718 = (void*)0;
    uint16_t *l_1719 = &g_56;
    uint64_t *l_1720 = (void*)0;
    uint64_t *l_1721 = &g_1722;
    uint16_t *l_1723 = &g_1724[3];
    uint16_t *l_1725 = (void*)0;
    uint32_t l_1726 = 5UL;
    const uint32_t l_1727 = 0x00EA76EEL;
    int32_t l_1752 = (-1L);
    const int16_t l_1805 = 0L;
    const int32_t ** const *l_1825 = (void*)0;
    uint16_t l_1840 = 0x17C4L;
    int32_t l_1843 = 0x19951BA4L;
    int64_t l_1903 = 0L;
    uint64_t l_1911 = 4UL;
    uint16_t l_1924 = 65528UL;
    uint8_t l_1928 = 0xF9L;
    int8_t l_1929 = (-7L);
    uint64_t l_1986 = 1UL;
    int32_t ***l_2034 = &g_270;
    int32_t ***l_2035 = &g_270;
    int64_t l_2061 = 0xE7BFC067DC141A6ALL;
    uint8_t l_2063 = 0x8CL;
    int8_t l_2067[2];
    int64_t l_2112 = 0x2ACC91498D841130LL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1073[i] = &g_152;
    for (i = 0; i < 2; i++)
        l_2067[i] = 2L;
    return (***l_2035);
}



static uint32_t  func_4(int8_t  p_5, int32_t  p_6, uint8_t  p_7, uint8_t  p_8, int32_t  p_9)
{ 
    uint32_t l_1076 = 0xF2739003L;
    int32_t l_1077[3];
    uint16_t *l_1084[6][7][3] = {{{&g_52,&g_56,&g_56},{(void*)0,&g_52,(void*)0},{&g_52,&g_52,(void*)0},{(void*)0,&g_52,&g_52},{&g_52,&g_56,&g_56},{&g_56,&g_52,&g_56},{&g_56,&g_52,&g_56}},{{&g_56,&g_52,&g_56},{&g_56,&g_52,&g_56},{&g_52,&g_52,&g_56},{&g_56,&g_56,&g_52},{&g_56,&g_52,(void*)0},{(void*)0,&g_56,(void*)0},{&g_56,&g_52,&g_56}},{{&g_56,(void*)0,&g_52},{&g_52,&g_56,&g_52},{&g_56,(void*)0,&g_52},{&g_56,(void*)0,&g_52},{&g_56,&g_56,&g_56},{&g_56,(void*)0,&g_56},{&g_52,&g_52,&g_56}},{{(void*)0,&g_56,&g_52},{&g_52,&g_52,&g_56},{(void*)0,&g_56,&g_56},{&g_52,&g_52,&g_56},{&g_52,&g_52,&g_52},{&g_56,&g_52,&g_52},{&g_56,&g_52,&g_52}},{{&g_52,&g_52,&g_52},{&g_52,&g_56,&g_56},{(void*)0,&g_52,(void*)0},{&g_52,&g_52,(void*)0},{(void*)0,&g_52,&g_52},{&g_52,&g_56,&g_56},{&g_56,&g_52,(void*)0}},{{(void*)0,(void*)0,&g_52},{&g_56,&g_52,&g_52},{(void*)0,&g_56,(void*)0},{&g_56,&g_56,(void*)0},{&g_52,&g_52,&g_52},{&g_56,&g_56,(void*)0},{&g_52,&g_56,&g_56}}};
    int32_t l_1085 = 0x6C506E17L;
    int32_t l_1086 = 0L;
    int32_t l_1087[3];
    int32_t l_1088 = 0x298E23A2L;
    int32_t l_1089 = (-6L);
    int8_t l_1090 = 0x6EL;
    int8_t l_1091 = 0xB1L;
    int32_t l_1092 = 0xD2A6F11FL;
    uint64_t l_1093 = 0xC1819CD072A24BC2LL;
    uint8_t *l_1097[1];
    uint8_t **l_1096 = &l_1097[0];
    int64_t *l_1194 = &g_363[5][0];
    uint16_t l_1215 = 0xDDB0L;
    uint32_t l_1216 = 4294967295UL;
    int32_t **l_1246 = &g_271;
    uint16_t l_1265[6][4][5] = {{{0xEF07L,1UL,1UL,1UL,0xEF07L},{0x6F52L,0UL,0x2339L,0xB9F5L,0xFAFFL},{65535UL,65535UL,65535UL,65535UL,65535UL},{65528UL,0xE160L,8UL,0UL,0xFAFFL}},{{1UL,65535UL,0xEF07L,0x6183L,0xEF07L},{0xFAFFL,0xFAFFL,0x6F52L,65528UL,0x5D58L},{1UL,0x1840L,65535UL,1UL,1UL},{65528UL,0x61C7L,65528UL,0xB965L,0xB9F5L}},{{65535UL,0x1840L,1UL,65535UL,0x49B8L},{0x6F52L,0xFAFFL,0xFAFFL,0x6F52L,65528UL},{0xEF07L,65535UL,1UL,0x49B8L,0x1840L},{8UL,0xE160L,65528UL,0xE160L,8UL}},{{65535UL,65535UL,65535UL,0x49B8L,0UL},{0x2339L,0UL,0x6F52L,0x6F52L,0UL},{1UL,1UL,0xEF07L,65535UL,0UL},{0xE160L,0x6F52L,8UL,0xB965L,8UL}},{{0UL,0UL,65535UL,1UL,0x1840L},{0xE160L,0x5D58L,0x2339L,65528UL,65528UL},{1UL,0x7284L,1UL,0x6183L,0x49B8L},{0x2339L,0x5D58L,0xE160L,0UL,0xB9F5L}},{{65535UL,0UL,0UL,65535UL,1UL},{8UL,0x6F52L,0xE160L,0xB9F5L,0x5D58L},{0xEF07L,1UL,1UL,1UL,0xEF07L},{0x6F52L,0UL,0x2339L,0xB9F5L,0xFAFFL}}};
    uint64_t l_1268[2];
    int32_t ** const *l_1324 = &l_1246;
    int32_t ** const **l_1323 = &l_1324;
    int32_t *l_1365 = &g_768;
    int32_t *l_1375 = &g_29;
    int32_t *** const *l_1385 = &g_269;
    int32_t *** const **l_1384[5][1] = {{&l_1385},{&l_1385},{&l_1385},{&l_1385},{&l_1385}};
    int16_t l_1438[7][2][6] = {{{0L,0L,0L,0L,0x5C84L,0L},{0L,0x5C84L,0L,0L,0L,0L}},{{0x2712L,0x2712L,0L,0x9236L,0L,0x2712L},{0L,0x5C84L,0x9236L,0x9236L,0x5C84L,0L}},{{0x2712L,0L,0x9236L,0L,0x2712L,0x2712L},{0L,0L,0L,0L,0x5C84L,0L}},{{0L,0x5C84L,0L,0L,0L,0L},{0x2712L,0x2712L,0L,0x5C84L,0L,0L}},{{0L,0x2712L,0x5C84L,0x5C84L,0x2712L,0L},{0L,0L,0x5C84L,0L,0L,0L}},{{0x9236L,0L,0L,0x9236L,0x2712L,0x9236L},{0x9236L,0x2712L,0x9236L,0L,0L,0x9236L}},{{0L,0L,0L,0x5C84L,0L,0L},{0L,0x2712L,0x5C84L,0x5C84L,0x2712L,0L}}};
    int64_t **l_1512 = &l_1194;
    int64_t **l_1513 = (void*)0;
    int8_t l_1625 = 0xFAL;
    int8_t l_1628[2];
    int32_t l_1632 = 0x8C0A70FBL;
    volatile int32_t ** volatile *l_1639 = &g_121;
    int32_t l_1640[3];
    int16_t * const *l_1649 = &g_752[0];
    int16_t * const * const *l_1648 = &l_1649;
    int16_t * const * const **l_1647 = &l_1648;
    const int16_t * const ****l_1654 = &g_1650;
    uint64_t *l_1656 = &l_1268[0];
    uint64_t **l_1655 = &l_1656;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1077[i] = 0x9831F392L;
    for (i = 0; i < 3; i++)
        l_1087[i] = 5L;
    for (i = 0; i < 1; i++)
        l_1097[i] = &g_231;
    for (i = 0; i < 2; i++)
        l_1268[i] = 18446744073709551615UL;
    for (i = 0; i < 2; i++)
        l_1628[i] = (-1L);
    for (i = 0; i < 3; i++)
        l_1640[i] = 0xA3F4B802L;
    if (((l_1077[0] |= (safe_div_func_int64_t_s_s(l_1076, (*g_740)))) <= (safe_mul_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(0x47L, 0x06L)), ((((safe_lshift_func_int16_t_s_u(p_9, 10)) | (l_1087[2] ^= (l_1093++))) , ((p_9 | (l_1096 == &l_1097[0])) || p_7)) & l_1090)))))
    { 
        int32_t *l_1100 = (void*)0;
        int32_t l_1114 = 0xEB505029L;
        int32_t l_1123[3][3][5] = {{{0xBC1050E5L,0xDD3D1CDAL,0xDD3D1CDAL,0xBC1050E5L,(-1L)},{0xBC1050E5L,0xD24DC2D1L,(-1L),(-1L),0xD24DC2D1L},{(-1L),0xDD3D1CDAL,(-1L),0x5150E339L,0x5150E339L}},{{0xDD3D1CDAL,(-1L),0xDD3D1CDAL,(-1L),0x5150E339L},{0xD24DC2D1L,0xBC1050E5L,0x5150E339L,0xBC1050E5L,0xD24DC2D1L},{0xDD3D1CDAL,0xBC1050E5L,(-1L),0xD24DC2D1L,(-1L)}},{{(-1L),(-1L),0x5150E339L,0xD24DC2D1L,1L},{0xBC1050E5L,0xDD3D1CDAL,0xDD3D1CDAL,0xBC1050E5L,(-1L)},{0xBC1050E5L,0xD24DC2D1L,(-1L),(-1L),0xD24DC2D1L}}};
        uint16_t l_1151 = 0xFF80L;
        int32_t l_1179 = (-10L);
        int i, j, k;
        (*g_1098) = ((*g_270) = &l_1087[1]);
        for (p_5 = 2; (p_5 >= 0); p_5 -= 1)
        { 
            for (l_1092 = 0; (l_1092 <= 2); l_1092 += 1)
            { 
                int32_t *l_1101 = &l_1087[2];
                l_1101 = l_1100;
            }
        }
        for (l_1076 = 0; (l_1076 >= 52); l_1076 = safe_add_func_uint64_t_u_u(l_1076, 9))
        { 
            uint32_t l_1105 = 18446744073709551615UL;
            const int16_t *l_1110[3];
            int32_t l_1116 = (-1L);
            int32_t l_1117 = 1L;
            int32_t l_1118 = 0xB8A36FDDL;
            int32_t l_1119[3];
            uint32_t l_1129 = 0x9BD7CA51L;
            uint32_t l_1155 = 0x06AE1D83L;
            int32_t *l_1178[5][7][3] = {{{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118}},{{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29}},{{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118}},{{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29}},{{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118},{&l_1086,&l_1123[1][1][4],&g_29},{&g_29,&l_1118,&l_1118}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1110[i] = &g_249;
            for (i = 0; i < 3; i++)
                l_1119[i] = 0xD86142D2L;
            for (g_615 = 2; (g_615 >= 0); g_615 -= 1)
            { 
                int16_t *l_1104[7][1][1] = {{{&g_152}},{{&g_249}},{{&g_152}},{{&g_152}},{{&g_249}},{{&g_152}},{{&g_152}}};
                int32_t l_1115 = 0xFAAF216DL;
                int32_t l_1121 = 0x995D4F85L;
                int32_t l_1122 = (-1L);
                uint32_t l_1124 = 0UL;
                int32_t *l_1127 = &g_18;
                int32_t *l_1128[4][3] = {{&l_1077[1],&l_1087[2],&l_1077[1]},{&g_768,&l_1115,&l_1122},{&g_768,&g_768,&l_1115},{&l_1077[1],&l_1115,&l_1115}};
                int i, j, k;
                if (((l_1105 = (-1L)) <= (safe_div_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(((g_363[5][0] = ((p_9 , l_1110[2]) != (void*)0)) > p_6), 0x9E82L)), p_9))))
                { 
                    if (p_6)
                        break;
                }
                else
                { 
                    int32_t *l_1111 = &g_817;
                    int32_t *l_1112 = &l_1087[0];
                    int32_t *l_1113[7][7][3] = {{{&l_1085,&l_1092,&l_1092},{&g_29,&l_1077[0],&g_29},{&l_1087[1],&l_1092,&l_1086},{&l_1085,(void*)0,&l_1086},{(void*)0,&l_1077[1],&l_1086},{&g_768,(void*)0,&g_817},{&g_817,&l_1086,&g_768}},{{&l_1092,&g_733,&l_1085},{&g_768,&g_768,&l_1092},{&g_768,(void*)0,&g_817},{&l_1092,&l_1087[1],&l_1092},{&g_817,&g_18,&l_1086},{&g_768,&l_1085,&g_18},{(void*)0,&g_29,&g_29}},{{&l_1085,&l_1092,&l_1077[0]},{&l_1087[1],&l_1092,&g_29},{&g_29,&g_29,&g_29},{&l_1085,&l_1077[1],(void*)0},{&l_1077[0],&g_768,&l_1087[1]},{&l_1077[0],&l_1085,&g_733},{&g_733,&g_768,(void*)0}},{{&l_1077[0],&l_1085,&l_1087[2]},{(void*)0,&g_768,&l_1077[1]},{&l_1077[0],&l_1077[1],(void*)0},{&g_733,&g_29,&l_1092},{&l_1077[0],&l_1092,&l_1077[0]},{&g_18,&l_1092,&g_733},{(void*)0,&g_29,&l_1077[1]}},{{&l_1077[1],&l_1085,&l_1085},{(void*)0,&g_18,(void*)0},{&l_1087[2],&l_1087[1],&l_1077[0]},{&l_1085,(void*)0,&l_1077[0]},{&g_29,&g_768,&l_1077[0]},{(void*)0,&g_733,&l_1077[0]},{&g_733,&l_1086,(void*)0}},{{&g_817,(void*)0,&l_1085},{&g_733,&l_1077[1],&l_1077[1]},{(void*)0,(void*)0,&g_733},{&g_18,&l_1092,&l_1077[0]},{&l_1092,&l_1077[0],&l_1092},{(void*)0,&l_1092,(void*)0},{&l_1086,&g_817,&l_1077[1]}},{{&g_29,&l_1092,&l_1087[2]},{&l_1092,(void*)0,(void*)0},{&l_1092,&l_1077[1],&g_733},{&l_1092,(void*)0,&l_1087[1]},{&g_29,&l_1077[2],(void*)0},{&l_1086,&g_733,&g_29},{(void*)0,&g_733,&g_29}}};
                    int64_t l_1120 = 0xA42A16289A716512LL;
                    int i, j, k;
                    l_1124--;
                }
                l_1129++;
            }
            if (p_8)
                break;
            for (l_1085 = 26; (l_1085 == (-15)); l_1085 = safe_sub_func_int32_t_s_s(l_1085, 2))
            { 
                const uint32_t l_1141[7] = {0xB23EC73CL,0xB23EC73CL,0xB23EC73CL,0xB23EC73CL,0xB23EC73CL,0xB23EC73CL,0xB23EC73CL};
                int64_t *l_1147 = &g_363[5][0];
                int64_t ** const l_1146 = &l_1147;
                int64_t ** const *l_1145 = &l_1146;
                int64_t ** const **l_1144[4][1][5] = {{{&l_1145,&l_1145,&l_1145,&l_1145,&l_1145}},{{(void*)0,(void*)0,(void*)0,&l_1145,(void*)0}},{{&l_1145,&l_1145,&l_1145,&l_1145,&l_1145}},{{(void*)0,(void*)0,(void*)0,&l_1145,&l_1145}}};
                int32_t l_1164 = 0L;
                int32_t l_1165 = (-4L);
                int32_t l_1166 = 0L;
                int32_t l_1167 = 0x86EB66FFL;
                int32_t l_1168 = 0x8E587DF2L;
                int32_t l_1169 = (-8L);
                int32_t l_1170 = 1L;
                int16_t l_1171 = (-1L);
                int32_t l_1172 = 0x22812D4EL;
                int32_t l_1173 = 0L;
                int32_t l_1174 = (-1L);
                int i, j, k;
                if ((safe_lshift_func_uint8_t_u_u((safe_unary_minus_func_uint8_t_u(((l_1119[0] = ((**g_791) >= ((void*)0 != l_1084[0][3][0]))) , ((l_1105 || (((safe_mul_func_uint16_t_u_u(((safe_add_func_int64_t_s_s(l_1141[6], (safe_lshift_func_uint16_t_u_s(((g_1148 = (void*)0) == (void*)0), p_5)))) <= p_7), l_1151)) <= 4L) , p_7)) & 6UL)))), (*g_792))))
                { 
                    int16_t *l_1154 = &g_152;
                    int32_t l_1156 = 0x494060CBL;
                    int32_t **l_1157 = &l_1100;
                    (*l_1157) = ((*g_1098) = (((safe_sub_func_int16_t_s_s(((*l_1154) |= (0x1436L > l_1141[6])), l_1155)) | l_1156) , ((*g_270) = &p_6)));
                    if (l_1141[6])
                        break;
                }
                else
                { 
                    int8_t *l_1161 = (void*)0;
                    int8_t *l_1162 = &g_230;
                    int32_t *l_1163[6] = {&l_1117,&l_1117,&l_1117,&l_1117,&l_1117,&l_1117};
                    uint16_t l_1175 = 0UL;
                    int i;
                    if (p_7)
                        break;
                    (*g_1099) = (((*l_1162) |= (l_1087[2] >= ((!p_5) >= 0UL))) == p_7);
                    ++l_1175;
                    return (*g_669);
                }
                for (p_8 = 0; (p_8 <= 2); p_8 += 1)
                { 
                    int i, j, k;
                    (**g_269) = &l_1123[p_8][p_8][(p_8 + 2)];
                }
            }
            g_1180++;
            for (l_1155 = 22; (l_1155 <= 23); l_1155 = safe_add_func_int64_t_s_s(l_1155, 8))
            { 
                int32_t l_1185[3][3][1] = {{{1L},{8L},{8L}},{{1L},{8L},{8L}},{{1L},{8L},{8L}}};
                int i, j, k;
                if (l_1185[2][2][0])
                    break;
            }
        }
    }
    else
    { 
        uint32_t l_1191 = 9UL;
        int32_t *l_1195 = &l_1077[0];
        int32_t l_1267 = 0x66399D26L;
        const uint32_t l_1280 = 18446744073709551612UL;
        int32_t ***** const l_1290[5][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
        uint16_t l_1374 = 0UL;
        uint8_t *l_1417 = &g_231;
        uint64_t l_1441 = 18446744073709551615UL;
        int64_t *l_1468 = (void*)0;
        uint32_t l_1475 = 0UL;
        uint16_t l_1479 = 0xF282L;
        uint8_t l_1484 = 252UL;
        uint32_t l_1485 = 18446744073709551615UL;
        int32_t * const l_1489 = &g_1490[1];
        int32_t * const * const l_1488 = &l_1489;
        int32_t * const * const *l_1487 = &l_1488;
        int32_t * const * const **l_1486 = &l_1487;
        int64_t **l_1510[7][4][4] = {{{&l_1194,&l_1194,&l_1194,&l_1194},{(void*)0,&l_1194,(void*)0,&l_1194},{(void*)0,&l_1194,&l_1194,(void*)0},{&l_1194,&l_1194,&l_1194,&l_1194}},{{&l_1194,&l_1194,&l_1194,&l_1194},{&l_1194,&l_1194,&l_1194,&l_1194},{(void*)0,&l_1194,(void*)0,&l_1194},{(void*)0,&l_1194,&l_1194,(void*)0}},{{&l_1194,&l_1194,&l_1194,&l_1194},{&l_1194,&l_1194,&l_1194,&l_1194},{&l_1194,&l_1194,&l_1194,&l_1194},{(void*)0,&l_1194,(void*)0,&l_1194}},{{(void*)0,&l_1194,&l_1194,(void*)0},{&l_1194,&l_1194,&l_1194,&l_1194},{&l_1194,&l_1194,&l_1194,&l_1194},{&l_1194,&l_1194,&l_1194,&l_1194}},{{(void*)0,&l_1194,(void*)0,&l_1194},{(void*)0,&l_1194,&l_1194,(void*)0},{&l_1194,&l_1194,&l_1194,&l_1194},{&l_1194,&l_1194,&l_1194,&l_1194}},{{&l_1194,&l_1194,&l_1194,&l_1194},{(void*)0,&l_1194,(void*)0,&l_1194},{(void*)0,&l_1194,&l_1194,(void*)0},{&l_1194,&l_1194,&l_1194,&l_1194}},{{&l_1194,&l_1194,&l_1194,&l_1194},{&l_1194,&l_1194,&l_1194,&l_1194},{(void*)0,&l_1194,(void*)0,&l_1194},{(void*)0,&l_1194,&l_1194,(void*)0}}};
        int32_t l_1528 = 0x243F3701L;
        int32_t l_1557 = 0L;
        uint16_t ***l_1566 = &g_143[3][1][6];
        int32_t l_1634[5][5] = {{0xAFEB1891L,1L,1L,0xAFEB1891L,1L},{0x5CBADAB3L,0x5CBADAB3L,0xD34329DDL,0x5CBADAB3L,0x5CBADAB3L},{1L,0xAFEB1891L,1L,1L,0xAFEB1891L},{0x5CBADAB3L,(-10L),(-10L),0x5CBADAB3L,(-10L)},{0xAFEB1891L,0xAFEB1891L,0x3F73ACD3L,0xAFEB1891L,0xAFEB1891L}};
        int64_t l_1635 = (-10L);
        uint32_t l_1636 = 0x0670D224L;
        int i, j, k;
        (*l_1195) &= (((safe_mul_func_uint8_t_u_u(((((*l_1194) &= ((safe_lshift_func_uint8_t_u_u(((((!((g_230 &= (((l_1191 > (((0x1EA4L != (((&p_7 != &p_8) , (safe_div_func_int16_t_s_s(((p_9 , l_1194) != (**g_1148)), p_7))) > l_1191)) == g_52) , l_1191)) <= l_1191) | p_9)) ^ (**g_791))) , 0xE705L) <= p_9) , p_9), p_9)) > (*g_271))) == p_8) , p_6), 0xB2L)) | (*g_792)) != p_6);
        for (g_176 = 0; (g_176 <= 2); g_176 += 1)
        { 
            uint64_t l_1199 = 0x305422CB165B04D6LL;
            int8_t l_1214[5][2] = {{0x2DL,0L},{(-1L),0xC2L},{0L,0xC2L},{(-1L),0L},{0x2DL,0x2DL}};
            uint64_t *l_1217 = &l_1093;
            uint64_t *l_1218 = &g_1219;
            uint16_t l_1220[5][1] = {{0x6AC5L},{7UL},{0x6AC5L},{7UL},{0x6AC5L}};
            int16_t l_1221 = 0xD400L;
            uint64_t *l_1222 = &l_1199;
            int32_t *l_1223 = &l_1086;
            uint16_t l_1289 = 0x0AB8L;
            int32_t ****l_1304 = &g_269;
            int32_t **l_1328 = &g_787;
            int32_t ** const *l_1327 = &l_1328;
            int32_t ** const ** const l_1326 = &l_1327;
            int32_t ** const ** const *l_1325 = &l_1326;
            uint16_t l_1387 = 5UL;
            uint16_t l_1407 = 0x99C7L;
            int32_t l_1436 = 0x6C135FD5L;
            int32_t l_1437[7][3] = {{0x5C8B086FL,0xB40BA6F1L,0xB40BA6F1L},{4L,0xC6F9A5ACL,4L},{0x5C8B086FL,0x5C8B086FL,0xB40BA6F1L},{0L,0xC6F9A5ACL,0L},{0x5C8B086FL,0xB40BA6F1L,0xB40BA6F1L},{4L,0xC6F9A5ACL,4L},{0x5C8B086FL,0x5C8B086FL,0xB40BA6F1L}};
            int i, j;
            (*l_1223) ^= (+(1L == ((*l_1222) = (0UL | ((*l_1194) = (safe_mod_func_int64_t_s_s((((l_1221 = ((l_1199 == (safe_mod_func_int32_t_s_s(((*g_1099) &= (safe_div_func_int8_t_s_s((((*l_1218) = ((*l_1217) = (l_1199 <= (l_1087[2] >= (safe_sub_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(((*l_1195) &= 0x35D5L), ((safe_add_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((l_1191 | l_1214[3][0]) , 0x59C75A36A891D325LL), l_1215)), p_8)) || 0x7449DC540969EF61LL))) < l_1087[2]), l_1076)), l_1216)))))) > 0x27CF3B69601956BCLL), g_594))), 2L))) <= l_1220[0][0])) , 0x32C821F8L) && (*g_669)), p_7)))))));
            for (l_1093 = 0; (l_1093 <= 2); l_1093 += 1)
            { 
                for (g_14 = 0; (g_14 <= 2); g_14 += 1)
                { 
                    return p_8;
                }
            }
            if (g_230)
                goto lbl_1470;
        }
        (*l_1365) &= (((~(p_7 && (safe_mul_func_uint16_t_u_u((((*g_669) ^ ((safe_sub_func_int32_t_s_s(p_8, (((safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(p_9, 10)), (*l_1195))) && (safe_sub_func_int8_t_s_s((((safe_mod_func_int8_t_s_s((+((-5L) & ((p_8 & p_8) < p_6))), (**l_1246))) | (**g_270)) > (-10L)), (**g_1415)))), 9)) & p_9) && (**g_270)))) , p_9)) >= 0xD1F292A663252A0ELL), p_9)))) , (****l_1385)) < p_8);
lbl_1470:
        (*l_1365) ^= (safe_div_func_uint8_t_u_u((((*g_270) = (**g_269)) != &p_9), (safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_u(((**g_1415) , g_249), 4)), ((g_1469 |= ((l_1468 == ((**g_1148) = l_1468)) , (*l_1375))) | (*l_1195))))));
        if (((0x97FFL >= (****l_1385)) > (((-2L) & (safe_rshift_func_uint8_t_u_u((l_1475 && (safe_unary_minus_func_int32_t_s((safe_mod_func_int64_t_s_s((((((*l_1486) = ((((l_1479 < (((*l_1375) = ((*l_1194) = ((**g_1415) == (safe_sub_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u(l_1484, l_1485)) , p_5), p_8))))) , (-1L))) | p_8) == p_5) , (void*)0)) == (*g_123)) || 0L) || p_5), p_8))))), p_5))) > (-8L))))
        { 
            int64_t **l_1509[4] = {&l_1468,&l_1468,&l_1468,&l_1468};
            int32_t l_1514 = 0x7A945D8BL;
            int32_t l_1519[3];
            int8_t l_1535 = 0x9CL;
            int16_t *l_1536 = &g_943;
            const uint64_t *l_1552 = &l_1268[1];
            const uint16_t *l_1569 = &l_1479;
            const uint16_t **l_1568 = &l_1569;
            const uint16_t ***l_1567 = &l_1568;
            uint16_t *l_1603 = &g_56;
            int i;
            for (i = 0; i < 3; i++)
                l_1519[i] = (-2L);
            (****l_1385) &= p_5;
            (***l_1385) = &p_9;
            for (l_1485 = 0; (l_1485 >= 13); ++l_1485)
            { 
                int64_t ***l_1511[3][1][7] = {{{(void*)0,&g_1296[2][2],(void*)0,&g_1296[2][2],(void*)0,(void*)0,&g_1296[2][2]}},{{(void*)0,(void*)0,(void*)0,&l_1509[1],&l_1509[1],(void*)0,(void*)0}},{{&g_1296[2][2],(void*)0,(void*)0,(void*)0,(void*)0,&g_1296[2][2],(void*)0}}};
                uint32_t *l_1515[2][2][5] = {{{&l_1076,&l_1076,&l_1216,&l_1216,&l_1076},{&l_1076,(void*)0,&l_1076,(void*)0,&l_1076}},{{&l_1076,&l_1216,&l_1216,&l_1076,&l_1076},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
                int32_t l_1516 = 0xC9F0F93DL;
                int64_t l_1517 = 5L;
                uint32_t *l_1518 = &l_1191;
                int i, j, k;
                l_1519[2] &= (safe_rshift_func_uint8_t_u_u(((((safe_mod_func_int64_t_s_s((safe_add_func_int8_t_s_s((safe_div_func_int8_t_s_s(g_594, (((((*l_1518) = (safe_add_func_int16_t_s_s(((18446744073709551615UL ^ ((*g_669) < 0xE3AC6CD6L)) != (safe_mod_func_uint8_t_u_u((((((safe_mul_func_int8_t_s_s(((((l_1513 = (l_1512 = (l_1510[4][3][3] = l_1509[3]))) != (void*)0) != (((((g_457 = (((*l_1195) = ((**l_1488) = ((((((void*)0 != (*g_1148)) < p_5) <= p_7) <= (**g_1415)) <= l_1514))) | p_5)) && 0xB701C441L) && l_1516) ^ (*g_271)) != (*l_1365))) ^ 0xA6L), 0UL)) == 0L) | p_5) ^ p_6) && p_5), p_7))), l_1517))) , (void*)0) != (void*)0) && 0x10L))), l_1514)), 3L)) >= (-1L)) ^ p_9) , 0UL), (*g_1416)));
            }
            if ((safe_add_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u(((((((p_8 == p_9) , (((safe_rshift_func_int16_t_s_s(p_7, 2)) == ((safe_mul_func_uint16_t_u_u(((p_5 || (l_1528 <= (safe_rshift_func_int16_t_s_u(((*l_1536) ^= ((safe_rshift_func_int16_t_s_s(((((((safe_lshift_func_int8_t_s_u(l_1514, (*l_1489))) , 0x4E8EL) <= p_7) == (*l_1195)) & (*l_1375)) , l_1535), (****l_1385))) > p_5)), 12)))) ^ (*l_1195)), p_7)) , g_733)) != p_5)) , (void*)0) == (void*)0) < 0L) != l_1535), (-2L))) ^ (**l_1488)) > (**l_1488)), (*l_1365))))
            { 
                uint64_t l_1540 = 0xDA9FD2FC983EB4EALL;
                int32_t *l_1547 = &g_18;
                l_1547 = func_32((*g_949), p_5, (safe_lshift_func_int16_t_s_u((((**l_1488) = ((((!l_1540) && (((p_7 , (p_6 ^ (safe_div_func_int16_t_s_s(((((+((safe_sub_func_uint64_t_u_u((~4L), g_230)) <= g_230)) || (****l_1385)) || g_176) >= g_363[6][0]), p_6)))) , (***g_269)) >= 5UL)) <= 0x694DCB71B03DE505LL) , l_1540)) == l_1540), 11)), g_14, &l_1519[2]);
                for (g_943 = 0; (g_943 >= (-27)); g_943 = safe_sub_func_int64_t_s_s(g_943, 6))
                { 
                    uint64_t l_1558 = 0xE60C20CFCD7E72E6LL;
                    (*l_1489) ^= ((p_8++) >= ((*g_669) < (((((p_6 != ((*l_1547) , g_363[5][0])) , l_1552) == &l_1268[1]) || ((safe_rshift_func_uint16_t_u_s((safe_mod_func_int16_t_s_s(0xAEE3L, p_6)), 7)) >= p_7)) != l_1557)));
                    return l_1558;
                }
            }
            else
            { 
                uint16_t ***l_1561 = &g_143[0][3][0];
                int32_t l_1613[6][1][6] = {{{0xD5FD8410L,1L,1L,0xD5FD8410L,0x992BAE90L,0xD5FD8410L}},{{0xD5FD8410L,0x992BAE90L,0xD5FD8410L,1L,1L,0xD5FD8410L}},{{7L,7L,1L,0x1540A386L,1L,7L}},{{1L,0x992BAE90L,0x1540A386L,0x1540A386L,0x992BAE90L,1L}},{{7L,1L,0x1540A386L,1L,7L,7L}},{{0xD5FD8410L,1L,1L,0xD5FD8410L,0x992BAE90L,0xD5FD8410L}}};
                int i, j, k;
                if ((**g_949))
                { 
                    int8_t l_1562 = 0x55L;
                    (**l_1488) &= (p_9 <= (safe_add_func_uint8_t_u_u(255UL, (l_1561 != ((l_1562 == (safe_div_func_int8_t_s_s(g_231, (~0x70F33865L)))) , l_1566)))));
                }
                else
                { 
                    (*g_949) = &l_1519[0];
                    (*g_1098) = (**g_269);
                    (*g_1570) = l_1567;
                }
                for (g_230 = 4; (g_230 >= 0); g_230 -= 1)
                { 
                    uint8_t l_1574 = 0xF9L;
                    uint32_t *l_1587 = &g_457;
                    uint32_t *l_1592 = &l_1216;
                    --l_1574;
                    p_6 |= ((safe_add_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(((safe_sub_func_int16_t_s_s(0xBCBDL, (safe_add_func_int32_t_s_s((0x86F648E8L >= ((*l_1587) = (*g_669))), (safe_add_func_uint32_t_u_u((0x78EE473DL != (safe_add_func_int32_t_s_s((p_9 &= 0L), ((*l_1592) = (((*g_1283) != (void*)0) , g_18))))), p_5)))))) < l_1574), (*l_1489))) ^ (*g_1416)), (*g_1416))), (-3L))) , 0xF20E06C5L);
                }
                for (g_768 = 0; (g_768 > 5); g_768 = safe_add_func_int16_t_s_s(g_768, 8))
                { 
                    const uint16_t * const l_1604 = &l_1479;
                    int32_t l_1606 = 0xEC0E4850L;
                    uint64_t l_1620 = 18446744073709551613UL;
                    (*l_1195) = ((l_1519[2] ^ (((*l_1536) = ((safe_rshift_func_uint16_t_u_s((((safe_rshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((*g_1416), (((safe_sub_func_uint8_t_u_u(l_1514, (l_1603 == l_1604))) | (!(((void*)0 != &g_1284) > (*g_669)))) ^ l_1606))), 7)) >= l_1519[2]) < 250UL), 3)) , 0xD938L)) == p_8)) <= 0x0EB4EF22A147539ELL);
                    (*l_1195) = ((((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(((*l_1603) |= ((((*l_1194) = ((safe_div_func_int16_t_s_s((p_7 <= p_8), p_7)) & (l_1613[1][0][1] & (p_8 ^ ((safe_mul_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((((0xBEA5E913L || ((safe_lshift_func_int8_t_s_u(p_6, 4)) , l_1606)) & p_7) , l_1514), 0x4F30L)), p_5)) <= 0x76FB788FL))))) | 18446744073709551615UL) || p_5)), l_1613[4][0][4])), l_1620)) < 0xB984FBDB10D07A88LL) && p_6) , l_1613[1][0][1]);
                }
            }
        }
        else
        { 
            int32_t l_1621 = 0L;
            int32_t l_1626 = (-1L);
            int32_t l_1627 = 7L;
            int32_t l_1629 = 0x92709883L;
            int32_t l_1630[7][1][1] = {{{1L}},{{0xD4A1A591L}},{{0xD4A1A591L}},{{1L}},{{0xD4A1A591L}},{{0xD4A1A591L}},{{1L}}};
            int8_t l_1631[3][7][2] = {{{0x18L,0x51L},{0x6AL,0x8DL},{(-1L),0x49L},{(-1L),0x8DL},{0x6AL,0x51L},{0x18L,0x51L},{0x6AL,0x8DL}},{{(-1L),0x49L},{(-1L),0x8DL},{0x6AL,0x51L},{0x18L,0x51L},{0x6AL,0x8DL},{(-1L),0x49L},{(-1L),0x8DL}},{{0x6AL,0x51L},{0x18L,0x51L},{0x6AL,0x8DL},{(-1L),0x49L},{(-1L),0x8DL},{0x6AL,0x51L},{0x18L,0x51L}}};
            int i, j, k;
            (*l_1246) = (void*)0;
            for (l_1374 = 0; (l_1374 <= 1); l_1374 += 1)
            { 
                int64_t l_1622 = 0L;
                int32_t l_1623 = 0x732A6A1DL;
                int32_t l_1624[2][6] = {{0xE2D6EF83L,0xE2D6EF83L,0xAD077A11L,0xE2D6EF83L,0xE2D6EF83L,0xAD077A11L},{0xE2D6EF83L,0xE2D6EF83L,0xAD077A11L,0xE2D6EF83L,0xE2D6EF83L,0xAD077A11L}};
                int64_t l_1633 = 0xC83185EF8873640BLL;
                int i, j;
                (*l_1365) = 0x81104AD5L;
                ++l_1636;
                if (p_9)
                    continue;
                for (l_1627 = 0; (l_1627 <= 0); l_1627 += 1)
                { 
                    return p_7;
                }
            }
            (*g_380) = (*g_380);
        }
    }
    (*l_1639) = (*g_124);
    (**l_1324) = &p_6;
    (*g_271) = ((g_956 ^ l_1640[2]) & ((safe_sub_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u(((((((l_1647 != ((*l_1654) = g_1650)) , (0x2DC1L == (**g_1652))) || (((*l_1655) = (void*)0) != (void*)0)) , 0xBFL) , (**g_1415)) != (***l_1324)), 0)), g_114)) && g_956));
    return (*g_669);
}



static const uint8_t  func_15(int16_t  p_16)
{ 
    int32_t *l_17 = &g_18;
    int32_t *l_19 = &g_18;
    int32_t *l_20 = &g_18;
    int32_t *l_21[2];
    int i;
    for (i = 0; i < 2; i++)
        l_21[i] = &g_18;
    g_22[0][0]--;
    for (g_18 = 1; (g_18 >= 0); g_18 -= 1)
    { 
        const uint32_t l_25[7] = {0x63718BD8L,0x63718BD8L,0UL,0x63718BD8L,0x63718BD8L,0UL,0x63718BD8L};
        int i;
        return l_25[6];
    }
    for (p_16 = 0; (p_16 >= 0); p_16 -= 1)
    { 
        uint16_t l_26 = 0x3DECL;
        int32_t l_30 = 0L;
        int32_t l_945 = 0L;
        --l_26;
        for (l_26 = 0; (l_26 <= 0); l_26 += 1)
        { 
            int32_t l_31 = 0x85D06F62L;
            uint16_t *l_51[1];
            int32_t l_53 = (-8L);
            int16_t *l_942 = &g_943;
            int64_t *l_944 = (void*)0;
            int32_t *l_1067[2];
            int i;
            for (i = 0; i < 1; i++)
                l_51[i] = &g_52;
            for (i = 0; i < 2; i++)
                l_1067[i] = &g_733;
            for (g_18 = 0; (g_18 <= 1); g_18 += 1)
            { 
                int i;
                for (g_29 = 0; (g_29 >= 0); g_29 -= 1)
                { 
                    int i, j;
                    l_30 &= g_22[l_26][g_29];
                }
                if (l_31)
                    break;
            }
        }
    }
    return (**g_791);
}



static int32_t * func_32(int32_t * p_33, uint16_t  p_34, uint32_t  p_35, int8_t  p_36, int32_t * p_37)
{ 
    uint8_t l_957[3][2] = {{0UL,8UL},{0UL,0UL},{8UL,0UL}};
    int32_t l_962[3][6][1];
    const uint8_t l_965[1][6][6] = {{{9UL,1UL,1UL,9UL,1UL,1UL},{9UL,1UL,1UL,9UL,1UL,1UL},{1UL,0x7AL,0x7AL,1UL,0x7AL,0x7AL},{1UL,0x7AL,0x7AL,1UL,0x7AL,0x7AL},{1UL,0x7AL,0x7AL,1UL,0x7AL,0x7AL},{1UL,0x7AL,0x7AL,1UL,0x7AL,0x7AL}}};
    int32_t *l_1008 = &g_768;
    int64_t l_1042 = 0xD44688F9FC3FA226LL;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 1; k++)
                l_962[i][j][k] = (-1L);
        }
    }
    for (g_29 = 0; (g_29 >= 23); ++g_29)
    { 
        int32_t *l_948[6][3][3] = {{{&g_768,&g_18,&g_18},{&g_18,&g_733,&g_29},{&g_768,&g_18,&g_817}},{{&g_768,&g_733,&g_733},{&g_817,&g_18,&g_817},{&g_768,&g_733,&g_817}},{{&g_768,&g_18,&g_18},{&g_18,&g_733,&g_29},{&g_768,&g_18,&g_817}},{{&g_768,&g_733,&g_733},{&g_817,&g_18,&g_817},{&g_768,&g_733,&g_817}},{{&g_768,&g_18,&g_18},{&g_18,&g_733,&g_29},{&g_768,&g_18,&g_817}},{{&g_768,&g_733,&g_733},{&g_817,&g_18,&g_817},{&g_768,&g_733,&g_817}}};
        int8_t *l_950 = &g_230;
        int8_t *l_955[5];
        uint8_t *l_966[3][2];
        int8_t l_1041 = 5L;
        int8_t l_1066[2][2][4] = {{{2L,2L,2L,2L},{2L,2L,2L,2L}},{{2L,2L,2L,2L},{2L,2L,2L,2L}}};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_955[i] = &g_956;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_966[i][j] = &g_176;
        }
        (*g_949) = l_948[4][1][2];
        p_37 = p_37;
        (*p_33) &= (((*l_950) ^= p_35) < ((safe_div_func_uint32_t_u_u(((l_957[1][1] = (safe_div_func_uint8_t_u_u(p_35, g_231))) >= (safe_mul_func_int8_t_s_s((-1L), (safe_sub_func_int8_t_s_s(((l_962[1][5][0] = l_962[1][5][0]) != ((g_176 = (safe_mod_func_uint8_t_u_u((0xA4AD1304109C571BLL <= p_34), l_965[0][4][5]))) != p_35)), 0x4AL))))), 1L)) >= p_36));
        for (p_34 = 0; (p_34 > 39); ++p_34)
        { 
            const uint32_t l_1009 = 0xD3D393FEL;
            int8_t l_1045 = 0x67L;
            int32_t l_1046[6][6] = {{0xF1985701L,0xA2F2466FL,0xF1985701L,0xF1985701L,0xA2F2466FL,0xF1985701L},{0xF1985701L,0xA2F2466FL,0xF1985701L,0xF1985701L,0xA2F2466FL,0xF1985701L},{0xF1985701L,0xA2F2466FL,0xF1985701L,0xF1985701L,0xA2F2466FL,0xF1985701L},{0xF1985701L,0xA2F2466FL,0xF1985701L,0xF1985701L,0xA2F2466FL,0xF1985701L},{0xF1985701L,0xA2F2466FL,0xF1985701L,0xF1985701L,0xA2F2466FL,0xF1985701L},{0xF1985701L,0xA2F2466FL,0xF1985701L,0xF1985701L,0xA2F2466FL,0xF1985701L}};
            uint8_t **l_1065 = &l_966[2][0];
            int i, j;
        }
    }
    return p_33;
}



static int16_t  func_46(int32_t  p_47, int8_t  p_48, const int32_t * p_49)
{ 
    int32_t *l_58 = &g_18;
    int32_t *l_767 = &g_768;
    uint64_t l_769 = 0x9156320DCD2D6E8BLL;
    int32_t **l_806[7][2][4] = {{{&g_787,&g_787,&g_787,&g_787},{&g_787,&g_787,&g_787,&g_787}},{{&g_787,&g_787,&g_787,&g_787},{&g_787,&g_787,&g_787,&g_787}},{{&g_787,&g_787,&g_787,&g_787},{&g_787,&g_787,&g_787,&g_787}},{{&g_787,&g_787,&g_787,&g_787},{&g_787,&g_787,&g_787,&g_787}},{{&g_787,&g_787,&g_787,&g_787},{&g_787,&g_787,&g_787,&g_787}},{{&g_787,&g_787,&g_787,&g_787},{&g_787,&g_787,&g_787,&g_787}},{{&g_787,&g_787,&g_787,&g_787},{&g_787,&g_787,&g_787,&g_787}}};
    int64_t *l_837 = (void*)0;
    int64_t **l_836 = &l_837;
    uint16_t *l_866 = &g_56;
    int32_t l_898 = 0L;
    int32_t l_901 = 1L;
    int32_t l_902 = 0x156BCBEAL;
    int32_t l_904 = 0xD8EDA908L;
    int32_t l_906 = 1L;
    int32_t l_907[7] = {7L,7L,7L,7L,7L,7L,7L};
    int32_t l_908 = (-7L);
    uint16_t l_919 = 0UL;
    int8_t l_920[1][1];
    uint8_t * const l_935 = &g_176;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_920[i][j] = 0L;
    }
    (*l_58) = (*p_49);
    (*l_58) &= g_14;
    for (p_48 = 0; (p_48 >= 0); p_48 -= 1)
    { 
        int32_t **l_766 = &l_58;
        int8_t *l_779 = &g_230;
        int32_t l_790 = 0L;
        int32_t l_807 = 0x93249979L;
        int64_t *l_834 = (void*)0;
        int64_t **l_833 = &l_834;
        uint16_t **l_840 = &g_144;
        int32_t **l_871 = (void*)0;
        uint32_t *l_881 = (void*)0;
        int32_t l_899 = (-1L);
        int32_t l_900 = (-2L);
        int32_t l_903[2];
        int i;
        for (i = 0; i < 2; i++)
            l_903[i] = (-1L);
        if (((*l_767) = (safe_sub_func_uint32_t_u_u(0UL, (safe_mul_func_uint16_t_u_u((!0xDBL), (((*l_766) = func_64((*l_58), g_56)) == l_767)))))))
        { 
            return l_769;
        }
        else
        { 
            uint64_t l_778 = 0xD7DA1E1B8792913CLL;
            int16_t l_804 = (-1L);
            int32_t l_843 = 0xA3F0AC41L;
            int32_t l_844[1];
            uint16_t *l_867 = &g_56;
            int32_t **l_872 = &g_787;
            int8_t l_909 = 0xC8L;
            uint32_t l_910 = 8UL;
            int32_t l_913[3][4] = {{1L,0x4BCE98CBL,1L,0x4BCE98CBL},{1L,0x4BCE98CBL,1L,0x4BCE98CBL},{1L,0x4BCE98CBL,1L,0x4BCE98CBL}};
            uint8_t *l_934[6][2] = {{&g_397,&g_397},{&g_397,&g_397},{&g_397,&g_231},{&g_397,&g_231},{&g_397,&g_397},{&g_397,&g_397}};
            uint32_t *l_936 = &l_910;
            uint8_t l_937 = 255UL;
            int i, j;
            for (i = 0; i < 1; i++)
                l_844[i] = (-3L);
            if ((*p_49))
            { 
                int64_t l_780[6] = {(-2L),0x7DD96E50C58C09AELL,(-2L),(-2L),0x7DD96E50C58C09AELL,(-2L)};
                int64_t *l_831 = &l_780[4];
                int64_t **l_830 = &l_831;
                int64_t ***l_832 = &l_830;
                int64_t ***l_835[2];
                uint16_t **l_838 = &g_144;
                uint16_t ***l_839 = &l_838;
                uint16_t ***l_841 = &g_143[1][2][4];
                uint16_t ***l_842 = &g_143[2][3][1];
                uint32_t l_874 = 0xC9B7B752L;
                int32_t l_891 = 0x51160819L;
                int32_t l_897 = (-1L);
                int32_t l_905[1][6][4] = {{{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_835[i] = (void*)0;
                (*l_767) = (((&g_230 != &p_48) , (safe_add_func_int8_t_s_s(p_48, (+(safe_mod_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u(4294967295UL)), l_778)))))) & (l_780[2] = (&g_230 == (l_779 = l_779))));
                if (((safe_unary_minus_func_int8_t_s((safe_mul_func_uint16_t_u_u(l_778, ((((g_22[0][1] , ((*l_767) <= (*p_49))) > (g_615 != (g_786 != (void*)0))) || 0x863CL) != p_48))))) & 0xC754C8AE15C4BAD4LL))
                { 
                    return p_47;
                }
                else
                { 
                    int8_t l_803 = 0xD0L;
                    uint32_t *l_805[6][2] = {{&g_457,&g_457},{&g_457,&g_457},{&g_457,&g_457},{&g_457,&g_457},{&g_457,&g_457},{&g_457,&g_457}};
                    int32_t *l_808 = &g_18;
                    int i, j;
                    (*l_808) |= (l_807 &= ((safe_add_func_int8_t_s_s((l_790 ^ ((void*)0 == g_791)), 0xFEL)) & (safe_sub_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u(l_780[4], 0)), ((*p_49) , (((((((g_457 &= (safe_lshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s((((((((safe_add_func_uint16_t_u_u(0xAE9BL, l_780[2])) , l_803) != l_804) | p_47) | p_48) ^ 0x6CL) != 0x8313FCC1L), (*p_49))), 1))) , l_806[4][1][0]) == (void*)0) , (void*)0) != (void*)0) != l_803) ^ g_768))))));
                    (*l_808) = (safe_rshift_func_uint16_t_u_u(((p_48 >= (safe_mul_func_uint16_t_u_u(((((*l_767) |= ((safe_add_func_uint8_t_u_u(((safe_div_func_int16_t_s_s(g_817, l_778)) < (*g_669)), (((*g_269) = (void*)0) == &p_49))) ^ (((*g_740) | (*l_808)) | p_47))) > (*p_49)) , l_780[2]), 1L))) == g_14), 12));
                }
                if ((l_844[0] = (safe_sub_func_uint64_t_u_u((((*l_767) = (safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((255UL != (safe_div_func_uint16_t_u_u(p_48, (l_843 = (safe_lshift_func_uint16_t_u_s(l_780[2], (safe_mul_func_int16_t_s_s((((*l_832) = l_830) == (l_836 = l_833)), ((((p_47 = (((*l_839) = l_838) == (l_840 = l_840))) < p_48) == (*g_740)) == 0x9FF6L))))))))), (*g_792))) && p_48), l_780[0]))) < l_804), 0L))))
                { 
                    (*l_766) = (((safe_unary_minus_func_int16_t_s(p_48)) && (safe_mod_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((safe_div_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s((g_854 != (void*)0), (p_47 , ((safe_div_func_uint8_t_u_u(((void*)0 != &g_594), p_47)) && p_48)))) | l_780[1]), (-4L))), l_780[4])), 0x2C1A3DC8L))) , l_767);
                }
                else
                { 
                    int32_t **l_869 = &g_787;
                    int32_t ***l_870[3][7][3] = {{{&l_869,&l_869,&l_869},{&l_869,(void*)0,&l_869},{(void*)0,&l_869,&l_869},{&l_869,&l_869,&l_869},{&l_869,&l_869,&l_869},{(void*)0,(void*)0,&l_869},{&l_869,&l_869,(void*)0}},{{(void*)0,&l_869,&l_869},{&l_869,&l_869,&l_869},{(void*)0,&l_869,&l_869},{&l_869,&l_869,&l_869},{(void*)0,(void*)0,&l_869},{&l_869,&l_869,&l_869},{&l_869,&l_869,&l_869}},{{(void*)0,(void*)0,(void*)0},{&l_869,&l_869,&l_869},{&l_869,&l_869,&l_869},{&l_869,&l_869,(void*)0},{(void*)0,&l_869,&l_869},{&l_869,&l_869,&l_869},{&l_869,(void*)0,(void*)0}}};
                    int32_t l_873 = 0x309B3D10L;
                    int16_t l_875 = 0xE824L;
                    uint64_t *l_878 = &l_769;
                    int16_t *l_882 = &g_249;
                    int16_t *l_883 = &g_152;
                    uint8_t *l_890 = &g_176;
                    int32_t *l_892 = &g_768;
                    int32_t *l_893 = (void*)0;
                    int32_t *l_894 = &g_817;
                    int32_t *l_895 = &l_873;
                    int32_t *l_896[1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_896[i] = &g_29;
                    (*l_767) = (safe_add_func_uint16_t_u_u((safe_sub_func_int32_t_s_s(((((((safe_lshift_func_int16_t_s_s(((((p_48 | (safe_div_func_int8_t_s_s(g_615, 255UL))) | ((((~(((((l_866 == ((*l_838) = l_867)) | (!(((l_806[6][0][0] = (void*)0) == (l_872 = (l_871 = l_869))) <= g_363[5][0]))) <= (*l_767)) , (-1L)) <= (*g_669))) && l_873) , p_47) & l_874)) , p_47) & 0x3632157365BB4902LL), l_804)) ^ p_47) > l_875) , 0xD5L) == g_397) , (*l_767)), (*p_49))), p_48));
                    l_891 ^= ((-5L) >= (safe_add_func_uint8_t_u_u(((((*l_878) = g_22[0][0]) <= ((65533UL != (safe_mul_func_int16_t_s_s(((*l_883) = ((*l_882) = (&l_874 == (p_48 , l_881)))), (safe_sub_func_int64_t_s_s((((((((*l_890) = (((safe_mul_func_uint8_t_u_u((((**l_830) = (safe_add_func_int32_t_s_s(0x0A6A7553L, l_844[0]))) || p_48), 0x36L)) , 18446744073709551615UL) || p_47)) < 3UL) , (void*)0) == l_779) && 0xBDBF9043497719C7LL) || p_48), p_47))))) && (*g_792))) < (*g_792)), l_874)));
                    l_910--;
                }
            }
            else
            { 
                uint32_t *l_917 = (void*)0;
                uint32_t *l_918[6] = {&l_910,&l_910,&l_910,&l_910,&l_910,&l_910};
                int i;
                (**g_269) = (*l_766);
            }
            p_47 |= (safe_add_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((*l_767) = (~(safe_div_func_int64_t_s_s(((1UL >= (safe_mod_func_int16_t_s_s((((*l_936) ^= (((safe_sub_func_int32_t_s_s((*l_767), ((safe_mul_func_int8_t_s_s(0x8AL, (((p_48 , l_934[5][0]) != (p_48 , l_935)) & (*g_669)))) > g_52))) , l_913[0][0]) | l_913[0][0])) & (*l_767)), 0x7BE2L))) , 0x0C1DBA1E42CC4A4FLL), 0x439C3BB9AD74FA5ELL)))), 0x2426L)) | (*g_740)), l_937));
            return p_48;
        }
    }
    return (*l_767);
}



static int32_t * func_64(int8_t  p_65, int32_t  p_66)
{ 
    uint16_t *l_76 = &g_52;
    int32_t l_77 = (-5L);
    int32_t *l_85[6][2][3] = {{{&l_77,(void*)0,&g_18},{(void*)0,&l_77,(void*)0}},{{&l_77,&g_29,&l_77},{(void*)0,&g_29,&g_29}},{{&l_77,&g_18,&l_77},{(void*)0,&g_18,&l_77}},{{&l_77,(void*)0,&g_18},{(void*)0,&l_77,(void*)0}},{{&l_77,&g_29,&l_77},{(void*)0,&g_29,&g_29}},{{&l_77,&g_18,&l_77},{(void*)0,&g_18,&l_77}}};
    uint64_t l_86 = 6UL;
    int32_t l_87 = 0L;
    const uint8_t l_88 = 0x96L;
    int16_t l_250[1];
    uint16_t l_321[2];
    uint16_t **l_370[1][6][4] = {{{&g_144,&g_144,&g_144,(void*)0},{&g_144,&l_76,&g_144,(void*)0},{&g_144,&g_144,&g_144,&g_144},{&l_76,(void*)0,&g_144,&g_144},{&g_144,(void*)0,&g_144,(void*)0},{&g_144,&g_144,&l_76,&g_144}}};
    uint64_t l_400 = 18446744073709551615UL;
    int16_t *l_411[2][5] = {{(void*)0,&g_249,&g_249,(void*)0,&l_250[0]},{(void*)0,&g_249,&g_249,(void*)0,&l_250[0]}};
    int16_t **l_410 = &l_411[0][1];
    int16_t **l_413 = &l_411[0][1];
    uint16_t l_439 = 0UL;
    int16_t l_493 = 1L;
    uint16_t ***l_528 = &l_370[0][3][0];
    const int32_t *l_648 = &g_29;
    const int32_t **l_647 = &l_648;
    const int32_t ** const *l_646 = &l_647;
    int32_t *l_682 = &l_77;
    int32_t l_716 = 1L;
    int32_t *l_747 = &g_733;
    uint64_t l_754 = 0x7862A466174766E9LL;
    int32_t *l_756[6][3][4] = {{{&g_18,&g_18,&g_18,&g_18},{(void*)0,(void*)0,&g_18,&l_77},{&g_18,&g_29,(void*)0,&g_18}},{{&l_77,(void*)0,&l_77,(void*)0},{&l_77,(void*)0,&l_77,&g_18},{(void*)0,&g_29,&g_18,&l_77}},{{&g_18,(void*)0,(void*)0,&g_18},{&g_18,&g_18,&g_18,&g_29},{(void*)0,&g_18,&l_77,&l_77}},{{&l_77,&g_29,&l_77,&l_77},{&l_77,&g_18,(void*)0,&g_29},{&g_18,&g_18,&g_18,&g_18}},{{(void*)0,(void*)0,&g_18,&l_77},{&g_18,&g_29,(void*)0,&g_18},{&l_77,(void*)0,&l_77,(void*)0}},{{&l_77,(void*)0,&l_77,&g_18},{(void*)0,&g_29,&g_18,&l_77},{&g_18,(void*)0,(void*)0,&g_18}}};
    uint16_t ***l_762 = &l_370[0][4][1];
    int32_t *l_765 = (void*)0;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_250[i] = (-4L);
    for (i = 0; i < 2; i++)
        l_321[i] = 0UL;
    if ((g_249 &= (((safe_mul_func_int8_t_s_s(func_69(func_72(l_76, &g_18, (l_77 <= ((safe_sub_func_int8_t_s_s(((((((((g_14 <= (!(0x7588L <= ((safe_sub_func_uint32_t_u_u((((((safe_rshift_func_uint8_t_u_u(0UL, 0)) > ((p_66 ^= (&g_18 != (void*)0)) != p_65)) , g_22[0][1]) & 0xA659E808L) , p_66), p_65)) == l_86)))) ^ l_87) , 5L) <= l_88) >= g_29) , (void*)0) != &g_29) | p_65), p_65)) < p_65))), g_18), p_65)) | p_65) , p_65)))
    { 
        int16_t l_268 = (-3L);
        int8_t *l_272[6] = {(void*)0,(void*)0,&g_230,(void*)0,(void*)0,&g_230};
        int16_t *l_273 = (void*)0;
        int16_t *l_274 = (void*)0;
        int16_t *l_275 = (void*)0;
        int16_t *l_276 = &l_268;
        int32_t l_287 = (-9L);
        int32_t l_302[7];
        uint16_t **l_358[4][6];
        int32_t ** const *l_419 = &g_270;
        int32_t ** const ** const l_418 = &l_419;
        uint16_t ***l_529[1][2];
        int i, j;
        for (i = 0; i < 7; i++)
            l_302[i] = (-2L);
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 6; j++)
                l_358[i][j] = (void*)0;
        }
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_529[i][j] = &l_358[1][2];
        }
        (*g_271) = (((l_250[0] | ((!(safe_mul_func_int16_t_s_s(((((safe_sub_func_int64_t_s_s((safe_sub_func_int64_t_s_s(((p_66 ^ ((safe_sub_func_uint16_t_u_u(((*l_76) = (safe_lshift_func_int8_t_s_u((((safe_lshift_func_int16_t_s_u(0xB4EDL, (g_176 , (safe_mod_func_uint8_t_u_u(0xAFL, (safe_rshift_func_uint8_t_u_u(l_268, 0))))))) && ((*l_276) = ((((((g_269 = g_269) == (void*)0) , &p_65) != l_272[2]) , p_65) < 0x88FBF505137F1E0DLL))) , g_29), 0))), 4UL)) && g_22[0][0])) && p_66), g_249)), p_66)) <= p_66) & 0x035E0CF09760387FLL) > g_231), p_66))) || 0x4C04760FL)) ^ 0x3F17L) | g_29);
        for (l_268 = 0; (l_268 > (-30)); l_268 = safe_sub_func_int32_t_s_s(l_268, 2))
        { 
            int16_t l_284 = 0xD3CFL;
            uint8_t *l_285 = (void*)0;
            uint8_t *l_286[7][6][6] = {{{&g_14,&g_231,(void*)0,(void*)0,&g_176,&g_14},{&g_176,&g_176,&g_14,(void*)0,&g_176,&g_231},{&g_14,&g_176,(void*)0,(void*)0,&g_176,&g_231},{&g_176,&g_231,&g_14,&g_176,&g_231,&g_14},{&g_231,&g_176,&g_231,&g_231,&g_176,&g_231},{&g_176,(void*)0,&g_176,&g_231,&g_14,&g_14}},{{&g_176,&g_14,&g_176,&g_176,&g_231,&g_14},{&g_176,&g_231,&g_176,&g_231,&g_231,&g_231},{&g_176,&g_14,(void*)0,&g_231,&g_14,(void*)0},{&g_231,&g_176,&g_176,&g_176,&g_231,&g_231},{&g_176,(void*)0,&g_231,(void*)0,&g_14,&g_231},{&g_14,&g_231,&g_231,(void*)0,&g_14,&g_231}},{{&g_176,&g_176,&g_231,(void*)0,&g_231,&g_231},{&g_14,&g_176,&g_176,&g_176,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,&g_231,&g_231},{(void*)0,&g_14,&g_176,(void*)0,&g_231,&g_14},{&g_176,&g_14,&g_231,&g_14,(void*)0,&g_176},{&g_176,(void*)0,&g_14,&g_176,&g_176,&g_176}},{{&g_231,&g_14,&g_176,&g_176,&g_231,&g_176},{(void*)0,&g_231,(void*)0,&g_231,&g_14,&g_14},{(void*)0,&g_176,&g_231,&g_14,&g_176,&g_176},{&g_14,&g_176,&g_231,&g_14,&g_176,&g_231},{(void*)0,&g_14,&g_14,&g_231,&g_176,(void*)0},{(void*)0,&g_231,(void*)0,&g_176,&g_176,(void*)0}},{{&g_231,&g_231,&g_231,&g_176,&g_14,&g_231},{&g_176,(void*)0,&g_231,&g_14,&g_176,&g_231},{&g_176,&g_176,&g_231,&g_176,&g_231,&g_231},{&g_14,&g_176,&g_231,&g_231,(void*)0,(void*)0},{&g_231,(void*)0,(void*)0,&g_14,(void*)0,(void*)0},{&g_176,&g_14,&g_14,&g_231,&g_231,&g_231}},{{&g_231,&g_176,&g_231,&g_14,&g_231,&g_176},{&g_176,&g_176,&g_231,(void*)0,&g_231,&g_14},{&g_14,&g_14,(void*)0,&g_231,(void*)0,&g_176},{&g_176,(void*)0,&g_176,&g_176,(void*)0,&g_176},{(void*)0,&g_176,&g_14,(void*)0,&g_231,&g_176},{&g_231,&g_176,&g_231,(void*)0,&g_176,&g_176}},{{&g_231,(void*)0,(void*)0,(void*)0,&g_14,&g_14},{(void*)0,&g_231,&g_14,&g_176,&g_176,&g_231},{&g_176,&g_231,(void*)0,&g_231,&g_176,&g_176},{&g_14,&g_14,&g_176,(void*)0,&g_176,(void*)0},{&g_176,&g_176,&g_14,&g_14,&g_176,(void*)0},{&g_231,&g_176,&g_176,&g_231,&g_14,&g_176}}};
            int16_t **l_290 = &l_276;
            int16_t **l_291 = &l_274;
            int32_t l_307 = 0xF5C43558L;
            int32_t l_309[1];
            int8_t l_333 = 4L;
            uint16_t **l_355 = &l_76;
            uint16_t **l_371[6];
            int64_t *l_403 = (void*)0;
            int32_t * const **l_435 = (void*)0;
            int32_t * const ***l_434[2];
            uint32_t l_481 = 0UL;
            int32_t *l_506[7][2][6] = {{{&g_18,(void*)0,&g_29,&g_29,(void*)0,&g_18},{(void*)0,&l_307,&l_309[0],&l_302[4],&g_29,&g_18}},{{&g_29,&l_309[0],(void*)0,&l_309[0],&l_309[0],&g_29},{&g_29,&l_302[4],&l_309[0],&l_302[4],&g_29,&g_29}},{{(void*)0,&g_29,&l_309[0],&g_29,&g_29,&l_309[0]},{&g_18,&g_18,&g_29,&g_29,&l_309[0],&l_77}},{{&l_309[0],(void*)0,(void*)0,&l_309[0],&l_302[3],&l_309[0]},{&l_77,&g_18,&l_307,&l_302[4],&g_29,&g_29}},{{&l_307,&l_302[4],&g_29,&g_18,&g_29,&g_18},{(void*)0,&g_18,(void*)0,(void*)0,&l_302[3],&l_302[4]}},{{&l_309[0],(void*)0,&l_309[0],&g_29,&l_77,&l_302[3]},{&l_302[4],&g_18,(void*)0,&g_29,&g_29,(void*)0}},{{&l_309[0],&l_309[0],&g_18,(void*)0,&l_309[0],(void*)0},{(void*)0,&g_29,&l_309[0],&g_18,(void*)0,&g_18}}};
            int32_t *l_507 = &g_18;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_309[i] = 0x8BFB7DF7L;
            for (i = 0; i < 6; i++)
                l_371[i] = &g_144;
            for (i = 0; i < 2; i++)
                l_434[i] = &l_435;
        }
        for (p_65 = 0; (p_65 < 25); p_65 = safe_add_func_uint16_t_u_u(p_65, 2))
        { 
            uint64_t l_510 = 0x32A142FD4012CE8CLL;
            uint16_t *l_513[2];
            uint16_t *l_514 = (void*)0;
            int32_t l_517[5] = {0x603513BBL,0x603513BBL,0x603513BBL,0x603513BBL,0x603513BBL};
            uint32_t l_522[5][4] = {{0x7D7DC9CDL,18446744073709551606UL,0x7D7DC9CDL,18446744073709551606UL},{0x7D7DC9CDL,18446744073709551606UL,0x7D7DC9CDL,18446744073709551606UL},{0x7D7DC9CDL,18446744073709551606UL,0x7D7DC9CDL,18446744073709551606UL},{0x7D7DC9CDL,18446744073709551606UL,0x7D7DC9CDL,18446744073709551606UL},{0x7D7DC9CDL,18446744073709551606UL,0x7D7DC9CDL,18446744073709551606UL}};
            int32_t *****l_548 = &g_381;
            const int32_t *** const l_571 = (void*)0;
            int32_t l_573 = 0xC0B2F128L;
            uint8_t *l_580 = &g_176;
            int i, j;
            for (i = 0; i < 2; i++)
                l_513[i] = &g_52;
        }
    }
    else
    { 
        int32_t l_611 = (-1L);
        int32_t *l_639[1][4][7] = {{{(void*)0,(void*)0,(void*)0,&g_594,&g_594,&g_594,(void*)0},{(void*)0,(void*)0,(void*)0,&g_594,(void*)0,&g_594,(void*)0},{&g_594,&g_594,&g_594,&l_87,&g_594,&g_594,(void*)0},{&l_87,&g_594,(void*)0,&g_594,&g_594,(void*)0,&g_594}}};
        int32_t **l_638 = &l_639[0][2][2];
        const int8_t l_679 = 0L;
        uint16_t ****l_691 = &l_528;
        int32_t *l_718 = (void*)0;
        int32_t *l_721 = &g_18;
        const int64_t *l_738 = &g_615;
        int16_t **l_750 = &l_411[0][1];
        int32_t *l_757 = (void*)0;
        int i, j, k;
        for (g_152 = 0; (g_152 >= 0); g_152 -= 1)
        { 
            int8_t l_606 = 0x47L;
            int32_t l_614 = 0xBA338A8FL;
            int32_t *l_617 = &g_594;
            int32_t l_643 = 0L;
            int16_t * const *l_662 = &l_411[0][0];
            (***g_269) |= (safe_mul_func_int16_t_s_s((g_615 = (g_249 ^= (safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u(((l_614 = ((safe_sub_func_int16_t_s_s(l_606, (g_594 && p_66))) , ((safe_div_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(l_611, (safe_sub_func_uint32_t_u_u(0xB539689EL, ((g_363[1][0] == (g_115[1] >= p_65)) || 0L))))), l_611)) && 0UL))) & 0xCD6AL))), 65527UL)), g_158)))), p_66));
            for (l_493 = 0; (l_493 >= 0); l_493 -= 1)
            { 
                int32_t *l_616 = &l_87;
                int32_t **l_618 = &l_617;
                int32_t l_627 = 0x15592C59L;
                if (((l_616 = &g_594) != ((*l_618) = l_617)))
                { 
                    int32_t **l_640 = (void*)0;
                    int16_t l_641[5] = {0xFA36L,0xFA36L,0xFA36L,0xFA36L,0xFA36L};
                    int8_t *l_642 = &l_606;
                    int32_t ***l_649 = (void*)0;
                    int i, j;
                    (*g_271) = (65533UL & (safe_mod_func_int8_t_s_s(g_363[g_152][g_152], (safe_sub_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((((*l_642) ^= (l_627 != (((((safe_lshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s(0xDE11L, 2)), g_363[0][0])) > (safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s(p_65, ((l_638 == l_640) ^ g_22[0][1]))), l_641[2]))), 1)) , g_363[0][0]) , 1UL) > l_627) <= l_611))) , g_29), l_643)), (***g_269))))));
                    l_627 |= 0x6F188BBAL;
                    (***g_269) ^= ((l_614 < (l_614 && ((l_646 != l_649) == p_66))) < (p_66 != (((((p_66 ^ l_627) > l_611) != 0x8F0C87A424992E1DLL) , 0x7FL) < l_643)));
                }
                else
                { 
                    const uint8_t l_661 = 1UL;
                    uint32_t *l_663 = (void*)0;
                    uint32_t *l_664 = &g_457;
                    (*g_271) = (safe_mod_func_int32_t_s_s((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s(((9L >= (safe_mul_func_uint8_t_u_u(l_627, (l_611 < ((*l_664) = (safe_sub_func_int16_t_s_s((-10L), ((g_56 > (g_660[2] != (l_661 , l_662))) , p_66)))))))) <= g_56), g_594)), (*g_271))), p_65));
                    (***g_269) = (safe_sub_func_int64_t_s_s((safe_sub_func_int16_t_s_s((p_65 , (g_669 == l_85[3][0][0])), 0L)), ((safe_add_func_uint64_t_u_u((safe_div_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((*l_648), (safe_rshift_func_uint16_t_u_u(((((((l_679 , (safe_mod_func_uint64_t_u_u(p_65, l_661))) | g_176) | 0x48L) & (**g_270)) || p_66) , 0x8952L), 14)))), 0x6A11L)), g_56)) , p_65)));
                    if ((***g_269))
                        break;
                    if (l_661)
                        continue;
                }
            }
        }
        (*g_270) = l_682;
        if (((safe_mul_func_int16_t_s_s(l_679, ((safe_sub_func_int8_t_s_s((safe_mod_func_int8_t_s_s((-1L), (safe_rshift_func_int8_t_s_s((((p_65 | (((*l_691) = (void*)0) != (void*)0)) & ((safe_lshift_func_uint8_t_u_u(g_115[1], l_679)) , 1L)) & g_158), (***l_646))))), p_66)) ^ 0x4DL))) , l_611))
        { 
            uint64_t l_700[6] = {0xCDE727C56BD625BBLL,0xD21382F736595EF5LL,0xD21382F736595EF5LL,0xCDE727C56BD625BBLL,0xD21382F736595EF5LL,0xD21382F736595EF5LL};
            uint64_t l_704 = 0x1BA3C68CE0D9FB59LL;
            int32_t l_715 = (-8L);
            int32_t l_717 = (-1L);
            const uint64_t l_737 = 18446744073709551615UL;
            int i;
lbl_742:
            for (l_86 = 0; (l_86 != 28); ++l_86)
            { 
                uint8_t *l_701 = &g_231;
                int32_t l_702 = 0xC7280DC4L;
                int32_t l_703 = 1L;
                (**l_646) = ((*g_270) = (void*)0);
                (*g_270) = &l_611;
                (*g_271) ^= (safe_add_func_uint32_t_u_u((*g_669), (safe_mul_func_uint8_t_u_u(((*l_701) = l_700[5]), g_29))));
                for (g_249 = 0; (g_249 <= 3); g_249 += 1)
                { 
                    (**g_270) = l_700[5];
                }
                ++l_704;
            }
            for (l_439 = 0; (l_439 < 14); l_439 = safe_add_func_uint64_t_u_u(l_439, 4))
            { 
                int32_t *l_719 = &l_77;
                int32_t l_732[3];
                uint32_t *l_736 = &g_457;
                const int64_t **l_739[4][6] = {{(void*)0,&l_738,&l_738,(void*)0,&l_738,&l_738},{(void*)0,&l_738,&l_738,(void*)0,&l_738,&l_738},{(void*)0,&l_738,&l_738,(void*)0,&l_738,&l_738},{(void*)0,&l_738,&l_738,(void*)0,&l_738,&l_738}};
                int i, j;
                for (i = 0; i < 3; i++)
                    l_732[i] = 0xA778AC52L;
                (*l_647) = (**l_646);
                (**l_646) = (**l_646);
                for (g_29 = 13; (g_29 >= (-13)); --g_29)
                { 
                    int32_t *l_720[3][5][6] = {{{&g_18,(void*)0,&l_77,&g_29,&l_717,&g_18},{&g_29,&l_717,&g_18,&g_29,&l_717,(void*)0},{&l_77,(void*)0,(void*)0,&g_18,(void*)0,(void*)0},{&g_29,(void*)0,&g_18,(void*)0,&l_77,&g_18},{&g_29,(void*)0,&l_77,&g_18,(void*)0,&l_717}},{{&l_77,(void*)0,(void*)0,&g_29,&l_77,&l_77},{&g_29,(void*)0,(void*)0,&g_29,(void*)0,&l_717},{&g_18,(void*)0,&l_77,&g_29,&l_717,&g_18},{&g_29,&l_717,&g_18,&g_29,&l_717,&l_77},{&l_717,&l_77,(void*)0,&g_18,(void*)0,&l_77}},{{(void*)0,&l_611,&l_611,(void*)0,&l_717,&l_611},{(void*)0,(void*)0,&l_717,&g_18,&l_77,&l_715},{&l_717,(void*)0,&l_611,&l_77,&l_717,&l_717},{(void*)0,&l_611,&l_611,(void*)0,(void*)0,&l_715},{&g_18,&l_77,&l_717,(void*)0,&l_715,&l_611}}};
                    int i, j, k;
                    l_717 = (safe_mul_func_int8_t_s_s(8L, (safe_mul_func_int16_t_s_s((g_249 |= (l_715 &= l_704)), l_716))));
                    (*l_647) = l_718;
                    (**l_646) = &l_717;
                    return l_721;
                }
                if ((((g_740 = ((safe_mod_func_int8_t_s_s((safe_add_func_uint64_t_u_u((((safe_lshift_func_int16_t_s_s((l_715 ^= ((((safe_sub_func_uint32_t_u_u(((*l_736) = (safe_div_func_uint8_t_u_u(((&l_611 == &p_66) && (g_733 = ((*l_682) < (p_66 >= (l_732[0] |= p_66))))), (safe_mod_func_int32_t_s_s((((*l_721) = (**g_270)) != ((l_717 , p_66) >= (*g_669))), g_457))))), g_363[5][0])) || (*g_669)) >= p_66) ^ (*l_682))), 9)) , l_700[5]) | l_737), p_66)), p_66)) , l_738)) != &g_615) & g_741))
                { 
                    if (l_717)
                        goto lbl_742;
                }
                else
                { 
                    uint8_t l_743 = 0UL;
                    int32_t *l_746 = &l_732[0];
                    --l_743;
                    if ((*g_271))
                        break;
                    return l_747;
                }
            }
        }
        else
        { 
            for (g_615 = (-5); (g_615 != 4); g_615 = safe_add_func_uint8_t_u_u(g_615, 9))
            { 
                int16_t ***l_753 = &l_410;
                (*l_753) = (g_751 = l_750);
            }
            for (p_65 = 0; (p_65 <= 1); p_65 += 1)
            { 
                int32_t *l_755 = &l_611;
            }
        }
    }
    (*l_682) = ((0L == (safe_add_func_int64_t_s_s((p_65 != (safe_lshift_func_uint8_t_u_s(1UL, 2))), 0x0D43356EC2C82076LL))) || ((l_762 == (l_528 = ((safe_lshift_func_int16_t_s_s(p_65, 14)) , &l_370[0][2][3]))) >= g_29));
    return l_765;
}



static int8_t  func_69(uint16_t  p_70, int32_t  p_71)
{ 
    uint32_t l_95 = 0UL;
    int32_t *l_102 = (void*)0;
    int32_t l_104 = 0L;
    int32_t l_111[4][5] = {{9L,0xD7EC325DL,0x07283BD0L,9L,0xEEF6617FL},{0x25B48F27L,9L,1L,9L,0x25B48F27L},{0x07283BD0L,(-1L),0xD7EC325DL,0xEEF6617FL,(-1L)},{0x25B48F27L,0xD7EC325DL,0xD7EC325DL,0x25B48F27L,0xEEF6617FL}};
    int32_t *l_130[5][3][5] = {{{&l_111[3][4],(void*)0,(void*)0,&g_18,(void*)0},{&g_18,&l_111[3][4],&l_104,&l_104,&l_104},{&l_104,&l_104,(void*)0,&g_18,(void*)0}},{{(void*)0,&l_111[3][4],(void*)0,&g_18,&g_18},{&l_111[1][1],(void*)0,&l_104,(void*)0,&l_111[1][1]},{&g_18,&l_111[3][4],(void*)0,&l_111[1][1],&l_104}},{{&g_18,&l_104,&g_18,(void*)0,(void*)0},{&l_111[1][1],&l_111[3][4],&l_111[1][1],&l_111[3][4],&l_104},{(void*)0,(void*)0,&l_104,&l_111[3][4],&l_111[1][1]}},{{&l_104,&g_18,(void*)0,(void*)0,&g_18},{&g_18,&l_111[3][4],&l_104,&l_111[1][1],(void*)0},{&l_111[3][4],&l_111[3][4],&l_111[1][1],(void*)0,&l_104}},{{&g_18,&g_18,&g_18,&g_18,(void*)0},{&l_111[3][4],(void*)0,(void*)0,&g_18,(void*)0},{&g_18,&l_111[3][4],&l_104,&l_104,&l_104}}};
    uint32_t l_131 = 0x30C2C540L;
    uint32_t l_137 = 0xAFFB5D17L;
    uint16_t ** const *l_145 = &g_143[3][3][1];
    const int32_t *** const l_154[2] = {(void*)0,(void*)0};
    const int32_t *** const *l_153[7][1][6] = {{{&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1]}},{{&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1]}},{{&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1]}},{{&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1]}},{{&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1]}},{{&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1]}},{{&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1],&l_154[1]}}};
    uint8_t *l_179 = &g_14;
    int i, j, k;
    if ((safe_sub_func_int16_t_s_s(((safe_unary_minus_func_int64_t_s((((safe_sub_func_int8_t_s_s(((l_95 > 0xF40F8590L) , ((safe_mod_func_int32_t_s_s(p_70, (safe_rshift_func_uint16_t_u_u(l_95, 13)))) , (safe_div_func_uint8_t_u_u(0xAAL, (((l_102 == (void*)0) & 4UL) , p_70))))), g_29)) == p_71) , p_70))) , p_70), p_71)))
    { 
        int32_t *l_103 = &g_29;
        int32_t *l_105 = &g_29;
        int32_t *l_106 = &g_18;
        int32_t *l_107 = &l_104;
        int32_t *l_108 = &l_104;
        int32_t *l_109 = &g_29;
        int32_t *l_110 = &g_29;
        int32_t *l_112 = &l_111[3][4];
        int32_t *l_113[6] = {&g_29,&g_29,&g_29,&g_29,&g_29,&g_29};
        int32_t **l_118 = (void*)0;
        int32_t **l_119 = &l_112;
        int i;
        g_115[1]--;
        (*l_119) = &l_111[3][4];
    }
    else
    { 
        (*g_123) = g_120;
    }
    for (p_70 = 0; (p_70 <= 1); p_70 += 1)
    { 
        int32_t **l_127 = (void*)0;
        int32_t *l_129 = &l_104;
        int32_t **l_128 = &l_129;
        uint16_t *l_139 = &g_56;
        uint16_t ** const l_138[3] = {&l_139,&l_139,&l_139};
        int32_t l_200 = 0L;
        int32_t l_201 = 0L;
        int32_t l_202[4][6][6] = {{{0xAD10CE58L,0x87BBF4A9L,(-1L),0xF56941D1L,(-5L),0x0BE61B32L},{0x6E8952B2L,0xF56941D1L,0L,0xD5CA3CFAL,0x87BBF4A9L,0xE960850BL},{0xD5CA3CFAL,0x87BBF4A9L,0xE960850BL,(-1L),0xAD10CE58L,0xAD10CE58L},{0xD5CA3CFAL,0x548F1257L,0x548F1257L,0xD5CA3CFAL,0x6E8952B2L,0L},{0x6E8952B2L,(-5L),(-1L),0xF56941D1L,0xD5CA3CFAL,0xAD10CE58L},{0xAD10CE58L,0xF56941D1L,0x63CB28DBL,(-9L),0xD5CA3CFAL,0xE960850BL}},{{0x87BBF4A9L,(-5L),0xAB7222A0L,(-1L),0x6E8952B2L,0x0BE61B32L},{(-5L),0x548F1257L,0xF56941D1L,(-9L),0xAD10CE58L,0L},{0x0BE61B32L,0x87BBF4A9L,0xF56941D1L,0xF56941D1L,0x87BBF4A9L,0x0BE61B32L},{0xFD312D82L,0xF56941D1L,0xAB7222A0L,0xD5CA3CFAL,(-5L),0xE960850BL},{(-9L),0x87BBF4A9L,0x63CB28DBL,(-1L),0x0BE61B32L,0xAD10CE58L},{(-9L),0x548F1257L,(-1L),0xD5CA3CFAL,0xFD312D82L,0L}},{{0xFD312D82L,(-5L),0x548F1257L,0xF56941D1L,(-9L),0xAD10CE58L},{0x0BE61B32L,0xF56941D1L,0xE960850BL,(-9L),(-9L),0xE960850BL},{(-5L),(-5L),0L,(-1L),0xFD312D82L,0x0BE61B32L},{0x87BBF4A9L,0x548F1257L,(-1L),(-9L),0x0BE61B32L,0L},{0xAD10CE58L,0x87BBF4A9L,(-1L),0xF56941D1L,(-5L),0x0BE61B32L},{0x6E8952B2L,0xF56941D1L,0L,0xD5CA3CFAL,0x87BBF4A9L,0xE960850BL}},{{0xD5CA3CFAL,0x87BBF4A9L,0xE960850BL,(-1L),0xAD10CE58L,0xAD10CE58L},{0xD5CA3CFAL,0x548F1257L,0x548F1257L,0xD5CA3CFAL,0x6E8952B2L,0L},{0x6E8952B2L,(-5L),(-1L),0xF56941D1L,0xD5CA3CFAL,0xAD10CE58L},{0xAD10CE58L,0xF56941D1L,0x63CB28DBL,(-9L),0xD5CA3CFAL,0xE960850BL},{0x87BBF4A9L,(-5L),0xAB7222A0L,(-1L),0x6E8952B2L,0x0BE61B32L},{(-5L),0x548F1257L,0xF56941D1L,(-9L),0xAD10CE58L,0L}}};
        int32_t l_217[3][1];
        int8_t l_232[5] = {(-10L),(-10L),(-10L),(-10L),(-10L)};
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_217[i][j] = 1L;
        }
        if (((safe_sub_func_uint64_t_u_u(((((*l_128) = (l_102 = &l_111[3][2])) == (l_130[4][1][4] = &l_111[3][4])) | l_131), g_52)) , p_70))
        { 
            int32_t *l_147 = &l_104;
            for (g_52 = 0; (g_52 <= 3); g_52 += 1)
            { 
                int32_t ***l_132 = &l_127;
                for (l_95 = 0; (l_95 <= 2); l_95 += 1)
                { 
                    int i, j, k;
                    if (l_111[g_52][(l_95 + 2)])
                        break;
                }
                if (((((*l_132) = &l_129) == &l_129) != (safe_mod_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u((*l_102), ((*l_129) , 0x347DL))) == l_137), p_71))))
                { 
                    return p_71;
                }
                else
                { 
                    (*g_142) = l_138[0];
                }
                (*l_128) = (*l_128);
                g_146 = l_145;
                for (g_29 = 1; (g_29 >= 0); g_29 -= 1)
                { 
                    return p_70;
                }
            }
            (*l_128) = l_147;
            for (g_52 = 0; (g_52 <= 1); g_52 += 1)
            { 
                for (g_18 = 1; (g_18 >= 0); g_18 -= 1)
                { 
                    if ((*l_129))
                        break;
                    (*l_102) = (+1UL);
                    return p_70;
                }
            }
            for (g_56 = 0; g_56 < 5; g_56 += 1)
            {
                for (g_114 = 0; g_114 < 3; g_114 += 1)
                {
                    for (g_18 = 0; g_18 < 5; g_18 += 1)
                    {
                        l_130[g_56][g_114][g_18] = &l_111[3][4];
                    }
                }
            }
        }
        else
        { 
            int16_t *l_151[2][4] = {{&g_152,&g_152,&g_152,&g_152},{&g_152,&g_152,&g_152,&g_152}};
            const int32_t *** const **l_155 = &l_153[4][0][5];
            const int32_t l_159 = 5L;
            int i, j;
            (*l_102) = (&l_130[3][0][2] == ((**l_128) , (g_52 , &l_129)));
            (*l_102) = ((safe_sub_func_int16_t_s_s((g_152 |= g_115[1]), (((*l_155) = l_153[4][0][5]) == &l_154[1]))) != (((((safe_lshift_func_uint16_t_u_s(((g_158 = p_70) & l_159), (((safe_unary_minus_func_uint64_t_u(((void*)0 != &l_129))) && g_56) & 0xC59DL))) >= p_71) != 4294967295UL) , p_71) | 0x6A6EL));
        }
        for (g_152 = 0; (g_152 <= 1); g_152 += 1)
        { 
            int64_t l_163[1][2][5];
            int32_t **l_172[6];
            const uint8_t l_173 = 0xF1L;
            int32_t l_197 = (-1L);
            int16_t l_198 = (-1L);
            int64_t *l_243 = &l_163[0][1][2];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_163[i][j][k] = 0xFB47EBAEA5EAF73BLL;
                }
            }
            for (i = 0; i < 6; i++)
                l_172[i] = &l_102;
        }
    }
    return g_52;
}



static uint16_t  func_72(uint16_t * p_73, int32_t * p_74, uint32_t  p_75)
{ 
    uint16_t l_89 = 65535UL;
    l_89 = 0x4312F30CL;
    return (*p_73);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_22[i][j], "g_22[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_115[i], "g_115[i]", print_hash_value);

    }
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_249, "g_249", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_363[i][j], "g_363[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_397, "g_397", print_hash_value);
    transparent_crc(g_457, "g_457", print_hash_value);
    transparent_crc(g_594, "g_594", print_hash_value);
    transparent_crc(g_615, "g_615", print_hash_value);
    transparent_crc(g_670, "g_670", print_hash_value);
    transparent_crc(g_733, "g_733", print_hash_value);
    transparent_crc(g_741, "g_741", print_hash_value);
    transparent_crc(g_768, "g_768", print_hash_value);
    transparent_crc(g_817, "g_817", print_hash_value);
    transparent_crc(g_943, "g_943", print_hash_value);
    transparent_crc(g_956, "g_956", print_hash_value);
    transparent_crc(g_1047, "g_1047", print_hash_value);
    transparent_crc(g_1180, "g_1180", print_hash_value);
    transparent_crc(g_1219, "g_1219", print_hash_value);
    transparent_crc(g_1440, "g_1440", print_hash_value);
    transparent_crc(g_1469, "g_1469", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1490[i], "g_1490[i]", print_hash_value);

    }
    transparent_crc(g_1697, "g_1697", print_hash_value);
    transparent_crc(g_1713, "g_1713", print_hash_value);
    transparent_crc(g_1722, "g_1722", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1724[i], "g_1724[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1746[i][j][k], "g_1746[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1792, "g_1792", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1913[i][j], "g_1913[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1974[i][j][k], "g_1974[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2016, "g_2016", print_hash_value);
    transparent_crc(g_2062, "g_2062", print_hash_value);
    transparent_crc(g_2114, "g_2114", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
