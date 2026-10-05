// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a9fe85a5.c --- cctest case csmith_a9fe85a5 (csmith seed 2852029861)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc0a78a81 */
/* @exp_ticks 0x4bc4 */
/* @sim_err 0.53 */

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

// Options:   -s 2852029861 -o /tmp/csmith_gen_0w8mlwhv/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_3 = 0x3250E6DAL;
static uint32_t g_13 = 1UL;
static int16_t g_24 = 0xF8D3L;
static uint64_t g_28 = 0x273426AE69ED994ALL;
static int32_t g_44 = 0xD1A68408L;
static int32_t *g_43 = &g_44;
static int16_t *g_56 = (void*)0;
static int32_t g_62 = (-1L);
static int32_t g_63 = 0x9E48991CL;
static int64_t g_68 = 0x58ECE9E61979B998LL;
static int64_t g_73 = 1L;
static uint64_t g_75 = 0UL;
static uint64_t *g_74 = &g_75;
static int32_t g_76 = 0x9F7A6BAEL;
static uint64_t g_84 = 0UL;
static uint16_t g_88 = 0x850DL;
static int16_t g_126[6][7][3] = {{{(-9L),(-8L),0x1FFCL},{(-1L),6L,0xC18BL},{1L,(-4L),(-1L)},{(-1L),0L,(-5L)},{(-9L),(-1L),(-8L)},{0x277BL,0L,0x277BL},{0x1FFCL,(-4L),1L}},{{0x22BCL,6L,0x277BL},{1L,(-8L),(-8L)},{0L,0x8F56L,(-5L)},{1L,(-1L),(-1L)},{0x22BCL,5L,0xC18BL},{0x1FFCL,(-1L),0x1FFCL},{0x277BL,0x8F56L,(-1L)}},{{(-9L),(-8L),0x1FFCL},{(-1L),0L,0L},{0xCB5BL,0x1FFCL,6L},{0xBA69L,0L,0xA63CL},{0x89B5L,(-8L),(-8L)},{0xFE5EL,0L,0xFE5EL},{0x4139L,0x1FFCL,0xD4CAL}},{{1L,0L,0xFE5EL},{0xD4CAL,1L,(-8L)},{0L,0x277BL,0xA63CL},{0xD4CAL,1L,6L},{1L,0xC18BL,0L},{0x4139L,1L,0x4139L},{0xFE5EL,0x277BL,0xBA69L}},{{0x89B5L,1L,0x4139L},{0xBA69L,0L,0L},{0xCB5BL,0x1FFCL,6L},{0xBA69L,0L,0xA63CL},{0x89B5L,(-8L),(-8L)},{0xFE5EL,0L,0xFE5EL},{0x4139L,0x1FFCL,0xD4CAL}},{{1L,0L,0xFE5EL},{0xD4CAL,1L,(-8L)},{0L,0x277BL,0xA63CL},{0xD4CAL,1L,6L},{1L,0xC18BL,0L},{0x4139L,1L,0x4139L},{0xFE5EL,0x277BL,0xBA69L}}};
static uint16_t g_129 = 65534UL;
static uint8_t g_133[5] = {0xE7L,0xE7L,0xE7L,0xE7L,0xE7L};
static uint32_t g_164 = 1UL;
static int8_t g_172[1] = {(-8L)};
static int8_t g_175[1][7] = {{(-1L),0x7FL,(-1L),(-1L),0x7FL,(-1L),(-1L)}};
static uint8_t g_264 = 255UL;
static int16_t g_277 = 0L;
static int16_t *g_341 = &g_126[2][4][1];
static int64_t *g_359 = (void*)0;
static int64_t **g_358 = &g_359;
static uint8_t g_407 = 0x1DL;
static uint8_t g_426 = 0x80L;
static int32_t g_525 = 8L;
static uint64_t g_526 = 0x7EBB4FB39624D617LL;
static int32_t g_545 = 0L;
static uint32_t g_548 = 18446744073709551615UL;
static uint16_t g_590 = 9UL;
static int8_t g_732 = 0xB6L;
static int32_t g_742 = 9L;
static int32_t **g_794 = &g_43;
static int32_t *** const g_793 = &g_794;
static int32_t g_800[7][5][7] = {{{(-5L),0x6CE74699L,0x787C06E0L,1L,0x6B4F1A67L,3L,9L},{0L,7L,0xC7FD24B2L,(-1L),(-5L),(-1L),0x46AC7CC9L},{0x7DEE8D6BL,0x3B22BD36L,8L,0x08C68975L,0x6B4F1A67L,0xAACB295EL,1L},{(-3L),0x191F4528L,0xFD27E2CBL,0xFD27E2CBL,0x191F4528L,(-3L),0xAA313D84L},{5L,0xF809C140L,0x53CD8195L,0L,1L,(-5L),9L}},{{(-1L),(-5L),(-1L),0xC7FD24B2L,7L,0L,(-4L)},{0xB0FC9509L,0xF809C140L,0x0243F068L,0x7D90E3B6L,(-5L),0x6CE74699L,0x787C06E0L},{(-8L),0x191F4528L,(-8L),(-3L),0x46AC7CC9L,4L,0x191F4528L},{0x787C06E0L,0x3B22BD36L,0x9C159114L,(-3L),0x3F6F535BL,0x7D90E3B6L,1L},{(-5L),7L,0x46AC7CC9L,(-8L),3L,4L,(-1L)}},{{9L,0x6CE74699L,7L,1L,7L,0x6CE74699L,9L},{(-4L),0x46AC7CC9L,(-1L),7L,(-5L),0L,5L},{0x0BD24C72L,(-1L),8L,0xF809C140L,0x787C06E0L,(-5L),0x3F6F535BL},{(-3L),3L,(-1L),(-8L),0xD34C524BL,(-3L),0xD34C524BL},{0x5A4126D2L,0L,8L,(-3L),9L,0xAD338A67L,0x7DEE8D6BL}},{{5L,(-3L),(-1L),3L,(-5L),7L,0x46AC7CC9L},{0x53CD8195L,(-1L),1L,0xAACB295EL,0x787C06E0L,5L,0x7DEE8D6BL},{(-1L),(-4L),0xC7FD24B2L,(-8L),(-8L),0xC7FD24B2L,(-4L)},{0x0BD24C72L,0xDC43C1D0L,1L,(-1L),0xB0FC9509L,(-1L),1L},{0xFD27E2CBL,(-5L),4L,0xC7FD24B2L,(-1L),(-8L),(-8L)}},{{0x6B4F1A67L,0x7D90E3B6L,0x7DEE8D6BL,(-1L),5L,(-1L),9L},{(-3L),(-8L),0x191F4528L,(-8L),(-3L),0x46AC7CC9L,4L},{0x9C159114L,3L,0x5A4126D2L,0xAACB295EL,0x7DEE8D6BL,1L,0xB0FC9509L},{(-5L),(-1L),0xD34C524BL,3L,0L,(-5L),(-5L)},{0x9C159114L,0xAACB295EL,0x0BD24C72L,(-3L),(-5L),(-3L),0x0BD24C72L}},{{(-3L),(-3L),(-5L),0xAA313D84L,4L,5L,0x46AC7CC9L},{0x6B4F1A67L,(-5L),0x17D217A9L,(-6L),0x787C06E0L,0x08C68975L,5L},{0xFD27E2CBL,0L,0xC7FD24B2L,0x5D77682CL,4L,(-1L),0L},{0x0BD24C72L,0x6CE74699L,(-1L),0x7A90D7F2L,(-5L),(-1L),(-1L)},{(-1L),4L,0x5D77682CL,0xC7FD24B2L,0L,0xFD27E2CBL,(-1L)}},{{0x53CD8195L,0x7D90E3B6L,0x0DFAB2E7L,0L,0x7DEE8D6BL,0xF809C140L,9L},{5L,4L,0xAA313D84L,(-5L),(-3L),(-3L),(-5L)},{0x5A4126D2L,0x6CE74699L,0x5A4126D2L,(-1L),5L,0L,(-5L)},{(-5L),0L,3L,0xD34C524BL,(-1L),(-5L),(-7L)},{0x0243F068L,(-5L),5L,(-3L),0xB0FC9509L,0L,0x0DFAB2E7L}}};
static int8_t * const **g_915 = (void*)0;
static int8_t *g_919 = &g_175[0][4];
static int8_t **g_918 = &g_919;
static int8_t ***g_917 = &g_918;
static uint64_t g_1036[2] = {0x3F42C0CEC6EDC3BELL,0x3F42C0CEC6EDC3BELL};
static int32_t g_1071 = (-8L);
static const uint32_t g_1123 = 0x92A00B77L;
static int32_t g_1140[1][5][7] = {{{1L,1L,0x33FB1BC2L,0x33FB1BC2L,1L,1L,0x33FB1BC2L},{0L,7L,0L,7L,0L,7L,0L},{1L,0x33FB1BC2L,0x33FB1BC2L,1L,1L,0x33FB1BC2L,0x33FB1BC2L},{0x36C78F6EL,7L,0x36C78F6EL,7L,0x36C78F6EL,7L,0x36C78F6EL},{1L,1L,0x33FB1BC2L,0x33FB1BC2L,1L,1L,0x33FB1BC2L}}};
static uint32_t ***g_1170 = (void*)0;
static const uint16_t *g_1189 = &g_129;
static const uint16_t **g_1188 = &g_1189;
static int32_t **g_1221 = &g_43;
static int16_t **g_1259 = &g_56;
static const uint8_t *g_1296 = &g_133[4];
static const uint8_t **g_1295 = &g_1296;
static const uint32_t g_1298[7][4][6] = {{{0x445BCE37L,4294967295UL,4294967286UL,1UL,4294967295UL,0x1B5C620BL},{4294967295UL,0x8D96A914L,0x35DF638AL,0x72188EB1L,0x676C27B7L,0x9FF03C0EL},{0xFFFC07ACL,6UL,4294967295UL,0x6B8598BDL,0x4C484C80L,4294967295UL},{0xFFFC07ACL,4UL,1UL,0x72188EB1L,0x1FA8CEE5L,4294967295UL}},{{4294967295UL,0x676C27B7L,0xAA34BB41L,0x676C27B7L,4294967295UL,4294967295UL},{0xF2FB58E3L,0xFDD0FA52L,0x0B7FB54CL,6UL,0x9EEC2E93L,0x30AF5D9DL},{1UL,1UL,0xEC94046CL,0xFDD0FA52L,2UL,0x30AF5D9DL},{0x8D96A914L,0x6B8598BDL,0x0B7FB54CL,4294967295UL,1UL,4294967295UL}},{{2UL,1UL,0xAA34BB41L,2UL,0x8D96A914L,4294967295UL},{4294967295UL,0x297C4DCDL,1UL,0x8D96A914L,0x72188EB1L,4294967295UL},{0xFDD0FA52L,4294967295UL,4294967295UL,1UL,0x72188EB1L,0x9FF03C0EL},{6UL,0x297C4DCDL,0x35DF638AL,0xF2FB58E3L,0x8D96A914L,1UL}},{{0x676C27B7L,1UL,4294967295UL,4294967295UL,1UL,0x16604F66L},{0x72188EB1L,0x6B8598BDL,4294967295UL,0xFFFC07ACL,2UL,0x0B7FB54CL},{0x6B8598BDL,1UL,0x2282FF7EL,0xFFFC07ACL,0x9EEC2E93L,0xDBA41B7AL},{0x72188EB1L,0xFDD0FA52L,7UL,4294967295UL,4294967295UL,7UL}},{{0x676C27B7L,0x676C27B7L,0xBFFDAF3EL,0xF2FB58E3L,0x1FA8CEE5L,1UL},{6UL,4UL,0x445BCE37L,1UL,0x4C484C80L,0xBFFDAF3EL},{0xFDD0FA52L,6UL,0x445BCE37L,0x8D96A914L,0x676C27B7L,1UL},{4294967295UL,0x8D96A914L,0xBFFDAF3EL,2UL,0xAE90DD98L,7UL}},{{2UL,0xAE90DD98L,7UL,4294967295UL,1UL,0xDBA41B7AL},{0x8D96A914L,0x1FA8CEE5L,0x2282FF7EL,0xFDD0FA52L,1UL,0x0B7FB54CL},{1UL,0x1FA8CEE5L,4294967295UL,6UL,1UL,0x16604F66L},{0xF2FB58E3L,0xAE90DD98L,4294967295UL,0x676C27B7L,0xAE90DD98L,1UL}},{{4294967295UL,0x8D96A914L,0x35DF638AL,0x72188EB1L,0x676C27B7L,0x9FF03C0EL},{0xFFFC07ACL,6UL,4294967295UL,0x6B8598BDL,0x4C484C80L,4294967295UL},{0xFFFC07ACL,4UL,1UL,0x72188EB1L,0x1FA8CEE5L,4294967295UL},{4294967295UL,0x676C27B7L,0xAA34BB41L,0x676C27B7L,4294967295UL,4294967295UL}}};
static const uint32_t *g_1297 = &g_1298[4][3][3];
static int32_t g_1300[6][6] = {{0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL},{0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL},{0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL},{0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL},{0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL},{0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL,0x8949E15EL}};
static uint8_t *g_1327 = &g_407;
static uint8_t **g_1326 = &g_1327;
static uint64_t g_1351 = 0UL;
static int32_t g_1408 = 8L;
static uint16_t *g_1467[6] = {&g_88,&g_88,&g_88,&g_88,&g_88,&g_88};
static const int32_t *g_1489[2][7] = {{&g_3,&g_3,&g_3,&g_3,&g_3,&g_3,&g_3},{&g_742,&g_742,&g_742,&g_742,&g_742,&g_742,&g_742}};
static const int32_t **g_1488 = &g_1489[0][2];
static const int32_t ***g_1487[2] = {&g_1488,&g_1488};
static int8_t ****g_1568 = (void*)0;
static int16_t *g_1719 = &g_126[1][2][1];
static int32_t ***g_1730 = (void*)0;



