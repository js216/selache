// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_df4d5475.c --- cctest case csmith_df4d5475 (csmith seed 3746387061)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe5c0b87b */
/* @exp_ticks 0x1386 */
/* @sim_err 8.17 */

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

// Options:   -s 3746387061 -o /tmp/csmith_gen_k2h2obd8/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   uint64_t  f1;
};

union U1 {
   uint8_t  f0;
   struct S0  f1;
   const uint16_t  f2;
};


static uint16_t g_2[4][4][5] = {{{1UL,0x7AF5L,0xCCBAL,1UL,0xCCBAL},{0xD416L,0xD416L,0x79F6L,0x25A8L,0xC371L},{1UL,0xDBEAL,65535UL,0x3A92L,0x3A92L},{0x25A8L,0x0374L,0x25A8L,0x223FL,65535UL}},{{65535UL,0xDBEAL,1UL,0xC23AL,0xE358L},{0x79F6L,0xD416L,0xD416L,0x79F6L,0x25A8L},{0xCCBAL,0x7AF5L,1UL,0xE358L,0xDBEAL},{1UL,0xD8CBL,0x25A8L,0xD8CBL,1UL}},{{0x7AF5L,0xC23AL,65535UL,0xE358L,0xCA8CL},{0UL,0x79F6L,0xD416L,0xD416L,0x79F6L},{0xC23AL,1UL,65535UL,0x7AF5L,1UL},{0x0374L,0xD416L,0UL,0xD8CBL,0UL}},{{1UL,1UL,0xCA8CL,0xC23AL,0xCCBAL},{0x0374L,1UL,0x25A8L,0x1D8BL,0x1D8BL},{0xC23AL,0xE358L,0xC23AL,1UL,0xDBEAL},{0x25A8L,1UL,0x0374L,0x79F6L,0xC371L}}};
static int32_t g_3 = (-1L);
static uint16_t g_27 = 1UL;
static union U1 g_53 = {0xDDL};
static int8_t g_62 = 0L;
static int8_t g_76 = (-1L);
static uint32_t g_81 = 4294967289UL;
static struct S0 g_84 = {0x49L,18446744073709551611UL};
static int16_t g_101[5] = {5L,5L,5L,5L,5L};
static int32_t g_104 = 0x87F316B6L;
static int64_t g_124 = 3L;
static int32_t g_138 = 0xBCB6AF07L;
static uint64_t g_157 = 0UL;
static uint8_t g_168 = 248UL;
static int32_t g_174 = (-1L);
static int32_t g_175 = 0x7F1185D1L;
static int32_t g_177 = 0xD58D1388L;
static int32_t g_179 = (-7L);
static int8_t g_181 = 1L;
static uint32_t g_182 = 0x35A66D9CL;
static int16_t g_189 = 0x370DL;
static uint16_t g_191 = 0xA482L;



static const struct S0  func_1(void);
static int8_t  func_16(int64_t  p_17, int32_t  p_18, int16_t  p_19, int32_t  p_20, uint32_t  p_21);
static int8_t  func_24(uint32_t  p_25, const int32_t  p_26);
static const union U1  func_36(int8_t  p_37);




