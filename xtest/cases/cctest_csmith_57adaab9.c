// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_57adaab9.c --- cctest case csmith_57adaab9 (csmith seed 1470999225)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4709ff32 */
/* @exp_ticks 0x32c4 */
/* @sim_err 5458 */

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

// Options:   -s 1470999225 -o /tmp/csmith_gen_e7utc1fg/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static const uint64_t g_5 = 0xD925B0E446DF37D4LL;
static int32_t g_12 = 0x5FAAFE30L;
static uint32_t g_50 = 0xC0A10336L;
static uint16_t g_52 = 0x8169L;
static int32_t *g_56 = (void*)0;
static uint32_t g_65 = 0x128C85C7L;
static uint64_t g_74 = 0x857B2633072FE88DLL;
static int16_t g_77[4] = {8L,8L,8L,8L};
static uint64_t g_78 = 18446744073709551615UL;
static int64_t g_92 = 1L;
static uint64_t g_103[7] = {18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL};
static int8_t g_120[4] = {0xEAL,0xEAL,0xEAL,0xEAL};
static uint16_t g_122 = 0xDFC5L;
static int32_t g_129 = 0x41D410C6L;
static uint8_t g_131 = 0xE7L;
static int8_t g_135 = (-4L);
static int32_t g_141 = 0L;
static uint64_t g_145 = 18446744073709551607UL;
static const uint16_t g_173 = 65533UL;
static uint32_t g_175 = 0UL;
static const int32_t *g_192 = &g_12;
static const int32_t **g_191 = &g_192;
static uint32_t g_220 = 4294967289UL;
static uint32_t g_228 = 1UL;
static int64_t g_245 = (-9L);
static int32_t g_247 = 0x735E30AAL;
static int8_t g_249 = 1L;
static int16_t g_252 = 0x48BBL;
static int32_t g_254[2] = {(-5L),(-5L)};
static uint32_t g_255[4] = {18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL};
static int16_t g_262 = (-10L);
static int8_t g_264 = (-6L);
static uint8_t g_265 = 1UL;
static uint8_t g_322 = 7UL;
static int32_t g_341 = (-3L);
static int32_t g_425 = (-5L);
static uint32_t *g_456 = &g_220;
static uint32_t **g_455 = &g_456;
static uint32_t g_466[5][5][2] = {{{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL}},{{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL}},{{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL}},{{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL}},{{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL},{4294967291UL,4294967291UL}}};
static const int8_t *g_483 = &g_135;
static const int8_t **g_482 = &g_483;
static int8_t **g_487 = (void*)0;
static int32_t **g_494 = &g_56;
static int32_t ***g_493 = &g_494;
static int32_t **** const g_492 = &g_493;
static uint64_t g_495 = 0UL;
static int64_t g_623 = 0xA419BF58223CE57BLL;
static int32_t g_624 = 0xBD5CC6A0L;
static uint64_t g_625 = 0x087B073B82338D8ALL;
static uint8_t g_656[1][6] = {{1UL,1UL,1UL,1UL,1UL,1UL}};
static int64_t g_697 = 1L;
static int16_t g_698[3] = {0xBFB9L,0xBFB9L,0xBFB9L};
static int16_t g_700[7][4][6] = {{{0x90FCL,0xECB6L,0xECB6L,0x90FCL,7L,(-1L)},{0L,(-1L),(-1L),0xDDC5L,0L,0L},{(-1L),(-2L),7L,0L,0L,0x7B4CL},{0xCF01L,(-1L),0x18B2L,(-1L),7L,0x18B2L}},{{5L,0xECB6L,(-4L),(-1L),(-1L),0x8262L},{0xCF01L,(-4L),0x7B4CL,0L,0x7B4CL,(-4L)},{(-1L),(-1L),0x7B4CL,0xDDC5L,0xECB6L,0x8262L},{0L,0L,(-4L),0x90FCL,0L,0x18B2L}},{{0x90FCL,0L,0x18B2L,3L,0xECB6L,0x7B4CL},{0xD081L,(-1L),7L,0xCF01L,0x7B4CL,0L},{0xD081L,(-4L),(-1L),3L,(-1L),(-1L)},{0x90FCL,0xECB6L,0xECB6L,0x90FCL,7L,(-1L)}},{{0L,(-1L),(-1L),0xDDC5L,0L,0L},{(-1L),(-2L),7L,0L,0L,0x7B4CL},{0xCF01L,(-1L),0x18B2L,(-1L),7L,0x18B2L},{5L,0xECB6L,(-4L),(-1L),(-1L),0x8262L}},{{0xCF01L,(-4L),0x7B4CL,0L,0x7B4CL,(-4L)},{(-1L),(-1L),0x7B4CL,0xDDC5L,0xECB6L,0x8262L},{0L,0L,(-4L),0x90FCL,0L,0x18B2L},{0x90FCL,0L,0x18B2L,3L,0xECB6L,0x7B4CL}},{{0xD081L,(-1L),7L,0xCF01L,0x7B4CL,0L},{0xD081L,(-4L),(-1L),3L,(-1L),(-1L)},{0x90FCL,0xECB6L,0xECB6L,0x90FCL,7L,(-1L)},{0L,(-1L),(-1L),0xDDC5L,0L,0L}},{{(-1L),(-2L),7L,0L,0L,0x7B4CL},{0xCF01L,(-1L),0x18B2L,(-1L),7L,0x18B2L},{5L,(-5L),0x4D50L,0L,(-7L),(-1L)},{(-2L),0x4D50L,0L,(-1L),0L,0x4D50L}}};
static int8_t g_703[6] = {0x2EL,(-1L),(-1L),0x2EL,(-1L),(-1L)};
static uint16_t g_711 = 0xD192L;
static uint16_t g_776 = 6UL;
static uint16_t g_814 = 65529UL;
static int8_t * const g_829 = (void*)0;
static int8_t * const *g_828 = &g_829;
static int8_t * const **g_827 = &g_828;
static uint64_t *g_835[6][6][5] = {{{&g_145,&g_103[4],&g_103[1],&g_78,&g_625},{(void*)0,&g_103[4],&g_495,&g_74,&g_145},{(void*)0,&g_495,&g_74,&g_103[4],&g_78},{&g_145,&g_495,&g_495,&g_625,&g_625},{&g_103[4],&g_145,&g_103[4],&g_74,&g_103[1]},{(void*)0,&g_74,&g_625,&g_78,&g_103[5]}},{{(void*)0,(void*)0,&g_145,&g_495,&g_103[4]},{&g_78,&g_145,&g_625,&g_103[5],&g_625},{(void*)0,(void*)0,&g_103[4],(void*)0,&g_145},{(void*)0,&g_495,&g_495,&g_74,&g_145},{&g_103[5],&g_495,&g_74,&g_625,&g_103[4]},{&g_495,&g_78,&g_495,&g_74,&g_103[4]}},{{(void*)0,&g_74,&g_103[1],&g_103[0],&g_145},{&g_103[4],&g_103[0],&g_145,&g_145,&g_145},{&g_495,&g_495,&g_625,&g_103[4],&g_625},{&g_78,&g_103[4],&g_103[4],&g_74,&g_103[4]},{&g_103[0],&g_495,(void*)0,&g_495,&g_103[5]},{&g_103[4],&g_103[4],&g_74,&g_625,&g_103[1]}},{{&g_495,&g_495,&g_103[4],(void*)0,&g_625},{(void*)0,&g_103[0],&g_145,(void*)0,&g_78},{&g_103[4],&g_74,&g_145,&g_74,&g_145},{&g_145,&g_78,(void*)0,&g_74,&g_625},{&g_74,&g_495,(void*)0,(void*)0,&g_78},{&g_74,&g_495,(void*)0,(void*)0,&g_495}},{{&g_103[4],(void*)0,&g_74,&g_625,(void*)0},{(void*)0,&g_145,(void*)0,&g_495,&g_103[4]},{(void*)0,(void*)0,&g_103[4],&g_74,&g_74},{(void*)0,&g_74,&g_145,&g_103[4],&g_103[5]},{&g_103[4],&g_145,&g_103[4],&g_145,&g_625},{&g_74,&g_495,&g_495,&g_103[0],&g_103[4]}},{{&g_74,&g_495,&g_103[4],&g_74,&g_103[4]},{&g_145,&g_103[4],&g_103[4],&g_625,&g_145},{&g_103[4],&g_103[4],&g_495,&g_74,&g_625},{(void*)0,(void*)0,&g_103[4],(void*)0,(void*)0},{&g_495,&g_78,&g_145,(void*)0,&g_74},{&g_145,&g_145,&g_78,&g_74,&g_74}}};
static int8_t g_944 = 4L;
static uint32_t g_945 = 0UL;
static uint32_t g_1012 = 0x5CC02E4BL;
static int16_t g_1028 = (-2L);
static int32_t g_1030[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static int32_t g_1031[4] = {9L,9L,9L,9L};
static int32_t g_1032 = (-1L);
static int8_t g_1033 = (-6L);
static uint32_t g_1034[7] = {0x56BE1E35L,0x3900934FL,0x3900934FL,0x56BE1E35L,0x3900934FL,0x3900934FL,0x56BE1E35L};
static uint8_t g_1039[3] = {254UL,254UL,254UL};
static uint8_t *g_1051 = &g_1039[2];
static uint8_t **g_1050 = &g_1051;
static int64_t **g_1058[1] = {(void*)0};
static int64_t *g_1061[4] = {&g_623,&g_623,&g_623,&g_623};
static int64_t **g_1060 = &g_1061[1];
static int64_t ***g_1099 = &g_1058[0];
static int16_t *g_1128[4] = {&g_1028,&g_1028,&g_1028,&g_1028};
static int32_t g_1139 = 1L;
static int32_t g_1140[1][6] = {{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)}};
static int8_t *g_1147 = &g_135;
static uint64_t **g_1189 = &g_835[4][0][0];
static uint64_t ***g_1188 = &g_1189;
static int16_t g_1202 = 0L;
static int8_t ***g_1261 = &g_487;
static int8_t ****g_1260 = &g_1261;
static int8_t *****g_1296[2][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0}};
static uint8_t g_1351 = 0xA6L;



