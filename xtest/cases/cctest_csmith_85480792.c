// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_85480792.c --- cctest case csmith_85480792 (csmith seed 2236090258)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x68e835f3 */
/* @exp_ticks 0x346e */
/* @sim_err 7.24 */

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

// Options:   -s 2236090258 -o /tmp/csmith_gen_s5nvbv2s/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static volatile uint16_t g_16 = 0x0CBEL;
static uint16_t g_25 = 65529UL;
static uint8_t g_27 = 0x2AL;
static volatile uint8_t * volatile *g_29[2] = {(void*)0,(void*)0};
static uint8_t * const *g_35 = (void*)0;
static uint8_t g_55 = 4UL;
static int32_t g_71[5][1] = {{0x6722525AL},{(-3L)},{0x6722525AL},{(-3L)},{0x6722525AL}};
static int32_t g_88 = (-7L);
static int8_t g_117 = 0x1EL;
static int64_t g_121 = 0L;
static int8_t g_124 = (-4L);
static int64_t g_129 = 3L;
static int16_t g_146 = (-10L);
static volatile int32_t g_160 = 0xDEA165F4L;
static volatile int32_t * volatile g_159 = &g_160;
static volatile int32_t * volatile *g_158 = &g_159;
static volatile int32_t g_163 = 0xF0B1F570L;
static int32_t ** const **g_182 = (void*)0;
static uint64_t g_230 = 18446744073709551609UL;
static uint32_t g_246 = 9UL;
static uint64_t g_247 = 18446744073709551612UL;
static uint16_t g_248 = 9UL;
static const int8_t g_252[2] = {6L,6L};
static const int8_t *g_251[3] = {&g_252[1],&g_252[1],&g_252[1]};
static int32_t g_339 = 1L;
static const uint8_t **g_362 = (void*)0;
static int32_t * const g_385 = (void*)0;
static int32_t * const *g_384 = &g_385;
static int32_t * const **g_383 = &g_384;
static int32_t *g_400 = (void*)0;
static int32_t ** const g_399[1][2] = {{&g_400,&g_400}};
static int32_t ** const *g_398 = &g_399[0][0];
static int32_t ** const **g_397 = &g_398;
static uint8_t g_428[6][4][4] = {{{8UL,0xDBL,0x48L,0x07L},{0x5AL,8UL,0x6EL,0x83L},{0UL,8UL,0x8FL,251UL},{0x3DL,0xF0L,8UL,0xB2L}},{{0xFBL,0x5AL,0xFBL,255UL},{1UL,0x3DL,0x5AL,0x6EL},{0xB7L,0x92L,251UL,0x3DL},{7UL,255UL,251UL,0xB7L}},{{0x07L,9UL,0x83L,0xB2L},{0xF0L,255UL,0xB7L,7UL},{0xB7L,7UL,0x19L,9UL},{4UL,0x8FL,8UL,8UL}},{{2UL,2UL,0UL,255UL},{0x83L,255UL,0UL,0x19L},{255UL,0xB2L,8UL,0UL},{0UL,0xB2L,0x5AL,0x19L}},{{0xB2L,255UL,0x8FL,255UL},{248UL,2UL,0xDBL,8UL},{8UL,0x8FL,251UL,9UL},{0xDBL,7UL,0xF0L,7UL}},{{0UL,255UL,9UL,0xB2L},{0x6EL,9UL,0xAEL,0x07L},{7UL,0x5AL,8UL,4UL},{7UL,255UL,0xAEL,0UL}}};
static uint32_t g_480 = 0xD215F1D1L;
static uint64_t g_485 = 18446744073709551615UL;
static int32_t **g_524 = (void*)0;
static int32_t ***g_523 = &g_524;
static int32_t ****g_541 = &g_523;
static uint16_t g_631 = 1UL;
static volatile int8_t g_648[4] = {0L,0L,0L,0L};
static volatile int8_t *g_647 = &g_648[2];
static int64_t g_665 = (-1L);
static uint32_t *g_708 = &g_480;
static uint32_t g_714[3][5] = {{7UL,7UL,4294967289UL,4294967295UL,8UL},{0xD3445FC5L,0xB7F40B18L,0xB7F40B18L,0xD3445FC5L,7UL},{0xD3445FC5L,4294967295UL,0UL,0UL,4294967295UL}};
static uint32_t g_763[2][1] = {{0UL},{0UL}};
static int32_t *****g_790 = &g_541;
static uint16_t * volatile g_808 = &g_631;
static uint16_t * volatile g_809[3] = {&g_25,&g_25,&g_25};
static uint16_t *g_810 = &g_248;
static uint16_t * volatile *g_807[2][4] = {{&g_808,&g_808,&g_808,&g_808},{&g_808,&g_808,&g_808,&g_808}};
static uint8_t *g_852 = &g_428[0][2][2];
static uint8_t **g_851[6][2][2] = {{{&g_852,&g_852},{&g_852,&g_852}},{{&g_852,&g_852},{&g_852,&g_852}},{{&g_852,&g_852},{&g_852,&g_852}},{{&g_852,&g_852},{&g_852,&g_852}},{{&g_852,&g_852},{&g_852,&g_852}},{{&g_852,&g_852},{&g_852,&g_852}}};
static int64_t * volatile *g_911 = (void*)0;
static uint32_t g_913 = 0x0E42AD59L;
static uint64_t g_929 = 0x6002BC48B835E4A8LL;
static uint32_t g_933 = 0xD3EB9D45L;
static volatile uint8_t * volatile * volatile *g_935[2] = {&g_29[1],&g_29[1]};
static volatile uint8_t * volatile * volatile **g_934[6] = {&g_935[1],&g_935[1],&g_935[1],&g_935[1],&g_935[1],&g_935[1]};
static uint32_t g_1041 = 7UL;
static uint64_t *g_1044 = (void*)0;
static uint64_t **g_1043 = &g_1044;
static volatile uint32_t *g_1071 = (void*)0;
static volatile uint32_t * volatile *g_1070 = &g_1071;
static volatile uint32_t * volatile * volatile * const g_1069[3][4][4] = {{{&g_1070,&g_1070,(void*)0,&g_1070},{&g_1070,(void*)0,&g_1070,(void*)0},{&g_1070,(void*)0,&g_1070,&g_1070},{(void*)0,&g_1070,&g_1070,&g_1070}},{{(void*)0,&g_1070,&g_1070,(void*)0},{(void*)0,&g_1070,&g_1070,(void*)0},{(void*)0,(void*)0,&g_1070,&g_1070},{&g_1070,&g_1070,&g_1070,&g_1070}},{{&g_1070,(void*)0,(void*)0,(void*)0},{&g_1070,&g_1070,(void*)0,(void*)0},{&g_1070,&g_1070,(void*)0,&g_1070},{&g_1070,&g_1070,(void*)0,&g_1070}}};
static uint8_t ***g_1083[1] = {&g_851[5][0][0]};
static uint8_t ****g_1082 = &g_1083[0];
static uint16_t **g_1102 = (void*)0;
static uint16_t ***g_1268 = &g_1102;
static uint16_t ***g_1269 = &g_1102;
static int32_t * const ***g_1329 = &g_383;
static int32_t * const ****g_1328 = &g_1329;
static int32_t *g_1334 = (void*)0;
static uint64_t g_1354 = 0UL;
static const int32_t *g_1402 = (void*)0;
static const int32_t *g_1403 = &g_339;
static uint8_t * const **g_1423 = &g_35;
static uint8_t * const ***g_1422 = &g_1423;
static uint8_t * const ****g_1421 = &g_1422;
static const uint16_t *g_1446 = (void*)0;
static const uint16_t **g_1445 = &g_1446;
static const uint16_t ***g_1444[6] = {&g_1445,&g_1445,&g_1445,&g_1445,&g_1445,&g_1445};
static const uint16_t ****g_1443 = &g_1444[2];
static uint32_t g_1459 = 0x609EEA82L;
static uint64_t g_1667 = 0x1C743CE207267EF7LL;
static int64_t g_1693 = (-1L);
static const int32_t ** volatile g_1697[6][4] = {{(void*)0,&g_1402,(void*)0,&g_1402},{(void*)0,&g_1402,(void*)0,&g_1402},{(void*)0,&g_1402,(void*)0,&g_1402},{(void*)0,&g_1402,(void*)0,&g_1402},{(void*)0,&g_1402,(void*)0,&g_1402},{(void*)0,&g_1402,(void*)0,&g_1402}};
static uint16_t ****g_1805 = &g_1268;
static uint16_t *****g_1804 = &g_1805;
static const int64_t g_1881 = 0x7CC15DD9D229B5C3LL;
static uint8_t *****g_1960 = &g_1082;
static int32_t g_2029 = 8L;
static int64_t *g_2066 = &g_1693;
static int64_t **g_2065 = &g_2066;
static int64_t ***g_2064 = &g_2065;
static uint32_t g_2078 = 0x1D5640CFL;
static const int32_t ** volatile g_2086 = (void*)0;
static const int32_t ** volatile g_2087[3] = {&g_1403,&g_1403,&g_1403};
static uint16_t * const g_2107 = (void*)0;
static uint16_t * const *g_2106 = &g_2107;
static uint16_t * const **g_2105 = &g_2106;
static int64_t g_2177 = 3L;
static int64_t g_2272 = 0xC5B6B452FF5B9F8ALL;
static const int32_t ** volatile g_2273 = &g_1403;



static int32_t  func_1(void);
static uint32_t  func_7(int8_t  p_8, uint32_t  p_9);
static uint64_t  func_19(int16_t  p_20, uint32_t  p_21, int32_t  p_22, int8_t  p_23, uint8_t  p_24);
static int32_t * func_30(int32_t * p_31, uint32_t  p_32, uint8_t * const * p_33);
static const int32_t * func_36(uint8_t ** p_37, int32_t  p_38, uint8_t ** p_39);
static uint8_t ** func_40(int32_t  p_41, uint32_t  p_42);
static int32_t  func_56(int64_t  p_57, uint8_t * p_58, uint8_t ** p_59);
static int64_t  func_60(uint32_t  p_61, int32_t  p_62, int32_t * const  p_63, uint8_t  p_64);




static int32_t  func_1(void)
{ 
    uint8_t l_4 = 0x3DL;
    uint8_t *l_26 = &g_27;
    int32_t l_28 = 0xBB2C593CL;
    int32_t l_1480 = 1L;
    uint32_t l_1481 = 1UL;
    int32_t l_1482 = 0x19D39674L;
    uint16_t l_2431 = 2UL;
    uint16_t l_2432 = 1UL;
    const int64_t l_2433 = 0xC907EA7DD82D9A21LL;
    int64_t l_2434 = (-7L);
    l_2434 &= ((safe_div_func_int32_t_s_s(l_4, (((l_4 , (((safe_mul_func_int8_t_s_s(2L, (func_7((safe_add_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((0x70L ^ ((g_16 == ((safe_mod_func_uint64_t_u_u(func_19((l_28 = (((0x1EL == ((*l_26) = g_25)) < l_4) >= g_25)), l_4, l_4, g_25, l_4), l_1480)) ^ g_252[1])) , l_1481)), g_246)) <= l_1481), l_1482)), 0UL)), l_1480) & l_2431))) , (-8L)) != l_2432)) , 0x4FL) , l_2433))) || l_2431);
    l_1482 &= ((void*)0 != &g_1044);
    return l_2433;
}