static uint16_t  func_1(void);
static int32_t * const  func_4(int32_t * p_5, uint64_t  p_6);
static int32_t * func_7(int8_t  p_8, int8_t  p_9, int32_t * p_10);
static int8_t  func_29(uint16_t  p_30, int8_t  p_31, uint64_t * const  p_32);
static int32_t  func_34(int32_t * p_35, uint64_t * p_36);
static int32_t * func_37(uint64_t * p_38, uint64_t * p_39, uint32_t * p_40);
static int32_t * func_48(int32_t ** p_49, const uint32_t * p_50, uint8_t  p_51, int16_t * p_52);
static int32_t ** func_53(int16_t * p_54, int32_t * const  p_55);




static uint16_t  func_1(void)
{ 
    uint64_t l_2[5][3] = {{1UL,8UL,18446744073709551615UL},{9UL,0xA860B4FFB871C7BFLL,18446744073709551609UL},{1UL,1UL,18446744073709551609UL},{0xA860B4FFB871C7BFLL,9UL,18446744073709551615UL},{8UL,1UL,8UL}};
    int32_t l_14[6][6] = {{0xB2F14481L,0xF906D8BCL,(-5L),0xB2F14481L,(-5L),0xF906D8BCL},{0L,0xF906D8BCL,0x9DBC9B78L,0L,(-5L),(-5L)},{0x288586FDL,0xF906D8BCL,0xF906D8BCL,0x288586FDL,(-5L),0x9DBC9B78L},{0xB2F14481L,0xF906D8BCL,(-5L),0xB2F14481L,(-5L),0xF906D8BCL},{0L,0xF906D8BCL,0x9DBC9B78L,0L,(-5L),(-5L)},{0x288586FDL,0xF906D8BCL,0xF906D8BCL,0x288586FDL,(-5L),0x9DBC9B78L}};
    int16_t l_20 = (-10L);
    int16_t ***l_1316 = &g_1259;
    int32_t l_1329 = 0x23EE1B56L;
    uint8_t *l_1336 = &g_133[3];
    const int64_t l_1387[4][2][1] = {{{0xFDF654085905C771LL},{0xFDF654085905C771LL}},{{0xFDF654085905C771LL},{0xFDF654085905C771LL}},{{0xFDF654085905C771LL},{0xFDF654085905C771LL}},{{0xFDF654085905C771LL},{0xFDF654085905C771LL}}};
    int32_t **l_1397[5] = {&g_43,&g_43,&g_43,&g_43,&g_43};
    int16_t l_1407 = 0xDEB2L;
    uint32_t l_1409[4][7][7] = {{{0x62D94F55L,1UL,0xC6B84877L,1UL,0x62D94F55L,1UL,0xC6B84877L},{0x9E0A85CBL,0x9E0A85CBL,0xCD256BF5L,0x1CA67E09L,0x4510D48AL,0x4510D48AL,0x1CA67E09L},{1UL,18446744073709551613UL,1UL,1UL,1UL,18446744073709551613UL,1UL},{0x9E0A85CBL,0x1CA67E09L,0x1CA67E09L,0x9E0A85CBL,0x4510D48AL,0xCD256BF5L,0xCD256BF5L},{0x62D94F55L,18446744073709551613UL,0xC6B84877L,18446744073709551613UL,0x62D94F55L,18446744073709551613UL,0xC6B84877L},{0x4510D48AL,0x9E0A85CBL,0x1CA67E09L,0x1CA67E09L,0x9E0A85CBL,0x4510D48AL,0xCD256BF5L},{1UL,1UL,1UL,18446744073709551613UL,1UL,1UL,1UL}},{{0x4510D48AL,0x1CA67E09L,0xCD256BF5L,0x9E0A85CBL,0x9E0A85CBL,0xCD256BF5L,0x1CA67E09L},{0x62D94F55L,1UL,0xC6B84877L,1UL,0x62D94F55L,1UL,0xC6B84877L},{0x9E0A85CBL,0x9E0A85CBL,0xCD256BF5L,0x1CA67E09L,0x4510D48AL,0x4510D48AL,0x1CA67E09L},{1UL,18446744073709551613UL,1UL,1UL,1UL,18446744073709551613UL,1UL},{0x9E0A85CBL,0x1CA67E09L,0x1CA67E09L,0x9E0A85CBL,0x4510D48AL,0xCD256BF5L,0xCD256BF5L},{0x62D94F55L,18446744073709551613UL,0xC6B84877L,18446744073709551613UL,0x62D94F55L,18446744073709551613UL,0xC6B84877L},{0x4510D48AL,0x9E0A85CBL,0x1CA67E09L,0x1CA67E09L,0x9E0A85CBL,0x4510D48AL,0xCD256BF5L}},{{1UL,1UL,1UL,18446744073709551613UL,1UL,1UL,1UL},{0x4510D48AL,0x1CA67E09L,0xCD256BF5L,0x9E0A85CBL,0x9E0A85CBL,0xCD256BF5L,0x1CA67E09L},{0x62D94F55L,1UL,0xC6B84877L,1UL,0x62D94F55L,1UL,0xC6B84877L},{0x9E0A85CBL,0x9E0A85CBL,0xCD256BF5L,0x1CA67E09L,0x4510D48AL,0x4510D48AL,0x1CA67E09L},{1UL,18446744073709551613UL,1UL,1UL,1UL,18446744073709551613UL,1UL},{0x9E0A85CBL,0x1CA67E09L,0x1CA67E09L,0x9E0A85CBL,0x4510D48AL,0xCD256BF5L,0xCD256BF5L},{0x62D94F55L,18446744073709551613UL,0xC6B84877L,18446744073709551613UL,0x62D94F55L,18446744073709551613UL,0xC6B84877L}},{{0x4510D48AL,0x9E0A85CBL,0x1CA67E09L,0x1CA67E09L,0x9E0A85CBL,0x4510D48AL,0xCD256BF5L},{1UL,1UL,1UL,18446744073709551613UL,1UL,1UL,1UL},{0x4510D48AL,0x1CA67E09L,0xCD256BF5L,0x9E0A85CBL,0x9E0A85CBL,0xCD256BF5L,0x1CA67E09L},{0x62D94F55L,1UL,0xC6B84877L,1UL,0x62D94F55L,1UL,0xC6B84877L},{0x9E0A85CBL,0x9E0A85CBL,0xCD256BF5L,0x1CA67E09L,0x4510D48AL,0x4510D48AL,0x1CA67E09L},{1UL,18446744073709551613UL,1UL,1UL,1UL,18446744073709551613UL,1UL},{0x9E0A85CBL,0x1CA67E09L,0x1CA67E09L,0x9E0A85CBL,0x4510D48AL,0xCD256BF5L,0xCD256BF5L}}};
    uint32_t l_1432[7] = {0xA52D880BL,0xA52D880BL,0xA52D880BL,0xA52D880BL,0xA52D880BL,0xA52D880BL,0xA52D880BL};
    uint16_t l_1440 = 0x63E6L;
    int32_t l_1496 = 0xA11FFB4EL;
    uint8_t * const *l_1512 = &g_1327;
    uint8_t * const **l_1511[7][7] = {{&l_1512,(void*)0,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512},{(void*)0,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512},{&l_1512,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512,(void*)0},{&l_1512,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512},{&l_1512,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512},{&l_1512,(void*)0,&l_1512,&l_1512,&l_1512,(void*)0,&l_1512},{&l_1512,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512,&l_1512}};
    uint8_t * const ***l_1510 = &l_1511[4][2];
    int32_t *l_1513 = &l_14[2][3];
    uint32_t *l_1531[1];
    uint32_t **l_1530[3];
    int32_t l_1533 = 0x3CFDC5B8L;
    int16_t l_1535 = 2L;
    uint8_t l_1538[4] = {0x85L,0x85L,0x85L,0x85L};
    uint64_t l_1562 = 7UL;
    int32_t l_1595 = 1L;
    uint8_t l_1619 = 0x8EL;
    uint64_t l_1637 = 0xC85D05744E971FDBLL;
    uint32_t l_1651 = 1UL;
    uint16_t l_1695 = 65529UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1531[i] = &g_13;
    for (i = 0; i < 3; i++)
        l_1530[i] = &l_1531[0];
    for (g_3 = 0; (g_3 <= 2); g_3 += 1)
    { 
        int32_t l_19[7][7] = {{0L,1L,0L,0xD0D42AD0L,0L,0L,0xD0D42AD0L},{0L,1L,0L,0xD0D42AD0L,0L,0L,0xD0D42AD0L},{0L,1L,0L,0xD0D42AD0L,0L,0L,0xD0D42AD0L},{0L,1L,0L,0xD0D42AD0L,0L,0L,0xD0D42AD0L},{0L,1L,0L,0xD0D42AD0L,0L,1L,0L},{(-3L),0L,(-3L),0L,1L,1L,0L},{(-3L),0L,(-3L),0L,1L,1L,0L}};
        int32_t l_1317[5][4] = {{3L,0xF8E4FB03L,0xF8E4FB03L,3L},{0xA8ACF994L,2L,0xF8E4FB03L,0x4594DF4CL},{3L,(-1L),0x0776B84BL,(-1L)},{(-1L),0xF8E4FB03L,0xA8ACF994L,(-1L)},{0xA8ACF994L,(-1L),0x4594DF4CL,0x4594DF4CL}};
        int32_t **l_1345 = (void*)0;
        const uint32_t *l_1347 = (void*)0;
        int16_t *l_1352 = (void*)0;
        int16_t l_1365 = 0xBA8BL;
        int8_t *l_1377 = &g_175[0][5];
        int8_t l_1392 = 0xD4L;
        int i, j;
    }
    l_1432[5]--;
    for (g_1351 = 19; (g_1351 == 28); ++g_1351)
    { 
        uint64_t l_1447 = 18446744073709551615UL;
        int32_t ** const l_1473 = &g_43;
        int32_t l_1492 = 0x6F10BDB8L;
        int32_t l_1493[2][2] = {{0xB78F72E0L,0xB78F72E0L},{0xB78F72E0L,0xB78F72E0L}};
        uint8_t l_1517[3][1];
        uint8_t l_1536 = 7UL;
        int64_t l_1539 = 0x201FE360503C8A34LL;
        int8_t ****l_1567 = &g_917;
        uint16_t l_1587[3][5] = {{0x111EL,0x0BCDL,1UL,1UL,0x0BCDL},{0x111EL,0x0BCDL,1UL,1UL,0x0BCDL},{0x111EL,0x0BCDL,1UL,1UL,0x0BCDL}};
        const uint8_t **l_1628 = &g_1296;
        uint64_t l_1680 = 7UL;
        int16_t *l_1684[6][2] = {{&l_1535,&g_277},{&l_1535,&l_1535},{&g_277,&l_1535},{&l_1535,&g_277},{&l_1535,&l_1535},{&g_277,&l_1535}};
        uint8_t l_1705 = 0x19L;
        const uint32_t *l_1718[2][7][3] = {{{&g_13,&l_1432[6],&g_1123},{(void*)0,(void*)0,&g_1298[5][0][4]},{&l_1432[4],&g_13,&l_1432[4]},{(void*)0,&l_1432[5],&l_1432[5]},{&g_13,&g_13,&g_1123},{(void*)0,(void*)0,&l_1432[5]},{&l_1432[4],&l_1432[6],&l_1432[4]}},{{(void*)0,&l_1432[5],&g_1298[5][0][4]},{&g_13,&l_1432[6],&g_1123},{(void*)0,(void*)0,&g_1298[5][0][4]},{&l_1432[4],&g_13,&l_1432[4]},{(void*)0,&l_1432[5],&l_1432[5]},{&g_13,&g_13,&g_1123},{(void*)0,(void*)0,&l_1432[5]}}};
        uint16_t l_1723 = 0UL;
        uint64_t l_1726 = 0x52F759098F23C844LL;
        int32_t ***l_1729 = (void*)0;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_1517[i][j] = 0UL;
        }
        for (g_277 = 19; (g_277 <= 14); g_277--)
        { 
            int32_t ** const * const l_1443 = &l_1397[2];
            uint16_t *l_1466 = &g_88;
            int32_t l_1468 = 6L;
            int64_t l_1498 = 0x19B8CEEF02F83EF9LL;
            int64_t l_1500 = 0x5EEB5E8872ED1028LL;
            uint64_t l_1501 = 0x7FF6A89D29AF78BBLL;
            uint16_t l_1506 = 0x84A9L;
        }
    }
    return (*g_1189);
}



