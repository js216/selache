// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5de02c4d.c --- cctest case csmith_5de02c4d (csmith seed 1574972493)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdd8d4d70 */
/* @exp_ticks 0x1635 */
/* @sim_err 3420 */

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

// Options:   -s 1574972493 -o /tmp/csmith_gen_ceernluo/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint32_t g_11 = 3UL;
static int32_t g_14 = 1L;
static int32_t * volatile g_13[7][3][7] = {{{&g_14,&g_14,&g_14,&g_14,&g_14,&g_14,&g_14},{(void*)0,&g_14,&g_14,(void*)0,&g_14,(void*)0,&g_14},{(void*)0,(void*)0,&g_14,&g_14,&g_14,(void*)0,(void*)0}},{{(void*)0,&g_14,&g_14,&g_14,(void*)0,(void*)0,&g_14},{(void*)0,&g_14,(void*)0,&g_14,&g_14,(void*)0,&g_14},{&g_14,&g_14,&g_14,&g_14,&g_14,&g_14,&g_14}},{{(void*)0,&g_14,&g_14,(void*)0,(void*)0,&g_14,(void*)0},{&g_14,&g_14,(void*)0,&g_14,(void*)0,&g_14,&g_14},{&g_14,(void*)0,&g_14,(void*)0,&g_14,&g_14,(void*)0}},{{&g_14,(void*)0,&g_14,(void*)0,(void*)0,&g_14,(void*)0},{(void*)0,(void*)0,&g_14,&g_14,(void*)0,(void*)0,(void*)0},{&g_14,(void*)0,(void*)0,&g_14,(void*)0,&g_14,(void*)0}},{{&g_14,&g_14,(void*)0,&g_14,(void*)0,&g_14,&g_14},{&g_14,(void*)0,&g_14,(void*)0,&g_14,&g_14,(void*)0},{&g_14,(void*)0,&g_14,(void*)0,(void*)0,&g_14,(void*)0}},{{(void*)0,(void*)0,&g_14,&g_14,(void*)0,(void*)0,(void*)0},{&g_14,(void*)0,(void*)0,&g_14,(void*)0,&g_14,(void*)0},{&g_14,&g_14,(void*)0,&g_14,(void*)0,&g_14,&g_14}},{{&g_14,(void*)0,&g_14,(void*)0,&g_14,&g_14,(void*)0},{&g_14,(void*)0,&g_14,(void*)0,(void*)0,&g_14,(void*)0},{(void*)0,(void*)0,&g_14,&g_14,(void*)0,(void*)0,(void*)0}}};
static int32_t g_56[6][2] = {{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L}};
static int32_t * volatile g_55 = &g_56[3][0];
static int32_t g_58[3] = {(-5L),(-5L),(-5L)};
static uint8_t g_60 = 0xE2L;
static int16_t g_61 = (-2L);
static uint64_t g_83[5][6] = {{18446744073709551614UL,18446744073709551614UL,1UL,1UL,18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,1UL,1UL,18446744073709551614UL,18446744073709551614UL,1UL},{18446744073709551614UL,18446744073709551614UL,1UL,1UL,18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,1UL,1UL,18446744073709551614UL,18446744073709551614UL,1UL},{18446744073709551614UL,18446744073709551614UL,1UL,1UL,18446744073709551614UL,18446744073709551614UL}};
static int8_t g_85 = (-1L);
static int8_t g_95 = 0x53L;
static int64_t g_97 = 4L;
static const int32_t g_103 = 0L;
static uint64_t g_120 = 0x0C489A4F5C6EA247LL;
static int32_t *g_159 = &g_58[2];
static int32_t ** volatile g_158 = &g_159;
static uint32_t g_217 = 4294967295UL;
static volatile int16_t g_269 = 0xAA1BL;
static volatile int16_t *g_268 = &g_269;
static uint16_t g_307 = 0xF9E2L;
static int64_t g_315 = (-6L);
static int32_t g_333 = 1L;
static uint64_t g_353 = 0UL;
static uint16_t g_372 = 65533UL;
static uint64_t *g_379 = &g_353;
static int16_t g_426[2][5] = {{0xD933L,0xD933L,0xD933L,0xD933L,0xD933L},{0xA8D7L,0x7893L,0xA8D7L,0x7893L,0xA8D7L}};
static int64_t g_436 = 0x98639F87221BE685LL;
static volatile uint32_t g_444 = 0x40D90A08L;
static int64_t g_455 = 0x3FC32E606E841366LL;
static uint32_t g_457 = 0xD45FD2C6L;
static volatile uint16_t g_495 = 0UL;
static volatile int32_t g_499 = (-3L);
static uint8_t g_501 = 0UL;
static int8_t *g_558 = &g_95;
static int32_t g_562[2] = {0L,0L};
static int32_t **g_569 = &g_159;
static int32_t ***g_568 = &g_569;
static int32_t ****g_567 = &g_568;
static int32_t ***** volatile g_566 = &g_567;
static uint64_t g_575 = 0x5D3F216DD5D66775LL;
static const uint64_t g_595 = 18446744073709551613UL;
static const uint64_t *g_594 = &g_595;
static const uint64_t g_597 = 0x2C5EDA07AC22FD72LL;
static int32_t g_638[5][1][4] = {{{0L,(-1L),0xC1888BB5L,0xC1888BB5L}},{{1L,1L,0xD5EC310EL,(-5L)}},{{1L,0L,0xC1888BB5L,1L}},{{0L,(-5L),0L,0xC1888BB5L}},{{(-1L),(-5L),0xD5EC310EL,1L}}};
static volatile uint64_t g_639 = 0x8B81D8FD533BC411LL;
static uint32_t *g_711 = &g_457;
static int32_t * volatile g_717 = &g_562[0];
static int32_t * volatile *g_716 = &g_717;
static int32_t * volatile ** volatile g_715 = &g_716;
static uint32_t g_729 = 0x0C4655D9L;
static uint32_t *g_735 = &g_217;
static int8_t g_826 = (-2L);
static int8_t g_828[4][4] = {{0xF6L,0xF6L,0x4EL,0x34L},{0xD3L,0xF8L,0xD3L,0x4EL},{0xD3L,0x4EL,0x4EL,0xD3L},{0xF6L,0xD3L,0xF8L,0xD3L}};
static int8_t g_830 = 0x86L;
static const volatile uint32_t g_886 = 6UL;
static int32_t *g_921[7] = {&g_562[1],&g_562[1],&g_562[1],&g_562[1],&g_562[1],&g_562[1],&g_562[1]};
static int32_t **g_920[3] = {&g_921[3],&g_921[3],&g_921[3]};
static volatile uint32_t g_932 = 1UL;
static volatile uint32_t *g_931 = &g_932;
static volatile uint32_t * volatile *g_930 = &g_931;
static volatile uint32_t * volatile **g_929 = &g_930;
static uint8_t g_944 = 1UL;
static int64_t g_945 = 0xD97863843BB3F25ELL;
static int8_t g_1112 = 0x51L;
static const uint64_t g_1169 = 0x57491D4B80DE9A3CLL;
static int32_t ** volatile g_1171 = &g_159;
static const int32_t g_1179 = 1L;
static const int32_t g_1181 = 0x0DD43554L;
static uint8_t * volatile g_1192 = &g_501;
static uint8_t * volatile * volatile g_1191[2] = {&g_1192,&g_1192};
static volatile uint16_t g_1215 = 0x4363L;
static int16_t g_1276[1] = {0x1290L};
static int64_t ***g_1377[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int64_t **** volatile g_1376 = &g_1377[0];
static int64_t *** volatile g_1464 = (void*)0;
static uint8_t ** volatile *g_1495 = (void*)0;
static uint64_t g_1593 = 18446744073709551613UL;
static uint32_t g_1598 = 0x80639710L;
static uint64_t g_1601 = 0xEC703FDF546D61A3LL;
static int16_t g_1647 = 0xEA64L;
static int8_t **g_1693[3] = {(void*)0,(void*)0,(void*)0};
static int32_t * volatile g_1701 = (void*)0;



static uint8_t  func_1(void);
static uint8_t  func_3(uint16_t  p_4, uint16_t  p_5, int8_t  p_6);
static uint32_t  func_18(int32_t * p_19, int32_t * p_20, uint8_t  p_21, int32_t  p_22, int32_t * p_23);
static uint8_t  func_24(int32_t  p_25, int64_t  p_26, uint64_t  p_27, int32_t * p_28, int32_t * p_29);
static int32_t  func_30(int32_t  p_31, int32_t * p_32, uint64_t  p_33, uint32_t  p_34);
static int16_t  func_35(int8_t  p_36, int32_t  p_37, uint8_t  p_38, int32_t * const  p_39, int8_t  p_40);
static int32_t  func_47(int32_t * p_48, const int32_t * p_49);
static uint32_t  func_50(int32_t * const  p_51);




static uint8_t  func_1(void)
{ 
    uint32_t l_12 = 0x6B8F3D42L;
    (*g_159) = (!func_3((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(g_11, l_12)), 0)), g_11, (l_12 , (6L & g_11))));
    return l_12;
}