static uint32_t  func_7(int8_t  p_8, uint32_t  p_9)
{ 
    int32_t l_1483 = 0xF651E25AL;
    int32_t l_1494 = (-4L);
    int8_t *l_1495[6][1] = {{(void*)0},{(void*)0},{&g_117},{(void*)0},{(void*)0},{&g_117}};
    int16_t *l_1504 = &g_146;
    int32_t l_1505 = 0x1719AAC3L;
    int32_t l_1506 = (-1L);
    int64_t *l_1555 = &g_121;
    int64_t **l_1554[1];
    int32_t l_1565 = (-1L);
    uint64_t l_1657 = 0x63EAFC8BE72428BDLL;
    int8_t l_1663 = 7L;
    int32_t l_1665 = 0xC2791912L;
    int32_t l_1666[6][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}};
    uint8_t **l_1696[5] = {&g_852,&g_852,&g_852,&g_852,&g_852};
    uint32_t l_1762 = 1UL;
    uint32_t * const * const l_1783 = (void*)0;
    int32_t l_1785 = (-6L);
    int16_t l_1806[5] = {1L,1L,1L,1L,1L};
    int32_t l_1818 = 0x500B3C87L;
    int32_t l_1823 = 0L;
    int32_t l_1852 = 0x20A41529L;
    const uint16_t l_1934 = 0x959FL;
    const uint64_t l_1944 = 18446744073709551615UL;
    uint16_t ***l_1952 = &g_1102;
    int32_t ***l_1981 = (void*)0;
    uint32_t l_2005 = 1UL;
    uint8_t *** const *l_2049 = &g_1083[0];
    uint64_t l_2079 = 1UL;
    int64_t l_2097 = 0x20DDFEADFE6069E7LL;
    uint32_t l_2099 = 0xA647D35AL;
    uint16_t * const **l_2104 = (void*)0;
    int32_t *l_2115[1][4][6] = {{{(void*)0,&l_1785,&l_1785,(void*)0,(void*)0,&l_1785},{(void*)0,(void*)0,&l_1785,&l_1785,(void*)0,(void*)0},{(void*)0,&l_1785,&l_1785,(void*)0,(void*)0,&l_1785},{(void*)0,(void*)0,&l_1785,&l_1785,(void*)0,(void*)0}}};
    int8_t l_2116[6][6] = {{0xF4L,(-7L),(-7L),0xF4L,(-7L),(-7L)},{0xF4L,(-7L),(-7L),0xF4L,(-7L),(-7L)},{0xF4L,(-7L),(-7L),0xF4L,(-7L),(-7L)},{0xF4L,(-7L),(-7L),0xF4L,(-7L),(-7L)},{0xF4L,(-7L),(-7L),0xF4L,(-7L),(-7L)},{0xF4L,(-7L),(-7L),0xF4L,(-7L),(-7L)}};
    uint8_t l_2117 = 0xE2L;
    const int32_t l_2122 = 0x6DE11D69L;
    int8_t **l_2124 = &l_1495[0][0];
    int8_t ***l_2123 = &l_2124;
    uint32_t l_2130 = 2UL;
    int8_t l_2224 = 1L;
    int64_t l_2225 = 0x9B6E637C35638F95LL;
    uint64_t l_2232[7][6][6] = {{{0xB7C976168999CC01LL,8UL,18446744073709551606UL,0x09112D69AF1FD500LL,1UL,0x234B0044499ECC58LL},{0x94A47CABF474018FLL,0x10213713BC4FD47FLL,0xB8B7CAE249318141LL,0xB91710C8686A528BLL,0UL,18446744073709551606UL},{18446744073709551606UL,18446744073709551610UL,9UL,8UL,0x364FBA54FB761E78LL,0xDDC7E6054026ABD1LL},{0x92FF4622C585B56DLL,0xB91710C8686A528BLL,0x824D222F857C45B1LL,0xF4E08CBFA4120926LL,9UL,0UL},{1UL,18446744073709551615UL,0UL,18446744073709551613UL,7UL,0xA409AEBDD5C616B5LL},{0xC4556BD5A3E0D74FLL,0x824D222F857C45B1LL,3UL,0x10213713BC4FD47FLL,18446744073709551615UL,18446744073709551608UL}},{{0x24FA4196A91D9EB6LL,0xBB5E838CCD62B2E0LL,1UL,0x385C189CA68F6F8ALL,1UL,0xBB5E838CCD62B2E0LL},{0xB91710C8686A528BLL,0xABA46CA4792FF848LL,0x104924E5F42DECB1LL,0x597311C0FAB3579CLL,0x6BEEB7112F189131LL,1UL},{18446744073709551615UL,0xD213919C1D48B72DLL,0xA409AEBDD5C616B5LL,0xD949EFFA1776596DLL,0x94A47CABF474018FLL,9UL},{0xEDE10BE39DC0D136LL,0xD213919C1D48B72DLL,0x99F5A4CC5472C08BLL,0x7763186A5EAA2735LL,0x6BEEB7112F189131LL,18446744073709551612UL},{1UL,0xABA46CA4792FF848LL,18446744073709551615UL,18446744073709551606UL,1UL,18446744073709551611UL},{0xB3E640FDC778BD25LL,0xBB5E838CCD62B2E0LL,8UL,18446744073709551606UL,18446744073709551615UL,0UL}},{{0xFAC9DCB4754EABB4LL,0xA75030BE566E3EBELL,0x44AD2A1758533D8CLL,9UL,0x1F0ADB63AA83157BLL,0x8C55972163DC83A2LL},{18446744073709551615UL,0x8C55972163DC83A2LL,0xF1BEE34228D40452LL,0x13112503CDE44346LL,18446744073709551606UL,0x3DDC5846502CA6F6LL},{0x538026A33A6AFC24LL,0x7B8E15B23F12BD3FLL,0x2CB063AD0F18263FLL,0UL,0x234B0044499ECC58LL,18446744073709551615UL},{18446744073709551615UL,0x99F5A4CC5472C08BLL,0xB8B7CAE249318141LL,7UL,1UL,18446744073709551613UL},{0x81B0A819CEE17893LL,0xB02C1F1BCAB05562LL,0x5A1780E172758BBCLL,18446744073709551606UL,18446744073709551615UL,0x13112503CDE44346LL},{0x3DDC5846502CA6F6LL,0xFAC9DCB4754EABB4LL,0x24FA4196A91D9EB6LL,18446744073709551608UL,0x5DE7C9B5BF3A690FLL,18446744073709551615UL}},{{1UL,18446744073709551612UL,0x104924E5F42DECB1LL,0xA409AEBDD5C616B5LL,18446744073709551606UL,0x23CF24CAD0B55079LL},{0x94BBEAA570827C41LL,0UL,0x7B8E15B23F12BD3FLL,18446744073709551606UL,0x23CF24CAD0B55079LL,0xABA46CA4792FF848LL},{0x234B0044499ECC58LL,0x6010E3AD07C3FB29LL,18446744073709551615UL,18446744073709551606UL,0xB8B7CAE249318141LL,0UL},{18446744073709551606UL,1UL,0x94A47CABF474018FLL,0x5A1780E172758BBCLL,18446744073709551615UL,0x385C189CA68F6F8ALL},{0xD949EFFA1776596DLL,0x81B0A819CEE17893LL,0x13112503CDE44346LL,0x59F013895B77DECBLL,0UL,18446744073709551608UL},{0x44AD2A1758533D8CLL,0xA409AEBDD5C616B5LL,0xBB5E838CCD62B2E0LL,0xBB5E838CCD62B2E0LL,0xA409AEBDD5C616B5LL,0x44AD2A1758533D8CLL}},{{0UL,0x597311C0FAB3579CLL,9UL,0xDDC7E6054026ABD1LL,0xF1BEE34228D40452LL,18446744073709551612UL},{0UL,0x824D222F857C45B1LL,0xB7C976168999CC01LL,0xABA46CA4792FF848LL,0xFAC9DCB4754EABB4LL,0xB8B7CAE249318141LL},{0UL,0xD949EFFA1776596DLL,0xABA46CA4792FF848LL,0xDDC7E6054026ABD1LL,1UL,0xF4E08CBFA4120926LL},{0UL,0xF1BEE34228D40452LL,8UL,0xBB5E838CCD62B2E0LL,0x94A47CABF474018FLL,0xD6BCB5EA101BEEFELL},{0x44AD2A1758533D8CLL,0x104924E5F42DECB1LL,18446744073709551615UL,0x59F013895B77DECBLL,18446744073709551612UL,0xF1BEE34228D40452LL},{0xD949EFFA1776596DLL,0UL,8UL,0x5A1780E172758BBCLL,0x538026A33A6AFC24LL,0x10213713BC4FD47FLL}},{{18446744073709551606UL,0xD213919C1D48B72DLL,18446744073709551615UL,18446744073709551606UL,0xC4556BD5A3E0D74FLL,18446744073709551612UL},{0x234B0044499ECC58LL,0x1F0ADB63AA83157BLL,1UL,18446744073709551606UL,0UL,9UL},{0x94BBEAA570827C41LL,1UL,0x23CF24CAD0B55079LL,0xA409AEBDD5C616B5LL,0xB02C1F1BCAB05562LL,9UL},{1UL,1UL,1UL,18446744073709551608UL,2UL,0x7B8E15B23F12BD3FLL},{0x3DDC5846502CA6F6LL,0x6BEEB7112F189131LL,0x824D222F857C45B1LL,18446744073709551606UL,1UL,0x954911FD7EBF04F7LL},{0x81B0A819CEE17893LL,18446744073709551606UL,1UL,7UL,18446744073709551615UL,18446744073709551615UL}},{{18446744073709551615UL,18446744073709551615UL,0x99F5A4CC5472C08BLL,0UL,18446744073709551612UL,0UL},{0x538026A33A6AFC24LL,2UL,0x6010E3AD07C3FB29LL,0x13112503CDE44346LL,0xEDE10BE39DC0D136LL,0x364FBA54FB761E78LL},{18446744073709551615UL,18446744073709551612UL,0x538026A33A6AFC24LL,9UL,0x104924E5F42DECB1LL,0x7763186A5EAA2735LL},{0xFAC9DCB4754EABB4LL,0x234B0044499ECC58LL,8UL,18446744073709551613UL,1UL,0xC4556BD5A3E0D74FLL},{18446744073709551610UL,0x2CB063AD0F18263FLL,18446744073709551606UL,0x2CB063AD0F18263FLL,18446744073709551610UL,0xDDC7E6054026ABD1LL},{8UL,18446744073709551615UL,18446744073709551615UL,0x10213713BC4FD47FLL,0xBB5E838CCD62B2E0LL,7UL}}};
    const int32_t l_2267 = 0x4D1B4668L;
    int32_t *** const *l_2299 = &g_523;
    int32_t *** const **l_2298 = &l_2299;
    int64_t ****l_2304 = &g_2064;
    uint8_t l_2314 = 2UL;
    uint8_t l_2350[2][7] = {{0x41L,1UL,0x41L,4UL,4UL,0x41L,1UL},{4UL,1UL,4UL,1UL,0xA7L,0x41L,0xA7L}};
    int64_t l_2414 = 0x5D65B87D6A88A9FBLL;
    uint32_t l_2428 = 18446744073709551612UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1554[i] = &l_1555;
    if (((l_1506 |= (l_1483 >= ((l_1505 ^= (((safe_mod_func_int64_t_s_s((((safe_div_func_uint64_t_u_u((safe_sub_func_int32_t_s_s(((~(safe_sub_func_uint64_t_u_u(((safe_unary_minus_func_uint64_t_u(((((*l_1504) = ((((((l_1494 ^= l_1483) && ((g_117 |= 9L) , (-1L))) <= (safe_sub_func_uint64_t_u_u((((((p_9 , (g_124 = (safe_sub_func_uint16_t_u_u(((l_1483 ^ (safe_mod_func_int32_t_s_s(((((safe_rshift_func_uint16_t_u_s(((*g_647) <= p_8), g_428[4][2][3])) && l_1483) ^ p_8) <= p_9), l_1483))) , p_9), 0x56D1L)))) , 0xBFL) | p_8) | p_9) ^ p_9), l_1483))) , l_1483) | 18446744073709551608UL) || l_1494)) , 0x61L) , l_1483))) && p_9), p_8))) && g_252[1]), 1UL)), p_9)) , 1UL) ^ p_8), l_1483)) & p_8) > l_1483)) < p_9))) < l_1483))
    { 
        int8_t l_1535 = 0xE3L;
        int16_t l_1537[2][5];
        int32_t l_1557 = (-1L);
        int32_t l_1581 = 0x0D5BF8DEL;
        uint8_t l_1591[5] = {0UL,0UL,0UL,0UL,0UL};
        int32_t *l_1595[2][3];
        uint8_t **l_1606 = &g_852;
        int32_t ** const ***l_1607 = &g_182;
        int32_t *****l_1608 = &g_541;
        uint16_t ****l_1629 = &g_1268;
        volatile int32_t * volatile l_1631 = &g_163;
        int64_t *l_1705 = (void*)0;
        const uint8_t l_1725 = 0UL;
        uint64_t l_1798 = 6UL;
        int32_t l_1821[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
        uint8_t l_1825[4][4][6] = {{{0UL,1UL,0x1BL,0xC0L,3UL,254UL},{0xC4L,0x1BL,0x50L,250UL,255UL,0x45L},{0xC4L,0xC0L,250UL,0xC0L,0xC4L,3UL},{0UL,3UL,255UL,0xC4L,0x45L,255UL}},{{0xB2L,254UL,0x45L,3UL,255UL,255UL},{0x84L,255UL,255UL,0x84L,1UL,3UL},{255UL,0x22L,250UL,1UL,0xC0L,0x45L},{250UL,0xB2L,0x50L,254UL,0xC0L,254UL}},{{0x1BL,0x22L,0x1BL,255UL,1UL,0xB2L},{3UL,255UL,0xC4L,0x45L,255UL,1UL},{1UL,254UL,255UL,0x45L,0x45L,255UL},{3UL,3UL,0x22L,255UL,0xC4L,0x1BL}},{{0x1BL,0xC0L,3UL,254UL,255UL,0x22L},{250UL,0x1BL,3UL,1UL,3UL,0x1BL},{255UL,1UL,0x22L,0x84L,0UL,255UL},{0x84L,0UL,255UL,3UL,0x50L,1UL}}};
        uint64_t **l_1835[2][2] = {{&g_1044,&g_1044},{&g_1044,&g_1044}};
        int32_t l_1935[4][2][1] = {{{0x7297317CL},{(-2L)}},{{0x7297317CL},{(-2L)}},{{0x7297317CL},{(-2L)}},{{0x7297317CL},{(-2L)}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 5; j++)
                l_1537[i][j] = 0x2D0CL;
        }
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
                l_1595[i][j] = &l_1483;
        }
lbl_1749:
        for (g_55 = 0; (g_55 <= 0); g_55 += 1)
        { 
            int8_t l_1536 = 0xFDL;
            uint64_t l_1556 = 18446744073709551606UL;
            uint8_t * const ****l_1566 = (void*)0;
            int32_t *l_1594 = (void*)0;
            uint32_t l_1604[4] = {0x84A2DD36L,0x84A2DD36L,0x84A2DD36L,0x84A2DD36L};
            int32_t l_1630[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1630[i] = 1L;
            if ((((*g_852) < (safe_rshift_func_uint16_t_u_u(p_8, 6))) ^ (((&g_124 != (void*)0) & p_8) & l_1506)))
            { 
                uint8_t l_1521 = 0xDDL;
                uint64_t **l_1562 = &g_1044;
                int32_t l_1580 = 0xF1741D79L;
                int64_t l_1602[7][3] = {{0xEB955E3008980579LL,0xEB955E3008980579LL,0xC410A58F79BB929ALL},{0xA721768716A72EBDLL,0x2127286AA8A9FBF5LL,0xA721768716A72EBDLL},{0xEB955E3008980579LL,0xC410A58F79BB929ALL,0xC410A58F79BB929ALL},{(-4L),0x2127286AA8A9FBF5LL,(-4L)},{0xEB955E3008980579LL,0xEB955E3008980579LL,0xC410A58F79BB929ALL},{0xA721768716A72EBDLL,0x2127286AA8A9FBF5LL,0xA721768716A72EBDLL},{0xEB955E3008980579LL,0xC410A58F79BB929ALL,0xC410A58F79BB929ALL}};
                uint32_t *l_1612 = (void*)0;
                uint32_t *l_1613 = &l_1604[0];
                uint32_t l_1622 = 4294967295UL;
                int i, j;
                for (p_8 = 0; (p_8 <= 0); p_8 += 1)
                { 
                    uint64_t l_1518 = 0x3395DB3239FBA6B5LL;
                    int64_t *l_1553 = &g_129;
                    int64_t * const *l_1552 = &l_1553;
                    uint64_t **l_1563 = &g_1044;
                    int32_t l_1564 = (-1L);
                    int i, j;
                    l_1537[0][4] = (safe_mod_func_int16_t_s_s(((!(((safe_mul_func_int8_t_s_s((((((safe_sub_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s(l_1518, ((*l_1504) ^= ((((safe_lshift_func_uint16_t_u_s(((l_1521 ^ 1UL) == (--g_763[g_55][p_8])), 6)) , (safe_lshift_func_int16_t_s_u(g_428[4][0][1], (~g_648[2])))) || (safe_div_func_int16_t_s_s((18446744073709551615UL && ((safe_mod_func_int32_t_s_s((((safe_mul_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(p_9, 0xDFEBED61L)), g_763[g_55][p_8])) && 0xBBC9L) , 4L), 0xEDCCE557L)) | l_1535)), p_9))) | l_1505)))) < l_1521) >= p_9), l_1483)) < l_1536) && p_9) , 0x9640L) < l_1483), 0x2AL)) , l_1505) <= g_248)) & g_929), p_9));
                    l_1557 |= (((*g_852)--) , (((((safe_mul_func_int16_t_s_s((safe_add_func_int64_t_s_s(((*l_1555) = ((safe_rshift_func_uint8_t_u_s(((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((g_763[g_55][p_8] , (l_1521 & ((-1L) > l_1521))) ^ l_1483), l_1521)), ((l_1552 != l_1554[0]) < 0L))) > l_1521), 4)) && p_9)), l_1521)), g_714[1][3])) & g_247) >= l_1505) ^ 8L) || l_1556));
                    (**g_158) &= (((safe_mod_func_uint64_t_u_u((l_1494 | ((safe_mul_func_uint8_t_u_u(((((l_1562 != l_1563) || 4294967294UL) == l_1518) ^ (0x43AE400E667136E8LL != l_1494)), g_763[g_55][p_8])) , l_1521)), 0x04E224841C3CF782LL)) | 4294967291UL) , p_9);
                    l_1564 = 0L;
                    if (l_1565)
                        break;
                }
                if (((l_1494 = (-4L)) == ((void*)0 == l_1566)))
                { 
                    int32_t *l_1582 = (void*)0;
                    int32_t *l_1583 = &l_1506;
                    int32_t *l_1584 = &g_71[4][0];
                    int32_t *l_1585 = (void*)0;
                    int32_t *l_1586 = (void*)0;
                    int32_t *l_1587 = &g_339;
                    int32_t *l_1588 = (void*)0;
                    int32_t *l_1589 = &g_88;
                    int32_t *l_1590 = &l_1506;
                    l_1580 |= ((safe_mod_func_uint16_t_u_u(((((safe_add_func_int16_t_s_s(0x266DL, ((safe_add_func_int64_t_s_s((~0xDB48679AL), ((((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((l_1521 && l_1556), 2UL)), 9)) | (safe_mul_func_uint8_t_u_u(((l_1537[1][3] , 9L) <= 0x6DDD5341L), p_9))) ^ 0x943CL) , l_1537[1][0]))) != g_16))) , 0x1E6B5A375E4135A0LL) , g_648[3]) && p_9), 0x5C68L)) < 0x51426A20A303D4DBLL);
                    --l_1591[1];
                    l_1595[1][1] = l_1594;
                    l_1494 = (safe_mod_func_uint64_t_u_u(0xAB90F1332328E4EFLL, (((*g_852) &= (p_8 && p_8)) ^ (p_9 & (0x68AEL && p_9)))));
                    (*l_1590) &= (0xD0D8D095485CF768LL >= (safe_sub_func_int64_t_s_s(p_8, (safe_unary_minus_func_uint64_t_u(l_1494)))));
                }
                else
                { 
                    uint8_t **l_1603 = (void*)0;
                    int32_t *l_1605 = &l_1565;
                    int32_t l_1609 = (-10L);
                    l_1580 ^= (l_1609 = (((((+(l_1595[1][1] == (l_1602[1][1] , func_36(((**g_1082) = l_1603), ((*l_1605) = (l_1604[0] , g_929)), l_1606)))) , 0xE444L) <= 0x958CL) , l_1607) != l_1608));
                    return g_714[1][2];
                }
                (**g_158) = (p_9 == (((safe_add_func_int64_t_s_s((0x89B9L < ((++(*l_1613)) && (safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((*g_647), (g_117 = (safe_mul_func_uint8_t_u_u((g_71[1][0] , (((255UL == l_1622) , p_8) | 0x7FAE8EAAL)), p_9))))), l_1506)))), (-9L))) , 0x85DA680D2294EBB9LL) != 0UL));
                l_1630[2] |= ((0xFBFD064DL || (l_1580 &= ((safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(((**l_1606) = p_9), p_9)), ((safe_add_func_int32_t_s_s(0x25F27405L, (p_8 >= (&g_1269 != l_1629)))) | 0x53L))) < 1L))) > 6UL);
            }
            else
            { 
                int64_t l_1656[5];
                uint16_t l_1661 = 0x0D6DL;
                int32_t l_1662[4][7][7] = {{{(-1L),0x234877B8L,7L,9L,0xEC6DD303L,(-2L),0x44429A89L},{7L,0x4F4327F7L,2L,1L,0xFA3B9CE5L,0x234877B8L,(-2L)},{1L,0x309881A8L,(-2L),0x556B6720L,0x309881A8L,0xD177D7B2L,1L},{0x309881A8L,2L,7L,0x556B6720L,0x0B201219L,0L,(-1L)},{0L,1L,(-1L),1L,0x4F4327F7L,1L,(-1L)},{0xCCFEA567L,0xCCFEA567L,0x30C8FF2FL,9L,0x556B6720L,(-1L),9L},{0L,1L,1L,0L,0xB4D82CA2L,0x30C8FF2FL,0x234877B8L}},{{(-1L),2L,0L,0x10FD53E1L,7L,(-1L),0xB9CA82EBL},{0x9E271D67L,1L,0xC595660BL,0x603CA502L,2L,0x556B6720L,0xB951CC60L},{0x603CA502L,0xD177D7B2L,1L,0x1F62C8ECL,(-2L),1L,(-2L)},{0xB3118E70L,0x603CA502L,0x87BDD6D9L,0xB9CA82EBL,7L,1L,(-1L)},{7L,0xEC6DD303L,0L,1L,(-1L),0x556B6720L,(-1L)},{0L,0xF0C1F01EL,0xF0C1F01EL,0L,0x30C8FF2FL,(-1L),1L},{(-1L),(-1L),(-1L),(-2L),0x9E271D67L,0x30C8FF2FL,0x10FD53E1L}},{{1L,0xEC6DD303L,0x613E6BA7L,0x603CA502L,0L,(-1L),1L},{7L,(-1L),0L,2L,(-1L),0xD177D7B2L,(-1L)},{8L,(-2L),(-2L),(-1L),0x9E271D67L,0xB3118E70L,(-1L)},{0xEC6DD303L,1L,(-1L),(-1L),0x234877B8L,0x4F4327F7L,(-2L)},{0xEC6DD303L,0x10FD53E1L,(-1L),(-2L),0xF0C1F01EL,0x87BDD6D9L,0xB951CC60L},{8L,7L,(-1L),(-1L),7L,8L,0xB9CA82EBL},{7L,0L,9L,7L,0x1F62C8ECL,9L,0x234877B8L}},{{1L,8L,0xB4D82CA2L,(-2L),0x10FD53E1L,0xD177D7B2L,0x0B201219L},{(-1L),0L,0x87BDD6D9L,1L,7L,0L,0xB4D82CA2L},{0L,7L,0x309881A8L,0L,0x0B201219L,2L,0x234877B8L},{7L,0x10FD53E1L,0L,2L,(-1L),(-1L),0L},{0xB3118E70L,1L,0L,(-1L),2L,(-2L),8L},{0x603CA502L,(-2L),0x309881A8L,0x1F62C8ECL,0x1F62C8ECL,0x309881A8L,(-2L)},{0x9E271D67L,(-1L),0x87BDD6D9L,0L,1L,1L,0L}}};
                int32_t l_1670 = (-1L);
                uint32_t *l_1676 = (void*)0;
                uint32_t *l_1677 = &l_1604[1];
                uint16_t *l_1685 = &l_1661;
                uint16_t *l_1686[7] = {&g_631,&g_631,&g_631,&g_631,&g_631,&g_631,&g_631};
                uint64_t *l_1694 = &g_230;
                uint64_t *l_1695 = &g_247;
                const int32_t **l_1698 = &g_1402;
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_1656[i] = 0L;
                for (g_27 = 0; (g_27 <= 0); g_27 += 1)
                { 
                    int64_t l_1634 = (-1L);
                    l_1631 = (*g_158);
                    l_1634 = (safe_rshift_func_uint8_t_u_s(255UL, 4));
                    if (p_9)
                        continue;
                    return g_1354;
                }
                for (l_1494 = 0; (l_1494 != 26); ++l_1494)
                { 
                    uint64_t l_1655 = 18446744073709551612UL;
                    int32_t l_1658 = 0xEDDFD34EL;
                    int32_t l_1664[3];
                    int32_t l_1671 = (-1L);
                    uint64_t l_1672 = 0xEF40FF526A8AD394LL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1664[i] = 0L;
                    l_1658 = (safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s(0x05B2L, p_8)), 0)), (g_1459 & (p_9 <= (safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(((**l_1606) = (safe_rshift_func_uint8_t_u_u(255UL, 7))), (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((((safe_div_func_uint64_t_u_u(18446744073709551608UL, l_1655)) == l_1656[0]) && l_1657), p_8)), p_8)))), 0xFDL))))));
                    (**g_158) ^= (l_1661 ^= ((safe_mod_func_int32_t_s_s(p_9, 0x1EAAB9D3L)) , 0x542AE29BL));
                    if (p_8)
                        continue;
                    --g_1667;
                    if (g_929)
                        goto lbl_1951;
                    --l_1672;
                }
                (*l_1698) = func_36(((**g_1082) = (**g_1082)), ((((((*g_852) &= (&l_1670 != g_1334)) > (~((((*l_1677) &= l_1666[4][0]) , ((*l_1695) = ((*l_1694) = ((safe_add_func_uint32_t_u_u((((safe_div_func_int8_t_s_s((((safe_lshift_func_int8_t_s_s((!(1UL > (((l_1662[2][2][1] &= ((*l_1685) &= ((*g_810) = 1UL))) , ((g_1693 &= (g_146 ^= ((safe_add_func_int8_t_s_s((safe_sub_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u(p_9, p_9)) == l_1662[1][6][3]), 0x651A7E93L)), (-7L))) >= p_9))) | 0x0EF1L)) , p_8))), l_1483)) <= (-1L)) | p_9), p_9)) <= p_9) < 0L), (*g_1403))) >= p_8)))) == 0x9166CF546A4E2F7BLL))) , p_9) >= p_8) , g_71[1][0]), l_1696[0]);
            }
            if (l_1725)
                goto lbl_2114;
            if (l_1663)
                continue;
        }