static uint32_t  func_1(void);
static int32_t * func_2(const int64_t  p_3, int32_t * p_4);
static int32_t * func_7(int32_t * const  p_8, int64_t  p_9, uint16_t  p_10);
static uint8_t  func_20(int32_t * p_21, int32_t  p_22, int32_t * p_23, int64_t  p_24);
static int32_t  func_28(uint16_t  p_29, int64_t  p_30, uint64_t  p_31, uint32_t  p_32);
static uint16_t  func_33(int32_t * p_34);
static int32_t * func_35(uint8_t  p_36);
static uint8_t  func_37(int16_t  p_38);




static uint32_t  func_1(void)
{ 
    uint8_t l_6 = 0x28L;
    int32_t * const l_11[3][7] = {{&g_12,&g_12,&g_12,&g_12,&g_12,&g_12,&g_12},{&g_12,&g_12,&g_12,&g_12,&g_12,&g_12,&g_12},{&g_12,&g_12,&g_12,&g_12,&g_12,&g_12,&g_12}};
    int32_t *l_25[3];
    int16_t *l_979 = &g_77[1];
    int8_t l_988 = 9L;
    uint8_t *l_989[1][7] = {{&g_265,&g_265,&g_265,&g_265,&g_265,&g_265,&g_265}};
    uint64_t *l_994 = &g_625;
    int64_t l_995[1];
    uint32_t l_1062 = 1UL;
    int64_t l_1091 = 0xAFB8FADDD7EACFB9LL;
    int32_t l_1119 = (-4L);
    int8_t **l_1177 = (void*)0;
    int64_t l_1210[5][4] = {{0x57B46BA030B62257LL,(-1L),0L,0L},{0x4CF6A0A8CD63F4A6LL,0x4CF6A0A8CD63F4A6LL,0x57B46BA030B62257LL,0L},{(-2L),(-1L),(-2L),0x57B46BA030B62257LL},{(-2L),0x57B46BA030B62257LL,0x57B46BA030B62257LL,(-2L)},{0x4CF6A0A8CD63F4A6LL,0x57B46BA030B62257LL,0L,0x57B46BA030B62257LL}};
    uint32_t l_1216[2];
    uint32_t l_1248 = 0x264CFB26L;
    uint32_t l_1251[6] = {0x69ECA158L,0x69ECA158L,0x11C1DA88L,0x69ECA158L,0x69ECA158L,0x11C1DA88L};
    int32_t l_1297 = (-1L);
    int32_t ***l_1298 = &g_494;
    int16_t l_1310 = (-1L);
    int64_t l_1329[2][4] = {{0x7B8DC0410843A619LL,0x7B8DC0410843A619LL,0x7B8DC0410843A619LL,0x7B8DC0410843A619LL},{0x7B8DC0410843A619LL,0x7B8DC0410843A619LL,0x7B8DC0410843A619LL,0x7B8DC0410843A619LL}};
    uint16_t l_1352 = 0x671AL;
    uint64_t l_1355 = 0x52CCF3382A8A4C11LL;
    int32_t l_1360[7] = {0x330D1A7CL,0x330D1A7CL,0x330D1A7CL,0x330D1A7CL,0x330D1A7CL,0x330D1A7CL,0x330D1A7CL};
    uint32_t l_1361 = 1UL;
    int8_t *l_1362[3];
    uint64_t l_1363 = 0xD085D36E01935AEDLL;
    uint32_t l_1364 = 4294967292UL;
    uint16_t l_1365 = 1UL;
    int32_t l_1366 = (-1L);
    uint32_t l_1367 = 4UL;
    int64_t ***l_1368 = &g_1058[0];
    uint32_t l_1373 = 0xEEEE344CL;
    int16_t *l_1376[2][7][5] = {{{&g_252,&g_698[1],&g_700[5][1][5],&g_1202,&g_252},{&g_698[1],&g_252,&g_252,&g_698[1],&g_252},{&g_252,&g_1202,&g_1202,(void*)0,(void*)0},{&g_252,&g_252,&g_698[1],&l_1310,&l_1310},{&g_698[1],&g_698[1],&g_698[1],(void*)0,&g_700[5][1][5]},{&l_1310,&g_698[1],&l_1310,&g_698[1],&l_1310},{&g_698[1],&l_1310,&g_252,&g_1202,&g_252}},{{&g_252,&g_252,&l_1310,&l_1310,&g_700[2][3][5]},{&g_252,&g_700[1][1][3],&g_698[1],&l_1310,&g_252},{&g_698[1],&l_1310,&g_698[1],&g_698[1],&l_1310},{&g_252,&g_700[1][1][3],&g_1202,&g_700[2][3][5],&g_700[5][1][5]},{&g_252,&g_252,&g_252,&g_698[1],&l_1310},{(void*)0,&l_1310,&g_700[5][1][5],&l_1310,(void*)0},{&g_252,&g_698[1],&g_252,&l_1310,&g_252}}};
    uint16_t l_1377 = 0x51A0L;
    int64_t l_1378 = 0x69AD359E01D07875LL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_25[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_995[i] = 6L;
    for (i = 0; i < 2; i++)
        l_1216[i] = 0UL;
    for (i = 0; i < 3; i++)
        l_1362[i] = &g_264;
lbl_1037:
    (*g_494) = func_2(g_5, (l_6 , func_7(l_11[1][6], (~(((&g_12 == &g_12) & (+(((((safe_mul_func_int16_t_s_s(g_12, ((!(safe_mul_func_uint8_t_u_u(func_20(&g_12, g_12, l_25[0], g_12), g_703[1]))) ^ 2L))) , l_25[1]) != (void*)0) && (**g_455)) & g_228))) && (**g_191))), g_255[1])));
    if (((safe_add_func_int16_t_s_s((((*l_979) ^= ((void*)0 != &l_6)) && g_944), (safe_sub_func_uint8_t_u_u(g_698[1], (safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((g_322++), ((g_656[0][0] |= l_988) <= (((safe_sub_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((void*)0 == l_994), (-1L))), 0UL)) != 0xD3L) | g_945)))), l_995[0])))))) <= 0xB3L))
    { 
        uint16_t l_998 = 0x3919L;
        uint32_t l_1001[7][2];
        uint8_t l_1011 = 0x46L;
        int32_t l_1015[3];
        uint32_t l_1038 = 0x446C5D5BL;
        int i, j;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 2; j++)
                l_1001[i][j] = 0xA8587CD2L;
        }
        for (i = 0; i < 3; i++)
            l_1015[i] = 0xC41CFDDDL;
        for (g_135 = 3; (g_135 >= 0); g_135 -= 1)
        { 
            int i;
            return g_703[(g_135 + 2)];
        }
        for (l_6 = 0; (l_6 <= 1); l_6 += 1)
        { 
            int32_t l_1005 = 0x11074D40L;
            int8_t *l_1008 = &g_703[1];
            int32_t l_1009[1][5];
            uint32_t l_1010 = 4294967287UL;
            uint16_t l_1026 = 0x1F9AL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_1009[i][j] = (-1L);
            }
            l_1005 = ((safe_mod_func_uint32_t_u_u(((g_254[l_6] < (((l_998 , (safe_add_func_int8_t_s_s(l_1001[0][1], (safe_mul_func_int16_t_s_s(0x0F16L, ((!l_1005) < (((*l_994) = g_254[l_6]) | ((((l_1009[0][2] = (((((*l_1008) &= (safe_div_func_uint8_t_u_u((((6UL | 0x9CL) <= 255UL) == g_697), l_1001[0][1]))) & 0xD6L) , g_254[l_6]) <= (-6L))) <= 0x164F9F2EE3DC9DA3LL) <= g_254[1]) == g_252)))))))) < g_814) >= l_1010)) > l_1011), l_1005)) & g_1012);
            for (g_264 = 1; (g_264 >= 0); g_264 -= 1)
            { 
                uint64_t l_1016 = 0x265D1A0AD85676ACLL;
                int32_t l_1027 = (-1L);
                l_1009[0][2] = (safe_add_func_uint32_t_u_u(g_254[l_6], (l_1015[2] |= 0x53606760L)));
                if (l_1016)
                    break;
                for (g_252 = 1; (g_252 >= 0); g_252 -= 1)
                { 
                    int32_t l_1025 = 8L;
                    int16_t l_1029 = (-8L);
                    int i;
                    g_12 &= g_120[(g_264 + 1)];
                    g_12 &= (safe_lshift_func_uint16_t_u_u(g_103[(l_6 + 3)], ((((safe_sub_func_int16_t_s_s((g_103[l_6] > (safe_lshift_func_int16_t_s_s(0x9203L, 0))), (-1L))) , (((safe_lshift_func_int16_t_s_s((l_1025 |= ((*l_979) = 0x3CD3L)), 6)) >= (((&g_493 != (void*)0) & 0x8D1FL) | g_103[(g_264 + 5)])) <= 1UL)) , 0x1B50316FL) < l_1026)));
                    --g_1034[6];
                    if (g_122)
                        goto lbl_1037;
                    if (l_1025)
                        break;
                }
                if (l_1038)
                    break;
                g_1039[2]++;
            }
        }
    }
    else
    { 
        uint8_t l_1042 = 0x14L;
        uint64_t l_1085[7][2] = {{0x4940B63AD6CA6073LL,1UL},{0x4940B63AD6CA6073LL,0x4940B63AD6CA6073LL},{1UL,0x4940B63AD6CA6073LL},{0x4940B63AD6CA6073LL,0xBB1E4E4EE3FB4112LL},{1UL,1UL},{0xBB1E4E4EE3FB4112LL,1UL},{1UL,0xBB1E4E4EE3FB4112LL}};
        uint64_t l_1086 = 18446744073709551615UL;
        int32_t l_1112 = 1L;
        int32_t l_1113 = 1L;
        int16_t l_1136 = 6L;
        int32_t l_1141 = 0x5A5021B6L;
        int8_t *l_1148[7] = {&g_944,&g_944,&g_135,&g_944,&g_944,&g_135,&g_944};
        int16_t l_1168 = 0xB507L;
        int32_t l_1194 = 0xC9402C68L;
        uint16_t l_1203[2];
        int32_t l_1207 = 0x4F96E519L;
        int32_t l_1209[3];
        uint32_t l_1232[3][1];
        int8_t l_1280 = (-5L);
        int32_t ****l_1349 = &l_1298;
        int64_t l_1350 = 0L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1203[i] = 0x837DL;
        for (i = 0; i < 3; i++)
            l_1209[i] = 0x89961FD6L;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_1232[i][j] = 0x8389166DL;
        }
        if ((l_1042 && l_1042))
        { 
            uint8_t **l_1047 = &l_989[0][6];
            uint8_t **l_1049 = &l_989[0][3];
            uint8_t ***l_1048[4][5][7] = {{{(void*)0,(void*)0,&l_1047,&l_1049,&l_1047,(void*)0,&l_1049},{&l_1047,&l_1047,&l_1047,&l_1047,(void*)0,&l_1049,&l_1049},{&l_1047,&l_1047,(void*)0,&l_1049,&l_1047,&l_1047,&l_1047},{(void*)0,(void*)0,(void*)0,(void*)0,&l_1047,&l_1047,&l_1049},{&l_1049,(void*)0,&l_1047,&l_1047,(void*)0,(void*)0,&l_1049}},{{&l_1047,&l_1047,&l_1047,&l_1047,&l_1047,&l_1049,&l_1049},{&l_1049,&l_1047,(void*)0,(void*)0,&l_1047,&l_1049,&l_1047},{&l_1047,&l_1047,&l_1049,&l_1047,&l_1047,&l_1047,&l_1049},{&l_1047,&l_1049,&l_1049,&l_1047,&l_1049,(void*)0,&l_1049},{&l_1049,&l_1047,&l_1047,&l_1047,&l_1047,&l_1047,&l_1047}},{{(void*)0,&l_1047,&l_1047,(void*)0,&l_1049,&l_1047,(void*)0},{&l_1049,&l_1047,&l_1049,&l_1049,&l_1047,&l_1049,(void*)0},{&l_1047,(void*)0,(void*)0,(void*)0,&l_1049,&l_1049,(void*)0},{&l_1047,(void*)0,&l_1047,&l_1047,&l_1049,&l_1049,(void*)0},{(void*)0,&l_1047,&l_1047,&l_1047,&l_1047,&l_1047,(void*)0}},{{(void*)0,&l_1047,&l_1049,&l_1047,&l_1047,&l_1049,&l_1049},{&l_1047,(void*)0,&l_1047,(void*)0,&l_1047,&l_1049,&l_1049},{&l_1049,&l_1049,&l_1049,&l_1047,&l_1049,&l_1049,&l_1047},{(void*)0,&l_1049,(void*)0,&l_1047,&l_1049,&l_1047,(void*)0},{&l_1049,&l_1047,(void*)0,(void*)0,(void*)0,&l_1047,&l_1049}}};
            int32_t l_1054 = 0x9A2ADF69L;
            int32_t l_1055 = 0x2F71C070L;
            int32_t l_1088 = 0xC92CDE89L;
            int i, j, k;
lbl_1090:
            for (g_122 = 0; (g_122 <= 46); ++g_122)
            { 
                return (**g_455);
            }
            l_1055 |= (((**g_191) | ((safe_mul_func_uint16_t_u_u(((((l_1047 != (g_1050 = l_1047)) ^ l_1042) >= g_50) | (safe_mod_func_int32_t_s_s(0x80BB8D7FL, (*g_192)))), l_1054)) , l_1042)) || l_1054);
            if ((((**g_455)++) < l_1042))
            { 
                int64_t ***l_1059 = &g_1058[0];
                l_1062 |= (((*l_1059) = g_1058[0]) != g_1060);
            }
            else
            { 
                const uint8_t l_1084[6] = {0x06L,0x06L,0x06L,0x06L,0x06L,0x06L};
                int8_t l_1087 = 3L;
                int32_t l_1089 = 3L;
                int i;
                l_1089 |= ((safe_sub_func_int64_t_s_s((+((safe_rshift_func_int16_t_s_s((((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s(((safe_sub_func_uint32_t_u_u(((0xF447L == ((safe_lshift_func_int16_t_s_s((~((**g_482) , (((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((~(l_1084[3] || (l_1084[1] < l_1085[2][0]))), 11)), g_697)) , g_120[1]) >= g_945))), l_1054)) < l_1086)) > 0x0235C07BE9EA712ELL), l_1054)) == (-1L)), 0xAEF271FBL)), 7)) || (-3L)), 0xEEL)) ^ l_1055) > g_135), l_1055)) < l_1087)), (**g_1060))) , l_1088);
                if (g_74)
                    goto lbl_1090;
            }
            return (*g_456);
        }
        else
        { 
            int16_t l_1092 = 0xE2E6L;
            int32_t l_1093[4][2] = {{0xACB19552L,0xACB19552L},{0xACB19552L,0xACB19552L},{0xACB19552L,0xACB19552L},{0xACB19552L,0xACB19552L}};
            int16_t *l_1098 = &g_262;
            int16_t **l_1126 = (void*)0;
            int16_t **l_1127[6] = {&l_979,&l_979,&l_979,&l_979,&l_979,&l_979};
            const uint16_t l_1129 = 65535UL;
            int8_t *l_1137 = &l_988;
            int16_t l_1165 = 0x12EBL;
            int32_t l_1169 = 0x6A972A23L;
            int8_t *****l_1295 = &g_1260;
            int i, j;
            if (((l_1042 < l_1086) == (((l_1091 != ((g_1034[6] == (((l_1093[3][1] = l_1092) || ((safe_mod_func_int8_t_s_s(((g_698[0] = ((*l_1098) = (g_77[1] = (safe_mul_func_int16_t_s_s((((((-1L) | (((l_1093[1][0] , g_466[1][2][1]) , l_1093[3][1]) >= l_1093[3][1])) <= 0UL) ^ 0x7F6BL) , g_74), l_1042))))) != 7L), (**g_1050))) , l_1093[3][1])) >= (*g_192))) && l_1085[2][0])) == (**g_482)) < l_1042)))
            { 
                int16_t l_1107 = 0x6911L;
                for (g_247 = 0; (g_247 >= 0); g_247 -= 1)
                { 
                    uint64_t **l_1102 = (void*)0;
                    const uint64_t *l_1105 = &g_5;
                    const uint64_t **l_1104 = &l_1105;
                    const uint64_t ***l_1103 = &l_1104;
                    uint16_t *l_1111[4] = {&g_814,&g_814,&g_814,&g_814};
                    int32_t l_1116 = (-1L);
                    int i;
                    l_1093[3][1] = ((g_1099 = &g_1058[0]) == (void*)0);
                    l_1107 |= (safe_rshift_func_uint16_t_u_s(((65534UL > (((**g_1060) &= (l_1102 != ((*l_1103) = (void*)0))) | l_1086)) > (safe_unary_minus_func_uint64_t_u(((*l_994) = l_1092)))), (l_1085[6][0] , ((*l_1098) = g_74))));
                    if (l_1092)
                        continue;
                    l_1116 = (safe_add_func_uint16_t_u_u(((*g_1051) , g_1034[0]), ((*l_1098) = (g_700[2][3][5] = (~(g_52++))))));
                }
                return (*g_456);
            }
            else
            { 
                for (g_92 = (-4); (g_92 < (-15)); g_92 = safe_sub_func_int8_t_s_s(g_92, 4))
                { 
                    return l_1042;
                }
            }
lbl_1282:
            l_1113 = (0x6C2D3E0EL != (g_141 = l_1119));
            if (((safe_sub_func_int32_t_s_s((((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((l_1042 > (g_12 |= (((g_1128[3] = l_979) == (void*)0) < l_1129))), (safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(6L, ((*l_1137) = (((safe_div_func_int16_t_s_s(((-1L) ^ ((((l_1136 == l_1042) <= l_1085[1][0]) != (*g_1051)) == (-1L))), l_1129)) < 18446744073709551612UL) >= l_1136)))), 0)))), l_1136)) , 0xF3980FCBL) , l_1136), g_228)) == l_1093[3][1]))
            { 
                int32_t l_1138 = 0x4175F0D5L;
                int64_t l_1151 = 0xF00896C72C788FACLL;
                uint32_t l_1155 = 0x958D1F86L;
                int8_t l_1170 = 1L;
                int32_t l_1171 = 1L;
                int8_t **l_1176 = &l_1137;
                l_1138 = (-2L);
                for (g_52 = 0; (g_52 <= 1); g_52 += 1)
                { 
                    uint32_t l_1142 = 18446744073709551614UL;
                    int32_t l_1156[1][1][5] = {{{0x97FD3732L,0x97FD3732L,0x97FD3732L,0x97FD3732L,0x97FD3732L}}};
                    int i, j, k;
                    --l_1142;
                    l_1156[0][0][0] = (g_254[g_52] < ((safe_lshift_func_int8_t_s_u(((g_1147 = &l_988) != l_1148[0]), ((safe_mod_func_int32_t_s_s(l_1151, 0xCF332EAEL)) , ((safe_rshift_func_int8_t_s_u((!0x3952BA98L), (**g_1050))) >= g_141)))) < l_1155));
                }
                for (g_1028 = 0; (g_1028 < 8); g_1028++)
                { 
                    uint32_t l_1172 = 0xE338432AL;
                    l_1169 |= ((((((**g_1060) = (safe_lshift_func_int16_t_s_s((((safe_div_func_int32_t_s_s((safe_div_func_uint8_t_u_u(((*g_1051) = (l_1165 , (((safe_div_func_int16_t_s_s(((**g_455) > l_1093[1][1]), 65535UL)) , (**g_191)) & (*g_456)))), 0xA2L)), l_1085[2][0])) , l_1155) >= l_1168), 6))) != l_1129) < l_1155) < l_1165) , l_1151);
                    if (l_1170)
                        continue;
                    --l_1172;
                    (***g_492) = func_7((**g_493), ((~(l_1093[0][0] >= (l_1176 != l_1177))) , ((safe_mul_func_int8_t_s_s(((l_1165 > (safe_lshift_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((((l_1042 != (((safe_add_func_uint32_t_u_u(((g_1188 != (void*)0) , l_1085[2][0]), (*g_192))) < 0L) && l_1170)) , 0x3CE58422B9F10FDBLL) & (**g_1060)), (-8L))), g_776)) > l_1129), 2))) && 5UL), (*g_1147))) == (**g_1050))), l_1172);
                    l_1169 |= (safe_lshift_func_uint8_t_u_u((&g_1051 == (void*)0), (safe_sub_func_int64_t_s_s(l_1194, (((*g_1051)--) != (*g_483))))));
                }
            }
            else
            { 
                int32_t l_1201[2][3] = {{0x1FB9EDB3L,0x1FB9EDB3L,0x1FB9EDB3L},{(-1L),(-1L),(-1L)}};
                int32_t l_1205 = 1L;
                int32_t l_1206 = 0xA05D6E0AL;
                int32_t l_1208 = (-5L);
                int32_t l_1211 = 8L;
                int32_t l_1212[7] = {0x9D753849L,0x88F6DAB4L,0x644372E3L,0x644372E3L,0x9D753849L,0x644372E3L,0x644372E3L};
                uint16_t l_1213 = 1UL;
                int i, j;
                for (g_252 = 3; (g_252 >= 0); g_252 -= 1)
                { 
                    l_1203[0] = (safe_add_func_uint32_t_u_u(((l_1201[1][0] &= ((**g_1050)++)) || (l_1165 >= g_1202)), 1UL));
                    if ((*g_192))
                        break;
                    g_12 = l_1165;
                }
                for (g_252 = 0; (g_252 <= 5); g_252 += 1)
                { 
                    int32_t l_1204 = (-1L);
                    int i;
                    (*g_494) = (**g_493);
                    l_1169 ^= (l_1201[1][0] & l_1204);
                }
                l_1213--;
                l_1216[1]--;
                for (l_1042 = 0; (l_1042 < 48); ++l_1042)
                { 
                    uint32_t *l_1221 = &g_945;
                    uint32_t *l_1222 = &g_466[1][2][1];
                    (*g_191) = func_7(func_2(((((2L > ((*l_1221) ^= ((**g_455) = ((void*)0 != &g_829)))) != (((*l_1222) = l_1093[2][1]) > (safe_add_func_uint8_t_u_u((0UL ^ (safe_rshift_func_int16_t_s_u((safe_unary_minus_func_int64_t_s(((l_1093[0][1] & ((safe_div_func_uint16_t_u_u(g_173, 0x44C5L)) < g_141)) ^ 0x155E34ADF778B21BLL))), 5))), (*g_1051))))) , l_1232[1][0]) || 0x4F97L), (*g_494)), (**g_1060), g_1039[2]);
                    return (**g_455);
                }
            }
            if (((((~((~l_1092) , ((0xFD1E7834482F2A39LL != (((safe_sub_func_int16_t_s_s(1L, ((l_1203[0] != ((safe_add_func_uint32_t_u_u((*g_456), 0x0D57FF08L)) < (safe_mod_func_uint16_t_u_u(((((((*l_1098) |= ((((safe_sub_func_uint8_t_u_u(((!(safe_mul_func_uint16_t_u_u((l_1112 == (**g_1050)), 0x755CL))) , 253UL), 0x90L)) && l_1129) | 0x0369L) || (*g_1147))) , 0x535EC9C3873DBCB5LL) == l_1169) ^ l_1168) , g_495), 0x8150L)))) ^ (**g_1060)))) , l_1129) || l_1042)) && 0xB5A97D49L))) <= l_1129) , l_1168) <= 65526UL))
            { 
                uint16_t l_1279 = 65535UL;
                int32_t l_1281 = 0xF591B5A3L;
                g_1139 ^= l_1248;
                for (g_625 = 15; (g_625 >= 12); g_625 = safe_sub_func_int16_t_s_s(g_625, 9))
                { 
                    int8_t ** const *l_1259 = &l_1177;
                    int8_t ** const **l_1258[4][1];
                    int8_t *****l_1262 = &g_1260;
                    const int32_t l_1269 = 0xCD2CDF76L;
                    int32_t *l_1276 = (void*)0;
                    int32_t *l_1277[6][4] = {{&g_425,&g_425,(void*)0,&g_425},{&g_425,(void*)0,(void*)0,&g_425},{(void*)0,&g_425,(void*)0,(void*)0},{&g_425,&g_425,(void*)0,&g_425},{&g_425,(void*)0,(void*)0,&g_425},{(void*)0,&g_425,(void*)0,(void*)0}};
                    int32_t l_1278 = 0x5A139543L;
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1258[i][j] = &l_1259;
                    }
                    l_1251[3] ^= 1L;
                    (**g_493) = func_2(l_1092, ((**g_493) = ((safe_mul_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((((safe_mul_func_int64_t_s_s(l_1136, (l_1258[1][0] == ((*l_1262) = g_1260)))) ^ g_322) ^ ((**g_1060) = (safe_lshift_func_int8_t_s_s((0x9D69L | (((**g_1060) , 5UL) | 0x85L)), 2)))), (**g_482))) > 3UL), 1L)) , (void*)0)));
                    l_1281 = (((safe_sub_func_int32_t_s_s(l_1093[3][1], (l_1169 = (safe_rshift_func_int8_t_s_u(((*l_1137) = ((&g_1261 != &g_827) != (l_1269 , g_1039[2]))), 3))))) , (safe_sub_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((((l_1278 = (3L < ((safe_div_func_int8_t_s_s(l_1209[2], l_1194)) ^ 0xD4L))) , g_247) && l_1279) || l_1280), l_1269)), l_1279))) <= l_1269);
                    if (l_6)
                        goto lbl_1282;
                }
                l_1281 ^= ((((safe_mod_func_int64_t_s_s((((((safe_div_func_int16_t_s_s((((l_1093[1][1] >= (safe_lshift_func_int8_t_s_s((l_1169 ^ (*g_192)), (&g_1260 == (g_1296[1][0] = ((0x3247250CA9C8BC9FLL | (((safe_mul_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_sub_func_int32_t_s_s(l_1232[1][0], 0UL)), l_1165)), 0xA846L)) ^ l_1165) | l_1279)) , l_1295)))))) || l_1093[3][1]) == l_1297), 0xD6EDL)) > l_1113) | l_1279) , (*g_492)) == l_1298), l_1279)) | (*g_1051)) >= l_1129) <= l_1209[0]);
            }
            else
            { 
                int32_t l_1315[6][3] = {{0x98FD8EF2L,0x98FD8EF2L,0x8EFD15B2L},{(-1L),(-4L),(-1L)},{0x98FD8EF2L,0x8EFD15B2L,0x8EFD15B2L},{0L,(-4L),0L},{0x98FD8EF2L,0x98FD8EF2L,0x8EFD15B2L},{(-1L),(-4L),(-1L)}};
                int i, j;
                g_12 |= (l_1093[3][1] && ((*l_994)--));
                for (g_129 = 0; (g_129 < 27); g_129++)
                { 
                    return (*g_456);
                }
                for (l_1113 = (-29); (l_1113 != 27); l_1113 = safe_add_func_uint16_t_u_u(l_1113, 4))
                { 
                    const uint64_t l_1307 = 0xE24EB508C1B59A68LL;
                    int8_t l_1309 = 1L;
                    g_1139 ^= (safe_rshift_func_int8_t_s_s(0xA8L, (((*g_192) , ((((l_1310 = ((l_1307 ^ (~(**g_191))) < l_1309)) & (0UL < (safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(((*g_456) >= (*g_456)), 2)) >= l_1093[0][0]), (**g_482))))) < 65535UL) == 0xEB163C0EL)) && (*g_1051))));
                }
                return l_1315[3][0];
            }
        }
        for (g_252 = 0; (g_252 != 18); g_252 = safe_add_func_int32_t_s_s(g_252, 2))
        { 
            int8_t ****l_1321 = &g_1261;
            int32_t l_1322 = 3L;
            uint32_t l_1330 = 0x3AF3F522L;
            int16_t l_1331 = 0xC003L;
            l_1209[1] = ((safe_sub_func_uint8_t_u_u((safe_unary_minus_func_int8_t_s(((l_1321 == (void*)0) > (g_1140[0][3] ^= l_1322)))), (safe_sub_func_int64_t_s_s(((((safe_sub_func_uint64_t_u_u(((((((safe_mod_func_uint64_t_u_u(((4294967293UL || ((**g_482) , ((**g_1050) | ((((**g_455) = (*g_456)) | l_1232[0][0]) , 0xDDL)))) , l_1042), l_1322)) | l_1329[1][2]) || (**g_455)) > l_1322) , (**g_1188)) == (void*)0), 0L)) ^ l_1112) ^ l_1322) == (*g_192)), l_1330)))) , l_1331);
            l_1113 |= ((safe_rshift_func_int16_t_s_u((!3L), 8)) & (((**g_455) < (safe_mul_func_uint32_t_u_u(l_1331, ((safe_mul_func_int8_t_s_s(l_1322, (++(*g_1051)))) < ((*l_994) = (((((0xD09A1D47C1A6FAE4LL >= (l_1194 != (0x193D44DDL > l_1331))) , g_122) & g_129) >= l_1331) & l_1322)))))) <= (**g_455)));
        }
        g_12 = (((l_1203[0] >= (l_1112 >= l_1113)) >= (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((*g_456) , ((safe_rshift_func_uint8_t_u_u((18446744073709551615UL && (((*l_979) = ((safe_lshift_func_uint8_t_u_u((((**g_455) , (l_1349 != l_1349)) , 248UL), (*g_1051))) > l_1350)) || g_1351)), (*g_1051))) , l_1352)) , l_1350), 0x522EL)), (**g_1050)))) || (*g_456));
    }
    l_1366 ^= (((((safe_mul_func_int16_t_s_s(((g_228 != (l_1355 > g_120[0])) == ((((*g_456) = (((l_1363 &= (safe_div_func_int8_t_s_s(((252UL ^ (safe_mod_func_int32_t_s_s(((l_1360[5] , ((**g_455) >= (0x071946A344409ADALL < l_1361))) , 1L), 0x241FF3F2L))) >= (*g_1147)), (*g_483)))) | (**g_482)) > 1UL)) | 0x0B177D84L) >= 0x067312D1L)), 0xE92CL)) & l_1364) && l_1365) , &l_1352) != &g_122);
    g_1140[0][3] = (((*g_192) == (((l_1367 >= (l_1368 == (void*)0)) < ((**g_455) = (safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u(0x3FL, 3)), 1)))) < ((*l_979) = l_1373))) != (((l_1377 = (safe_mod_func_int64_t_s_s(0x14072C6B8DD43C4ELL, 0x110AE883E08FAC30LL))) > l_1378) <= (*g_1147)));
    return (**g_455);
}