static const struct S0  func_1(void)
{ 
    uint32_t l_15 = 0x29CBC21BL;
    int32_t l_99 = 0x62A98013L;
    int32_t l_100 = 0x6DAA0A8EL;
    struct S0 l_107[3][4][1] = {{{{0UL,1UL}},{{255UL,0x491E1CB09366CA3FLL}},{{0UL,1UL}},{{255UL,0x491E1CB09366CA3FLL}}},{{{0UL,1UL}},{{255UL,0x491E1CB09366CA3FLL}},{{0UL,1UL}},{{255UL,0x491E1CB09366CA3FLL}}},{{{0UL,1UL}},{{255UL,0x491E1CB09366CA3FLL}},{{0UL,1UL}},{{255UL,0x491E1CB09366CA3FLL}}}};
    int32_t l_142 = 0L;
    int16_t l_156 = 0x3E81L;
    int32_t l_187 = 0x7A2536C6L;
    int32_t l_188 = (-2L);
    int32_t l_190 = 0xE779DA6EL;
    int i, j, k;
    for (g_3 = 3; (g_3 >= 0); g_3 -= 1)
    { 
        uint8_t l_4[5][1][4] = {{{0x2BL,0UL,0UL,0x2BL}},{{0x5FL,0UL,0UL,0UL}},{{0UL,9UL,0UL,0UL}},{{0x5FL,0x5FL,0UL,0UL}},{{0x2BL,9UL,0x2BL,0UL}}};
        int32_t l_77 = 3L;
        struct S0 l_85 = {0xBBL,0x67DEC96EA311AD49LL};
        uint64_t l_98[2][2][1] = {{{18446744073709551614UL},{0UL}},{{18446744073709551614UL},{0UL}}};
        int8_t l_139[1];
        int32_t l_140 = 0xEF69CA31L;
        int64_t l_141 = 1L;
        int64_t l_180 = 0x9AF56AD3AFEE91ECLL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_139[i] = 0xE7L;
        l_4[1][0][2] = g_2[2][1][1];
        l_85 = ((((safe_rshift_func_uint8_t_u_s((((safe_add_func_int8_t_s_s((safe_sub_func_int8_t_s_s(l_4[1][0][2], (safe_mod_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((l_15 ^ g_3), func_16((safe_add_func_int8_t_s_s(func_24((((g_27 = 1L) ^ l_15) , g_3), g_3), 0x10L)), l_15, l_77, g_53.f0, g_2[3][1][3]))), 0xE3L)))), g_2[2][1][1])) != g_53.f0) > l_15), 1)) <= l_77) || 0L) , g_84);
        for (g_84.f0 = 0; (g_84.f0 <= 3); g_84.f0 += 1)
        { 
            const uint8_t l_96 = 0x87L;
            int32_t l_97 = 0x97C1FB1AL;
            struct S0 l_108 = {1UL,0xC8E115B8A5FABF03LL};
            int32_t l_176 = (-1L);
            int32_t l_178[3][2];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_178[i][j] = 0x3B69B803L;
            }
            if ((safe_lshift_func_uint8_t_u_u(((l_100 ^= (l_15 , ((l_98[0][0][0] = (9UL != ((((safe_add_func_int16_t_s_s((l_97 = (((65531UL && ((safe_rshift_func_int8_t_s_u(((safe_mod_func_uint16_t_u_u(g_3, g_2[3][1][3])) || 0xA2L), l_96)) || 65535UL)) != g_27) , (-9L))), g_84.f0)) & l_15) | 0UL) , g_53.f0))) | l_99))) , 0x66L), 5)))
            { 
                g_101[1] ^= l_15;
                l_97 &= ((safe_mod_func_int32_t_s_s((g_104 = 0x11DA04F9L), 0x99091BB2L)) <= (safe_div_func_int8_t_s_s((((g_84.f1 = 1UL) ^ 0x7113E0D7569D051FLL) , l_85.f0), g_27)));
            }
            else
            { 
                l_108 = (l_107[1][1][0] = g_84);
                g_124 |= (l_85.f1 == (((safe_mod_func_int16_t_s_s((((~(safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((l_97 = ((safe_add_func_uint8_t_u_u(g_3, (safe_mod_func_int32_t_s_s(((safe_add_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((g_101[1] = (l_96 ^ (1L & 0xD7L))), l_96)), l_4[3][0][0])) <= g_84.f0), 0xE236C4C4L)))) | g_3)) == l_4[1][0][1]), g_62)), l_108.f1))) < g_62) < 0L), 1L)) | 0x2EL) , 0x3D31FC3CL));
            }
            if (((l_107[1][1][0].f0 <= ((l_142 |= (((((((g_53.f0 == (safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((((((((safe_div_func_int8_t_s_s(((safe_mod_func_int32_t_s_s(g_53.f0, (~(((((((((safe_rshift_func_uint16_t_u_s(((safe_sub_func_uint32_t_u_u(g_138, l_107[1][1][0].f1)) || 0x03D5L), g_76)) ^ l_139[0]) != l_108.f1) > 65535UL) < 0L) ^ g_27) < g_81) || l_85.f1) , l_97)))) || l_4[0][0][0]), l_140)) , l_141) || g_81) != l_4[1][0][2]) ^ g_104) < g_84.f0) < 0x08L), l_15)), g_76))) & (-4L)) < l_97) && g_76) >= g_2[2][3][4]) , l_140) <= l_108.f0)) >= g_84.f0)) , g_124))
            { 
                uint32_t l_145 = 0x5101407DL;
                g_157 ^= (safe_add_func_uint16_t_u_u((((((l_145 < (((g_81 , (!(safe_rshift_func_int8_t_s_s(((+(safe_mod_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((((g_84.f1 >= (safe_div_func_int64_t_s_s(l_145, g_101[1]))) , 4294967295UL) , 0UL), g_138)), 1L))) & 0x56C7L), g_138)))) > l_156) || l_98[0][0][0])) <= g_124) && 0x63165C84L) >= g_101[2]) || l_139[0]), 0xA839L));
            }
            else
            { 
                uint64_t l_164 = 1UL;
                int32_t l_165 = 0xC7CA1AE9L;
                g_168 |= (safe_rshift_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s(g_27, l_164)), (g_84 , (g_53.f0--)))) & (g_81 |= g_27)), l_108.f0));
                g_138 = ((g_157 &= (+((l_85.f1 > g_101[3]) <= ((safe_div_func_uint8_t_u_u((safe_div_func_int16_t_s_s(g_27, (((g_101[1] >= g_2[1][0][1]) | g_27) , g_2[1][1][2]))), l_108.f0)) >= l_96)))) & g_27);
                if (g_2[1][2][0])
                    continue;
            }
            ++g_182;
            for (g_62 = 0; (g_62 <= 3); g_62 += 1)
            { 
                return l_107[2][1][0];
            }
        }
    }
    g_174 = (safe_add_func_int32_t_s_s(0xB52A41E8L, (-10L)));
    g_191++;
    return l_107[0][1][0];
}