lbl_1951:
        if ((((g_117 = (safe_add_func_uint64_t_u_u((((p_8 <= l_1665) , (safe_add_func_uint32_t_u_u((((*g_1043) = (void*)0) != (((((void*)0 == &p_9) >= ((((l_1494 |= ((((safe_add_func_int32_t_s_s((*l_1631), (l_1705 != &g_665))) || 18446744073709551615UL) == p_9) , 0xCA02DCA9L)) > l_1666[4][0]) <= l_1506) ^ l_1666[4][0])) > p_8) , l_1705)), 7UL))) > l_1505), (-1L)))) , p_8) && p_9))
        { 
            uint32_t l_1709 = 4294967295UL;
            int64_t * const l_1724 = &g_121;
            int32_t l_1753 = 0x9F3FB8C7L;
            int32_t l_1754 = (-4L);
            int32_t l_1756 = 1L;
            int32_t l_1759 = 0x193BB25BL;
            int32_t l_1760 = 0x4CC585E6L;
            int32_t l_1761[3];
            uint32_t l_1765 = 0x36B003DFL;
            uint8_t ****l_1796 = &g_1083[0];
            int64_t ***l_1842 = &l_1554[0];
            int64_t ****l_1841 = &l_1842;
            int32_t *l_1848 = &l_1557;
            uint32_t l_1888 = 0x52D914D9L;
            int i;
            for (i = 0; i < 3; i++)
                l_1761[i] = 1L;
lbl_1851:
            for (g_480 = (-1); (g_480 == 19); g_480 = safe_add_func_uint64_t_u_u(g_480, 3))
            { 
                int64_t l_1708 = 0x3821B68652DB267ALL;
                uint64_t *l_1726 = (void*)0;
                uint64_t *l_1727 = &g_485;
                int32_t l_1728 = 0x50BB8FFCL;
                int32_t l_1746 = 0xA7FBAE53L;
                int32_t l_1752 = 0x9E2EE64AL;
                int32_t l_1755 = (-1L);
                int32_t l_1757 = 0x828A0EF7L;
                int32_t l_1758[5][6] = {{0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L},{0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L},{0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L},{0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L},{0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L,0xB268EFF8L}};
                int i, j;
                --l_1709;
                l_1728 |= (((((*g_523) = (**g_541)) == ((safe_mod_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(((*l_1727) = ((safe_mod_func_uint8_t_u_u((*g_852), (l_1709 & (safe_div_func_int16_t_s_s(((*l_1504) |= (((safe_mul_func_int8_t_s_s((g_160 <= ((*g_810) = (safe_rshift_func_int8_t_s_u(((void*)0 == l_1724), (2L != 255UL))))), l_1494)) , l_1705) != &l_1657)), l_1725))))) || l_1709)), g_913)), l_1708)) , (void*)0)) >= p_8) | g_71[4][0]);
                for (g_339 = 0; (g_339 < (-17)); --g_339)
                { 
                    uint32_t *l_1742[7][1][5] = {{{&g_763[1][0],(void*)0,&g_714[1][4],&g_714[1][3],&g_714[1][3]}},{{&g_714[1][3],&g_1459,&g_714[1][3],&l_1709,&g_714[1][3]}},{{&g_714[1][4],(void*)0,&g_763[1][0],(void*)0,&g_714[1][3]}},{{&l_1709,&g_714[0][3],&g_714[0][3],&l_1709,&g_714[1][3]}},{{&g_246,&l_1709,&g_763[1][0],&g_714[1][3],(void*)0}},{{&g_246,&g_763[1][0],&g_714[1][3],&g_763[1][0],&g_246}},{{&l_1709,(void*)0,&g_714[1][4],&g_714[1][3],&g_714[0][3]}}};
                    int32_t l_1745 = (-1L);
                    int i, j, k;
                    (**g_398) = ((((l_1709 > (safe_rshift_func_uint8_t_u_u(((*g_852) = (p_8 >= (safe_unary_minus_func_int64_t_s(((*l_1555) = (((safe_rshift_func_uint8_t_u_s(((safe_div_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((l_1708 < (((g_763[1][0] = g_339) ^ 0UL) >= (l_1745 = (safe_div_func_uint8_t_u_u(((1UL ^ p_9) , 1UL), (*g_647)))))), l_1709)), 4)) > p_9), p_9)) >= p_8), 0)) && l_1745) <= g_1041)))))), l_1746))) , l_1483) <= p_8) , &l_1666[4][0]);
                }
                for (g_631 = 0; (g_631 < 38); g_631 = safe_add_func_int32_t_s_s(g_631, 1))
                { 
                    int8_t l_1750[4][7][3] = {{{0L,(-8L),0xD8L},{(-1L),0x66L,(-1L)},{0xD8L,(-8L),0L},{0x8CL,(-6L),0L},{0x72L,0x8CL,(-1L)},{0x29L,0x29L,0xD8L},{0x72L,0xD8L,0x8CL}},{{0x8CL,0xD8L,0x72L},{0xD8L,0x29L,0x29L},{(-1L),0x8CL,0x72L},{0L,(-6L),0x8CL},{0L,(-8L),0xD8L},{(-1L),0x66L,(-1L)},{0xD8L,(-8L),0L}},{{0x8CL,(-6L),0L},{0x72L,0x8CL,(-1L)},{0x29L,0x29L,0xD8L},{0x72L,0xD8L,0x8CL},{0x8CL,0xD8L,0x72L},{0xD8L,0x29L,0x29L},{(-1L),0x8CL,0x72L}},{{0L,(-6L),0x8CL},{0L,(-8L),0xD8L},{(-1L),0x66L,(-1L)},{0xD8L,(-8L),0L},{0x8CL,(-6L),0L},{0x72L,0x8CL,(-1L)},{0x29L,0x29L,0xD8L}}};
                    int32_t l_1751[2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1751[i] = 0xE1C7D988L;
                    if (g_146)
                        goto lbl_1749;
                    --l_1762;
                    if (p_8)
                        continue;
                    l_1765++;
                }
                if (l_1746)
                    continue;
            }
            if (((g_933 , &l_1761[2]) == &l_1761[2]))
            { 
                int16_t l_1784 = 0xCA8FL;
                const int32_t l_1795 = 0xB755BB02L;
                int32_t l_1807 = (-2L);
                int32_t l_1816[2][4][1] = {{{0xDE9B6A98L},{0x4571BC7BL},{0xDE9B6A98L},{0x4571BC7BL}},{{0xDE9B6A98L},{0x4571BC7BL},{0xDE9B6A98L},{0x4571BC7BL}}};
                uint64_t l_1828 = 0x1FFE32187D8645A3LL;
                uint64_t ***l_1836[2][7][4] = {{{&g_1043,&l_1835[0][0],&l_1835[0][0],&g_1043},{&l_1835[0][0],&g_1043,&g_1043,&l_1835[1][1]},{&l_1835[0][0],&g_1043,&l_1835[0][0],&l_1835[0][1]},{&g_1043,&l_1835[1][1],&l_1835[0][1],&l_1835[0][1]},{&g_1043,&g_1043,&l_1835[1][1],&l_1835[1][1]},{&l_1835[1][1],&g_1043,&l_1835[1][1],&g_1043},{&g_1043,&l_1835[0][0],&l_1835[0][1],&l_1835[1][1]}},{{&g_1043,&l_1835[0][0],&l_1835[0][0],&g_1043},{&l_1835[0][0],&g_1043,&g_1043,&l_1835[1][1]},{&l_1835[0][0],&g_1043,&l_1835[0][0],&l_1835[0][1]},{&g_1043,&l_1835[1][1],&l_1835[0][1],&l_1835[0][1]},{&g_1043,&g_1043,&l_1835[1][1],&l_1835[1][1]},{&l_1835[1][1],&g_1043,&l_1835[1][1],&g_1043},{&g_1043,&l_1835[0][0],&l_1835[0][1],&l_1835[1][1]}}};
                int64_t ****l_1843 = &l_1842;
                uint32_t *l_1846 = &l_1765;
                int i, j, k;
                if (((safe_mul_func_int16_t_s_s((((0x42B1C396L <= (safe_mod_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s((~(safe_mul_func_uint16_t_u_u(((*g_810) = (g_665 != ((((((0x77EF42DA995963ABLL && ((safe_mul_func_int16_t_s_s((((((safe_rshift_func_uint16_t_u_s(l_1666[3][2], ((safe_lshift_func_uint16_t_u_s(p_9, 8)) < 0x168CL))) > ((((void*)0 != l_1783) >= (-1L)) <= 0x789561ED336F9989LL)) , 0x70C827B3L) | 0x505F1577L) || l_1753), l_1784)) <= 0x85B1L)) > l_1663) , l_1753) , p_8) & p_8) <= (*g_852)))), 0x295EL))), 7)), 0x61CEDEAA709192FELL))) , l_1784) < l_1785), p_9)) && 0xA023L))
                { 
lbl_1847:
                    l_1761[2] &= (safe_mod_func_uint16_t_u_u(p_8, (safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(l_1565, p_9)), ((*g_1421) == ((((safe_unary_minus_func_int16_t_s((((p_9 || (safe_div_func_uint16_t_u_u(p_9, p_9))) != 0xB35CL) || 0xD13AA372L))) || g_648[2]) , l_1795) , l_1796))))));
                }
                else
                { 
                    int32_t l_1797[2];
                    uint16_t *****l_1803 = &l_1629;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1797[i] = 0xF052E3DBL;
                    --l_1798;
                    l_1807 = ((l_1806[4] = ((**l_1606) = (((safe_rshift_func_uint8_t_u_s(l_1666[1][3], 0)) , (g_1804 = l_1803)) != (void*)0))) ^ p_8);
                }
                for (g_933 = (-18); (g_933 < 55); g_933 = safe_add_func_int16_t_s_s(g_933, 5))
                { 
                    uint64_t l_1810 = 18446744073709551615UL;
                    if (l_1810)
                        break;
                }
                for (g_485 = 0; (g_485 >= 28); g_485++)
                { 
                    int32_t l_1813 = 8L;
                    int32_t l_1814 = 0x50A62E60L;
                    int32_t l_1815 = (-1L);
                    int32_t l_1817 = 1L;
                    int32_t l_1819 = 0x5D90726DL;
                    int32_t l_1820[1][4][1] = {{{0x6F424E7CL},{0xDCC768A8L},{0x6F424E7CL},{0xDCC768A8L}}};
                    int16_t l_1822[7] = {0xB344L,3L,3L,3L,(-1L),(-1L),3L};
                    int64_t l_1824[5][5] = {{1L,(-4L),0xE1E9B88A558DA219LL,0xE1E9B88A558DA219LL,(-4L)},{(-4L),0x46D8D2FBA203C9B4LL,1L,(-4L),0xE1E9B88A558DA219LL},{0x5C7FC5381E693954LL,(-4L),(-1L),(-4L),0x5C7FC5381E693954LL},{1L,2L,0x46D8D2FBA203C9B4LL,0xE1E9B88A558DA219LL,2L},{0x5C7FC5381E693954LL,0x46D8D2FBA203C9B4LL,0x46D8D2FBA203C9B4LL,0x5C7FC5381E693954LL,0xE1E9B88A558DA219LL}};
                    int i, j, k;
                    ++l_1825[1][1][3];
                    --l_1828;
                    (***g_397) = &l_1759;
                }
                if ((safe_mod_func_int64_t_s_s((safe_div_func_int8_t_s_s(((((*l_1846) &= (((l_1835[1][0] = l_1835[1][1]) != ((safe_sub_func_int64_t_s_s((p_8 , (p_8 != (safe_lshift_func_int16_t_s_s((l_1841 == l_1843), 12)))), (248UL == ((safe_sub_func_uint16_t_u_u(l_1795, (-8L))) != l_1665)))) , (void*)0)) >= 0x2BACC458L)) == p_8) , l_1765), l_1761[2])), 0xC822A46EFAE3D6BALL)))
                { 
                    if (g_929)
                        goto lbl_1847;
                    l_1848 = ((***g_397) = &l_1807);
                }
                else
                { 
                    return p_8;
                }
            }
            else
            { 
                int32_t *l_1850 = &g_88;
                for (g_929 = 0; (g_929 <= 1); g_929 += 1)
                { 
                    int32_t *l_1849[4][1][6] = {{{&g_71[2][0],&l_1581,&g_71[2][0],&l_1759,&l_1557,&l_1557}},{{&g_71[4][0],&g_71[2][0],&g_71[2][0],&g_71[4][0],&l_1581,&g_71[3][0]}},{{&g_71[3][0],&g_71[4][0],&l_1557,&g_71[4][0],&g_71[3][0],&l_1759}},{{&g_71[4][0],&g_71[3][0],&l_1759,&l_1759,&g_71[3][0],&g_71[4][0]}}};
                    int i, j, k;
                    l_1850 = l_1849[2][0][2];
                    (***g_397) = (void*)0;
                    if (g_1693)
                        goto lbl_1851;
                    return l_1806[4];
                }
                if (l_1852)
                { 
lbl_1853:
                    if (l_1565)
                        goto lbl_1749;
                    return l_1565;
                }
                else
                { 
                    uint32_t l_1859 = 18446744073709551613UL;
                    (**g_398) = l_1850;
                    if (g_913)
                        goto lbl_1853;
                    l_1665 &= ((g_117 &= (safe_mod_func_int32_t_s_s((safe_unary_minus_func_uint64_t_u(((p_9 != (safe_mod_func_int64_t_s_s(p_8, 3L))) <= ((((*l_1504) = 0x208FL) , &g_1693) == ((0UL > ((((*l_1850) = (((l_1666[1][0] = 1L) == 0L) , (*l_1848))) <= 0xF7L) >= 0xE393F2A8L)) , &g_665))))), l_1859))) == (*g_647));
                    (*l_1848) = 0x0491A311L;
                    l_1818 = ((l_1888 = (p_9 ^ ((*l_1848) = (safe_mod_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((safe_add_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((g_117 &= (~(safe_sub_func_int16_t_s_s(((p_8 = (*l_1848)) , (safe_mul_func_uint16_t_u_u(((((*l_1504) ^= (safe_rshift_func_uint16_t_u_s(p_8, (safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_add_func_uint16_t_u_u(g_1881, (safe_div_func_int32_t_s_s((safe_sub_func_uint32_t_u_u(g_163, ((safe_add_func_uint8_t_u_u(p_9, (-1L))) ^ p_8))), (****g_397))))) > p_8), l_1859)), 1))))) && 0xC55AL) ^ 0xC749L), 0xBBE9L))), 0xE2F4L)))), 7)), 0x87L)) | p_9), p_9)), (*l_1848)))))) != p_9);
                }
                (*l_1850) = (*l_1631);
                for (g_933 = 15; (g_933 > 21); g_933++)
                { 
                    uint8_t ** const ***l_1893 = (void*)0;
                    int32_t l_1894 = 0xA02E9238L;
                    (**g_158) |= (safe_sub_func_uint8_t_u_u((l_1893 != (void*)0), l_1894));
                }
            }
            (**g_398) = &l_1506;
            (***g_397) = &l_1756;
        }
        else
        { 
            int16_t l_1901 = 0x90CEL;
            int32_t *l_1902 = (void*)0;
            int8_t **l_1907[6] = {&l_1495[1][0],&l_1495[1][0],&l_1495[1][0],&l_1495[1][0],&l_1495[1][0],&l_1495[1][0]};
            uint8_t ***l_1911 = &l_1696[3];
            int32_t l_1916 = 3L;
            uint16_t ****l_1941 = &g_1269;
            int32_t l_1947[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1947[i] = 0xC6A6248DL;
            for (g_117 = (-26); (g_117 >= 26); g_117 = safe_add_func_int64_t_s_s(g_117, 7))
            { 
                return p_8;
            }
            for (l_1535 = 0; (l_1535 <= 16); l_1535 = safe_add_func_uint64_t_u_u(l_1535, 3))
            { 
                if (p_9)
                    break;
                for (l_1483 = 25; (l_1483 >= 11); l_1483--)
                { 
                    return l_1901;
                }
            }
            (**g_398) = func_30(l_1902, (safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(p_8, p_9)), ((((*g_398) != &l_1902) >= 9L) == (l_1907[3] != (void*)0)))), l_1696[0]);
            l_1916 ^= (~(((((*g_810) = (*l_1631)) , 6UL) == ((safe_lshift_func_uint16_t_u_u(((l_1911 == &l_1606) , ((void*)0 == l_1608)), 5)) & (safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(p_8, p_8)), p_8)))) & 0xC6ECCEA3E7216AF0LL));
            for (g_933 = 1; (g_933 <= 55); ++g_933)
            { 
                uint16_t l_1948 = 0xE7F0L;
                if (((p_9 , 0x2383L) >= (((safe_lshift_func_int16_t_s_u(((safe_add_func_int64_t_s_s(l_1494, (safe_add_func_int8_t_s_s(p_9, (++(*g_852)))))) > (safe_div_func_int32_t_s_s((safe_add_func_int16_t_s_s(0x41FEL, (safe_add_func_uint16_t_u_u(((!((l_1665 = l_1852) , g_1667)) & 0xE6B7AD08D11E685ELL), 0L)))), l_1934))), l_1935[3][0][0])) & g_1354) <= 4294967288UL)))
                { 
                    return g_1667;
                }
                else
                { 
                    uint16_t l_1945 = 0x0018L;
                    int32_t l_1946 = 0x5999046AL;
                    (**g_158) ^= ((0xF1C5L <= (+(safe_mod_func_int16_t_s_s((18446744073709551615UL != (l_1945 = (safe_add_func_uint8_t_u_u((((((*g_1804) = l_1941) == (((p_9 , (g_230 = l_1494)) > ((safe_add_func_uint64_t_u_u((g_1354 |= p_9), (g_929 , p_9))) | 5UL)) , &g_1268)) || l_1483) <= 0x76L), l_1944)))), l_1946)))) ^ p_8);
                }
                l_1948++;
            }
        }
        l_1494 = ((*g_1805) == (l_1952 = (*l_1629)));
        for (g_631 = (-20); (g_631 != 45); g_631 = safe_add_func_int32_t_s_s(g_631, 5))
        { 
            return g_648[2];
        }
    }
    else
    { 
        uint32_t l_1956 = 0x1F9B5401L;
        uint8_t *****l_1959 = &g_1082;
        int32_t l_1963 = 0xD6727559L;
        uint32_t *l_1980[4][7] = {{&g_913,&l_1762,&g_913,&g_913,&l_1762,&g_913,(void*)0},{&g_913,&g_913,(void*)0,(void*)0,&l_1762,&g_913,&g_913},{&g_480,&l_1762,&g_480,&l_1762,&g_480,(void*)0,&g_913},{&g_913,&g_913,&g_913,&g_1041,&g_480,&g_913,&g_480}};
        int16_t *l_1996 = &l_1806[0];
        uint16_t ** const *l_2002[5];
        const int8_t l_2003[5] = {0xE0L,0xE0L,0xE0L,0xE0L,0xE0L};
        int32_t l_2022 = 0L;
        int32_t l_2023 = 1L;
        int32_t l_2026 = 0x160A9E31L;
        int32_t l_2027 = (-1L);
        int32_t l_2028[2][7] = {{0L,0L,0xD9EF6108L,0L,0L,0xD9EF6108L,0L},{0L,0xAF9D9BCDL,0xAF9D9BCDL,0L,0xAF9D9BCDL,0xAF9D9BCDL,0L}};
        uint64_t l_2030 = 18446744073709551607UL;
        int64_t * const *l_2061 = &l_1555;
        int64_t * const **l_2060[7][5] = {{&l_2061,&l_2061,&l_2061,(void*)0,(void*)0},{(void*)0,&l_2061,&l_2061,(void*)0,&l_2061},{&l_2061,(void*)0,&l_2061,(void*)0,&l_2061},{&l_2061,&l_2061,&l_2061,&l_2061,&l_2061},{(void*)0,(void*)0,&l_2061,(void*)0,&l_2061},{&l_2061,(void*)0,(void*)0,(void*)0,(void*)0},{&l_2061,&l_2061,&l_2061,(void*)0,&l_2061}};
        int64_t * const ***l_2059 = &l_2060[2][4];
        int64_t * const ****l_2058 = &l_2059;
        int i, j;
        for (i = 0; i < 5; i++)
            l_2002[i] = &g_1102;
        for (g_146 = 0; (g_146 <= 2); g_146 += 1)
        { 
            uint8_t l_1962 = 5UL;
            int32_t * const * const l_1976 = &g_400;
            int32_t l_2014 = 0x6A6E4513L;
            int16_t l_2017 = 1L;
            int32_t l_2024 = 0xD4F688B9L;
            int32_t l_2025[3][4][6] = {{{(-1L),0xD99094EAL,0xD99094EAL,(-1L),(-4L),(-1L)},{0x9C6777A0L,(-4L),9L,0x10E32554L,0xD16B54BEL,(-1L)},{0L,0xC62C30EFL,(-1L),1L,0xD16B54BEL,0x708C1C1CL},{0xD355BFA8L,(-4L),0xC5365456L,0xE4E9D44EL,(-4L),0xF6C90D4CL}},{{0xEA2B90A0L,0xD99094EAL,0xDEC3C17EL,0x708C1C1CL,1L,0xE4E9D44EL},{0xD99094EAL,1L,0L,1L,0xD99094EAL,1L},{0L,0xF6C90D4CL,0x9C6777A0L,0L,1L,0xD99094EAL},{1L,(-4L),(-1L),0xF6C90D4CL,9L,0xD99094EAL}},{{(-3L),1L,(-1L),0xC62C30EFL,0L,(-3L)},{(-1L),(-1L),0xE56C9D5AL,0x708C1C1CL,0xE4E9D44EL,(-1L)},{1L,0xDEC3C17EL,0x10E32554L,0x10E32554L,0xDEC3C17EL,1L},{1L,1L,0xDEC3C17EL,0xF6C90D4CL,(-9L),(-1L)}}};
            const int32_t l_2048 = 0L;
            uint8_t **l_2083 = &g_852;
            int i, j, k;
            for (g_1459 = 0; (g_1459 <= 2); g_1459 += 1)
            { 
                int32_t *l_1955 = &l_1823;
                uint16_t ****l_1969[3];
                uint64_t l_1970[2][1];
                uint8_t l_1977 = 0x67L;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_1969[i] = (void*)0;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1970[i][j] = 1UL;
                }
                --l_1956;
                for (g_247 = 0; (g_247 <= 0); g_247 += 1)
                { 
                    int32_t l_1961 = 1L;
                    int32_t **l_1975 = &g_400;
                    int i, j, k;
                    (*l_1955) ^= (l_1963 = ((&g_1422 == (g_763[g_247][g_247] , (g_1960 = l_1959))) == (((l_1961 = (p_8 , ((((p_9 != (g_1459 , l_1956)) , p_9) & p_8) , 0xCAL))) != l_1962) ^ l_1956)));
                    (**g_158) = (+(0x6E8C2D1A8A1778ADLL >= ((safe_add_func_uint64_t_u_u((((safe_add_func_uint16_t_u_u((((*l_1955) = ((((((void*)0 == l_1969[0]) , ((l_1970[0][0] , ((safe_rshift_func_uint8_t_u_s(((p_8 >= (safe_mod_func_uint8_t_u_u((((**g_541) = l_1975) != l_1976), p_9))) == p_9), 2)) & p_8)) > 9UL)) < 0L) & l_1762) <= 0x459156F0L)) < l_1977), p_8)) > p_9) >= l_1963), l_1963)) | 0x36C16840L)));
                    if (l_1785)
                        continue;
                }
            }
            if ((safe_sub_func_int64_t_s_s(((*g_1070) != l_1980[1][3]), (((g_1459 && ((8L >= ((**g_1328) == (l_1483 , l_1981))) , 7UL)) <= 65530UL) <= g_246))))
            { 
                return p_8;
            }
            else
            { 
                l_1963 = 0x7014B169L;
                (**g_158) = p_8;
            }
            if (p_9)
                continue;
            if (l_1956)
            { 
                uint8_t l_1995 = 247UL;
                int32_t *l_2018 = &l_1483;
                int32_t l_2019 = (-4L);
                int32_t *l_2020 = &l_2014;
                int32_t *l_2021[7][4][4] = {{{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]},{&l_1852,&l_1666[4][0],&l_1852,&l_1852},{&l_1666[4][0],&l_1666[4][0],&l_2019,&l_1666[4][0]},{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]}},{{&l_1852,&l_1666[4][0],&l_1852,&l_1852},{&l_1666[4][0],&l_1666[4][0],&l_2019,&l_1666[4][0]},{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]},{&l_1852,&l_1666[4][0],&l_1852,&l_1852}},{{&l_1666[4][0],&l_1666[4][0],&l_2019,&l_1666[4][0]},{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]},{&l_1852,&l_1666[4][0],&l_1852,&l_1852},{&l_1666[4][0],&l_1666[4][0],&l_2019,&l_1666[4][0]}},{{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]},{&l_1852,&l_1666[4][0],&l_1852,&l_1852},{&l_1666[4][0],&l_1666[4][0],&l_2019,&l_1666[4][0]},{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]}},{{&l_1852,&l_1666[4][0],&l_1852,&l_1852},{&l_1666[4][0],&l_1666[4][0],&l_2019,&l_1666[4][0]},{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]},{&l_1852,&l_1666[4][0],&l_1852,&l_1852}},{{&l_1666[4][0],&l_1666[4][0],&l_2019,&l_1666[4][0]},{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]},{&l_1852,&l_1666[4][0],&l_1852,&l_1852},{&l_1666[4][0],&l_1666[4][0],&l_2019,&l_1666[4][0]}},{{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]},{&l_1852,&l_1666[4][0],&l_1852,&l_1852},{&l_1666[4][0],&l_1666[4][0],&l_2019,&l_1666[4][0]},{&l_1666[4][0],&l_1852,&l_1852,&l_1666[4][0]}}};
                int i, j, k;
                if ((l_1963 || (((p_8 , ((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u(p_8, (safe_add_func_int32_t_s_s(((!0xD6077A10L) & (safe_mul_func_uint8_t_u_u((l_1963 & (safe_rshift_func_uint8_t_u_u(0x07L, 5))), p_9))), l_1956)))) , 0L), l_1995)), 13)) > 0xC9L)) , &l_1806[4]) == l_1996)))
                { 
                    int64_t l_2004 = 0x3109F17325979DA7LL;
                    l_2004 ^= (((0x7245L & ((l_1995 , ((safe_lshift_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((!(0x03A21C24A6ED5266LL == (((((*g_708) = (1L != (l_2002[4] == ((*g_1805) = (**g_1804))))) , &l_2002[4]) == &l_1952) , 0UL))) , g_25), g_246)) != 0x56L), 15)) ^ l_2003[0])) != l_1995)) <= l_1995) != p_9);
                    (**g_398) = (void*)0;
                    return l_2005;
                }
                else
                { 
                    (**g_158) &= (((safe_lshift_func_int16_t_s_s((((*g_810) |= p_8) <= (safe_div_func_int32_t_s_s(((((((safe_rshift_func_int8_t_s_s(p_8, 7)) || ((safe_mod_func_int16_t_s_s((((l_2014 = 0x8016BA54L) >= 4294967295UL) && (safe_div_func_uint16_t_u_u(0x83EFL, g_1354))), (l_2017 = 7UL))) >= p_9)) == g_428[0][2][2]) > p_8) <= p_8) != p_9), l_1995))), 12)) , 0xE5984B4DL) ^ 0xEB641C2EL);
                    if (p_8)
                        break;
                    if (p_9)
                        continue;
                }
                ++l_2030;
                (*l_2018) = (safe_add_func_uint8_t_u_u(0x45L, (safe_mod_func_uint64_t_u_u(((g_1459 ^ (0x1DBDC647E157A851LL < ((safe_mul_func_uint8_t_u_u(p_8, (0x805AF37410DB83CBLL | 0L))) < ((*l_1996) = (((safe_mod_func_int8_t_s_s((((((safe_lshift_func_int8_t_s_u((+l_2048), 2)) , (*l_2020)) , p_8) , l_2049) != (*g_1960)), 0x08L)) != p_8) <= 0xCDL))))) <= p_8), p_9))));
            }
            else
            { 
                int64_t ****l_2067 = &g_2064;
                int32_t l_2075[5][4] = {{0xF8EC8E04L,0x1D99052CL,0xF8EC8E04L,0xF8EC8E04L},{0x1D99052CL,0x1D99052CL,1L,0x1D99052CL},{0x1D99052CL,0xF8EC8E04L,0xF8EC8E04L,0x1D99052CL},{0xF8EC8E04L,0x1D99052CL,0xF8EC8E04L,0xF8EC8E04L},{0x1D99052CL,0x1D99052CL,1L,0x1D99052CL}};
                int32_t *l_2080 = &l_1505;
                int32_t *l_2081 = &g_88;
                uint64_t l_2082 = 0x6750691118A5B7AELL;
                const int32_t **l_2084 = &g_1402;
                const int32_t **l_2085 = (void*)0;
                const int32_t **l_2088 = &g_1403;
                int i, j;
                for (g_339 = 2; (g_339 >= 0); g_339 -= 1)
                { 
                    int8_t l_2050 = 0xD0L;
                    if (l_2050)
                        break;
                    (**g_158) = ((void*)0 != &l_1962);
                    (*g_159) ^= l_2050;
                }
                l_2023 = (safe_unary_minus_func_uint16_t_u((safe_mod_func_int64_t_s_s((p_9 <= ((((safe_sub_func_uint16_t_u_u((l_2028[0][4] ^= (((((safe_div_func_int8_t_s_s((((*g_852) = (((void*)0 == l_2058) || ((*l_2081) |= ((*l_2080) = (((safe_rshift_func_uint8_t_u_u(((((*l_2067) = g_2064) == (void*)0) , (safe_div_func_int64_t_s_s((safe_mul_func_int16_t_s_s((~((*g_810) = (safe_mod_func_uint64_t_u_u(l_2075[2][3], (safe_mod_func_int32_t_s_s(((((((p_9 | g_2078) && p_8) , p_9) , l_2075[2][3]) , g_27) || l_2079), l_2022)))))), g_246)), p_8))), 2)) < 0x40711EEB8533D964LL) , 0x8F102C0EL))))) && p_9), p_8)) < p_9) != p_8) > 3UL) == 5L)), p_9)) == (*g_647)) >= l_2082) == p_9)), 0x4A0594EE57CBA1C4LL))));
                (*l_2088) = ((*l_2084) = func_36((***l_1959), p_9, l_2083));
            }
            for (g_665 = 0; (g_665 >= 0); g_665 -= 1)
            { 
                int32_t *l_2089 = (void*)0;
                int32_t **l_2090 = &g_1334;
                (*l_2090) = ((**g_398) = l_2089);
            }
        }
    }