static int32_t * func_2(const int64_t  p_3, int32_t * p_4)
{ 
    int32_t *l_976 = &g_141;
    l_976 = (*g_494);
    return p_4;
}



static int32_t * func_7(int32_t * const  p_8, int64_t  p_9, uint16_t  p_10)
{ 
    int64_t *l_969[2][7];
    int32_t *l_975 = (void*)0;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
            l_969[i][j] = &g_92;
    }
    for (g_122 = 0; (g_122 != 54); g_122 = safe_add_func_uint8_t_u_u(g_122, 6))
    { 
        int64_t *l_967[2][3][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
        int32_t l_968 = 0x76380750L;
        uint32_t *l_970 = &g_466[1][2][1];
        uint8_t *l_971 = &g_131;
        int16_t l_972 = 0L;
        int32_t *l_973[4][2][2] = {{{&g_141,&g_141},{(void*)0,&g_141}},{{&g_141,(void*)0},{&g_141,&g_141}},{{(void*)0,&g_141},{&g_141,(void*)0}},{{&g_141,&g_141},{(void*)0,&g_141}}};
        uint16_t l_974[4];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_974[i] = 0x7019L;
        l_974[0] = (((safe_lshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(((*l_971) = (safe_sub_func_int32_t_s_s((l_967[1][0][3] == ((65528UL == l_968) , l_969[1][0])), ((*g_455) == l_970)))), (l_972 = ((g_254[1] == l_968) , 0xBBL)))) <= (**g_455)), 0xE4D5261EDBD27295LL)), 8)) == p_10) > p_9);
    }
    return l_975;
}