static uint8_t  func_3(uint16_t  p_4, uint16_t  p_5, int8_t  p_6)
{ 
    int32_t *l_15 = &g_14;
    int32_t l_1619 = 0xE95EF6A6L;
    int32_t l_1620[3][5];
    uint8_t l_1622 = 0x63L;
    uint16_t *l_1708 = &g_307;
    uint16_t *l_1712 = (void*)0;
    uint64_t l_1722 = 0x544BC989490800A7LL;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
            l_1620[i][j] = 1L;
    }
    (*l_15) = g_11;
    for (p_6 = 0; (p_6 > (-10)); p_6 = safe_sub_func_int16_t_s_s(p_6, 4))
    { 
        const int32_t *l_53 = &g_14;
        uint32_t *l_79 = &g_11;
        int16_t *l_80 = &g_61;
        uint64_t *l_81 = (void*)0;
        uint64_t *l_82[7][4][6] = {{{(void*)0,&g_83[3][4],(void*)0,&g_83[4][3],&g_83[4][0],&g_83[4][3]},{(void*)0,(void*)0,(void*)0,&g_83[4][0],&g_83[4][0],&g_83[4][1]},{(void*)0,&g_83[3][4],(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_83[4][0],(void*)0,&g_83[3][4],&g_83[4][0]}},{{(void*)0,&g_83[4][0],&g_83[4][1],&g_83[4][0],&g_83[4][1],&g_83[4][0]},{(void*)0,(void*)0,&g_83[4][1],&g_83[4][3],(void*)0,&g_83[4][0]},{(void*)0,&g_83[4][3],&g_83[4][0],&g_83[4][0],&g_83[4][3],(void*)0},{&g_83[4][0],&g_83[4][3],(void*)0,&g_83[4][0],(void*)0,&g_83[4][1]}},{{&g_83[4][1],(void*)0,(void*)0,(void*)0,&g_83[4][1],&g_83[4][3]},{&g_83[4][1],&g_83[4][0],(void*)0,&g_83[4][0],&g_83[3][4],&g_83[3][4]},{&g_83[4][0],(void*)0,(void*)0,&g_83[4][0],(void*)0,&g_83[3][4]},{(void*)0,&g_83[3][4],(void*)0,&g_83[4][3],&g_83[4][0],&g_83[4][3]}},{{(void*)0,(void*)0,(void*)0,&g_83[4][0],&g_83[4][0],&g_83[4][1]},{(void*)0,&g_83[3][4],(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_83[4][0],(void*)0,&g_83[3][4],&g_83[4][0]},{(void*)0,&g_83[4][0],&g_83[4][1],&g_83[4][0],&g_83[4][1],&g_83[4][0]}},{{(void*)0,(void*)0,&g_83[4][1],&g_83[4][3],(void*)0,&g_83[4][0]},{(void*)0,&g_83[4][3],&g_83[4][0],&g_83[4][0],&g_83[4][3],(void*)0},{&g_83[4][0],&g_83[4][3],(void*)0,&g_83[4][0],(void*)0,&g_83[4][1]},{&g_83[4][1],(void*)0,(void*)0,(void*)0,&g_83[4][1],&g_83[4][3]}},{{&g_83[4][1],&g_83[4][0],(void*)0,&g_83[4][0],&g_83[3][4],&g_83[3][4]},{&g_83[4][0],(void*)0,(void*)0,&g_83[4][0],(void*)0,&g_83[3][4]},{(void*)0,&g_83[3][4],(void*)0,&g_83[4][3],&g_83[4][0],&g_83[4][3]},{(void*)0,(void*)0,(void*)0,&g_83[4][0],&g_83[4][0],&g_83[4][1]}},{{(void*)0,&g_83[3][4],(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_83[4][0],(void*)0,&g_83[3][4],&g_83[4][0]},{(void*)0,&g_83[4][0],&g_83[4][1],&g_83[4][0],&g_83[4][1],&g_83[4][0]},{(void*)0,(void*)0,&g_83[4][1],&g_83[4][0],&g_83[4][0],(void*)0}}};
        int8_t *l_84[3][5];
        int32_t l_86 = 4L;
        uint64_t l_87 = 0x5AADBCCDF9266F03LL;
        int64_t l_270 = 0x19CF51B75F4EF1C2LL;
        uint8_t *l_504 = &g_60;
        int32_t l_1616 = (-1L);
        int32_t l_1617 = (-4L);
        int32_t l_1618[3][3] = {{(-7L),(-7L),(-7L)},{0x5B4E9262L,0x3E0062F5L,0x5B4E9262L},{(-7L),(-7L),(-7L)}};
        int16_t l_1621 = (-3L);
        int64_t l_1645[6][5][7] = {{{(-1L),0L,0L,(-1L),0L,(-10L),0xB4D0C8D352FCBA4CLL},{0x3F8F9FB5565B7FE8LL,1L,0x427EEAA6E0185B50LL,0xE328D291169C39CELL,0xD880453CDCC2CB6BLL,2L,1L},{0L,(-4L),0L,5L,0xED4177B1DA169ADCLL,0x5D3F2AE6A701F2AFLL,(-1L)},{0x0DA548EC6189A2A2LL,0xF22D07891927997ELL,0x3E7CBDF0B2708E88LL,0xED4177B1DA169ADCLL,(-5L),0xE40B7A0E3C7538D1LL,0xD64FDAD668A5B6F1LL},{0xEB10B25C0ABB2A59LL,0xCCD0C4EBD725332FLL,2L,2L,0xCCD0C4EBD725332FLL,0xEB10B25C0ABB2A59LL,0x399E99BA03553574LL}},{{0x0FD12A7E2C7965D7LL,0xB4D0C8D352FCBA4CLL,0x7EB933EC807466E1LL,0L,1L,1L,(-1L)},{1L,(-9L),0x3B2753F00666A715LL,4L,(-5L),0x24B86926B47F7FE0LL,0x9D1921C5F53A4C54LL},{0x427EEAA6E0185B50LL,0xB4D0C8D352FCBA4CLL,0xFF53D447CB1AB93BLL,0xD880453CDCC2CB6BLL,0L,1L,0L},{0xE32E99E189CE3ED0LL,0xCCD0C4EBD725332FLL,(-1L),(-1L),0L,1L,(-5L)},{0x098982E2783F3CDFLL,0xF22D07891927997ELL,0x399E99BA03553574LL,(-5L),0xB27FA43AC66C7679LL,0x337987F851A8B90CLL,0x3E7CBDF0B2708E88LL}},{{(-1L),(-4L),0x098982E2783F3CDFLL,0x0DA548EC6189A2A2LL,1L,1L,0x4408245C6CB96B37LL},{0L,1L,6L,0x7EB933EC807466E1LL,0xAF54A72569421B19LL,0L,0x4D6E9A660EE5FD54LL},{(-5L),0L,(-1L),0L,0x9D1921C5F53A4C54LL,0x4D6E9A660EE5FD54LL,1L},{4L,0L,0x5D3F2AE6A701F2AFLL,1L,0x9D1921C5F53A4C54LL,0xD64FDAD668A5B6F1LL,0L},{(-1L),0xD880453CDCC2CB6BLL,0x8C0922B33EEF8C62LL,2L,0xAF54A72569421B19LL,0L,0L}},{{1L,0x1FC4115CA5BB989FLL,5L,0xE40B7A0E3C7538D1LL,1L,0L,5L},{(-5L),0x337987F851A8B90CLL,(-1L),1L,0xB27FA43AC66C7679LL,0xE32E99E189CE3ED0LL,0x00E68FBE708D9B46LL},{0xD880453CDCC2CB6BLL,0x9A03CEEE7B5FCA11LL,(-10L),(-7L),0L,0xB27FA43AC66C7679LL,0xB27FA43AC66C7679LL},{0L,0x7697C5EA0AB59F83LL,0xE328D291169C39CELL,0x7697C5EA0AB59F83LL,0L,0x098982E2783F3CDFLL,0xE40B7A0E3C7538D1LL},{(-8L),0L,0x3B9B20553B2A2B36LL,0xAF54A72569421B19LL,(-5L),(-5L),0x39F7CBBF8E590288LL}},{{0L,0x5D3F2AE6A701F2AFLL,0x1BFF5DE295EB2C10LL,0x3DCFB568E2A6B339LL,1L,0xD880453CDCC2CB6BLL,0x1C4E0DD7765E3C22LL},{(-8L),0xAF54A72569421B19LL,7L,0xE32E99E189CE3ED0LL,0xCCD0C4EBD725332FLL,(-1L),(-1L)},{0L,1L,0L,(-3L),(-5L),1L,0x337987F851A8B90CLL},{0xD880453CDCC2CB6BLL,(-1L),(-1L),(-1L),0xED4177B1DA169ADCLL,0xCEEE3E5D401C5691LL,0x098982E2783F3CDFLL},{(-5L),1L,0x337987F851A8B90CLL,0x39F7CBBF8E590288LL,0xD880453CDCC2CB6BLL,(-1L),1L}},{{1L,0x3E7CBDF0B2708E88LL,0L,0x00E68FBE708D9B46LL,0L,(-1L),0x3E7CBDF0B2708E88LL},{0x7EB933EC807466E1LL,0L,(-7L),0x5D3F2AE6A701F2AFLL,0x399E99BA03553574LL,6L,0L},{2L,1L,(-1L),0x5D3F2AE6A701F2AFLL,0L,0x0DA548EC6189A2A2LL,0xED4177B1DA169ADCLL},{0L,(-1L),(-1L),0xCCD0C4EBD725332FLL,0xE32E99E189CE3ED0LL,7L,0xAF54A72569421B19LL},{2L,(-5L),(-1L),0xCEEE3E5D401C5691LL,(-1L),0x00E68FBE708D9B46LL,(-5L)}}};
        int8_t l_1700[7][3][3] = {{{0xB4L,0xB4L,0xE4L},{(-4L),(-1L),0x93L},{0xA8L,(-3L),0x26L}},{{(-4L),(-3L),0x40L},{0xB4L,0xA8L,0x26L},{0L,0L,0x93L}},{{(-1L),0xA8L,0xE4L},{(-1L),(-3L),(-9L)},{(-1L),(-3L),(-9L)}},{{0L,(-1L),(-9L)},{0xB4L,0xB4L,0xE4L},{(-4L),(-1L),0x93L}},{{0xA8L,(-3L),0x26L},{(-4L),(-3L),0x40L},{0xB4L,0xA8L,0x26L}},{{0L,0L,0x93L},{(-1L),0xA8L,0xE4L},{(-1L),(-3L),(-9L)}},{{(-1L),(-3L),(-9L)},{0L,(-1L),(-9L)},{0xB4L,0xB4L,0xE4L}}};
        int32_t *****l_1717 = &g_567;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 5; j++)
                l_84[i][j] = &g_85;
        }
    }
    return (*l_15);
}