static int32_t * const  func_4(int32_t * p_5, uint64_t  p_6)
{ 
    uint32_t l_1277 = 3UL;
    int64_t *l_1282[2];
    const int64_t l_1283 = 0xEF681D0FACD31623LL;
    int32_t *l_1299 = &g_1300[1][4];
    int i;
    for (i = 0; i < 2; i++)
        l_1282[i] = &g_68;
    g_44 = (((l_1277 || 0xC990F110L) != (safe_lshift_func_int8_t_s_u(((((((safe_sub_func_uint64_t_u_u(((p_6 & (l_1282[1] != (*g_358))) , l_1283), p_6)) , (void*)0) == (void*)0) | l_1277) || p_6) & l_1283), 4))) , l_1277);
    (*l_1299) &= (l_1283 > (((***g_917) || ((***g_917) = (safe_add_func_int64_t_s_s(((safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(4294967295UL, ((((&l_1277 == (g_1297 = func_7(l_1283, (safe_rshift_func_uint8_t_u_s((+((g_426 , g_1295) == (void*)0)), (***g_917))), p_5))) , (-9L)) != g_1123) , 0UL))), l_1277)), l_1277)) & g_800[3][2][2]), l_1283)))) >= 1UL));
    return p_5;
}



static int32_t * func_7(int8_t  p_8, int8_t  p_9, int32_t * p_10)
{ 
    int16_t *l_22 = (void*)0;
    int16_t *l_23 = &g_24;
    uint64_t *l_27 = &g_28;
    int32_t l_33 = 0x06A83CD0L;
    uint64_t l_740[2];
    int32_t *l_741 = &g_742;
    int32_t ** const l_774 = &l_741;
    int32_t ** const *l_773[4];
    int32_t l_778 = 0xC4D8D892L;
    int16_t **l_786 = &l_22;
    int8_t l_805 = 0xC3L;
    uint64_t l_810[2][1];
    uint32_t l_854 = 0x70464C5EL;
    uint32_t *l_875 = &l_854;
    uint16_t l_965[4][2][3];
    const int8_t *l_971 = (void*)0;
    const int8_t **l_970 = &l_971;
    const int8_t ***l_969 = &l_970;
    const int8_t ****l_972 = &l_969;
    uint8_t *l_973 = &g_426;
    uint16_t *l_974 = &g_88;
    int64_t **l_985 = &g_359;
    uint32_t l_1029 = 0xF785A1C0L;
    int16_t l_1087 = 0xF51AL;
    int16_t l_1089 = (-1L);
    int64_t l_1101 = 0x3B121C211CB34148LL;
    int32_t l_1109 = 0x6F8F06FDL;
    int64_t l_1128 = 6L;
    uint32_t ***l_1190 = (void*)0;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_740[i] = 0xE1B2BFD0EA1D862DLL;
    for (i = 0; i < 4; i++)
        l_773[i] = &l_774;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_810[i][j] = 0x67835DDB55FDE756LL;
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
                l_965[i][j][k] = 65531UL;
        }
    }
    (*l_741) |= ((((((*l_23) = g_3) < (7L != (safe_sub_func_uint64_t_u_u(((*l_27) = (g_13 == 0xC7127B1AA435C526LL)), (p_9 | func_29((l_33 != (func_34(func_37(l_27, l_27, &g_13), g_74) != 0xE45F6443L)), g_13, l_27)))))) , 18446744073709551615UL) , l_33) , l_740[0]);