static uint8_t  func_20(int32_t * p_21, int32_t  p_22, int32_t * p_23, int64_t  p_24)
{ 
    int32_t l_47 = 0L;
    uint16_t l_53 = 0x0C88L;
    int32_t ****l_941 = &g_493;
    for (p_24 = 18; (p_24 < (-8)); --p_24)
    { 
        int32_t *l_48 = &l_47;
        int32_t *l_49[7] = {&l_47,&l_47,&l_47,&l_47,&l_47,&l_47,&l_47};
        uint16_t *l_51 = &g_52;
        int32_t l_908 = 0x6F340E6DL;
        uint32_t l_943[6];
        int i;
        for (i = 0; i < 6; i++)
            l_943[i] = 4294967295UL;
        if (func_28(func_33(func_35(func_37(((&p_22 == &p_22) && ((safe_add_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(0xF390L, 3)), 13)) < ((safe_mul_func_int8_t_s_s((l_47 , (g_50 = ((l_48 = &p_22) == l_49[2]))), (((*l_51) = 0x7CD3L) == g_12))) == g_5)), l_53)) && 0x36L))))), l_53, g_264, p_24))
        { 
            int8_t l_915 = 5L;
            int32_t l_916[4] = {0x211D2380L,0x211D2380L,0x211D2380L,0x211D2380L};
            int i;
            l_916[3] ^= (0L != ((l_908 , ((*g_456) = p_24)) <= (g_262 == ((l_53 & (safe_mod_func_uint8_t_u_u(g_322, (safe_add_func_uint64_t_u_u((((safe_add_func_uint8_t_u_u(p_22, p_24)) , (*g_192)) && (-8L)), l_915))))) , l_915))));
            (*g_191) = (***g_492);
        }
        else
        { 
            int8_t l_923[7] = {3L,3L,3L,3L,3L,3L,3L};
            int32_t ****l_924 = &g_493;
            const uint64_t * const l_953 = &g_5;
            int i;
            for (g_141 = 1; (g_141 >= 0); g_141 -= 1)
            { 
                uint32_t l_921 = 1UL;
                int64_t *l_922[4];
                int32_t l_932 = 8L;
                uint8_t *l_933 = &g_656[0][1];
                uint64_t *l_942 = &g_103[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_922[i] = &g_245;
                (****g_492) = (safe_sub_func_uint16_t_u_u(g_700[2][3][5], 0x4D32L));
                l_943[1] = ((***g_493) = ((safe_div_func_int64_t_s_s((l_923[2] = l_921), ((*l_48) = ((*l_942) |= (l_924 == (((safe_add_func_uint16_t_u_u(((-9L) ^ ((*l_933) = (safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(0x2412BEFEL, 1UL)), (l_932 = (!0xD5D494EAL)))))), ((safe_div_func_int32_t_s_s((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((safe_lshift_func_int8_t_s_u((1UL ^ 65526UL), g_5)))), g_120[0])), 6UL)) & g_129))) & 18446744073709551606UL) , l_941)))))) > p_24));
                if ((****l_924))
                    continue;
                (***l_924) = (**g_493);
                for (g_122 = 0; (g_122 <= 0); g_122 += 1)
                { 
                    uint64_t *l_954[5] = {&g_78,&g_78,&g_78,&g_78,&g_78};
                    int i, j, k;
                    p_22 ^= 0x36013EEDL;
                    ++g_945;
                    (**g_494) |= (safe_mul_func_uint16_t_u_u(((g_466[(g_141 + 3)][g_141][g_141] || (safe_mul_func_int8_t_s_s((((-1L) || ((*g_456) ^= ((+g_466[(g_122 + 3)][(g_122 + 4)][g_141]) , (l_953 != l_954[0])))) | ((0x7818L | (safe_rshift_func_int8_t_s_u((g_120[(g_122 + 2)] = g_466[(g_122 + 3)][(g_141 + 3)][g_122]), g_466[g_141][(g_122 + 3)][g_122]))) == g_656[g_122][(g_122 + 3)])), 1UL))) ^ g_656[g_122][g_141]), l_932));
                }
            }
        }
        (*l_48) &= (**g_494);
    }
    return g_131;
}