static uint32_t  func_18(int32_t * p_19, int32_t * p_20, uint8_t  p_21, int32_t  p_22, int32_t * p_23)
{ 
    int64_t l_505 = 0x316550D286FEB075LL;
    uint16_t *l_509[5][6][3] = {{{&g_307,&g_372,&g_372},{&g_372,&g_307,&g_372},{&g_372,&g_307,&g_307},{&g_372,&g_372,&g_372},{&g_307,&g_307,&g_372},{&g_372,&g_307,&g_307}},{{&g_372,&g_307,&g_372},{&g_307,&g_307,&g_372},{&g_372,&g_307,&g_307},{&g_372,&g_372,&g_372},{&g_307,&g_307,&g_372},{&g_372,&g_307,&g_372}},{{&g_372,&g_372,&g_307},{&g_307,&g_372,&g_372},{&g_372,&g_372,&g_307},{&g_372,&g_307,&g_372},{&g_307,&g_372,&g_372},{&g_372,&g_372,&g_372}},{{&g_372,&g_372,&g_307},{&g_372,&g_307,&g_372},{&g_307,&g_372,&g_372},{&g_372,&g_372,&g_307},{&g_307,&g_372,&g_372},{&g_372,&g_307,&g_372}},{{&g_372,&g_307,&g_307},{&g_372,&g_372,&g_372},{&g_307,&g_307,&g_372},{&g_372,&g_307,&g_307},{&g_372,&g_307,&g_372},{&g_307,&g_307,&g_372}}};
    int32_t l_515 = 0xDC8A8A75L;
    int32_t l_516 = 0xDBD5D52FL;
    int32_t l_517 = 0x0B5322B0L;
    int32_t l_518 = 0x86840004L;
    int16_t l_519 = 4L;
    int32_t l_520 = (-2L);
    int32_t l_521 = 0x4D9117C8L;
    uint64_t l_522 = 18446744073709551615UL;
    int64_t l_573 = 0x2C70BE342925A2FELL;
    int32_t *****l_608[7];
    int32_t *l_623 = &g_562[1];
    int32_t **l_622 = &l_623;
    uint64_t l_661 = 7UL;
    uint32_t *l_687 = &g_11;
    uint32_t l_699 = 1UL;
    int16_t l_867 = 0L;
    uint32_t l_907[3];
    uint8_t l_952 = 0x34L;
    int32_t l_960 = 0x18D2F6DEL;
    int32_t l_995 = 0xE747E433L;
    int8_t ** const l_1005 = &g_558;
    int16_t l_1051[7][7] = {{(-1L),(-1L),0xC292L,(-1L),(-1L),0xC292L,(-1L)},{0xB6E6L,0x1DDAL,6L,(-5L),6L,0x1DDAL,0xB6E6L},{0xC292L,1L,0xC292L,0xC292L,1L,0xC292L,0xC292L},{0xB6E6L,(-5L),0x11C9L,(-5L),0xB6E6L,0L,0xB6E6L},{1L,0xC292L,0xC292L,1L,0xC292L,0xC292L,1L},{6L,(-5L),6L,0x1DDAL,0xB6E6L,0x1DDAL,6L},{1L,1L,(-1L),1L,1L,(-1L),1L}};
    uint8_t l_1053 = 255UL;
    uint32_t l_1056 = 7UL;
    int64_t l_1076[7][6] = {{(-3L),0x48C6573CE22189EBLL,0xB10150115B91FBBDLL,0x48C6573CE22189EBLL,(-3L),1L},{0xD35DCB033D9C1AE5LL,0x48C6573CE22189EBLL,0x95C0FD7D6327D3C5LL,0x23FE5D168EDB2B7CLL,(-6L),0x23FE5D168EDB2B7CLL},{0xD35DCB033D9C1AE5LL,0x51FDFD6DB37D9E7DLL,0xD35DCB033D9C1AE5LL,0x48C6573CE22189EBLL,0x95C0FD7D6327D3C5LL,0x23FE5D168EDB2B7CLL},{(-3L),1L,0x95C0FD7D6327D3C5LL,0L,0x95C0FD7D6327D3C5LL,1L},{0x95C0FD7D6327D3C5LL,0x51FDFD6DB37D9E7DLL,0xB10150115B91FBBDLL,0L,(-6L),0x48C6573CE22189EBLL},{(-3L),0x48C6573CE22189EBLL,0xB10150115B91FBBDLL,0x48C6573CE22189EBLL,(-3L),1L},{0xD35DCB033D9C1AE5LL,0x48C6573CE22189EBLL,0x95C0FD7D6327D3C5LL,0x23FE5D168EDB2B7CLL,(-6L),0x23FE5D168EDB2B7CLL}};
    uint16_t l_1125 = 0x38F4L;
    const uint64_t *l_1168 = &g_1169;
    const int32_t *l_1178 = &g_1179;
    const int32_t *l_1180 = &g_1181;
    uint16_t l_1355 = 1UL;
    uint32_t l_1397 = 0UL;
    const uint32_t *l_1435 = &g_217;
    const uint32_t **l_1434 = &l_1435;
    const uint32_t ***l_1433 = &l_1434;
    int64_t *l_1454[4][7][7] = {{{&l_573,&l_573,&l_573,&l_573,&l_573,&g_945,&g_97},{&l_505,&l_573,&l_1076[5][2],&g_455,&g_97,&g_455,&g_436},{&l_573,&g_945,(void*)0,&g_455,(void*)0,&g_945,&g_97},{&g_945,&g_97,&g_945,&l_505,(void*)0,&g_455,&g_97},{&g_97,&g_436,&l_573,&g_97,&l_573,&g_436,&g_945},{&g_436,&g_315,&l_573,&g_945,&g_97,&g_97,&g_945},{&g_945,&l_1076[5][2],&g_945,&g_315,&g_455,&g_945,&l_573}},{{&g_945,&g_455,(void*)0,&g_315,&l_1076[6][1],(void*)0,&g_97},{(void*)0,&l_505,&l_1076[5][2],(void*)0,&g_945,&g_945,&l_1076[6][1]},{&g_945,(void*)0,&l_573,&g_455,&l_1076[5][2],&g_97,(void*)0},{&g_945,&g_945,&g_945,&g_97,(void*)0,&g_436,&g_945},{&g_455,&g_945,&l_573,&g_455,&l_573,&g_455,&l_573},{(void*)0,(void*)0,(void*)0,&g_945,&l_573,&g_945,&g_315},{&g_436,&l_505,&g_455,(void*)0,&l_573,&g_455,&g_455}},{{&g_945,&g_455,&l_573,&g_945,&l_573,&g_945,&g_315},{&g_97,&l_1076[5][2],&l_573,&g_455,&g_945,&l_505,&l_573},{&l_573,&g_945,&g_945,&l_573,&g_455,(void*)0,&g_436},{&l_573,(void*)0,&g_315,&g_945,&g_945,&g_315,(void*)0},{&l_573,&g_97,&l_505,&g_945,&l_573,&g_436,(void*)0},{&l_573,(void*)0,&g_455,&g_315,&l_1076[5][2],&g_945,&l_573},{&g_97,&g_945,(void*)0,&g_945,&g_97,&l_573,&l_573}},{{(void*)0,&l_573,(void*)0,&g_945,&g_945,&g_436,(void*)0},{&g_97,&g_315,&g_945,&l_573,&g_945,(void*)0,(void*)0},{&l_573,(void*)0,(void*)0,&g_455,(void*)0,(void*)0,&l_573},{&g_455,&g_455,&l_1076[6][1],&g_315,(void*)0,&l_573,&l_573},{&g_455,&l_505,&g_455,&g_436,&l_573,&l_1076[6][1],(void*)0},{(void*)0,&g_97,&l_1076[6][1],&l_573,&g_315,&g_97,(void*)0},{&g_945,&l_505,(void*)0,&g_436,&l_573,&g_455,&g_436}}};
    uint32_t l_1493 = 0x8DBD1889L;
    int64_t **l_1569 = &l_1454[0][5][5];
    int64_t *** const l_1568 = &l_1569;
    const int32_t l_1585[7][2] = {{0x9A2484E8L,(-1L)},{(-1L),0x9A2484E8L},{(-1L),(-1L)},{0x9A2484E8L,(-1L)},{(-1L),0x9A2484E8L},{(-1L),(-1L)},{0x9A2484E8L,(-1L)}};
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_608[i] = &g_567;
    for (i = 0; i < 3; i++)
        l_907[i] = 1UL;
    return p_21;
}