lbl_1261:
    for (g_545 = (-27); (g_545 != (-13)); g_545 = safe_add_func_uint32_t_u_u(g_545, 7))
    { 
        int64_t l_758 = 0x03EF35EF945046C5LL;
        int64_t * const *l_760 = &g_359;
        int64_t * const **l_759 = &l_760;
        int16_t **l_787[1];
        int32_t l_797 = 1L;
        int32_t l_798[1][5] = {{0x68D3AD8CL,0x68D3AD8CL,0x68D3AD8CL,0x68D3AD8CL,0x68D3AD8CL}};
        uint8_t l_897[7] = {0xCFL,0xCFL,0xCFL,0xCFL,0xCFL,0xCFL,0xCFL};
        int8_t *l_906 = (void*)0;
        int8_t * const * const l_952 = &g_919;
        int8_t * const * const *l_951 = &l_952;
        int8_t * const * const **l_950[7];
        int16_t ***l_961 = &l_786;
        int i, j;
        for (i = 0; i < 1; i++)
            l_787[i] = &l_23;
        for (i = 0; i < 7; i++)
            l_950[i] = &l_951;
        for (g_742 = 0; (g_742 < (-3)); g_742 = safe_sub_func_uint64_t_u_u(g_742, 1))
        { 
            int16_t **l_755 = &g_341;
            const int64_t *l_763 = &g_73;
            const int64_t **l_762 = &l_763;
            const int64_t ***l_761 = &l_762;
            int32_t l_788 = 0L;
            int16_t l_801 = 0x449BL;
            int32_t l_802[6][4][5] = {{{1L,0x86B2B067L,0xE16553EAL,(-1L),0L},{0L,3L,1L,0xEB328D63L,0xE16553EAL},{3L,0x6EBA1704L,(-1L),(-9L),(-8L)},{0x75609334L,0L,8L,0x7ADAE4A6L,0xCD8414C0L}},{{0x6EBA1704L,8L,0xF5BF3B94L,0L,0xCD8414C0L},{(-9L),1L,0xF36696C2L,(-6L),(-8L)},{(-8L),(-6L),(-6L),(-8L),0xE16553EAL},{0xDA196E61L,0xCD8414C0L,1L,0x70B1B84EL,0L}},{{1L,0L,1L,0L,7L},{0xEB328D63L,1L,0xF3D9277AL,0x70B1B84EL,0xCAA482C1L},{0x7ADAE4A6L,0xF36696C2L,0L,(-8L),1L},{(-10L),0x8B0C86B7L,0L,(-6L),0x70B1B84EL}},{{0L,0x3C6102A2L,0x8B0C86B7L,0L,0xDA196E61L},{7L,(-8L),0x8B0C86B7L,0x7ADAE4A6L,0L},{0L,(-10L),1L,1L,1L},{0L,0L,(-9L),0L,1L}},{{0x6CB1B59EL,1L,0x3C6102A2L,0L,0x4A90048CL},{0x6DC4C36AL,0xE16553EAL,1L,3L,0xCAA482C1L},{1L,1L,0xDA196E61L,(-1L),(-10L)},{0x86B2B067L,0L,0x6CB1B59EL,0L,(-8L)}},{{0x70B1B84EL,(-10L),0L,0x4A90048CL,0xF3D9277AL},{0x3C6102A2L,0x8B0C86B7L,0L,0xDA196E61L,1L},{0x3C6102A2L,0x6DC4C36AL,(-1L),0x70B1B84EL,0xEB328D63L},{0x70B1B84EL,1L,1L,1L,0x70B1B84EL}}};
            int64_t *l_813 = &g_73;
            int i, j, k;
            for (g_88 = 0; (g_88 < 44); g_88 = safe_add_func_int16_t_s_s(g_88, 1))
            { 
                int16_t * const *l_751[3];
                int16_t * const **l_752 = &l_751[1];
                int16_t **l_753[6];
                int16_t ***l_754 = &l_753[0];
                int64_t *l_779 = &g_73;
                int32_t l_789 = 2L;
                int32_t l_790 = (-4L);
                int32_t l_799 = (-7L);
                int32_t l_803 = 0xF3CAC413L;
                int32_t l_804 = 0x93790F03L;
                int32_t l_806 = (-4L);
                int32_t l_807 = 0x6FBA55BEL;
                int32_t l_809 = 0x368EEB93L;
                int i;
                for (i = 0; i < 3; i++)
                    l_751[i] = &g_341;
                for (i = 0; i < 6; i++)
                    l_753[i] = &g_56;
            }
            g_44 = (((((*g_794) = p_10) == (g_75 , func_48((*g_793), p_10, (((((((((*l_813) ^= ((g_172[0] , &g_359) == &g_359)) >= l_798[0][1]) , p_8) , p_8) ^ p_9) == l_798[0][1]) == p_8) , l_797), (*l_786)))) <= p_8) | 0xE8BBL);
            if ((*p_10))
                continue;
            g_62 &= l_798[0][1];
        }
    }
    (*l_741) |= (g_175[0][6] , ((((!(((safe_rshift_func_uint16_t_u_u(((l_965[1][1][0] , &l_854) == &g_164), ((*l_974) = (safe_sub_func_uint16_t_u_u((~((*l_973) ^= (((*l_972) = l_969) == (((void*)0 != (*g_794)) , (void*)0)))), (*g_341)))))) , 7L) && 0x4341AA824B681C7BLL)) || g_526) && 0x7AL) < 0xD8F1L));
    for (g_526 = 0; (g_526 <= 4); g_526 += 1)
    { 
        int16_t l_989 = 0x22ECL;
        uint8_t l_993 = 0xF6L;
        int32_t **l_995 = &l_741;
        int32_t l_1021 = 0xB7235F32L;
        int32_t l_1032[6];
        int64_t l_1072 = 0xF02193DEF16B13C1LL;
        int8_t l_1086 = (-1L);
        int8_t l_1090 = 0x3FL;
        const uint32_t *l_1119 = &g_164;
        int32_t l_1139[2][1];
        uint64_t l_1152 = 0UL;
        int32_t l_1186 = 0xF816A7E3L;
        int i, j;
        for (i = 0; i < 6; i++)
            l_1032[i] = 0xCCD1743DL;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_1139[i][j] = 0L;
        }
    }
    if (((((safe_rshift_func_uint8_t_u_s((~(g_1170 != g_1170)), 1)) & (safe_add_func_uint32_t_u_u(((*l_875) |= p_8), (safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((((p_9 ^ p_9) < (safe_mod_func_uint8_t_u_u(((*g_341) <= (2L == (*p_10))), p_8))) && (*l_741)), 14)), (***g_793)))))) <= 3UL) > (***g_917)))
    { 
        l_1190 = l_1190;
    }
    else
    { 
        int8_t l_1250 = (-10L);
        int8_t *l_1275 = (void*)0;
        int32_t l_1276 = 0x7A2A6372L;
        for (g_73 = 0; (g_73 == 13); ++g_73)
        { 
            if (l_1250)
                break;
            for (g_277 = 0; (g_277 < (-19)); g_277 = safe_sub_func_int8_t_s_s(g_277, 3))
            { 
                int64_t l_1260 = (-1L);
                (*g_1221) = p_10;
                for (l_1128 = 0; (l_1128 != (-19)); l_1128 = safe_sub_func_int32_t_s_s(l_1128, 1))
                { 
                    const int16_t *l_1258 = &g_24;
                    const int16_t **l_1257[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1257[i] = &l_1258;
                    l_1260 = (safe_sub_func_uint16_t_u_u(((l_1257[3] != (g_1259 = &g_341)) & 0x3789L), 0x7E66L));
                    p_10 = (*g_794);
                    if (p_8)
                        goto lbl_1261;
                }
                (**g_793) = p_10;
                if ((*p_10))
                    break;
            }
            (*l_741) ^= (safe_mul_func_uint8_t_u_u(0UL, p_9));
        }
        (**l_774) &= (l_1276 = ((safe_sub_func_uint8_t_u_u(((safe_unary_minus_func_uint64_t_u(((*g_74) <= l_1250))) || ((*l_27) = (*g_74))), (((g_732 = (((((safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((***g_917) = l_1250), 5)), l_1250)) | (((safe_mul_func_int8_t_s_s(0xC6L, (safe_div_func_int16_t_s_s((p_8 & 0x0850C39E11C34EB7LL), 1UL)))) != 0xF6L) < p_8)) , 1UL) >= 5UL) && (**g_1188))) < (-1L)) ^ (**g_1221)))) != (*g_341)));
        (**l_774) = ((*l_786) != (*l_786));
    }
    return (*g_794);
}