lbl_2114:
    for (l_1665 = 0; (l_1665 <= (-7)); --l_1665)
    { 
        int8_t l_2093[2];
        int32_t *l_2094 = &g_339;
        int32_t *l_2095[1][1][7] = {{{&l_1823,&l_1666[4][0],&l_1666[4][0],&l_1823,&l_1666[4][0],&l_1666[4][0],&l_1823}}};
        int64_t l_2096 = 1L;
        int8_t l_2098[2][7][1] = {{{0xAAL},{0x77L},{0xAAL},{0x77L},{0xAAL},{0x77L},{0xAAL}},{{0x77L},{0xAAL},{0x77L},{0xAAL},{0x77L},{0xAAL},{0x77L}}};
        uint64_t *l_2112 = &g_1354;
        uint32_t *l_2113 = &g_246;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_2093[i] = 0x92L;
        ++l_2099;
        (**g_158) = (safe_mod_func_int64_t_s_s(((0x0C9CB605L <= (((g_2105 = l_2104) != l_1952) || (safe_add_func_uint32_t_u_u((p_8 != 0x14E68AF3B5BBCB96LL), ((((*l_2113) = (safe_add_func_int8_t_s_s(0x97L, (((*l_2112) = (p_9 >= p_8)) == p_9)))) || p_9) ^ p_9))))) && p_9), p_9));
    }
    l_2117--;
    (**g_158) = (l_2130 = (((safe_rshift_func_int16_t_s_s((((*l_2123) = (l_2122 , &l_1495[4][0])) == &g_251[1]), p_8)) && (~(safe_mod_func_int64_t_s_s(((~(((((!g_246) , (void*)0) != &l_2115[0][2][3]) != p_8) & p_8)) ^ (-1L)), 0xD9CEC61C9C8A038ALL)))) , 0x004C3D8FL));
    for (l_2099 = 0; (l_2099 > 32); l_2099 = safe_add_func_uint16_t_u_u(l_2099, 8))
    { 
        int32_t l_2141 = 0xD8970B62L;
        int32_t **l_2143 = &g_400;
        int32_t l_2146 = (-4L);
        uint16_t *l_2147 = &g_631;
        const uint32_t *l_2167[2];
        const uint32_t **l_2166 = &l_2167[1];
        int32_t l_2169 = 0xD37C6B6CL;
        int32_t l_2215 = 0xFB21B00DL;
        int32_t l_2226 = 0xF3A2D1CAL;
        int32_t l_2227 = 0x5388A1ECL;
        int32_t l_2228 = 0x172247DEL;
        int32_t l_2231 = 1L;
        uint8_t **l_2235 = &g_852;
        int16_t l_2269 = 0L;
        int8_t l_2271[1];
        int32_t l_2334 = 0xD14295BCL;
        uint64_t l_2367 = 0x708AC81DB3B173A3LL;
        int32_t l_2422 = 0xC3899F5CL;
        int32_t l_2423 = 0xAF9DB014L;
        int32_t l_2425 = (-6L);
        int32_t l_2427 = 0xEBD4A629L;
        int i;
        for (i = 0; i < 2; i++)
            l_2167[i] = &g_1041;
        for (i = 0; i < 1; i++)
            l_2271[i] = 0L;
        (**g_158) = (((*l_1504) = (((*g_2066) & (safe_sub_func_int16_t_s_s((safe_sub_func_int64_t_s_s((safe_div_func_uint64_t_u_u((safe_sub_func_int16_t_s_s(l_2141, ((+(((*l_2147) = (((*g_852) = (l_2146 = (((((***g_790) = (*g_523)) == l_2143) > (**g_2065)) <= (safe_div_func_uint16_t_u_u(((*g_810) &= 0xBEBFL), p_9))))) | (*g_647))) || p_8)) != p_9))), (-3L))), (**g_2065))), 1UL))) , g_665)) >= 1L);
        for (l_1785 = 0; (l_1785 <= 1); l_1785 += 1)
        { 
            uint32_t *l_2156 = &g_714[1][3];
            int32_t l_2168 = 0x74987338L;
            int32_t l_2170 = 0x737CD069L;
            l_2170 &= (l_2169 |= (safe_add_func_int32_t_s_s(((((safe_mul_func_int16_t_s_s(0xB424L, ((((safe_mul_func_uint8_t_u_u(0x1BL, (((safe_mul_func_int16_t_s_s(((*l_1504) = (((*l_2156)--) <= (((((safe_sub_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u(((*g_647) < (p_8 > ((((safe_mod_func_int64_t_s_s((l_2168 = ((((-9L) && g_1041) , l_2166) != (void*)0)), p_9)) || p_9) >= g_121) >= p_8))))), l_2141)) | (-8L)), 0UL)) >= (-1L)) != p_9) ^ p_8) | p_9))), g_230)) , (*g_852)) || p_8))) <= p_8) , l_2168) <= g_428[3][1][3]))) < (-8L)) >= l_2146) || p_9), 1UL)));
            l_2168 = ((((safe_add_func_uint32_t_u_u((p_9 , 0x5E432B75L), p_9)) == (((safe_lshift_func_int8_t_s_u(((p_9 >= g_146) <= (l_2170 = (((*l_1555) = ((l_2143 != ((safe_lshift_func_int16_t_s_s((((((p_9 ^ 0xC8F579459B8D13D5LL) >= g_230) , 1L) != 0x0FD3L) , (-10L)), 3)) , (void*)0)) == g_2177)) & p_9))), 5)) & 0xB4L) != l_2168)) >= l_2168) != (-1L));
            for (g_247 = 0; (g_247 <= 1); g_247 += 1)
            { 
                int32_t **l_2178 = &l_2115[0][1][4];
                int i, j, k;
                (*l_2178) = ((**g_398) = &l_2168);
                (**g_158) = (((safe_mod_func_int64_t_s_s((0x21F2L && 0x6C57L), (p_8 , (safe_sub_func_uint32_t_u_u(((l_2168 = ((safe_mul_func_uint16_t_u_u((**l_2143), ((*g_810) = (safe_lshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((p_8 > (((safe_lshift_func_int16_t_s_s((safe_div_func_int16_t_s_s(g_665, ((safe_unary_minus_func_int32_t_s((l_2170 = (*g_159)))) || (*g_647)))), 5)) ^ g_230) ^ p_8)), (**l_2143))), 0xCE757D4496F3E45BLL)), 3))))) & 0x7B7FF88EL)) , p_9), g_763[1][0]))))) , 8L) < p_9);
            }
        }
        for (g_55 = 0; (g_55 > 56); g_55 = safe_add_func_int64_t_s_s(g_55, 9))
        { 
            for (l_1506 = 0; (l_1506 > 7); l_1506 = safe_add_func_int8_t_s_s(l_1506, 7))
            { 
                return g_160;
            }
        }
        for (p_8 = (-5); (p_8 >= 4); p_8++)
        { 
            int16_t l_2202 = 0xA6EFL;
            int32_t l_2220 = 0L;
            int32_t l_2221[1][6] = {{0xBF1D9351L,0x6FDFC689L,0x6FDFC689L,0xBF1D9351L,0x6FDFC689L,0x6FDFC689L}};
            int i, j;
            if (l_2202)
            { 
                uint16_t *l_2209[5];
                int32_t l_2216 = 0xE9BE0173L;
                int32_t l_2222 = 0L;
                int32_t l_2223 = 0L;
                int32_t l_2229 = 5L;
                int32_t l_2230 = 3L;
                int i;
                for (i = 0; i < 5; i++)
                    l_2209[i] = &g_631;
                l_2216 = (safe_lshift_func_int16_t_s_u((-1L), (safe_rshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u(((l_2209[1] == (l_2147 = l_2209[3])) != ((safe_unary_minus_func_int32_t_s((+((0xB47BL != (+p_8)) == p_8)))) , (safe_lshift_func_uint16_t_u_u((0UL ^ 1L), p_8)))), l_2215)), 2))));
                for (g_55 = 0; (g_55 >= 24); g_55++)
                { 
                    int16_t l_2219 = 3L;
                    return l_2219;
                }
                ++l_2232[2][5][3];
            }
            else
            { 
                uint32_t l_2266 = 1UL;
                int32_t l_2268[5][3] = {{1L,0x39F907A0L,0x39F907A0L},{0x39F907A0L,5L,1L},{1L,5L,1L},{0x4DB652A5L,1L,5L},{0x39F907A0L,0x39F907A0L,1L}};
                uint32_t l_2270 = 4294967295UL;
                int i, j;
                (*g_2273) = func_36(l_2235, ((((safe_mod_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s(p_8, (((safe_mod_func_uint8_t_u_u(((l_2221[0][3] = (l_2270 = (((((safe_div_func_int32_t_s_s(p_9, (safe_mod_func_int8_t_s_s((l_2268[4][2] = (safe_mul_func_int16_t_s_s(((*l_1504) = (safe_mod_func_uint64_t_u_u((((safe_unary_minus_func_int8_t_s((safe_mul_func_uint8_t_u_u(((((-8L) > ((--(*g_852)) == (18446744073709551614UL != ((safe_unary_minus_func_int32_t_s((safe_sub_func_int64_t_s_s((safe_div_func_int16_t_s_s(((l_2266 == ((l_2221[0][4] != l_2266) ^ 0xED3A7521L)) , 0L), 5L)), 0x9666D4F1AB6FB1E9LL)))) >= (*g_2066))))) & 6L) , 0x53L), l_2266)))) <= l_2267) >= 0L), p_9))), 0x338EL))), p_8)))) ^ l_2266) , p_9) , l_2269) > l_2266))) > l_2271[0]), l_2266)) >= g_2272) > 18446744073709551609UL))) , p_8), l_2220)) | p_9), p_8)), g_247)), 0x63L)) , (-3L)) && 0x28L) < p_9), (**l_2049));
            }
        }
        for (g_913 = 0; (g_913 < 31); ++g_913)
        { 
            uint64_t l_2280 = 0xB421F01A02E46543LL;
            int32_t l_2281 = (-1L);
            const int64_t *l_2303 = &g_665;
            const int64_t **l_2302 = &l_2303;
            const int64_t ***l_2301[3];
            const int64_t ****l_2300 = &l_2301[0];
            int32_t l_2308 = (-1L);
            int32_t l_2309 = (-6L);
            int32_t l_2310 = 0x903D483CL;
            int32_t l_2311[1];
            const uint16_t *l_2376 = &g_25;
            int i;
            for (i = 0; i < 3; i++)
                l_2301[i] = &l_2302;
            for (i = 0; i < 1; i++)
                l_2311[i] = 1L;
            if ((safe_rshift_func_uint16_t_u_s(((void*)0 != &l_2147), 14)))
            { 
                uint8_t *** const l_2284 = (void*)0;
                uint8_t *** const *l_2283 = &l_2284;
                uint8_t *** const **l_2282 = &l_2283;
                const int32_t l_2305 = 0x2A5830FCL;
                int32_t l_2306 = (-1L);
                int32_t l_2307 = 1L;
                int32_t l_2312 = 0x6EE2F5E5L;
                int32_t l_2313[5] = {1L,1L,1L,1L,1L};
                int i;
                l_2306 = (((safe_sub_func_int32_t_s_s((((l_2281 ^= (l_2280 | 0xFA56L)) & (l_2049 != ((*l_2282) = (*g_1960)))) || (((safe_lshift_func_uint16_t_u_s(p_9, 13)) ^ (safe_rshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s((safe_unary_minus_func_uint32_t_u(0x198BB883L)), (safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(((((((p_8 &= (safe_mul_func_uint8_t_u_u(((**l_2235) = (p_9 <= 9UL)), (-1L)))) , l_2298) != &g_397) < 0x3836L) , l_2300) != l_2304), 4)), l_2305)))), p_9))) ^ 0x3581L)), p_9)) && 0x2CE790EACFA17F01LL) & 1L);
                --l_2314;
                l_2306 = (l_2313[0] = (safe_lshift_func_int16_t_s_u(((g_480 & ((l_2312 &= ((*g_810) = ((((((safe_mod_func_int16_t_s_s(g_665, ((safe_mul_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(g_25, 4)), ((&l_1762 == (void*)0) < ((safe_div_func_uint32_t_u_u(g_2272, ((safe_add_func_int64_t_s_s((**g_2065), 6L)) , l_2313[0]))) >= 0L)))) | 0x3333L))) != l_2313[4]) != p_9) , 0xA1259B34L) <= 1UL) >= g_252[0]))) >= 0L)) & p_9), 4)));
            }
            else
            { 
                uint8_t l_2333 = 255UL;
                int32_t l_2343 = 0x0C919450L;
                for (g_129 = 19; (g_129 > (-26)); g_129--)
                { 
                    if (g_631)
                        goto lbl_2114;
                    if (p_9)
                        continue;
                }
                l_2311[0] &= (safe_rshift_func_int16_t_s_u(l_2333, (l_2333 | (p_9 < 0UL))));
                if (l_2334)
                    continue;
                l_2343 ^= ((safe_lshift_func_int16_t_s_u(0x4F47L, (((l_2333 < ((safe_rshift_func_uint16_t_u_u(6UL, 6)) & p_9)) > (&l_2333 == (void*)0)) & (safe_mod_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((p_8 = (*g_647)), p_9)), p_9))))) < (*g_2066));
                for (g_1693 = 0; (g_1693 < 5); g_1693 = safe_add_func_int16_t_s_s(g_1693, 5))
                { 
                    return g_248;
                }
            }
            for (l_2169 = 1; (l_2169 <= 5); l_2169 += 1)
            { 
                int64_t l_2347 = 0xF5DE274B737E82B7LL;
                int32_t l_2348 = 0x319BA3C1L;
                int32_t l_2349 = 2L;
                uint64_t *l_2377 = &l_2232[3][3][0];
                int32_t l_2378[4][4] = {{0xAD271C27L,0xAD271C27L,0xAD271C27L,0xAD271C27L},{0xAD271C27L,0xAD271C27L,0xAD271C27L,0xAD271C27L},{0xAD271C27L,0xAD271C27L,0xAD271C27L,0xAD271C27L},{0xAD271C27L,0xAD271C27L,0xAD271C27L,0xAD271C27L}};
                const int32_t *l_2392 = (void*)0;
                int64_t * const * const l_2411 = (void*)0;
                int64_t * const * const *l_2410 = &l_2411;
                int64_t * const * const **l_2409[1];
                int64_t * const * const ***l_2408[4][1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_2409[i] = &l_2410;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_2408[i][j] = &l_2409[0];
                }
                for (g_25 = 0; (g_25 <= 5); g_25 += 1)
                { 
                    int32_t l_2346 = (-2L);
                    ++l_2350[0][0];
                    if (l_2348)
                        break;
                }
                l_2146 = (p_9 , p_8);
                if ((l_2378[0][0] = (safe_sub_func_int64_t_s_s((((safe_rshift_func_uint8_t_u_s((p_9 && 7UL), 2)) & (--(*g_852))) > (p_9 != (((*l_2377) = (l_2349 ^= (safe_rshift_func_int8_t_s_u((safe_sub_func_uint32_t_u_u(l_2347, (((g_2029 &= (safe_lshift_func_int16_t_s_s((((((safe_mod_func_int8_t_s_s((l_2367 & (safe_rshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((l_2348 |= (safe_add_func_int16_t_s_s((((((**l_2304) = (*g_2064)) != (void*)0) ^ 0xF4399D19E1A0F775LL) | 0xFEL), 0L))), l_2347)), p_8)), 2))), p_8)) >= 0x76L) , (void*)0) != l_2376) != p_9), 9))) , p_8) & (*g_159)))), p_9)))) <= 0x08F129E9193C48F4LL))), 9L))))
                { 
                    const int32_t **l_2391[7][5][5] = {{{&g_1402,(void*)0,&g_1402,(void*)0,(void*)0},{&g_1402,&g_1403,&g_1403,&g_1403,&g_1402},{&g_1402,&g_1402,&g_1402,&g_1402,&g_1403},{&g_1403,&g_1402,&g_1402,&g_1402,&g_1402},{&g_1402,&g_1403,&g_1402,&g_1403,&g_1402}},{{&g_1403,&g_1402,&g_1402,&g_1402,&g_1403},{&g_1402,&g_1402,&g_1402,&g_1403,&g_1402},{(void*)0,(void*)0,&g_1402,&g_1402,&g_1403},{&g_1403,&g_1402,&g_1402,(void*)0,&g_1403},{&g_1402,&g_1403,(void*)0,&g_1402,&g_1403}},{{&g_1402,&g_1402,&g_1403,&g_1403,(void*)0},{&g_1402,(void*)0,&g_1402,&g_1402,&g_1402},{(void*)0,&g_1402,&g_1403,(void*)0,&g_1402},{&g_1402,&g_1402,&g_1403,&g_1402,&g_1402},{&g_1402,&g_1403,&g_1403,&g_1402,&g_1402}},{{&g_1403,&g_1402,&g_1403,&g_1402,&g_1403},{(void*)0,&g_1402,&g_1403,&g_1402,&g_1403},{(void*)0,&g_1403,(void*)0,&g_1402,&g_1403},{&g_1403,(void*)0,&g_1403,&g_1403,&g_1403},{&g_1403,&g_1402,&g_1403,&g_1402,(void*)0}},{{&g_1402,&g_1402,&g_1403,&g_1402,&g_1402},{&g_1403,&g_1402,&g_1403,&g_1403,&g_1403},{(void*)0,&g_1403,&g_1403,&g_1402,&g_1402},{&g_1402,&g_1402,&g_1402,&g_1402,&g_1402},{&g_1403,&g_1403,&g_1403,&g_1402,(void*)0}},{{&g_1403,&g_1402,(void*)0,&g_1402,&g_1402},{&g_1402,(void*)0,&g_1402,&g_1402,&g_1403},{&g_1402,(void*)0,&g_1402,&g_1402,(void*)0},{&g_1403,(void*)0,&g_1402,&g_1402,&g_1403},{&g_1402,&g_1403,&g_1402,&g_1403,(void*)0}},{{&g_1403,&g_1403,&g_1402,&g_1402,&g_1403},{&g_1402,&g_1402,&g_1402,&g_1402,&g_1402},{&g_1403,&g_1402,&g_1402,&g_1403,&g_1402},{&g_1402,&g_1403,&g_1402,&g_1402,&g_1403},{&g_1402,&g_1403,&g_1402,&g_1402,&g_1402}}};
                    int64_t *****l_2412 = (void*)0;
                    uint16_t l_2413[4][3] = {{0xC436L,65535UL,0xC436L},{0xEB9EL,0x572AL,65535UL},{0xEB9EL,0xEB9EL,0x572AL},{0xC436L,0x572AL,0x572AL}};
                    int i, j, k;
                    l_2311[0] = (((safe_lshift_func_int16_t_s_u(g_16, ((((safe_add_func_int64_t_s_s(((***g_2064) = ((*l_1555) = p_9)), (safe_add_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(((p_8 <= 0xD14633AFCCA4461DLL) > ((g_252[1] >= (safe_lshift_func_uint16_t_u_u((p_8 > ((*g_810)--)), ((((((void*)0 == &g_2064) , 1UL) == 0x9D1770C094B3C5D2LL) , (*g_852)) & 4UL)))) | p_9)), 0x1098L)) , p_9), p_8)))) | g_247) >= p_8) , l_2280))) ^ p_8) != l_2378[2][2]);
                    l_2392 = (*g_2273);
                    l_2231 = p_8;
                    l_2378[0][0] |= (((safe_rshift_func_uint8_t_u_s((p_8 || ((((((safe_mod_func_int8_t_s_s(((safe_add_func_int8_t_s_s((safe_mul_func_uint64_t_u_u((safe_unary_minus_func_int64_t_s((p_9 < ((safe_add_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(0x69L, (l_2408[2][0] == l_2412))), (p_9 , (l_2311[0] = p_9)))), l_2280)) == l_2413[3][1])))), 0UL)), 0L)) <= 0x5F2719BE26A9951BLL), p_8)) , (-1L)) > 0xDAL) ^ 0x5660L) == l_2414) , p_9)), p_9)) <= p_9) != 1UL);
                }
                else
                { 
                    int16_t l_2415 = 1L;
                    int32_t l_2416 = 0xA53F8282L;
                    int32_t l_2417 = 0x9A73C911L;
                    int32_t l_2418 = 9L;
                    int32_t l_2419 = (-10L);
                    int32_t l_2420 = 0x876C5B1EL;
                    int32_t l_2421 = 0x31D28318L;
                    int32_t l_2424 = 1L;
                    int32_t l_2426 = 1L;
                    ++l_2428;
                    (***g_397) = (void*)0;
                    if (p_9)
                        break;
                    l_2392 = (***g_397);
                }
            }
        }
    }
    return p_9;
}