static uint8_t  func_24(int32_t  p_25, int64_t  p_26, uint64_t  p_27, int32_t * p_28, int32_t * p_29)
{ 
    int32_t **l_271[2];
    uint16_t l_312 = 0xEE6DL;
    const uint16_t l_313 = 0x6607L;
    int32_t * const l_332 = &g_333;
    int32_t * const *l_331[3];
    int16_t l_490 = 0xA08EL;
    int16_t l_500 = 0x486BL;
    int i;
    for (i = 0; i < 2; i++)
        l_271[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_331[i] = &l_332;
    (*g_158) = (void*)0;
    for (g_97 = 0; (g_97 <= 1); g_97 += 1)
    { 
        int16_t *l_280 = &g_61;
        int16_t *l_281 = &g_61;
        uint32_t *l_336 = &g_217;
        int32_t l_434[6] = {0xF83F7DA6L,(-8L),(-8L),0xF83F7DA6L,(-8L),(-8L)};
        int32_t l_442 = 0xDD73A450L;
        int32_t ***l_478 = &l_271[1];
        uint8_t l_484 = 0xD0L;
        int i;
        (*g_158) = (void*)0;
    }
    g_501++;
    return g_60;
}



static int32_t  func_30(int32_t  p_31, int32_t * p_32, uint64_t  p_33, uint32_t  p_34)
{ 
    uint64_t *l_252[5];
    uint32_t l_255 = 1UL;
    int16_t *l_265 = (void*)0;
    int16_t *l_266 = (void*)0;
    int16_t *l_267 = &g_61;
    int i;
    for (i = 0; i < 5; i++)
        l_252[i] = &g_83[4][0];
    (*g_159) = ((safe_div_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s((!((~(((!((((safe_lshift_func_int8_t_s_s((safe_add_func_int32_t_s_s((g_83[4][0] ^ (safe_sub_func_uint64_t_u_u((((safe_sub_func_int32_t_s_s(((0L == ((*l_267) = ((safe_sub_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((l_252[0] == (void*)0), 4)), (safe_sub_func_int64_t_s_s(l_255, (safe_rshift_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((!(g_61 < (safe_sub_func_int8_t_s_s(((safe_add_func_uint16_t_u_u(g_61, p_31)) >= g_95), g_58[2])))), 1UL)) || 0xC04F28E0927C5C9CLL), 1)))))), g_60)) && l_255))) || 0xA2D4A61BL), p_34)) <= l_255) >= 0xB1678012L), g_11))), l_255)), p_34)) <= (**g_158)) , &g_61) == g_268)) <= 0x6D80L) > g_11)) > (*g_159))), g_85)) ^ g_56[3][0]), g_103)) ^ 0xA8A86BFDL);
    return l_255;
}