static int32_t  func_28(uint16_t  p_29, int64_t  p_30, uint64_t  p_31, uint32_t  p_32)
{ 
    int8_t *l_859 = (void*)0;
    int32_t l_863 = 0x29EA6C02L;
    const int8_t l_868 = (-2L);
    int32_t l_877 = 8L;
    int32_t * const *l_887[7][2] = {{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56}};
    int i, j;
    (***g_492) = func_35((safe_unary_minus_func_uint64_t_u(((safe_mod_func_uint8_t_u_u((l_859 == (void*)0), (g_120[1] , (~((safe_sub_func_uint16_t_u_u(((((*g_456) = (**g_455)) ^ l_863) , ((p_30 <= (safe_mod_func_uint64_t_u_u(l_863, 0x182B8907EDFD5D67LL))) < 0L)), p_30)) | 0x72L))))) > g_625))));
    for (g_129 = 28; (g_129 == (-6)); g_129 = safe_sub_func_int64_t_s_s(g_129, 5))
    { 
        uint8_t *l_871 = &g_265;
        int32_t l_878 = 0xAD4A59B0L;
        int32_t *l_882 = (void*)0;
        int32_t *l_883 = (void*)0;
        int32_t *l_884 = &g_141;
        int8_t ***l_902 = &g_487;
        int8_t ****l_901 = &l_902;
        int16_t *l_905 = &g_77[1];
        (***g_493) = (**g_191);
        (****g_492) |= l_868;
        (*l_884) |= ((safe_lshift_func_uint8_t_u_s((--(*l_871)), (safe_lshift_func_uint16_t_u_u(g_262, 12)))) != (((l_863 = ((+l_877) < (l_878 ^ 0L))) == (~l_877)) & (((*g_456) = (safe_sub_func_int32_t_s_s(0xF518272EL, (**g_494)))) >= l_878)));
        l_878 = ((*l_884) = ((*g_56) = ((safe_add_func_uint8_t_u_u(((l_887[2][1] != (*g_493)) < (safe_sub_func_uint8_t_u_u((+(safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(((g_252 | ((safe_sub_func_int16_t_s_s((safe_add_func_int8_t_s_s(0xBEL, ((((safe_div_func_uint16_t_u_u(((void*)0 != l_901), ((*l_905) |= (safe_add_func_int32_t_s_s((*l_884), (**g_455)))))) > 0xCAC75C65L) & 0x9325L) & 0x8B06A5BC6B83DA8ELL))), p_30)) < g_103[4])) , 0xA645L), 0xA606L)), p_30))), p_30))), p_29)) == (**g_482))));
        (*l_902) = (*l_902);
    }
    return (*g_192);
}