static uint64_t  func_19(int16_t  p_20, uint32_t  p_21, int32_t  p_22, int8_t  p_23, uint8_t  p_24)
{ 
    int32_t *l_34 = (void*)0;
    int32_t l_1479 = 0xB9D38E47L;
    g_29[1] = g_29[1];
    (**g_398) = func_30(l_34, g_27, g_35);
    return l_1479;
}



static int32_t * func_30(int32_t * p_31, uint32_t  p_32, uint8_t * const * p_33)
{ 
    int64_t l_43 = 0x3657218670FC2448LL;
    uint8_t *l_46 = &g_27;
    uint8_t * const l_54 = &g_55;
    uint8_t **l_1084 = &g_852;
    const int32_t *l_1208[5][7][7] = {{{&g_339,(void*)0,(void*)0,(void*)0,(void*)0,&g_339,(void*)0},{&g_71[4][0],&g_339,(void*)0,&g_71[4][0],(void*)0,&g_71[4][0],&g_339},{(void*)0,(void*)0,&g_339,&g_88,&g_339,(void*)0,(void*)0},{(void*)0,&g_339,(void*)0,&g_339,(void*)0,(void*)0,&g_339},{&g_71[4][0],(void*)0,&g_71[4][0],&g_339,&g_339,&g_71[4][0],(void*)0},{&g_339,(void*)0,(void*)0,&g_88,(void*)0,&g_339,(void*)0},{&g_88,&g_339,&g_339,&g_88,(void*)0,&g_88,&g_339}},{{(void*)0,(void*)0,(void*)0,&g_88,&g_339,(void*)0,(void*)0},{(void*)0,&g_339,(void*)0,&g_339,(void*)0,(void*)0,&g_339},{&g_88,(void*)0,&g_88,&g_339,&g_339,&g_88,(void*)0},{&g_339,(void*)0,(void*)0,&g_88,(void*)0,(void*)0,(void*)0},{&g_71[4][0],&g_339,&g_339,&g_71[4][0],(void*)0,&g_88,&g_339},{(void*)0,(void*)0,&g_339,(void*)0,&g_339,(void*)0,(void*)0},{(void*)0,&g_339,(void*)0,&g_339,(void*)0,(void*)0,&g_339}},{{&g_71[4][0],(void*)0,&g_88,&g_339,&g_339,&g_88,(void*)0},{&g_339,(void*)0,(void*)0,(void*)0,(void*)0,&g_339,(void*)0},{&g_71[4][0],&g_339,(void*)0,&g_71[4][0],(void*)0,&g_71[4][0],&g_339},{(void*)0,(void*)0,&g_339,&g_88,&g_339,(void*)0,(void*)0},{(void*)0,&g_339,(void*)0,&g_339,(void*)0,(void*)0,&g_339},{&g_71[4][0],(void*)0,&g_71[4][0],&g_339,&g_339,&g_71[4][0],(void*)0},{&g_339,(void*)0,(void*)0,&g_88,(void*)0,&g_339,(void*)0}},{{&g_88,&g_339,&g_339,&g_88,(void*)0,&g_88,&g_339},{(void*)0,(void*)0,(void*)0,&g_88,&g_339,(void*)0,(void*)0},{(void*)0,&g_339,(void*)0,&g_339,(void*)0,(void*)0,&g_339},{(void*)0,(void*)0,(void*)0,&g_71[4][0],&g_88,(void*)0,(void*)0},{&g_88,(void*)0,(void*)0,(void*)0,(void*)0,&g_71[4][0],(void*)0},{(void*)0,&g_71[4][0],&g_71[4][0],(void*)0,(void*)0,(void*)0,&g_88},{(void*)0,&g_339,&g_71[4][0],&g_71[4][0],&g_88,(void*)0,(void*)0}},{{&g_339,&g_88,(void*)0,&g_88,&g_339,&g_339,&g_88},{(void*)0,(void*)0,(void*)0,&g_88,&g_71[4][0],(void*)0,(void*)0},{&g_71[4][0],(void*)0,&g_71[4][0],&g_71[4][0],(void*)0,&g_71[4][0],(void*)0},{(void*)0,&g_88,&g_71[4][0],(void*)0,(void*)0,&g_88,&g_88},{&g_339,(void*)0,&g_71[4][0],(void*)0,&g_71[4][0],(void*)0,&g_339},{(void*)0,&g_88,&g_71[4][0],&g_71[4][0],&g_339,(void*)0,&g_71[4][0]},{(void*)0,(void*)0,&g_88,&g_88,&g_88,&g_88,(void*)0}}};
    const int32_t **l_1207[6][7] = {{&l_1208[0][0][1],&l_1208[0][0][1],&l_1208[3][4][4],&l_1208[3][4][4],&l_1208[4][4][0],&l_1208[4][4][0],&l_1208[3][4][4]},{&l_1208[3][6][4],&l_1208[3][4][4],&l_1208[3][6][4],(void*)0,&l_1208[3][6][4],&l_1208[3][4][4],&l_1208[3][6][4]},{&l_1208[0][0][1],&l_1208[3][4][4],&l_1208[3][4][4],&l_1208[0][0][1],&l_1208[4][4][0],&l_1208[3][4][4],&l_1208[3][4][4]},{&l_1208[3][4][4],&l_1208[3][4][4],&l_1208[3][4][4],&l_1208[3][4][4],&l_1208[3][4][4],&l_1208[3][4][4],&l_1208[3][4][4]},{&l_1208[4][4][0],&l_1208[0][0][1],&l_1208[3][4][4],&l_1208[3][4][4],&l_1208[0][0][1],&l_1208[4][4][0],&l_1208[3][4][4]},{&l_1208[3][6][4],(void*)0,&l_1208[3][6][4],&l_1208[3][4][4],&l_1208[3][6][4],(void*)0,&l_1208[3][6][4]}};
    const int32_t *l_1209[7] = {&g_71[4][0],&g_71[4][0],&g_71[4][0],&g_71[4][0],&g_71[4][0],&g_71[4][0],&g_71[4][0]};
    int16_t *l_1212[3][7][1] = {{{&g_146},{&g_146},{&g_146},{&g_146},{&g_146},{&g_146},{&g_146}},{{&g_146},{&g_146},{&g_146},{&g_146},{&g_146},{&g_146},{&g_146}},{{&g_146},{&g_146},{&g_146},{&g_146},{&g_146},{&g_146},{&g_146}}};
    int32_t l_1213 = 0x8299A68EL;
    int64_t *l_1225 = &l_43;
    int64_t **l_1224 = &l_1225;
    const int32_t ***l_1236[1];
    const int32_t ****l_1235[5][6][7] = {{{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],(void*)0},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]}},{{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],(void*)0,&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]}},{{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],(void*)0},{&l_1236[0],&l_1236[0],&l_1236[0],(void*)0,&l_1236[0],&l_1236[0],(void*)0}},{{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],(void*)0,&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],(void*)0,&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]}},{{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],(void*)0,&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]},{&l_1236[0],&l_1236[0],&l_1236[0],(void*)0,&l_1236[0],&l_1236[0],(void*)0},{&l_1236[0],(void*)0,&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0],&l_1236[0]}}};
    const int32_t *****l_1234 = &l_1235[1][5][4];
    uint64_t l_1237 = 0xA9129094F87D9316LL;
    int64_t *l_1238[3][7][1] = {{{&g_665},{(void*)0},{&g_665},{&g_665},{(void*)0},{&g_665},{(void*)0}},{{&g_665},{&g_665},{(void*)0},{&g_665},{(void*)0},{&g_665},{&g_665}},{{(void*)0},{&g_665},{(void*)0},{&g_665},{&g_665},{(void*)0},{&g_665}}};
    int64_t l_1239[1][6];
    int8_t l_1240[4] = {0L,0L,0L,0L};
    int32_t *l_1241 = &g_339;
    uint16_t ***l_1266 = (void*)0;
    uint32_t **l_1387 = &g_708;
    uint8_t *****l_1427 = &g_1082;
    uint16_t *l_1466 = (void*)0;
    uint16_t *l_1467 = &g_25;
    uint32_t *l_1470[1];
    uint16_t *l_1473 = (void*)0;
    uint16_t *l_1474[4][1][3] = {{{&g_631,&g_631,&g_631}},{{&g_631,&g_631,&g_631}},{{&g_631,&g_631,&g_631}},{{&g_631,&g_631,&g_631}}};
    const uint8_t l_1475 = 0x5DL;
    int32_t *l_1476[5][7] = {{&g_88,&g_71[0][0],&g_88,&g_71[0][0],&g_88,&g_88,&g_71[4][0]},{&g_71[4][0],&g_71[2][0],&g_71[4][0],&g_71[4][0],&g_71[4][0],&g_71[2][0],&g_71[4][0]},{&g_71[2][0],&g_71[4][0],&g_71[2][0],&g_71[4][0],&g_71[4][0],&g_71[4][0],&g_71[2][0]},{&g_71[4][0],&g_71[4][0],&g_88,&g_88,&g_71[0][0],&g_88,&g_71[0][0]},{&g_88,&g_71[2][0],&g_71[2][0],&g_88,&g_71[4][0],&g_71[2][0],&g_88}};
    uint16_t l_1477 = 0xD47CL;
    int32_t *l_1478 = (void*)0;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1236[i] = &l_1207[4][4];
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
            l_1239[i][j] = 0x061562D7F984D1A0LL;
    }
    for (i = 0; i < 1; i++)
        l_1470[i] = &g_763[1][0];
    l_1209[0] = func_36(func_40(l_43, (safe_sub_func_uint8_t_u_u((l_43 && (248UL ^ ((*l_46) = (l_43 , 0UL)))), (+(((safe_div_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s((((safe_sub_func_int8_t_s_s(p_32, ((((l_43 & l_43) < g_25) < l_43) < g_25))) | l_43) , g_25), g_25)) & g_25), 0xD57D38C4L)) , l_54) == &g_55))))), g_763[1][0], l_1084);
    (*l_1241) = ((((safe_mul_func_int8_t_s_s((((l_1213 = p_32) & (safe_sub_func_uint32_t_u_u(((8L & (!((safe_rshift_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u((+(safe_add_func_uint8_t_u_u((((p_32 || (g_121 &= ((((g_146 = p_32) >= (((*l_1224) = &l_43) != &g_121)) < (((safe_add_func_int32_t_s_s((safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((((((void*)0 == l_1212[1][5][0]) , l_1234) == &g_182) & p_32), p_32)), l_1237)), p_32)), p_32)) == p_32) , (*g_852))) && p_32))) , g_247) && p_32), p_32))), l_1239[0][5])) < 0x4045F81D5FF71C6CLL), p_32)) ^ l_1240[3]))) < p_32), p_32))) || 5L), p_32)) != p_32) | 0x1AL) < p_32);
    for (g_88 = 3; (g_88 >= 0); g_88 -= 1)
    { 
        int64_t l_1254 = 5L;
        int32_t l_1256 = 0xEDD0438DL;
        uint16_t ***l_1297 = &g_1102;
        int32_t l_1337 = 0x3EB8AF7AL;
        int32_t l_1338 = 0L;
        int32_t **** const l_1355 = &g_523;
        uint32_t l_1361 = 1UL;
        uint16_t l_1379[6];
        uint8_t *l_1396 = (void*)0;
        int32_t *l_1404 = &g_339;
        int i;
        for (i = 0; i < 6; i++)
            l_1379[i] = 0UL;
        if (p_32)
        { 
            int8_t l_1255 = 0xF2L;
            int32_t *l_1257 = &g_339;
            (*l_1241) = (((safe_add_func_int8_t_s_s((safe_div_func_int16_t_s_s((18446744073709551609UL || 0xA1D980A88E842063LL), (safe_mul_func_int8_t_s_s((g_763[1][0] == ((*g_708) , (((safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s((-1L), p_32)), 7)) || (safe_mod_func_uint64_t_u_u((l_1254 &= 2UL), p_32))) & l_1255))), (*g_852))))), l_1256)) <= p_32) == 0L);
            return l_1257;
        }
        else
        { 
            uint16_t l_1260 = 0xC10DL;
            uint64_t l_1265 = 0x6FEAC70B84B0721DLL;
            uint16_t ****l_1267[4];
            uint32_t *l_1270 = &g_714[1][3];
            int32_t **l_1278[4][1] = {{&g_400},{&g_400},{&g_400},{&g_400}};
            int32_t **l_1279 = &l_1241;
            int32_t *** const l_1277[4] = {&l_1278[3][0],&l_1278[3][0],&l_1278[3][0],&l_1278[3][0]};
            int32_t *** const *l_1276 = &l_1277[0];
            int32_t *** const **l_1275 = &l_1276;
            uint16_t l_1286 = 3UL;
            int64_t ***l_1289 = &l_1224;
            int64_t ****l_1288 = &l_1289;
            int64_t *****l_1287 = &l_1288;
            int i, j;
            for (i = 0; i < 4; i++)
                l_1267[i] = &l_1266;
            (*l_1241) = ((safe_sub_func_uint32_t_u_u(g_714[0][0], l_1260)) && ((safe_sub_func_int64_t_s_s((((*l_46)++) , (l_1260 != (((*l_1270) = (((0xD06E2F71L != l_1265) != ((g_1268 = l_1266) != (g_1269 = &g_1102))) >= p_32)) >= p_32))), p_32)) != 0x9DE4L));
            (*l_1287) = ((safe_div_func_int16_t_s_s(((((safe_mul_func_uint8_t_u_u(((l_1256 = ((*g_810) = ((*l_1241) &= (((*l_1275) = (*g_790)) != (*l_1234))))) && (safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((*g_852), 5)), ((0xC14344E5564A6A9CLL == (safe_div_func_int16_t_s_s(((l_1254 != g_88) , (p_32 > 0x1CF81CE5L)), 0xD78CL))) || 0UL)))), l_1286)) ^ p_32) && p_32) == 0x840C608AL), l_1254)) , (void*)0);
        }
        for (g_485 = 1; (g_485 <= 4); g_485 += 1)
        { 
            int8_t l_1302 = 0L;
            int32_t *l_1303[6] = {&l_1213,(void*)0,(void*)0,&l_1213,(void*)0,(void*)0};
            uint8_t l_1310 = 7UL;
            uint32_t l_1356 = 0x89195A13L;
            int32_t l_1374 = (-6L);
            int32_t *l_1380 = &l_1213;
            uint8_t **l_1385 = &l_46;
            uint8_t ****l_1418[6][5] = {{&g_1083[0],&g_1083[0],&g_1083[0],&g_1083[0],&g_1083[0]},{&g_1083[0],&g_1083[0],(void*)0,&g_1083[0],&g_1083[0]},{&g_1083[0],&g_1083[0],&g_1083[0],&g_1083[0],&g_1083[0]},{&g_1083[0],&g_1083[0],(void*)0,&g_1083[0],&g_1083[0]},{&g_1083[0],&g_1083[0],&g_1083[0],&g_1083[0],&g_1083[0]},{&g_1083[0],&g_1083[0],(void*)0,&g_1083[0],&g_1083[0]}};
            int i, j;
        }
    }
    l_1477 = ((safe_mod_func_uint8_t_u_u(g_1459, (((((*l_1225) = (safe_div_func_uint64_t_u_u(0x1EDDF568FEBE4D22LL, p_32))) && (((*g_810) = 0xF934L) != ((safe_mod_func_int32_t_s_s(((*l_1241) = (safe_sub_func_int32_t_s_s(((p_32 && (++(*l_1467))) <= ((*l_1241) ^ ((l_1213 = ((g_763[1][0]--) || ((&l_1240[1] != &g_117) < p_32))) ^ 0xC34BL))), 0xB244802AL))), l_1475)) , 0x33D9L))) && 0x60L) | p_32))) == p_32);
    return l_1478;
}