static int8_t  func_16(int64_t  p_17, int32_t  p_18, int16_t  p_19, int32_t  p_20, uint32_t  p_21)
{ 
    int16_t l_78 = 1L;
    int32_t l_79 = 5L;
    int32_t l_80 = 0x48247AD0L;
    ++g_81;
    return l_80;
}



static int8_t  func_24(uint32_t  p_25, const int32_t  p_26)
{ 
    uint16_t l_45 = 0x46A6L;
    int8_t l_46 = (-1L);
    int32_t l_47 = (-4L);
    int32_t l_48 = 0x62954F61L;
    g_76 = (safe_lshift_func_int16_t_s_u(g_2[1][1][0], ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((0x69DDA3143253674FLL && ((g_2[2][1][4] || (safe_sub_func_int32_t_s_s((((func_36((+(l_48 = (safe_mod_func_uint16_t_u_u((l_47 = (safe_mul_func_int8_t_s_s((l_46 = (safe_sub_func_uint8_t_u_u(9UL, l_45))), l_45))), l_45))))) , p_25) , 1UL) > 0x49DAL), g_3))) , g_27)), 4)), 1)) && l_48)));
    return g_53.f0;
}



static const union U1  func_36(int8_t  p_37)
{ 
    uint64_t l_51 = 0xFC22F747EAB1A690LL;
    int32_t l_54 = 1L;
    int32_t l_55 = 1L;
    const union U1 l_75 = {0x9CL};
    if ((safe_add_func_uint32_t_u_u((l_55 ^= ((0x845D487C7592E0C8LL | (((p_37 & l_51) == ((safe_unary_minus_func_uint8_t_u(((l_54 = (g_53 , 0x25L)) >= p_37))) ^ 0x95C8L)) > p_37)) && l_51)), (-9L))))
    { 
        uint16_t l_57 = 65530UL;
        if (((((l_54 = (l_51 < (safe_unary_minus_func_uint8_t_u(l_57)))) == (safe_lshift_func_uint16_t_u_s(0x101FL, (safe_lshift_func_int16_t_s_s((g_62 = g_2[0][0][4]), 5))))) && l_57) < 4294967294UL))
        { 
            const union U1 l_63 = {0xF1L};
            return l_63;
        }
        else
        { 
            return g_53;
        }
    }
    else
    { 
        const int16_t l_70 = 0x9480L;
        for (g_62 = 0; (g_62 > (-1)); g_62 = safe_sub_func_int32_t_s_s(g_62, 4))
        { 
            uint64_t l_69 = 0xA45C3C0652A1FB9DLL;
            struct S0 l_73 = {0x6FL,0xB122005908CB2CC2LL};
            struct S0 l_74 = {255UL,0xDDDD895A5D72DEFELL};
            l_69 = (!(0xB7745DDBL >= (l_55 ^= ((0x189EEBB9F2F7BD12LL != p_37) , ((safe_sub_func_uint32_t_u_u(0x5D954113L, g_3)) >= p_37)))));
            if (l_70)
                continue;
            for (l_54 = 29; (l_54 <= 21); l_54 = safe_sub_func_uint32_t_u_u(l_54, 3))
            { 
                l_74 = l_73;
            }
        }
    }
    return l_75;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_84.f1, "g_84.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_101[i], "g_101[i]", print_hash_value);

    }
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