static uint16_t  func_33(int32_t * p_34)
{ 
    uint8_t l_503[2];
    const uint64_t *l_519 = &g_145;
    uint8_t l_529 = 0xEAL;
    int32_t l_573 = 0xF71D8A4CL;
    int32_t l_699 = (-1L);
    int32_t l_702[4];
    int8_t *l_733 = &g_120[1];
    int64_t *l_784 = &g_623;
    int64_t **l_783[3][7][4] = {{{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784}},{{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784}},{{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784},{&l_784,&l_784,&l_784,&l_784}}};
    const int8_t **l_807 = (void*)0;
    int32_t ***l_810 = &g_494;
    int32_t ***l_811 = &g_494;
    int8_t * const *l_826 = &l_733;
    int8_t * const **l_825 = &l_826;
    int8_t ** const *l_830 = (void*)0;
    int8_t ** const **l_831 = &l_830;
    int8_t * const ***l_832[4][6][3] = {{{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0},{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0},{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0}},{{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0},{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0},{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0}},{{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0},{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0},{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0}},{{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0},{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0},{&l_825,&g_827,&l_825},{(void*)0,(void*)0,(void*)0}}};
    uint64_t *l_834[7][1] = {{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}};
    uint64_t **l_833[6] = {&l_834[5][0],&l_834[5][0],&l_834[5][0],&l_834[5][0],&l_834[5][0],&l_834[5][0]};
    const uint32_t l_836 = 0xE2E9FB50L;
    int16_t *l_855 = &g_698[1];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_503[i] = 0x6FL;
    for (i = 0; i < 4; i++)
        l_702[i] = 0x9C41005DL;
lbl_531:
    for (g_245 = 0; (g_245 != 5); g_245 = safe_add_func_uint64_t_u_u(g_245, 5))
    { 
        for (g_220 = 0; (g_220 <= 49); ++g_220)
        { 
            (*p_34) ^= 0x9B1A205CL;
            if ((*p_34))
                break;
        }
    }
    for (g_262 = 0; (g_262 <= (-14)); g_262 = safe_sub_func_int32_t_s_s(g_262, 7))
    { 
        uint32_t *l_481 = &g_220;
        int32_t ** const *l_491 = (void*)0;
        int32_t ** const **l_490 = &l_491;
        int32_t l_577 = 0x5EF3537DL;
        int32_t l_585 = (-1L);
        int8_t ***l_665 = &g_487;
        int32_t l_701 = 0L;
        uint32_t ***l_740 = &g_455;
        int64_t *l_782 = &g_245;
        int64_t **l_781 = &l_782;
        uint64_t l_793 = 0xF66DEBFA35C97F78LL;
        const uint16_t *l_824 = (void*)0;
        if (((void*)0 != &g_456))
        { 
            int8_t *l_467 = (void*)0;
            int8_t *l_468 = &g_120[2];
            int32_t l_469 = 0xEC395B7CL;
            int32_t l_581[3][6] = {{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L}};
            int32_t l_674 = (-1L);
            uint8_t l_704[5];
            int32_t *l_707 = (void*)0;
            int32_t *l_708 = (void*)0;
            int32_t *l_709 = &l_581[2][5];
            int32_t *l_710[5][3][1];
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_704[i] = 248UL;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_710[i][j][k] = &l_674;
                }
            }
            if ((((*l_468) ^= (((~(**g_191)) , g_141) , g_466[1][2][1])) & l_469))
            { 
                uint16_t l_472 = 0UL;
                int8_t ***l_484 = (void*)0;
                int8_t **l_486 = &l_468;
                int8_t ***l_485[1][3];
                int32_t *l_496 = &g_141;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_485[i][j] = &l_486;
                }
                (*l_496) &= ((*p_34) |= ((safe_div_func_uint8_t_u_u((l_472 & (((safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((safe_add_func_int8_t_s_s(((safe_sub_func_int64_t_s_s(((((0xB7L >= ((void*)0 == l_481)) , g_482) != (g_487 = (void*)0)) , (safe_sub_func_int8_t_s_s((l_490 == g_492), 0x59L))), l_469)) && l_469), (*g_483))), (**g_455))), 0x5BL)) , g_145) != 0x72DD7A58F7B16BBALL)), (**g_482))) & g_495));
                for (g_78 = 0; (g_78 <= 17); g_78++)
                { 
                    int64_t *l_499 = (void*)0;
                    int64_t **l_500 = &l_499;
                    uint8_t *l_518 = &g_131;
                    uint16_t *l_524 = &g_122;
                    uint8_t *l_530 = &l_529;
                    (*g_494) = func_35((1UL < (((*l_500) = l_499) != (void*)0)));
                    (***g_493) = (0x6A88F2D5L > (((((**g_482) | l_503[0]) || (*l_496)) >= ((safe_rshift_func_uint16_t_u_s(((safe_div_func_int64_t_s_s((+0xD3L), (safe_mul_func_uint16_t_u_u((*l_496), (1UL != g_50))))) & 18446744073709551606UL), 15)) || l_503[0])) < 0xD6A59BBEL));
                    (*l_496) = ((**g_494) |= (((+(safe_mod_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s(((*l_518) = (safe_rshift_func_int8_t_s_u((**g_482), 0))), 0)), (((l_519 != (void*)0) & (safe_rshift_func_uint8_t_u_u(((*l_530) = (safe_rshift_func_uint16_t_u_u(((*l_524) = 0x76BDL), ((*g_456) >= (safe_mod_func_uint64_t_u_u((((*l_468) = (l_469 ^ (safe_sub_func_uint16_t_u_u((*l_496), 0x86CEL)))) , l_529), g_12)))))), 1))) ^ (**g_455))))) <= (*l_496)) || g_173));
                    if (l_472)
                        goto lbl_531;
                }
            }
            else
            { 
                uint16_t l_538 = 2UL;
                const uint8_t l_614 = 0x2AL;
                uint32_t l_619 = 0xFBA15A90L;
                int32_t l_622 = 0x4F7FBE5DL;
                int8_t ***l_675 = &g_487;
                int32_t l_677 = 0x99DB5702L;
                int32_t *l_695 = &l_577;
                int32_t *l_696[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int i;
                for (g_247 = 18; (g_247 <= (-18)); g_247--)
                { 
                    uint16_t *l_541 = (void*)0;
                    uint16_t *l_542 = &g_52;
                    int16_t *l_543 = &g_77[1];
                    int64_t *l_561 = &g_245;
                    int32_t l_562 = 0x44C4A7A9L;
                    int32_t *l_563 = &l_562;
                    int32_t *l_564 = &l_562;
                    int32_t *l_565 = &g_141;
                    int32_t *l_566 = &g_141;
                    int32_t *l_567 = (void*)0;
                    int32_t *l_568 = &l_562;
                    int32_t *l_569 = (void*)0;
                    int32_t *l_570 = (void*)0;
                    int32_t *l_571 = &l_562;
                    int32_t *l_572 = &l_562;
                    int32_t *l_574 = &l_562;
                    int32_t *l_575 = (void*)0;
                    int32_t *l_576 = (void*)0;
                    int32_t *l_578 = &g_141;
                    int32_t *l_579 = (void*)0;
                    int32_t *l_580 = &l_562;
                    int32_t *l_582 = &l_469;
                    int32_t *l_583 = (void*)0;
                    int32_t *l_584[4][3] = {{&l_581[2][5],&g_341,&g_341},{&g_341,&l_577,&l_469},{&l_581[2][5],&l_577,&l_581[2][5]},{&l_562,&g_341,&l_469}};
                    uint32_t l_586 = 0xB66A27B7L;
                    int i, j;
                    (*l_563) = ((*p_34) = ((((safe_mod_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u((l_538 ^ ((safe_mul_func_uint16_t_u_u(((*l_542) |= (g_254[1] , g_254[1])), ((*l_543) = 0x3CC4L))) < ((((safe_div_func_int8_t_s_s((((*l_561) |= (l_469 && ((l_503[1] != (safe_mod_func_int8_t_s_s(((safe_mod_func_int32_t_s_s(((safe_sub_func_int8_t_s_s(((((safe_add_func_int16_t_s_s((((safe_sub_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_unary_minus_func_uint64_t_u(((((safe_sub_func_uint64_t_u_u(l_469, l_538)) & (**g_455)) , 8UL) != l_469))), l_469)), (**g_482))) < g_103[4]) == g_255[1]), 0L)) || 18446744073709551606UL) || l_469) & 0x1E69C4B8A8CAE7A2LL), l_529)) <= 0x85F6135EL), 0xA112F7DAL)) == 0x616C346DL), (**g_482)))) & (**g_482)))) , l_562), (**g_482))) < l_469) < 0xD0553D8E2AC4108ELL) && (-1L)))), 0xA0509840L)), l_469)) , 4294967295UL) && l_538) == l_469));
                    l_586--;
                    (*g_191) = ((**g_493) = func_35(g_12));
                    (*g_494) = func_35((((safe_rshift_func_uint8_t_u_u(9UL, 0)) , ((safe_unary_minus_func_uint8_t_u(((((*l_543) &= (safe_rshift_func_int8_t_s_u(((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s(252UL, ((*l_468) = ((safe_lshift_func_int8_t_s_s((**g_482), 4)) >= ((*g_456)++))))), 5)) >= (safe_add_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((safe_mul_func_int16_t_s_s(((((((l_573 , l_581[1][5]) != (safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((l_503[0] , l_614), 1)), g_262)), l_573))) , g_255[1]) , &p_34) == (void*)0) ^ l_469), l_469)) & 0xAC50L), g_466[1][2][1])), 0x75L))), 0))) != g_255[1]) == l_581[1][1]))) && l_529)) && l_503[0]));
                    return l_469;
                }
                if (l_503[1])
                    continue;
                if ((****g_492))
                    break;
                if ((safe_div_func_uint64_t_u_u((safe_div_func_int64_t_s_s(0x5CA1FA15D6A9CFD0LL, g_252)), (l_619 = 8UL))))
                { 
                    int32_t *l_620 = &g_141;
                    int32_t *l_621[5][3] = {{&l_581[2][4],&l_581[2][4],&l_581[2][4]},{&l_581[2][5],&l_581[2][5],&l_581[2][5]},{&l_581[2][4],&l_581[2][4],&l_581[2][4]},{&l_581[2][5],&l_581[2][5],&l_581[2][5]},{&l_581[2][4],&l_581[2][4],&l_581[2][4]}};
                    int16_t *l_645[6][7] = {{&g_77[3],&g_77[3],&g_262,&g_77[3],&g_77[3],&g_262,&g_77[3]},{&g_77[1],&g_262,&g_262,&g_77[1],&g_262,&g_262,&g_77[1]},{&g_252,&g_77[3],&g_252,&g_252,&g_77[3],&g_252,&g_252},{&g_77[1],&g_77[1],&g_77[1],&g_77[1],&g_77[1],&g_77[1],&g_77[1]},{&g_77[3],&g_252,&g_252,&g_252,&g_262,&g_262,&g_252},{&g_77[1],&g_262,&g_77[1],&g_77[1],&g_262,&g_77[1],&g_77[1]}};
                    uint32_t **l_646 = &l_481;
                    int i, j;
                    g_625++;
                    (*p_34) ^= (0xEA7812E0L > (safe_add_func_int16_t_s_s(0L, (safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_s(((safe_sub_func_int64_t_s_s(((0x139378CF50A18C24LL >= (safe_div_func_uint32_t_u_u(((l_573 ^= (+(safe_mul_func_int8_t_s_s(((**g_482) <= (((*l_468) = ((safe_sub_func_uint32_t_u_u((*g_456), (safe_lshift_func_uint16_t_u_s(((g_77[1] ^= 0xB74BL) < (((*l_646) = p_34) == (void*)0)), 12)))) != l_581[2][5])) | (*l_620))), (**g_482))))) ^ l_503[0]), l_538))) & g_262), 1UL)) , 0x1AA7L), 1)), g_252)))));
                }
                else
                { 
                    int32_t *l_647 = &g_141;
                    int32_t *l_648 = &l_469;
                    int32_t *l_649 = &l_581[0][1];
                    int32_t *l_650 = &l_585;
                    int32_t *l_651 = (void*)0;
                    int32_t *l_652 = &l_581[2][5];
                    int32_t *l_653 = &g_141;
                    int32_t *l_654 = &l_581[2][4];
                    int32_t *l_655[1];
                    int16_t *l_672 = (void*)0;
                    int16_t *l_673[6] = {&g_77[1],&g_77[1],&g_77[1],&g_77[1],&g_77[1],&g_77[1]};
                    uint16_t *l_676 = (void*)0;
                    uint16_t *l_694[7][2] = {{&l_538,&g_52},{&l_538,&g_52},{&l_538,&g_52},{&l_538,&g_52},{&l_538,&g_52},{&l_538,&g_52},{&l_538,&g_52}};
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_655[i] = &g_341;
                    g_656[0][1]--;
                    l_677 |= ((g_52 = ((safe_mod_func_uint8_t_u_u(((**g_191) , (((safe_add_func_int8_t_s_s((((((((*p_34) | (((safe_mod_func_int16_t_s_s(((l_665 != ((safe_rshift_func_int16_t_s_s((safe_div_func_int16_t_s_s((l_469 >= (safe_sub_func_int8_t_s_s(((g_77[1] &= ((-6L) <= g_122)) >= (l_674 |= (((l_503[1] , l_503[0]) >= l_581[2][5]) | l_614))), (*g_483)))), g_103[4])), 11)) , l_675)) == (*l_647)), g_135)) ^ (-2L)) , (*l_650))) & l_622) >= (-1L)) <= l_503[0]) > 0x25FC601EAB6F3513LL) , l_622), (**g_482))) && g_103[4]) ^ 255UL)), g_624)) , g_77[1])) <= l_573);
                    (*g_191) = (l_503[0] , func_35(((safe_rshift_func_uint16_t_u_s(g_247, (~((safe_mod_func_uint64_t_u_u((((g_122 = ((-5L) && ((g_135 = ((*l_468) |= (l_573 >= (+(safe_mod_func_int64_t_s_s((safe_add_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(((((g_220 || (-6L)) | (safe_lshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((l_622 = g_656[0][1]) && 0xE009L), (**g_482))), 3))) && l_529) ^ l_573), l_503[0])) == (-4L)), l_503[1])), g_656[0][1])))))) > l_529))) , 1UL) ^ 0x58L), l_674)) >= (-7L))))) <= 0UL)));
                }
                ++l_704[0];
            }
            g_711++;
            for (g_65 = 0; (g_65 > 38); g_65 = safe_add_func_uint64_t_u_u(g_65, 8))
            { 
                const uint32_t l_724 = 0x2CE99A6DL;
                int8_t *l_736 = &g_120[1];
                int8_t *l_737 = &g_120[0];
                int64_t *l_739 = &g_92;
                int64_t **l_738 = &l_739;
                for (g_131 = 0; (g_131 > 13); ++g_131)
                { 
                    (*p_34) ^= (safe_rshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((++(**g_455)), l_724)), 4));
                }
                if (l_573)
                    continue;
                for (g_220 = 0; (g_220 <= 3); g_220 += 1)
                { 
                    int8_t **l_734 = (void*)0;
                    int8_t **l_735[3][4] = {{&l_467,&l_468,&l_467,&l_468},{&l_467,&l_468,&l_467,&l_468},{&l_467,&l_468,&l_467,&l_468}};
                    int i, j, k;
                    if (g_700[g_220][g_220][g_220])
                        break;
                    (*l_709) ^= (safe_mod_func_int32_t_s_s((((safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(l_503[0], 2)), ((safe_lshift_func_int8_t_s_u(((l_736 = l_733) != l_737), 2)) <= (g_92 == ((void*)0 != l_738))))) , &g_455) == l_740), 0x9B6453B4L));
                    return g_700[g_220][g_220][g_220];
                }
            }
        }
        else
        { 
            uint16_t l_741 = 0x8580L;
            return l_741;
        }
        for (l_577 = 0; (l_577 <= (-27)); --l_577)
        { 
            int32_t l_769 = 0x30148269L;
            int32_t l_770 = 0xC857163DL;
            int16_t *l_801 = (void*)0;
            int16_t *l_802[1];
            int32_t l_803 = 0L;
            int i;
            for (i = 0; i < 1; i++)
                l_802[i] = &g_698[1];
            for (g_135 = 0; (g_135 >= 25); g_135 = safe_add_func_uint8_t_u_u(g_135, 3))
            { 
                uint64_t *l_756 = &g_103[2];
                const int32_t ** const *l_758 = &g_191;
                const int32_t ** const **l_757 = &l_758;
                uint8_t *l_759 = &g_322;
                uint8_t *l_762 = &l_503[1];
                int32_t *l_771 = &l_702[3];
                int32_t *l_772 = &l_702[1];
                int32_t *l_773 = (void*)0;
                int32_t *l_774 = &l_770;
                int32_t *l_775[4] = {&g_341,&g_341,&g_341,&g_341};
                int i;
                l_770 &= (safe_mod_func_uint16_t_u_u((((+((safe_rshift_func_int8_t_s_s((((((*l_756) = (safe_add_func_uint32_t_u_u(0xCDA86C9AL, ((safe_div_func_int32_t_s_s(((*g_456) | (*p_34)), (safe_unary_minus_func_uint16_t_u(l_702[1])))) , (*p_34))))) , l_757) == (((((*l_762) |= ((*l_759)--)) ^ ((safe_div_func_uint32_t_u_u(((safe_sub_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((((g_262 == 0xA2DB22BADCB862C4LL) <= (-4L)) != 1UL) , l_769), 0xEABFF752L)), (-1L))) || (****l_757)), 0x80469960L)) , (****l_757))) && 0x14L) , (void*)0)) > 0xED17237C5A730128LL), l_573)) > 4294967292UL)) > 8UL) != 1UL), l_573));
                g_776--;
                for (g_245 = 0; (g_245 < 4); g_245 = safe_add_func_uint8_t_u_u(g_245, 8))
                { 
                    uint16_t *l_785 = &g_711;
                    int32_t l_789[2];
                    int16_t *l_790 = &g_77[3];
                    uint32_t **l_794 = (void*)0;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_789[i] = (-1L);
                    (*l_774) = (((l_781 != l_783[2][3][2]) == ((l_794 = ((((*l_784) ^= 0x4DDAC9487FBB5ADALL) >= ((((((*l_785) = g_703[3]) || (!((*g_482) != ((safe_add_func_int16_t_s_s(((*l_790) |= l_789[1]), ((safe_rshift_func_int16_t_s_u((0xB746L == g_698[1]), 2)) ^ 2UL))) , l_762)))) || l_793) >= (*l_772)) && (-8L))) , (void*)0)) == (*l_740))) == l_770);
                }
            }
            if ((((*g_456) &= (l_573 &= 2UL)) , (l_770 = ((l_702[1] , (safe_add_func_uint16_t_u_u((((*l_733) = (l_770 > (((((safe_lshift_func_uint16_t_u_u(((l_803 = (safe_mul_func_int16_t_s_s(l_585, l_769))) == (l_699 , l_770)), g_252)) <= 0x51L) <= g_131) || (-1L)) && l_573))) | 0x76L), g_341))) || l_803))))
            { 
                int16_t *l_806 = &g_698[0];
                int32_t l_812 = (-9L);
                int32_t *l_813[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_813[i] = &g_341;
                for (g_623 = 0; g_623 < 1; g_623 += 1)
                {
                    for (g_697 = 0; g_697 < 6; g_697 += 1)
                    {
                        g_656[g_623][g_697] = 0x90L;
                    }
                }
                for (g_74 = 3; (g_74 == 38); ++g_74)
                { 
                    (*p_34) = (0x31L < ((g_120[1] == (((void*)0 == l_806) >= ((l_807 != (*l_665)) , ((safe_rshift_func_uint16_t_u_s(((((*g_492) = l_810) != l_811) != 0UL), 12)) , (***l_810))))) , l_770));
                    (**g_493) = func_35(l_812);
                }
                g_814--;
                return (***l_810);
            }
            else
            { 
                uint8_t *l_821 = &l_503[0];
                uint8_t *l_823 = &g_656[0][1];
                uint8_t **l_822 = &l_823;
                for (g_245 = 0; (g_245 == (-19)); g_245 = safe_sub_func_int16_t_s_s(g_245, 8))
                { 
                    return g_122;
                }
                (*p_34) &= (g_264 , (((safe_add_func_uint64_t_u_u(1UL, 2UL)) < g_135) ^ (((l_802[0] != ((l_821 == ((*l_822) = &l_503[0])) , l_824)) > g_776) != 0xDBE59D48200C6911LL)));
            }
        }
    }
    l_702[0] ^= (((((((g_827 = l_825) != ((*l_831) = l_830)) && ((g_827 = &g_828) == (((g_835[4][0][0] = l_784) != (void*)0) , &g_828))) >= ((((***l_810) >= (***l_811)) , &l_503[0]) == &l_529)) > 246UL) == l_836) | 0xF21ACC3EL);
    l_702[0] ^= (+((safe_mod_func_uint16_t_u_u(((~(***l_811)) , 65532UL), (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((g_228 , (((*l_855) = (safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(((((***l_810) , &l_529) == (g_92 , &g_322)) || 0xC30BL), (*g_56))), (***l_810)))) , (***l_810))), g_262)), (***l_810))), g_466[1][2][1])), (***l_810))), g_74)))) , (***l_810)));
    return (***l_811);
}