static const int32_t * func_36(uint8_t ** p_37, int32_t  p_38, uint8_t ** p_39)
{ 
    uint64_t l_1085 = 3UL;
    int32_t l_1118 = 0x08054866L;
    int32_t l_1147 = (-1L);
    uint8_t *****l_1170 = &g_1082;
    uint32_t *l_1174[6][5][1] = {{{&g_763[1][0]},{&g_933},{&g_933},{&g_763[1][0]},{&g_246}},{{&g_246},{&g_763[1][0]},{&g_933},{&g_933},{&g_763[1][0]}},{{&g_933},{&g_763[1][0]},{&g_933},{&g_933},{&g_763[1][0]}},{{&g_246},{&g_246},{&g_763[1][0]},{&g_933},{&g_933}},{{&g_763[1][0]},{&g_933},{&g_763[1][0]},{&g_933},{&g_933}},{{&g_763[1][0]},{&g_246},{&g_246},{&g_763[1][0]},{&g_933}}};
    int32_t l_1178 = 0L;
    int32_t l_1189 = (-1L);
    int32_t l_1192 = 1L;
    int32_t l_1193[5][3][2] = {{{(-1L),0x387EA7A9L},{0xA1F7E6D0L,(-10L)},{(-10L),0xA1F7E6D0L}},{{0x387EA7A9L,(-1L)},{0x387EA7A9L,0xA1F7E6D0L},{(-10L),(-10L)}},{{0xA1F7E6D0L,0x387EA7A9L},{(-1L),0x387EA7A9L},{0xA1F7E6D0L,(-10L)}},{{(-10L),0xA1F7E6D0L},{0x387EA7A9L,(-1L)},{0x387EA7A9L,0xA1F7E6D0L}},{{(-10L),(-10L)},{0xA1F7E6D0L,0x387EA7A9L},{(-1L),0x387EA7A9L}}};
    int i, j, k;
lbl_1175:
    (**g_398) = (void*)0;
    for (g_631 = 0; (g_631 <= 3); g_631 += 1)
    { 
        int32_t **l_1091 = &g_400;
        int32_t l_1098[6];
        uint16_t **l_1101[1][1];
        int32_t l_1148 = (-1L);
        int32_t l_1181[2];
        uint16_t l_1195 = 65526UL;
        uint32_t l_1198[3];
        int32_t *l_1199 = &g_88;
        int32_t *l_1200 = &g_88;
        int32_t *l_1201 = &g_71[3][0];
        int32_t *l_1202[4];
        uint64_t l_1203 = 0xE942FE7C2516DA5ELL;
        int i, j;
        for (i = 0; i < 6; i++)
            l_1098[i] = 0L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_1101[i][j] = &g_810;
        }
        for (i = 0; i < 2; i++)
            l_1181[i] = (-4L);
        for (i = 0; i < 3; i++)
            l_1198[i] = 4294967295UL;
        for (i = 0; i < 4; i++)
            l_1202[i] = (void*)0;
        l_1085 |= 0xBC1BC6B6L;
        for (g_480 = 0; (g_480 <= 0); g_480 += 1)
        { 
            uint32_t **l_1108 = &g_708;
            uint32_t ***l_1107 = &l_1108;
            uint32_t ****l_1106 = &l_1107;
            int32_t l_1119 = 2L;
            uint16_t *l_1128[5];
            int32_t l_1149 = 0xBDA3BCAEL;
            uint32_t l_1150 = 0x3837577CL;
            int32_t l_1185 = 0xA8746E58L;
            int32_t l_1187[7] = {0x9E5418F4L,0x9E5418F4L,0x9E5418F4L,0x9E5418F4L,0x9E5418F4L,0x9E5418F4L,0x9E5418F4L};
            int64_t l_1188 = 0x97D71A257476B462LL;
            int32_t l_1194 = 1L;
            int i;
            for (i = 0; i < 5; i++)
                l_1128[i] = &g_25;
            for (g_117 = 0; (g_117 <= 2); g_117 += 1)
            { 
                int32_t **l_1090 = (void*)0;
                int8_t *l_1094[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                int64_t l_1097 = 1L;
                uint16_t ***l_1117 = &l_1101[0][0];
                int32_t *l_1140 = (void*)0;
                int32_t *l_1141 = &g_71[2][0];
                int32_t *l_1142 = (void*)0;
                int32_t *l_1143 = &g_71[2][0];
                int32_t *l_1144 = &l_1119;
                int32_t *l_1145 = &g_71[4][0];
                int32_t *l_1146[1];
                int32_t l_1153 = 9L;
                uint64_t *l_1162[2];
                int64_t *l_1173 = &l_1097;
                const int32_t *l_1176[4][4][1] = {{{&g_71[4][0]},{(void*)0},{&g_71[4][0]},{&l_1119}},{{&l_1149},{&l_1149},{&l_1119},{&g_71[4][0]}},{{(void*)0},{&g_71[4][0]},{&l_1119},{&l_1149}},{{&l_1149},{&l_1119},{&g_71[4][0]},{(void*)0}}};
                int64_t l_1182 = (-2L);
                int32_t l_1186 = 0x01348C64L;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1146[i] = &g_339;
                for (i = 0; i < 2; i++)
                    l_1162[i] = &l_1085;
                if ((((safe_add_func_int8_t_s_s(((((((g_124 = (safe_div_func_uint64_t_u_u(((l_1090 != ((**g_541) = l_1091)) || 0x8B28BFCBL), (safe_add_func_uint64_t_u_u(g_428[(g_480 + 4)][g_117][(g_480 + 2)], g_428[(g_117 + 2)][g_117][(g_117 + 1)]))))) <= g_714[g_117][(g_480 + 3)]) < (safe_sub_func_uint32_t_u_u((((void*)0 != (*g_790)) > l_1097), g_248))) & p_38) | 0x82L) <= 0xDEL), l_1098[0])) >= 0xF23F2657L) , p_38))
                { 
                    int32_t *l_1103 = &g_71[1][0];
                    (*l_1103) = (safe_add_func_int8_t_s_s(((g_1102 = l_1101[0][0]) == &g_810), 8L));
                }
                else
                { 
                    const uint64_t l_1109 = 0UL;
                    int32_t *l_1114 = (void*)0;
                    int32_t *l_1115 = &g_88;
                    int32_t *l_1116 = &g_71[4][0];
                    uint64_t *l_1131 = &g_929;
                    l_1118 = (safe_add_func_int8_t_s_s(p_38, (g_252[0] ^ ((((0L <= 4294967293UL) && (l_1106 == ((l_1109 , ((*l_1116) ^= ((*l_1115) = (safe_rshift_func_int8_t_s_s((safe_add_func_int64_t_s_s(p_38, p_38)), 4))))) , (void*)0))) , l_1117) == (void*)0))));
                    (****g_790) = l_1115;
                    if (l_1118)
                        continue;
                    if (l_1119)
                        continue;
                    (*l_1091) = (l_1119 , ((safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((65535UL && ((void*)0 == l_1128[2])), (safe_div_func_uint64_t_u_u((++(*l_1131)), (safe_rshift_func_int8_t_s_s(((****g_397) != (0x46L < ((safe_div_func_uint32_t_u_u(l_1118, 0x63367DC8L)) ^ l_1118))), p_38)))))), 8)), 4)) , l_1114));
                }
                l_1150++;
                if (p_38)
                    break;
                if ((p_38 < (((*l_1173) = ((l_1153 >= ((((((*l_1145) = (safe_add_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((g_763[g_480][g_480] = (safe_rshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u((g_485 = ((g_247++) , (~((safe_rshift_func_uint16_t_u_s((safe_mod_func_int8_t_s_s(((void*)0 != l_1170), (safe_sub_func_uint32_t_u_u(4294967295UL, ((void*)0 != (*g_1043)))))), g_714[0][0])) , l_1118)))), 0x1F1E028B8EF48E4BLL)), 10))), l_1119)), 255UL))) || p_38) , (-1L)) ^ l_1150) >= 0x0B66C052L)) | p_38)) >= l_1085)))
                { 
                    l_1146[0] = l_1145;
                    l_1118 |= (&g_714[g_117][(g_480 + 3)] == l_1174[5][2][0]);
                    if (l_1150)
                        goto lbl_1175;
                }
                else
                { 
                    const int32_t *l_1177 = &l_1149;
                    return (*g_524);
                }
                for (g_933 = 0; (g_933 <= 0); g_933 += 1)
                { 
                    int32_t l_1179 = 5L;
                    int32_t l_1180 = (-7L);
                    int32_t l_1183 = 0L;
                    int32_t l_1184 = 0x8F876796L;
                    int32_t l_1190 = 0L;
                    int32_t l_1191[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1191[i] = 0x5C031FA1L;
                    --l_1195;
                }
            }
            return (*l_1091);
        }
        l_1192 ^= 8L;
        l_1198[1] |= p_38;
        l_1203--;
        for (g_230 = 0; (g_230 <= 3); g_230 += 1)
        { 
            const int32_t *l_1206[1][3][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}}};
            int i, j, k;
            (**g_398) = &l_1193[1][1][0];
            (**g_398) = (*l_1091);
            (*g_400) ^= p_38;
            return l_1206[0][1][1];
        }
    }
    return (**g_398);
}