static int16_t  func_35(int8_t  p_36, int32_t  p_37, uint8_t  p_38, int32_t * const  p_39, int8_t  p_40)
{ 
    int64_t *l_96 = &g_97;
    const int32_t *l_102 = &g_103;
    int32_t l_104 = 0xA515F4A0L;
    int32_t l_105 = 4L;
    int32_t *l_106[5][1];
    uint32_t l_107 = 4294967295UL;
    int64_t l_114 = 1L;
    uint64_t *l_119 = &g_120;
    int16_t *l_123 = &g_61;
    int8_t l_139 = 0x9CL;
    const int64_t l_179 = 1L;
    int16_t l_180[4][6] = {{(-5L),0x50B0L,6L,(-8L),(-1L),(-8L)},{7L,0x7531L,7L,0x245EL,(-1L),0x33C2L},{6L,0x50B0L,(-5L),7L,7L,(-5L)},{0xB000L,0xB000L,(-3L),7L,0x50B0L,0x245EL}};
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_106[i][j] = &l_105;
    }
    (*p_39) = ((((l_104 = (~(safe_lshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s((((safe_sub_func_uint8_t_u_u((((*l_96) ^= (g_95 = 0xD1E69A06140C101FLL)) , (safe_rshift_func_int16_t_s_u(g_95, 0))), 0xD9L)) , ((safe_mod_func_uint64_t_u_u((g_61 || ((l_102 = &g_56[3][0]) != (void*)0)), p_38)) >= 0x05F9L)) ^ 0x6CECL), g_61)), l_104)))) != 0x4F71DE7DACA0B537LL) != g_58[2]) < l_105);
    l_107--;
    (*p_39) = (safe_lshift_func_int8_t_s_s((g_58[2] , (((safe_lshift_func_uint8_t_u_u(l_114, (5L || 0UL))) , (((safe_mul_func_int16_t_s_s(((*l_123) ^= ((safe_mul_func_uint8_t_u_u(g_83[3][5], (((*l_119) = g_95) >= (safe_mul_func_int8_t_s_s(g_11, 0x4EL))))) || 0xCAB4L)), p_37)) , p_38) != g_60)) >= 0UL)), 7));
    for (p_37 = 0; (p_37 <= 0); p_37 += 1)
    { 
        uint32_t l_132 = 0x15A5E883L;
        uint8_t *l_138[3][7][2] = {{{&g_60,&g_60},{&g_60,(void*)0},{&g_60,&g_60},{(void*)0,&g_60},{&g_60,&g_60},{&g_60,&g_60},{&g_60,&g_60}},{{&g_60,&g_60},{&g_60,&g_60},{&g_60,&g_60},{&g_60,&g_60},{(void*)0,&g_60},{&g_60,(void*)0},{&g_60,&g_60}},{{&g_60,(void*)0},{&g_60,&g_60},{(void*)0,&g_60},{&g_60,&g_60},{&g_60,&g_60},{&g_60,&g_60},{&g_60,&g_60}}};
        uint32_t *l_178 = &l_107;
        int32_t l_181 = 1L;
        int8_t *l_182[3][5][2] = {{{&l_139,&g_85},{&g_85,&g_85},{&l_139,&g_85},{&g_85,&g_85},{&l_139,&g_85}},{{&g_85,&g_85},{&l_139,&g_85},{&g_85,&g_85},{&l_139,&g_85},{&g_85,&g_85}},{{&l_139,&g_85},{&g_85,&g_85},{&l_139,&g_85},{&g_85,&g_85},{&l_139,&g_85}}};
        int16_t *l_183 = &l_180[1][2];
        int32_t l_186 = (-7L);
        int32_t l_187 = 1L;
        int32_t l_189 = (-1L);
        uint16_t l_206 = 0x7D36L;
        int i, j, k;
    }
    return g_11;
}