static int8_t  func_29(uint16_t  p_30, int8_t  p_31, uint64_t * const  p_32)
{ 
    int32_t l_282 = 0xE3238209L;
    int32_t l_283 = 1L;
    int16_t *l_302[1][2];
    int32_t *l_304 = &g_76;
    int8_t l_336[4][2];
    int32_t l_405[5][5];
    uint8_t l_455 = 0x58L;
    int32_t l_472 = 1L;
    int16_t l_652 = 0x93A1L;
    uint64_t * const l_653 = &g_84;
    int32_t *l_734 = (void*)0;
    int32_t *l_735 = &l_283;
    int32_t *l_736[1];
    uint16_t l_737[7];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_302[i][j] = &g_126[1][2][1];
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_336[i][j] = 8L;
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
            l_405[i][j] = 0xDDA3E05DL;
    }
    for (i = 0; i < 1; i++)
        l_736[i] = &l_283;
    for (i = 0; i < 7; i++)
        l_737[i] = 65531UL;
    for (g_73 = (-19); (g_73 < 20); g_73 = safe_add_func_int16_t_s_s(g_73, 1))
    { 
        uint32_t l_281 = 4294967295UL;
        int32_t l_298[5] = {0x910EDCCFL,0x910EDCCFL,0x910EDCCFL,0x910EDCCFL,0x910EDCCFL};
        int32_t l_308[2];
        int32_t l_322 = 0xFDA7F21EL;
        int32_t **l_323 = &l_304;
        uint16_t *l_326 = &g_129;
        int16_t *l_342[1];
        int64_t **l_470 = &g_359;
        uint32_t *l_643 = &g_164;
        uint64_t *l_654 = &g_526;
        uint32_t l_669[4] = {0x367D79E8L,0x367D79E8L,0x367D79E8L,0x367D79E8L};
        int i;
        for (i = 0; i < 2; i++)
            l_308[i] = 0x166B5957L;
        for (i = 0; i < 1; i++)
            l_342[i] = &g_126[1][2][1];
        l_283 = (l_282 = (l_281 , 0x3ED9F6FEL));
        for (g_44 = 20; (g_44 > (-24)); --g_44)
        { 
            const uint32_t *l_286 = &g_13;
            int16_t *l_301 = &g_277;
            int32_t **l_303[1][6][3] = {{{&g_43,&g_43,&g_43},{&g_43,&g_43,&g_43},{&g_43,&g_43,&g_43},{&g_43,&g_43,&g_43},{&g_43,&g_43,&g_43},{&g_43,&g_43,&g_43}}};
            int i, j, k;
            l_304 = func_48(&g_43, l_286, (safe_div_func_uint32_t_u_u((safe_div_func_int16_t_s_s((safe_mul_func_int8_t_s_s((-1L), ((safe_lshift_func_uint16_t_u_u(65535UL, 11)) > (safe_unary_minus_func_uint16_t_u((((*l_301) ^= ((safe_lshift_func_int16_t_s_s(g_3, 14)) , (((l_298[0] != (safe_mod_func_uint8_t_u_u(p_31, p_31))) > g_126[1][2][1]) , 0x49DAL))) | 0x9115L)))))), 1UL)), p_30)), l_302[0][1]);
        }
        for (g_84 = 0; (g_84 <= 0); g_84 += 1)
        { 
            int64_t *l_321 = &g_68;
            int i;
            l_308[0] |= (safe_sub_func_uint16_t_u_u((!1L), g_172[g_84]));
            (*l_323) = func_48((((g_172[g_84] , ((safe_rshift_func_uint16_t_u_s(((void*)0 != &g_43), ((safe_div_func_uint8_t_u_u((((safe_mod_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((safe_div_func_int16_t_s_s((((g_172[g_84] , ((*l_321) |= (-1L))) && 18446744073709551615UL) & 0x31AB23EFL), (-1L))), g_172[g_84])) && g_172[g_84]), 0UL)), 0xA1L)) & l_298[g_84]) < l_322), g_172[g_84])) , 0L))) > 0x858CDB92L)) , 5L) , l_323), &g_13, g_172[0], l_302[0][0]);
            return (*l_304);
        }
    }
    l_737[0]--;
    return g_732;
}