static uint8_t ** func_40(int32_t  p_41, uint32_t  p_42)
{ 
    uint8_t l_68 = 8UL;
    int32_t l_69 = 5L;
    int32_t * const l_70 = &g_71[4][0];
    uint32_t l_76 = 3UL;
    uint8_t *l_455 = &g_428[2][1][3];
    uint8_t **l_454 = &l_455;
    int32_t *l_835[6];
    int32_t l_836 = 0x6D8F55A2L;
    int32_t l_866[7] = {0x455159C7L,0x455159C7L,0x455159C7L,0x455159C7L,0x455159C7L,0x455159C7L,0x455159C7L};
    uint64_t l_867 = 6UL;
    uint32_t l_901[7][5][6] = {{{18446744073709551615UL,0xD23575B9L,18446744073709551614UL,18446744073709551606UL,0x71604451L,0x783D17D9L},{18446744073709551606UL,0x71604451L,0x783D17D9L,6UL,0x1BC3E7B0L,18446744073709551615UL},{18446744073709551615UL,0x28052B65L,0x5D3424A6L,18446744073709551615UL,0x75DD11C9L,0xBACFBB19L},{0x75DD11C9L,0x1BC3E7B0L,1UL,18446744073709551614UL,0x75DD11C9L,0UL},{18446744073709551614UL,0x28052B65L,0x5EEA3164L,0x4F964F48L,0x1BC3E7B0L,0x5D3424A6L}},{{0x7380CB9FL,0x71604451L,0x28052B65L,0x28052B65L,0x71604451L,0x7380CB9FL},{0x4F964F48L,0xD23575B9L,0x5EEA3164L,0x75DD11C9L,0x7380CB9FL,1UL},{0x71604451L,18446744073709551614UL,1UL,0x5D3424A6L,18446744073709551615UL,18446744073709551614UL},{0x71604451L,1UL,0x5D3424A6L,0x75DD11C9L,0x64712FE7L,0xD23575B9L},{0x4F964F48L,0x7380CB9FL,0x783D17D9L,0x28052B65L,0x65661223L,0x71604451L}},{{0x7380CB9FL,0x5D3424A6L,18446744073709551614UL,0x4F964F48L,0x64712FE7L,0x28052B65L},{18446744073709551614UL,0UL,0xA73D1ED2L,18446744073709551614UL,18446744073709551615UL,0x1BC3E7B0L},{0x75DD11C9L,0xBACFBB19L,0xA73D1ED2L,18446744073709551615UL,0x7380CB9FL,0x28052B65L},{18446744073709551615UL,18446744073709551615UL,18446744073709551614UL,6UL,0x71604451L,0x71604451L},{18446744073709551606UL,0x783D17D9L,0x783D17D9L,18446744073709551606UL,0x1BC3E7B0L,0xD23575B9L}},{{18446744073709551615UL,0x65661223L,0x5D3424A6L,0xD23575B9L,0x75DD11C9L,18446744073709551614UL},{0x75DD11C9L,18446744073709551614UL,1UL,0x1BC3E7B0L,0x75DD11C9L,1UL},{18446744073709551614UL,0x65661223L,0x5EEA3164L,18446744073709551613UL,0x1BC3E7B0L,0x7380CB9FL},{0x7380CB9FL,0x783D17D9L,0x28052B65L,0x65661223L,0x71604451L,0x5D3424A6L},{0x4F964F48L,18446744073709551615UL,0x5EEA3164L,0xA73D1ED2L,0x7380CB9FL,0UL}},{{0x71604451L,0xBACFBB19L,1UL,0x7380CB9FL,18446744073709551615UL,0xBACFBB19L},{0x71604451L,0UL,0x5D3424A6L,0xA73D1ED2L,0x64712FE7L,18446744073709551615UL},{0x4F964F48L,0x5D3424A6L,0x783D17D9L,0x65661223L,0x65661223L,0x783D17D9L},{0x7380CB9FL,0x7380CB9FL,18446744073709551614UL,18446744073709551613UL,0x64712FE7L,0x65661223L},{18446744073709551614UL,1UL,0xA73D1ED2L,0x1BC3E7B0L,18446744073709551615UL,18446744073709551614UL}},{{0x75DD11C9L,18446744073709551614UL,0xA73D1ED2L,0xD23575B9L,0x7380CB9FL,0x65661223L},{18446744073709551615UL,0xD23575B9L,18446744073709551614UL,18446744073709551606UL,0x71604451L,0x783D17D9L},{18446744073709551606UL,0x71604451L,0x783D17D9L,6UL,0x1BC3E7B0L,18446744073709551615UL},{18446744073709551615UL,0x28052B65L,0x5D3424A6L,18446744073709551615UL,0x75DD11C9L,0xBACFBB19L},{0x75DD11C9L,0x1BC3E7B0L,1UL,18446744073709551614UL,0x75DD11C9L,0UL}},{{18446744073709551614UL,0x28052B65L,0x5EEA3164L,0x4F964F48L,18446744073709551614UL,18446744073709551614UL},{0x1BC3E7B0L,18446744073709551606UL,0x783D17D9L,0x783D17D9L,18446744073709551606UL,0x1BC3E7B0L},{18446744073709551615UL,1UL,1UL,0x65661223L,0x1BC3E7B0L,0x5EEA3164L},{18446744073709551606UL,0x4F964F48L,0x14B8758CL,18446744073709551614UL,18446744073709551615UL,0x4F964F48L},{18446744073709551606UL,0x5EEA3164L,18446744073709551614UL,0x65661223L,18446744073709551615UL,1UL}}};
    int32_t l_957[3];
    int16_t l_1042 = 1L;
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_835[i] = &g_339;
    for (i = 0; i < 3; i++)
        l_957[i] = (-8L);
    l_836 |= func_56(func_60((safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_int16_t_s((l_69 = (l_68 >= g_25)))), 4)), p_41, l_70, ((((((((safe_lshift_func_int8_t_s_s((p_42 , ((safe_mod_func_uint16_t_u_u((((l_76 ^ ((safe_mul_func_uint16_t_u_u((((((p_41 ^ (*l_70)) == g_71[4][0]) <= p_42) & g_71[4][0]) > 0x8AL), (*l_70))) >= (*l_70))) ^ (*l_70)) , 0x996DL), (*l_70))) < (*l_70))), 3)) > p_41) , p_41) || p_41) | (*l_70)) == 6L) , 6L) , (*l_70))), &l_68, l_454);
    p_41 |= (*l_70);
    (***g_397) = &p_41;
    for (g_55 = 0; (g_55 <= 2); g_55 += 1)
    { 
        int64_t l_837 = 0xB1E0CC4E6A78E23DLL;
        int32_t l_838 = (-1L);
        int32_t l_839 = 0L;
        int32_t l_840 = 0xFBD47150L;
        int32_t l_841 = 0L;
        int32_t l_842 = (-1L);
        (****g_397) = (l_837 &= (****g_397));
        (***g_398) = (*l_70);
        for (g_117 = 0; (g_117 <= 2); g_117 += 1)
        { 
            uint32_t l_843 = 7UL;
            --l_843;
        }
    }
    for (g_146 = 0; (g_146 != 11); ++g_146)
    { 
        int64_t l_853 = 0x487D11D42669C8EELL;
        int32_t l_854 = (-1L);
        int32_t l_856 = (-6L);
        int32_t l_857 = 1L;
        int32_t l_859 = 1L;
        int32_t l_862[7];
        int16_t l_865 = 0x07BBL;
        int8_t l_988[1];
        int32_t l_992[1];
        int16_t l_1009 = (-1L);
        int32_t ****l_1061 = (void*)0;
        const uint8_t ***l_1081[5][6] = {{(void*)0,&g_362,&g_362,(void*)0,&g_362,&g_362},{(void*)0,&g_362,&g_362,&g_362,(void*)0,&g_362},{&g_362,(void*)0,&g_362,&g_362,(void*)0,&g_362},{&g_362,&g_362,(void*)0,&g_362,&g_362,(void*)0},{&g_362,&g_362,(void*)0,&g_362,&g_362,&g_362}};
        const uint8_t ****l_1080[5][1][5];
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_862[i] = (-1L);
        for (i = 0; i < 1; i++)
            l_988[i] = (-6L);
        for (i = 0; i < 1; i++)
            l_992[i] = 1L;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 5; k++)
                    l_1080[i][j][k] = &l_1081[4][3];
            }
        }
        for (g_129 = 0; (g_129 <= 27); g_129++)
        { 
            uint8_t **l_850 = &l_455;
            int32_t l_855 = 0L;
            int32_t l_858 = (-9L);
            int32_t l_860 = 0xCB1869D0L;
            int32_t l_861 = 0x53D8CCEAL;
            int32_t l_863 = 2L;
            int32_t l_864[3][3] = {{0x22D4AEC6L,0x22D4AEC6L,0x22D4AEC6L},{1L,1L,1L},{0x22D4AEC6L,0x22D4AEC6L,0x22D4AEC6L}};
            uint8_t ***l_937 = &g_851[2][0][0];
            uint8_t **** const l_936 = &l_937;
            uint32_t l_963 = 1UL;
            uint64_t *l_982[2];
            const uint64_t l_987[4] = {1UL,1UL,1UL,1UL};
            int64_t l_993 = 0L;
            int16_t *l_997[2];
            int32_t l_1048[5] = {0L,0L,0L,0L,0L};
            uint16_t ** const l_1051 = &g_810;
            uint16_t ** const *l_1050 = &l_1051;
            int32_t ****l_1060 = &g_523;
            int64_t *l_1065 = &g_129;
            int64_t **l_1064 = &l_1065;
            const uint8_t l_1066 = 0xF7L;
            int i, j;
            for (i = 0; i < 2; i++)
                l_982[i] = &g_247;
            for (i = 0; i < 2; i++)
                l_997[i] = &g_146;
        }
    }
    return (**g_1082);
}