static int32_t  func_47(int32_t * p_48, const int32_t * p_49)
{ 
    const uint8_t l_54 = 0x96L;
    int32_t l_68 = (-10L);
    int32_t l_69 = 0x9F6D65DBL;
    int32_t l_70 = 0x151158E5L;
    int32_t l_71 = 0x8453370CL;
    int8_t l_72 = 0L;
    int32_t l_73 = 5L;
    int32_t l_74[3][7][1] = {{{(-2L)},{0L},{5L},{0x8C21E6DBL},{0xBA701951L},{0xDDF4F35DL},{0xBA701951L}},{{0x8C21E6DBL},{5L},{0L},{(-2L)},{0L},{5L},{0x8C21E6DBL}},{{0xBA701951L},{0xDDF4F35DL},{0xBA701951L},{0x8C21E6DBL},{5L},{0L},{(-2L)}}};
    int8_t l_75 = (-1L);
    int i, j, k;
    if ((*p_49))
    { 
        g_13[3][1][0] = &g_14;
    }
    else
    { 
        int32_t *l_57 = &g_58[2];
        uint8_t *l_59[6] = {&g_60,&g_60,&g_60,&g_60,&g_60,&g_60};
        int8_t *l_62[2];
        int32_t l_63 = 0xD625C2A3L;
        int32_t l_64[4] = {1L,1L,1L,1L};
        int32_t **l_65 = &l_57;
        int32_t *l_66 = &g_56[1][1];
        int32_t *l_67[7][7] = {{&g_56[3][0],&l_64[2],&g_56[3][0],&g_56[3][0],&l_64[2],&g_56[3][0],&g_56[3][0]},{&l_64[0],&l_64[0],&g_58[2],&l_64[0],&l_64[0],&g_58[2],&l_64[0]},{&l_64[2],&g_56[3][0],&g_56[3][0],&l_64[2],&g_56[3][0],&g_56[3][0],&l_64[2]},{&g_58[1],&l_64[0],&g_58[1],&g_58[1],&l_64[0],&g_58[1],&g_58[1]},{&l_64[2],&l_64[2],&g_58[2],&l_64[2],&l_64[2],&g_58[2],&l_64[2]},{&l_64[0],&g_58[1],&g_58[1],&l_64[0],&g_58[1],&g_58[1],&l_64[0]},{&g_56[3][0],&l_64[2],&g_56[3][0],&g_56[3][0],&l_64[2],&g_56[3][0],&g_56[3][0]}};
        uint8_t l_76[4][1];
        int i, j;
        for (i = 0; i < 2; i++)
            l_62[i] = (void*)0;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_76[i][j] = 0xAAL;
        }
        (*g_55) = l_54;
        l_64[3] = (((g_56[3][1] > (((&g_56[3][0] == &g_14) > (l_63 = (((*l_57) ^= 0x702C9107L) == (g_11 || ((g_61 = (g_60 = 0UL)) || g_56[3][0]))))) , g_14)) && (*l_57)) && l_54);
        (*l_65) = &g_56[4][0];
        l_76[2][0]++;
    }
    return l_74[1][2][0];
}