static int32_t * func_35(uint8_t  p_36)
{ 
    int32_t *l_54 = (void*)0;
    int32_t **l_55[3][5] = {{&l_54,&l_54,&l_54,&l_54,&l_54},{&l_54,&l_54,&l_54,&l_54,&l_54},{&l_54,&l_54,&l_54,&l_54,&l_54}};
    int16_t l_123 = 0x1BACL;
    uint8_t l_139[3];
    int64_t * const l_177[3][7][6] = {{{&g_92,&g_92,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,&g_92,&g_92,&g_92},{&g_92,&g_92,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,&g_92,&g_92,&g_92},{&g_92,&g_92,&g_92,(void*)0,(void*)0,&g_92}},{{(void*)0,(void*)0,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,&g_92,&g_92,&g_92},{&g_92,&g_92,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,&g_92,&g_92,&g_92},{&g_92,&g_92,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,(void*)0,(void*)0,&g_92}},{{(void*)0,(void*)0,&g_92,&g_92,&g_92,&g_92},{&g_92,&g_92,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,&g_92,&g_92,&g_92},{&g_92,&g_92,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,(void*)0,(void*)0,&g_92},{(void*)0,(void*)0,&g_92,&g_92,&g_92,&g_92}}};
    uint32_t l_221 = 9UL;
    uint32_t l_223 = 0UL;
    uint16_t *l_240 = &g_52;
    int32_t l_246[7][6] = {{0x7AA7DC95L,0x7AA7DC95L,0x533A9D29L,0x533A9D29L,0x7AA7DC95L,0x7AA7DC95L},{0x7AA7DC95L,0x533A9D29L,0x533A9D29L,0x7AA7DC95L,0x7AA7DC95L,0x533A9D29L},{0x7AA7DC95L,0x7AA7DC95L,0x533A9D29L,0x533A9D29L,0x7AA7DC95L,0x7AA7DC95L},{0x7AA7DC95L,0x533A9D29L,0x533A9D29L,0x7AA7DC95L,0x7AA7DC95L,0x533A9D29L},{0x7AA7DC95L,0x7AA7DC95L,0x533A9D29L,0x533A9D29L,0x7AA7DC95L,0x7AA7DC95L},{0x7AA7DC95L,0x533A9D29L,0x533A9D29L,0x7AA7DC95L,0x7AA7DC95L,0x533A9D29L},{0x7AA7DC95L,0x7AA7DC95L,0x533A9D29L,0x533A9D29L,0x7AA7DC95L,0x7AA7DC95L}};
    int8_t *l_288 = &g_135;
    int8_t **l_287 = &l_288;
    int32_t * const *l_344 = (void*)0;
    int32_t ***l_396 = (void*)0;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_139[i] = 0UL;
    g_56 = l_54;
    g_56 = &g_12;
    g_56 = &g_12;
    g_56 = &g_12;
    for (p_36 = 0; (p_36 <= 2); p_36 += 1)
    { 
        int16_t l_71 = (-6L);
        int32_t l_75 = (-5L);
        int32_t l_76 = 0x9706B004L;
        const int32_t *l_202 = &l_75;
        uint8_t l_207 = 0x03L;
        uint64_t *l_218 = (void*)0;
        uint64_t ** const l_217 = &l_218;
        uint64_t l_227 = 0UL;
        int32_t l_250 = 0L;
        int32_t l_253 = (-6L);
        const uint8_t l_378 = 0UL;
        int32_t ***l_394 = &l_55[2][1];
        uint32_t *l_430 = &g_220;
        uint32_t **l_429 = &l_430;
        const int8_t *l_431[4][6][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}}};
        int i, j, k;
    }
    return &g_341;
}