static int32_t  func_56(int64_t  p_57, uint8_t * p_58, uint8_t ** p_59)
{ 
    uint32_t l_458[1][3];
    int32_t *l_470[7];
    int8_t *l_471 = &g_124;
    uint64_t l_472 = 6UL;
    uint16_t l_496[7] = {4UL,4UL,4UL,4UL,4UL,4UL,4UL};
    int64_t l_533 = 0L;
    int32_t ***l_534 = &g_524;
    uint64_t l_555 = 18446744073709551615UL;
    uint16_t *l_561 = &g_25;
    uint16_t ** const l_560 = &l_561;
    uint16_t l_595 = 0x318FL;
    int32_t l_641 = 0x30B2F04FL;
    int32_t *****l_791 = &g_541;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_458[i][j] = 0xC781FFB4L;
    }
    for (i = 0; i < 7; i++)
        l_470[i] = &g_71[4][0];
    return p_57;
}



static int64_t  func_60(uint32_t  p_61, int32_t  p_62, int32_t * const  p_63, uint8_t  p_64)
{ 
    uint64_t l_83[7];
    uint8_t *l_85 = &g_55;
    uint8_t **l_84 = &l_85;
    int8_t *l_116 = &g_117;
    int64_t *l_118 = (void*)0;
    int64_t *l_119 = (void*)0;
    int64_t *l_120 = &g_121;
    int32_t *l_122 = (void*)0;
    int32_t *l_123 = &g_88;
    int16_t *l_145 = &g_146;
    int32_t l_151[2][2][5] = {{{0xC6BF6C93L,(-3L),0xC6BF6C93L,(-3L),0xC6BF6C93L},{0x389EC31AL,0x389EC31AL,2L,2L,0x389EC31AL}},{{0x8E9A5F1CL,(-3L),0x8E9A5F1CL,(-3L),0x8E9A5F1CL},{0x389EC31AL,2L,2L,0x389EC31AL,0x389EC31AL}}};
    int8_t *l_250 = &g_124;
    int32_t * const *l_274 = (void*)0;
    int32_t * const * const *l_273 = &l_274;
    int32_t * const * const **l_272[7] = {&l_273,&l_273,&l_273,&l_273,&l_273,&l_273,&l_273};
    int16_t l_291[5];
    uint32_t l_338[6][4][1] = {{{0x7BACF899L},{0x7BACF899L},{0xCB85B4EBL},{0x2BC84132L}},{{0xF07718F6L},{0xCB85B4EBL},{0xF07718F6L},{0x2BC84132L}},{{0xCB85B4EBL},{0x7BACF899L},{0x7BACF899L},{0xCB85B4EBL}},{{0x2BC84132L},{0xF07718F6L},{0xCB85B4EBL},{0xF07718F6L}},{{0x2BC84132L},{0xCB85B4EBL},{0x7BACF899L},{0x7BACF899L}},{{0xCB85B4EBL},{0x2BC84132L},{0xF07718F6L},{0xCB85B4EBL}}};
    int8_t l_421 = 0x78L;
    int16_t l_433 = 0xE226L;
    int16_t l_437 = (-1L);
    int64_t l_452[1];
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_83[i] = 2UL;
    for (i = 0; i < 5; i++)
        l_291[i] = 0x2D63L;
    for (i = 0; i < 1; i++)
        l_452[i] = 0xCC5E76F72BF05E44LL;
lbl_166:
    (*p_63) ^= g_27;
    g_88 ^= (safe_div_func_int32_t_s_s(g_25, ((((((safe_add_func_uint64_t_u_u((((l_83[6] < 0UL) , l_84) != &l_85), ((((safe_rshift_func_uint8_t_u_u((&l_85 == (void*)0), l_83[6])) , 9L) , l_83[6]) , l_83[6]))) != 0x70F0D5DC534F93D1LL) ^ 0x04L) >= 0x8CEDL) ^ p_62) && g_71[3][0])));
    g_124 |= ((*p_63) = ((*l_123) &= (((safe_div_func_int8_t_s_s(0x2AL, ((safe_mod_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((~(safe_add_func_int64_t_s_s((((0L >= 0x62L) < 0x3B9B47BEL) <= ((!((*l_120) |= (g_71[1][0] , (safe_lshift_func_uint16_t_u_u((!(((p_61 <= ((safe_mul_func_int8_t_s_s(((*l_116) ^= (safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((((g_27 <= l_83[6]) && l_83[5]) & g_25) || 0x1559L), 0x36L)), 9UL)), 0x64L))), l_83[6])) , p_62)) < g_71[4][0]) == p_64)), 7))))) == p_64)), 0L))), 1)), l_83[6])), l_83[0])), l_83[5])), 0x47L)) || 1L))) <= g_55) && g_55)));
    if ((g_71[4][0] <= ((safe_mod_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u(((((*l_85) = g_129) < g_124) && (safe_unary_minus_func_int32_t_s((safe_lshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((((((*l_116) |= ((safe_lshift_func_int8_t_s_s((p_62 < (((*l_145) ^= ((safe_add_func_int32_t_s_s(((g_55 , ((((safe_div_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((g_129 != 250UL), g_121)), g_129)) && p_62) | 0x4FL) > 6L)) ^ (*l_123)), p_61)) && p_62)) > 0xBAE6L)), 1)) <= 0x66L)) | 1L) <= (-8L)) < g_27), 0x8FL)), 0x2FA3D26DL)), g_55))))), g_88)) >= 0x9FFA34A9L), p_61)) || (-7L))))
    { 
        int32_t **l_147 = &l_122;
        int32_t l_194 = 0x329DDE60L;
        int32_t l_364 = (-5L);
        int32_t * const **l_387 = &g_384;
        int32_t ** const *l_395 = &l_147;
        int32_t ** const **l_394 = &l_395;
        uint16_t l_426 = 0x407AL;
        const int16_t l_434[2] = {6L,6L};
        int i;
        (*l_147) = p_63;
        for (p_64 = 0; (p_64 <= 6); p_64 += 1)
        { 
            uint32_t l_152 = 0xA727D4F9L;
            int8_t *l_155 = &g_124;
            int32_t *l_173 = &g_71[3][0];
            for (p_62 = 6; (p_62 >= 0); p_62 -= 1)
            { 
                int32_t *l_148 = &g_71[4][0];
                int32_t *l_149 = &g_71[4][0];
                int32_t *l_150[5];
                volatile int32_t *l_162[3];
                volatile int32_t * volatile *l_161 = &l_162[2];
                int i;
                for (i = 0; i < 5; i++)
                    l_150[i] = &g_71[1][0];
                for (i = 0; i < 3; i++)
                    l_162[i] = &g_163;
                l_152--;
                l_161 = ((l_155 == ((safe_mul_func_int16_t_s_s(0x9349L, l_83[p_64])) , &g_117)) , g_158);
                for (g_121 = 0; (g_121 <= 6); g_121 += 1)
                { 
                    volatile int32_t * volatile **l_165 = &g_158;
                    volatile int32_t * volatile ***l_164 = &l_165;
                    int32_t l_170 = 0x7488B34DL;
                    int32_t **l_174 = &l_150[0];
                    (*l_164) = &g_158;
                    if (p_64)
                        goto lbl_166;
                    (**l_147) = (~((safe_add_func_uint8_t_u_u(g_71[2][0], 0UL)) <= ((((void*)0 != &p_64) ^ l_170) | (0x5982017EL <= (safe_mod_func_uint32_t_u_u(l_170, (-1L)))))));
                    if (g_117)
                        continue;
                    (*l_174) = ((*l_147) = l_173);
                }
                for (g_121 = 6; (g_121 >= 0); g_121 -= 1)
                { 
                    return g_71[4][0];
                }
            }
        }
        for (g_55 = 0; (g_55 <= 0); g_55 += 1)
        { 
            int16_t l_185 = 9L;
            const int32_t *l_204 = &g_71[1][0];
            const int32_t **l_203 = &l_204;
            const int32_t ** const *l_202 = &l_203;
            int32_t l_262 = 0xECCB6E13L;
            uint64_t *l_263 = &l_83[5];
            int32_t ***l_277 = &l_147;
            int32_t ****l_276 = &l_277;
            int32_t *****l_275 = &l_276;
            uint32_t l_323 = 1UL;
            int32_t ***l_382[2][6] = {{&l_147,&l_147,(void*)0,(void*)0,&l_147,&l_147},{&l_147,&l_147,(void*)0,&l_147,&l_147,&l_147}};
            int i, j;
            for (g_124 = 0; (g_124 <= 0); g_124 += 1)
            { 
                uint16_t *l_181 = &g_25;
                int32_t ** const ***l_183 = (void*)0;
                int32_t ** const ***l_184 = &g_182;
                int i, j;
                g_71[(g_124 + 2)][g_55] = (((safe_mod_func_int32_t_s_s(((((safe_rshift_func_int16_t_s_s(g_71[(g_55 + 2)][g_55], 9)) <= ((*l_181) &= (safe_lshift_func_int8_t_s_s((g_71[(g_124 + 2)][g_55] | g_71[(g_55 + 1)][g_124]), 2)))) , ((*l_184) = (((*l_122) <= g_88) , g_182))) == (void*)0), g_88)) == 1UL) | (*l_123));
                for (g_117 = 0; (g_117 <= 1); g_117 += 1)
                { 
                    int i, j, k;
                    (*l_122) = (l_151[g_55][g_117][(g_55 + 2)] = (*p_63));
                }
            }
        }
    }
    else
    { 
        int64_t *l_440 = &g_121;
        int32_t l_441[7];
        int32_t l_453 = 0x91F3F97BL;
        int i;
        for (i = 0; i < 7; i++)
            l_441[i] = 0xF371A874L;
        (*l_123) ^= (*p_63);
        (*l_123) ^= ((((p_61 && (&g_251[1] == &g_251[1])) && (safe_add_func_int16_t_s_s((((0x9F013A00D09E7381LL > p_64) , l_440) != l_120), p_64))) != l_441[1]) & p_64);
        (**g_398) = (((+(+8UL)) | ((l_453 |= (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_unary_minus_func_int32_t_s(((*p_63) &= 3L))) | l_441[1]), (((0L || p_62) & (+(0x85B4L || (safe_rshift_func_uint8_t_u_u((p_62 | l_452[0]), l_441[5]))))) , (-4L)))), l_441[4]))) > 0L)) , (void*)0);
    }
    return g_428[0][2][2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_71[i][j], "g_71[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_246, "g_246", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_248, "g_248", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_252[i], "g_252[i]", print_hash_value);

    }
    transparent_crc(g_339, "g_339", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_428[i][j][k], "g_428[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_480, "g_480", print_hash_value);
    transparent_crc(g_485, "g_485", print_hash_value);
    transparent_crc(g_631, "g_631", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_648[i], "g_648[i]", print_hash_value);

    }
    transparent_crc(g_665, "g_665", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_714[i][j], "g_714[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_763[i][j], "g_763[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_913, "g_913", print_hash_value);
    transparent_crc(g_929, "g_929", print_hash_value);
    transparent_crc(g_933, "g_933", print_hash_value);
    transparent_crc(g_1041, "g_1041", print_hash_value);
    transparent_crc(g_1354, "g_1354", print_hash_value);
    transparent_crc(g_1459, "g_1459", print_hash_value);
    transparent_crc(g_1667, "g_1667", print_hash_value);
    transparent_crc(g_1693, "g_1693", print_hash_value);
    transparent_crc(g_1881, "g_1881", print_hash_value);
    transparent_crc(g_2029, "g_2029", print_hash_value);
    transparent_crc(g_2078, "g_2078", print_hash_value);
    transparent_crc(g_2177, "g_2177", print_hash_value);
    transparent_crc(g_2272, "g_2272", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