static uint32_t  func_50(int32_t * const  p_51)
{ 
    int8_t l_52 = 0L;
    return l_52;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_56[i][j], "g_56[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_58[i], "g_58[i]", print_hash_value);

    }
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_83[i][j], "g_83[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    transparent_crc(g_307, "g_307", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    transparent_crc(g_333, "g_333", print_hash_value);
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_372, "g_372", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_426[i][j], "g_426[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_436, "g_436", print_hash_value);
    transparent_crc(g_444, "g_444", print_hash_value);
    transparent_crc(g_455, "g_455", print_hash_value);
    transparent_crc(g_457, "g_457", print_hash_value);
    transparent_crc(g_495, "g_495", print_hash_value);
    transparent_crc(g_499, "g_499", print_hash_value);
    transparent_crc(g_501, "g_501", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_562[i], "g_562[i]", print_hash_value);

    }
    transparent_crc(g_575, "g_575", print_hash_value);
    transparent_crc(g_595, "g_595", print_hash_value);
    transparent_crc(g_597, "g_597", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_638[i][j][k], "g_638[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_639, "g_639", print_hash_value);
    transparent_crc(g_729, "g_729", print_hash_value);
    transparent_crc(g_826, "g_826", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_828[i][j], "g_828[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_830, "g_830", print_hash_value);
    transparent_crc(g_886, "g_886", print_hash_value);
    transparent_crc(g_932, "g_932", print_hash_value);
    transparent_crc(g_944, "g_944", print_hash_value);
    transparent_crc(g_945, "g_945", print_hash_value);
    transparent_crc(g_1112, "g_1112", print_hash_value);
    transparent_crc(g_1169, "g_1169", print_hash_value);
    transparent_crc(g_1179, "g_1179", print_hash_value);
    transparent_crc(g_1181, "g_1181", print_hash_value);
    transparent_crc(g_1215, "g_1215", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1276[i], "g_1276[i]", print_hash_value);

    }
    transparent_crc(g_1593, "g_1593", print_hash_value);
    transparent_crc(g_1598, "g_1598", print_hash_value);
    transparent_crc(g_1601, "g_1601", print_hash_value);
    transparent_crc(g_1647, "g_1647", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