static int32_t  func_34(int32_t * p_35, uint64_t * p_36)
{ 
    return (*p_35);
}



static int32_t * func_37(uint64_t * p_38, uint64_t * p_39, uint32_t * p_40)
{ 
    int32_t *l_42 = &g_3;
    int32_t **l_41[2];
    int8_t l_275 = 0xCBL;
    int16_t *l_276 = &g_277;
    int32_t *l_278 = &g_76;
    int i;
    for (i = 0; i < 2; i++)
        l_41[i] = &l_42;
    g_43 = &g_3;
    g_43 = p_40;
    for (g_44 = 1; (g_44 == (-18)); g_44--)
    { 
        int32_t *l_47 = &g_44;
        return l_47;
    }
    l_278 = func_48(func_53(g_56, p_40), &g_13, (safe_mod_func_uint8_t_u_u((((safe_add_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_mod_func_int16_t_s_s((*l_42), (*l_42))) | (9UL > l_275)), (*l_42))), g_3)) ^ g_13) <= 4294967293UL), (*l_42))), l_276);
    return &g_3;
}



static int32_t * func_48(int32_t ** p_49, const uint32_t * p_50, uint8_t  p_51, int16_t * p_52)
{ 
    return &g_44;
}



static int32_t ** func_53(int16_t * p_54, int32_t * const  p_55)
{ 
    int32_t **l_57 = &g_43;
    int32_t *l_59[7] = {(void*)0,&g_3,&g_3,(void*)0,&g_3,&g_3,(void*)0};
    int32_t **l_58 = &l_59[6];
    uint32_t l_66 = 0x8D209D08L;
    int64_t *l_104 = &g_68;
    int32_t l_119[4] = {0x5C4F2F58L,0x5C4F2F58L,0x5C4F2F58L,0x5C4F2F58L};
    int16_t *l_125 = &g_126[1][2][1];
    uint64_t l_176 = 1UL;
    uint32_t l_194 = 5UL;
    int i;
    (*l_58) = ((*l_57) = &g_3);
    for (g_44 = 16; (g_44 >= (-27)); --g_44)
    { 
        int32_t **l_77 = &l_59[4];
        uint32_t *l_82[1];
        int32_t l_83[6] = {0x44EC192DL,0x44EC192DL,0x2AE175A3L,0x44EC192DL,0x44EC192DL,0x2AE175A3L};
        uint16_t *l_87 = &g_88;
        uint64_t *l_93[1];
        int64_t *l_96 = &g_73;
        int32_t l_226 = (-1L);
        uint64_t l_229 = 0xDE801AB67E062F4CLL;
        uint32_t l_246 = 4UL;
        int i;
        for (i = 0; i < 1; i++)
            l_82[i] = (void*)0;
        for (i = 0; i < 1; i++)
            l_93[i] = &g_75;
        for (g_62 = 2; (g_62 <= 6); g_62 += 1)
        { 
            int32_t **l_78 = &g_43;
            for (g_63 = 6; (g_63 >= 0); g_63 -= 1)
            { 
                int64_t *l_67 = &g_68;
                int32_t l_69[5][2] = {{0x663317A7L,0x3B787D1AL},{0x663317A7L,0x3B787D1AL},{0x663317A7L,0x3B787D1AL},{0x663317A7L,0x3B787D1AL},{0x663317A7L,0x3B787D1AL}};
                int64_t *l_72 = &g_73;
                int i, j;
                g_76 &= (safe_add_func_int64_t_s_s(((*l_67) = (((void*)0 != g_56) & l_66)), (((l_69[4][1] < (((((safe_div_func_int64_t_s_s((0x242CFF427032CD4BLL ^ ((*l_72) &= ((((l_59[g_62] = (void*)0) != ((8UL != 4294967288UL) , &g_44)) & 0xEF089E30L) && 0x64A3C80536D0B4E5LL))), g_63)) < g_63) , g_74) != (void*)0) >= 0x5DL)) || g_13) ^ 0UL)));
            }
            return l_78;
        }
        if ((0xCFE46DA0476F2A9ELL < ((*l_96) |= (0x3D9BL && ((safe_lshift_func_int16_t_s_u((**l_57), 10)) & (((*l_87) = (~(g_84++))) >= (safe_mul_func_int8_t_s_s(g_62, (((((((safe_sub_func_uint8_t_u_u((l_93[0] != l_93[0]), (safe_lshift_func_uint16_t_u_s(l_83[0], l_83[3])))) , g_62) && (**l_57)) == g_63) ^ (-1L)) , 4294967295UL) == (*g_43))))))))))
        { 
            uint32_t l_117 = 4294967294UL;
            int16_t *l_118 = (void*)0;
            int32_t l_120 = 0x9CBCCD54L;
            uint16_t *l_127 = (void*)0;
            uint16_t *l_128 = &g_129;
            uint8_t *l_132[5][5][2] = {{{&g_133[3],&g_133[3]},{&g_133[3],(void*)0},{&g_133[4],(void*)0},{&g_133[4],(void*)0},{&g_133[3],&g_133[3]}},{{&g_133[3],&g_133[3]},{&g_133[3],(void*)0},{&g_133[4],(void*)0},{&g_133[4],(void*)0},{&g_133[3],&g_133[3]}},{{&g_133[3],&g_133[3]},{&g_133[3],(void*)0},{&g_133[4],(void*)0},{&g_133[4],(void*)0},{&g_133[3],&g_133[3]}},{{&g_133[3],&g_133[3]},{&g_133[3],(void*)0},{&g_133[4],(void*)0},{&g_133[4],(void*)0},{&g_133[3],&g_133[3]}},{{&g_133[3],&g_133[3]},{&g_133[3],(void*)0},{&g_133[4],(void*)0},{&g_133[4],(void*)0},{&g_133[3],&g_133[3]}}};
            int32_t l_134 = 0x78FAA542L;
            int32_t l_197 = 5L;
            int32_t *l_249[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_249[i] = &l_119[0];
            l_120 = ((((+((safe_mod_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((l_104 != ((g_62 , ((((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s(0x206E4EE9L, ((safe_mul_func_int8_t_s_s((((safe_sub_func_int32_t_s_s((safe_add_func_int8_t_s_s((p_54 != (((safe_add_func_uint8_t_u_u((((l_117 || ((void*)0 != l_104)) && l_117) || 0xCF94CC8AA1209A56LL), g_75)) ^ (**l_57)) , l_118)), 0xB7L)), (*g_43))) <= l_117) && (-7L)), (-5L))) | (*g_43)))), g_68)) || (*g_43)) ^ l_117) && 1L)) , &g_73)), (**l_57))) > (*p_55)), 1)), 65529UL)) , l_119[0])) && (*g_43)) >= (*p_55)) && g_62);
            if (((((-1L) == (safe_mul_func_uint16_t_u_u(((*l_87) = l_120), ((&g_68 != &g_68) , ((safe_sub_func_int16_t_s_s((p_54 != l_125), (--(*l_128)))) ^ (g_133[3]--)))))) , ((safe_mul_func_int16_t_s_s((+((safe_lshift_func_uint16_t_u_u(((*l_128) = ((*l_87) = (safe_mod_func_uint8_t_u_u((((g_76 > l_134) ^ (**l_57)) || 0UL), g_73)))), g_133[0])) & g_76)), l_120)) < 0xC592L)) < 0xC5F9BFDDL))
            { 
                uint64_t l_169 = 4UL;
                int8_t *l_170 = (void*)0;
                int8_t *l_171 = &g_172[0];
                uint32_t **l_173 = &l_82[0];
                int8_t *l_174[5] = {&g_175[0][6],&g_175[0][6],&g_175[0][6],&g_175[0][6],&g_175[0][6]};
                int32_t l_186 = 1L;
                uint64_t l_189 = 0x2127DE25B2766196LL;
                int8_t l_218 = 0x96L;
                int32_t l_219 = 0L;
                const int16_t *l_222 = &g_126[0][3][1];
                int i;
                if ((safe_div_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(((!(g_175[0][6] = (((*l_173) = ((!(l_120 &= (safe_mod_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_s((((((249UL < ((*l_171) &= (safe_mod_func_int64_t_s_s((-6L), (safe_sub_func_uint16_t_u_u((((safe_add_func_uint32_t_u_u((safe_div_func_int32_t_s_s((((((*g_43) | (g_164 = g_62)) ^ (safe_div_func_int32_t_s_s(1L, (safe_div_func_int8_t_s_s(((*g_74) & (*g_74)), 0x79L))))) , g_13) && l_134), l_134)), g_3)) && g_75) && 0x4F0E318CL), l_169)))))) != g_133[4]) , 0L) == g_44) < (*g_74)), 7)) < l_169), g_126[1][2][1])))) , l_59[6])) != &l_117))) ^ l_176), 1)), g_129)), g_63)))
                { 
                    uint32_t l_177 = 1UL;
                    if (l_177)
                        break;
                    g_63 = (*p_55);
                }
                else
                { 
                    if (l_83[0])
                        break;
                    l_186 = ((~(((-2L) ^ 0x0F0C57F2L) >= (+(l_134 != (safe_unary_minus_func_int16_t_s((safe_unary_minus_func_uint64_t_u((*g_74))))))))) ^ (safe_mul_func_uint16_t_u_u(g_129, (safe_lshift_func_int16_t_s_s((-5L), ((*l_125) = g_3))))));
                }
                l_197 &= ((l_134 < (safe_sub_func_uint32_t_u_u((l_189 ^ g_129), (safe_sub_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(g_73, (l_194 = (*p_55)))), (((l_186 = (safe_mul_func_int8_t_s_s((-10L), 1UL))) > l_120) <= l_134)))))) != 0xFDL);
                for (g_164 = 0; (g_164 == 19); g_164 = safe_add_func_int8_t_s_s(g_164, 8))
                { 
                    const int16_t l_211[4][5] = {{0x7152L,0x7152L,0x7152L,0x7152L,0x7152L},{0x81A1L,0x81A1L,0x81A1L,0x81A1L,0x81A1L},{0x7152L,0x7152L,0x7152L,0x7152L,0x7152L},{0x81A1L,0x81A1L,0x81A1L,0x81A1L,0x81A1L}};
                    const int16_t **l_223 = &l_222;
                    int i, j;
                    if ((*g_43))
                        break;
                    l_219 |= ((safe_rshift_func_int16_t_s_u((((*l_171) = ((((8L < l_83[0]) || (g_63 , (safe_unary_minus_func_uint32_t_u((safe_div_func_int8_t_s_s((~(((safe_unary_minus_func_int16_t_s(((safe_sub_func_int32_t_s_s(((((safe_lshift_func_int8_t_s_s(l_211[0][0], 7)) , (safe_mod_func_int8_t_s_s((safe_add_func_int32_t_s_s((l_186 &= (l_189 >= l_169)), (safe_rshift_func_uint8_t_u_s(l_134, 1)))), l_189))) <= 0UL) , 0x85051AD0L), (*g_43))) || (**l_57)))) != l_211[1][3]) < g_129)), g_133[3])))))) , 0x1E9A43CCL) , l_218)) > l_211[0][0]), g_175[0][6])) , (-5L));
                    l_186 = (((safe_add_func_int64_t_s_s(((((*l_223) = l_222) == (((safe_rshift_func_int8_t_s_s(l_226, 0)) && (((safe_mod_func_uint32_t_u_u(8UL, g_126[2][1][1])) && (((l_169 < l_197) , (&l_117 != (void*)0)) > (*p_55))) > 0x64L)) , (void*)0)) > l_219), g_164)) <= 0x9311L) ^ 0L);
                }
                l_229++;
                for (l_176 = 0; (l_176 >= 17); l_176 = safe_add_func_uint64_t_u_u(l_176, 4))
                { 
                    int32_t **l_234 = &g_43;
                    return l_234;
                }
            }
            else
            { 
                const uint8_t l_241 = 0x5CL;
                int32_t l_244 = 2L;
                int8_t l_245[7][1][3] = {{{0x39L,(-7L),0xD5L}},{{(-6L),(-1L),(-6L)}},{{0xDAL,0x39L,0xD5L}},{{0xB6L,0xB6L,(-6L)}},{{0xD5L,0x20L,0x20L}},{{(-6L),0xB6L,(-1L)}},{{0xD5L,0xDAL,0xD5L}}};
                int i, j, k;
                g_76 = ((((((((*l_96) |= ((++g_133[4]) , (((((*g_74) && (g_175[0][1] < (((((((((((safe_sub_func_int8_t_s_s((-6L), (l_241 , l_241))) < (safe_sub_func_int16_t_s_s(((*l_125) |= ((g_164 , l_241) == 0x2AL)), 0xAF33L))) & g_75) ^ g_13) , l_241) , (*g_43)) , 3L) < g_175[0][5]) , l_87) == p_54) | (*g_43)))) ^ l_241) , 0x92FDL) > g_68))) , l_120) & (*p_55)) , (-4L)) > (*p_55)) >= 0UL) == 0x18L);
                l_246++;
                l_249[0] = p_55;
                g_76 ^= ((g_175[0][3] || ((safe_lshift_func_int16_t_s_u((((++g_133[1]) >= g_126[1][2][1]) > ((&g_175[0][6] == &l_245[4][0][0]) ^ ((l_244 = ((*g_74) = ((safe_unary_minus_func_uint8_t_u((l_244 != (safe_rshift_func_int16_t_s_u(((safe_mod_func_uint32_t_u_u(l_241, (*p_55))) || 0x4CL), g_73))))) || g_88))) < 6UL))), g_63)) || 0xEA2FL)) < l_241);
            }
            if ((*p_55))
                break;
        }
        else
        { 
            uint32_t l_263 = 1UL;
            l_263 = (safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s(l_246, 1)), 0));
        }
    }
    --g_264;
    return &g_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_126[i][j][k], "g_126[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_129, "g_129", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_133[i], "g_133[i]", print_hash_value);

    }
    transparent_crc(g_164, "g_164", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_172[i], "g_172[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_175[i][j], "g_175[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_264, "g_264", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_407, "g_407", print_hash_value);
    transparent_crc(g_426, "g_426", print_hash_value);
    transparent_crc(g_525, "g_525", print_hash_value);
    transparent_crc(g_526, "g_526", print_hash_value);
    transparent_crc(g_545, "g_545", print_hash_value);
    transparent_crc(g_548, "g_548", print_hash_value);
    transparent_crc(g_590, "g_590", print_hash_value);
    transparent_crc(g_732, "g_732", print_hash_value);
    transparent_crc(g_742, "g_742", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_800[i][j][k], "g_800[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1036[i], "g_1036[i]", print_hash_value);

    }
    transparent_crc(g_1071, "g_1071", print_hash_value);
    transparent_crc(g_1123, "g_1123", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1140[i][j][k], "g_1140[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1298[i][j][k], "g_1298[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1300[i][j], "g_1300[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1351, "g_1351", print_hash_value);
    transparent_crc(g_1408, "g_1408", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