static uint8_t  func_37(int16_t  p_38)
{ 
    return g_52;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_77[i], "g_77[i]", print_hash_value);

    }
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_103[i], "g_103[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_120[i], "g_120[i]", print_hash_value);

    }
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_245, "g_245", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_254[i], "g_254[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_255[i], "g_255[i]", print_hash_value);

    }
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_264, "g_264", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    transparent_crc(g_322, "g_322", print_hash_value);
    transparent_crc(g_341, "g_341", print_hash_value);
    transparent_crc(g_425, "g_425", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_466[i][j][k], "g_466[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_495, "g_495", print_hash_value);
    transparent_crc(g_623, "g_623", print_hash_value);
    transparent_crc(g_624, "g_624", print_hash_value);
    transparent_crc(g_625, "g_625", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_656[i][j], "g_656[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_697, "g_697", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_698[i], "g_698[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_700[i][j][k], "g_700[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_703[i], "g_703[i]", print_hash_value);

    }
    transparent_crc(g_711, "g_711", print_hash_value);
    transparent_crc(g_776, "g_776", print_hash_value);
    transparent_crc(g_814, "g_814", print_hash_value);
    transparent_crc(g_944, "g_944", print_hash_value);
    transparent_crc(g_945, "g_945", print_hash_value);
    transparent_crc(g_1012, "g_1012", print_hash_value);
    transparent_crc(g_1028, "g_1028", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1030[i], "g_1030[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1031[i], "g_1031[i]", print_hash_value);

    }
    transparent_crc(g_1032, "g_1032", print_hash_value);
    transparent_crc(g_1033, "g_1033", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1034[i], "g_1034[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1039[i], "g_1039[i]", print_hash_value);

    }
    transparent_crc(g_1139, "g_1139", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1140[i][j], "g_1140[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1202, "g_1202", print_hash_value);
    transparent_crc(g_1351, "g_1351", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
