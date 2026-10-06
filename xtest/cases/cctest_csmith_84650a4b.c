// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_84650a4b.c --- cctest case csmith_84650a4b (csmith seed 2221214283)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7c687e80 */
/* @exp_ticks 0xce5 */
/* @sim_err 10.02 */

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

// Options:   -s 2221214283 -o /tmp/csmith_gen_f_y1gmcc/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   const int8_t  f1;
   const int16_t  f2;
};
#pragma pack(pop)

struct S1 {
   const uint8_t  f0;
   const uint32_t  f1;
   uint8_t  f2;
   uint16_t  f3;
   int16_t  f4;
   struct S0  f5;
};

struct S2 {
   uint32_t  f0;
   uint8_t  f1;
   const int8_t  f2;
};

struct S3 {
   struct S1  f0;
   struct S1  f1;
   uint64_t  f2;
};

union U4 {
   uint16_t  f0;
};

union U5 {
   uint32_t  f0;
};


static int32_t g_3 = 0x23FE5E81L;
static struct S2 g_14 = {18446744073709551615UL,0xCCL,0x21L};
static int32_t g_20[5] = {0x1804524BL,0x1804524BL,0x1804524BL,0x1804524BL,0x1804524BL};
static int8_t g_53 = (-7L);
static uint32_t g_55 = 4UL;
static struct S3 g_56[1] = {{{0x9AL,0xC888BC06L,0xE6L,0x8CEEL,0L,{0x353AL,3L,0xF697L}},{0x72L,0x71451CEEL,0x82L,0x8A79L,0x1AD4L,{1L,-3L,0x4BF7L}},18446744073709551606UL}};
static union U4 g_57 = {0xC681L};
static union U5 g_177 = {0xA945B4DFL};



static int64_t  func_1(void);
static struct S1  func_4(const int32_t  p_5, int8_t  p_6);
static int32_t  func_7(union U4  p_8, struct S3  p_9, union U4  p_10);
static struct S2  func_12(int32_t  p_13);




static int64_t  func_1(void)
{ 
    int32_t l_2[3][5][1] = {{{3L},{0xC3F0BC50L},{3L},{0xC3F0BC50L},{3L}},{{0xC3F0BC50L},{3L},{0xC3F0BC50L},{3L},{0xC3F0BC50L}},{{3L},{0xC3F0BC50L},{3L},{0xC3F0BC50L},{3L}}};
    union U4 l_11 = {0x2EE7L};
    const struct S3 l_195[1][5] = {{{{0xD8L,1UL,254UL,0x061BL,1L,{1L,0x4CL,1L}},{248UL,0UL,0x96L,0xBB87L,0x1329L,{0L,1L,-1L}},0x65C24DFED307D869LL},{{0xD8L,1UL,254UL,0x061BL,1L,{1L,0x4CL,1L}},{248UL,0UL,0x96L,0xBB87L,0x1329L,{0L,1L,-1L}},0x65C24DFED307D869LL},{{0xD8L,1UL,254UL,0x061BL,1L,{1L,0x4CL,1L}},{248UL,0UL,0x96L,0xBB87L,0x1329L,{0L,1L,-1L}},0x65C24DFED307D869LL},{{0xD8L,1UL,254UL,0x061BL,1L,{1L,0x4CL,1L}},{248UL,0UL,0x96L,0xBB87L,0x1329L,{0L,1L,-1L}},0x65C24DFED307D869LL},{{0xD8L,1UL,254UL,0x061BL,1L,{1L,0x4CL,1L}},{248UL,0UL,0x96L,0xBB87L,0x1329L,{0L,1L,-1L}},0x65C24DFED307D869LL}}};
    uint8_t l_196 = 0x2AL;
    int i, j, k;
    for (g_3 = 0; (g_3 <= 0); g_3 += 1)
    { 
        int16_t l_19 = 0L;
        l_2[1][3][0] = ((func_4(func_7(l_11, (func_12((g_14 , (((g_14.f0 = ((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((0xFDDFL >= (g_20[1] &= (((g_14.f1 <= l_19) >= 1L) != g_3))), 6)), g_14.f0)) , 18446744073709551615UL)) , l_2[0][0][0]) >= 0x95L))) , g_56[0]), g_57), g_56[0].f1.f5.f1) , l_195[0][4]) , 0x0D763C7CL);
        if (l_196)
            continue;
        if (g_14.f0)
            continue;
        for (g_177.f0 = 0; (g_177.f0 <= 0); g_177.f0 += 1)
        { 
            uint32_t l_197 = 0x4124C9F9L;
            g_20[1] = l_197;
            if (g_56[0].f0.f5.f0)
                continue;
            for (g_53 = 0; (g_53 >= 0); g_53 -= 1)
            { 
                int i, j, k;
                l_2[g_177.f0][(g_3 + 4)][g_3] = (((g_56[0] , (l_2[g_53][(g_53 + 2)][g_3] >= (safe_rshift_func_uint16_t_u_u(l_2[(g_53 + 2)][g_53][g_3], (safe_sub_func_int16_t_s_s(0x923AL, l_2[g_177.f0][(g_53 + 3)][g_3])))))) & 0x4317L) , 0x4F9B407FL);
                return l_2[g_177.f0][(g_53 + 3)][g_3];
            }
        }
    }
    return g_55;
}



static struct S1  func_4(const int32_t  p_5, int8_t  p_6)
{ 
    uint32_t l_183 = 0x1A4B0108L;
    int32_t l_184 = 0x9057EADAL;
    struct S1 l_194 = {248UL,1UL,0x49L,65528UL,0L,{-1L,0xEDL,0L}};
    g_20[1] &= ((p_6 > (safe_sub_func_uint64_t_u_u((((((safe_add_func_int8_t_s_s(((g_177.f0 & (l_184 = l_183)) && (p_5 > p_5)), p_6)) >= l_183) && l_184) != 1L) && 18446744073709551611UL), g_55))) == g_56[0].f0.f2);
    if (l_184)
    { 
        int32_t l_189[2];
        uint32_t l_191 = 0xF44C74F7L;
        int i;
        for (i = 0; i < 2; i++)
            l_189[i] = (-5L);
        for (p_6 = 0; (p_6 == 18); p_6 = safe_add_func_int16_t_s_s(p_6, 2))
        { 
            int8_t l_190 = 0x4EL;
            for (g_14.f0 = (-13); (g_14.f0 < 41); g_14.f0 = safe_add_func_uint64_t_u_u(g_14.f0, 8))
            { 
                l_189[0] = g_56[0].f0.f5.f1;
            }
            ++l_191;
        }
    }
    else
    { 
        for (g_57.f0 = 1; (g_57.f0 <= 4); g_57.f0 += 1)
        { 
            int i;
            if (g_20[g_57.f0])
                break;
        }
    }
    return l_194;
}



static int32_t  func_7(union U4  p_8, struct S3  p_9, union U4  p_10)
{ 
    uint8_t l_64 = 255UL;
    int32_t l_65 = 0L;
    int32_t l_66 = 0L;
    int32_t l_67[5][1] = {{0x267D0EC5L},{0x6053C14BL},{0x267D0EC5L},{0x6053C14BL},{0x267D0EC5L}};
    int i, j;
    l_67[0][0] = (safe_mod_func_int16_t_s_s((((safe_mod_func_int32_t_s_s((l_66 |= (g_56[0].f0.f0 != (0xBCD9968CL & (l_65 = ((0x36BDL && ((safe_mul_func_uint16_t_u_u(l_64, 5UL)) , g_56[0].f0.f0)) && p_9.f1.f0))))), 0x81B78F42L)) == l_64) ^ l_64), p_9.f1.f5.f1));
    if ((((safe_mul_func_uint8_t_u_u((safe_add_func_int16_t_s_s(((safe_div_func_int32_t_s_s((p_10 , p_9.f0.f5.f0), l_67[0][0])) == (+l_65)), 65532UL)), 1UL)) == g_56[0].f1.f0) >= 0L))
    { 
        union U4 l_81 = {0x9368L};
        int32_t l_117 = 0x88DA45BDL;
        int32_t l_118 = 0L;
        int32_t l_119 = 0x5A9F46BEL;
        int32_t l_121 = 8L;
        int32_t l_123 = 0xE60E44A5L;
        int32_t l_124 = 0xFBC33642L;
        int64_t l_130 = 0L;
        int32_t l_143 = 0x995B6855L;
        int32_t l_144 = (-1L);
        int32_t l_145 = (-2L);
        int32_t l_146 = 7L;
        int32_t l_147 = 0xD3D61C39L;
        int32_t l_148 = 7L;
        int32_t l_149[5][5][3] = {{{0x06272B9DL,1L,(-8L)},{0L,0x24D4B57FL,0x4083B505L},{0x186F0C3CL,0x11A4D7BCL,0x466BB0A5L},{0x617D5C18L,0x11A4D7BCL,(-1L)},{(-8L),0x24D4B57FL,0x617D5C18L}},{{0x06272B9DL,(-9L),0x06272B9DL},{0x757E1CA6L,(-1L),0x82547F47L},{0x3AD305CAL,0x35322E48L,3L},{0x35322E48L,5L,0x31556D0BL},{0xAFAD2001L,0x9564F80CL,(-1L)}},{{0x35322E48L,0xAFAD2001L,0L},{0x3AD305CAL,0x06272B9DL,0x43B0378AL},{0x757E1CA6L,(-8L),0x4083B505L},{0x06272B9DL,0x466BB0A5L,6L},{7L,6L,0xAFAD2001L}},{{0L,1L,0xAFAD2001L},{0x43B0378AL,0xBB8EA141L,6L},{0x11A4D7BCL,0x4083B505L,0x4083B505L},{(-10L),0L,0x43B0378AL},{1L,0xC750F7EAL,0L}},{{0x5DC83D63L,(-1L),(-1L)},{1L,0x11A4D7BCL,0x31556D0BL},{0x186F0C3CL,(-1L),3L},{5L,0xC750F7EAL,0x82547F47L},{0x804CAD57L,0L,0x06272B9DL}}};
        int i, j, k;
        if ((safe_div_func_uint8_t_u_u((safe_add_func_int16_t_s_s(((l_67[4][0] = (safe_lshift_func_uint8_t_u_s(p_9.f1.f1, 5))) == ((g_56[0].f0.f5.f0 | (g_56[0].f1.f4 && ((l_81 , p_9.f0.f5.f1) == g_57.f0))) , g_56[0].f0.f4)), g_56[0].f0.f3)), 0xF9L)))
        { 
            int64_t l_104 = 0L;
            int32_t l_105 = 0xD61A19B6L;
            int32_t l_120 = (-1L);
            if ((safe_sub_func_int64_t_s_s((((((g_56[0].f0.f4 , (safe_mul_func_int8_t_s_s(p_8.f0, (g_56[0].f0.f4 <= (safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u(((+0x8547ECB7L) & g_56[0].f1.f4), 0)), p_9.f0.f5.f2)))))) || l_81.f0) != p_9.f1.f1) <= g_56[0].f0.f5.f2) && 3UL), 0x7429D79668BEEE5FLL)))
            { 
                uint16_t l_116[5][5] = {{2UL,2UL,0UL,2UL,2UL},{0x562EL,0x215CL,0x562EL,1UL,0x27C1L},{2UL,65528UL,65528UL,2UL,65528UL},{0x27C1L,0x215CL,8UL,0x215CL,0x27C1L},{65528UL,2UL,65528UL,65528UL,2UL}};
                int i, j;
                l_65 = (((+((l_66 = (((((p_9.f1.f4 <= (3UL <= (safe_sub_func_int64_t_s_s(((safe_add_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((safe_sub_func_int64_t_s_s(((l_104 |= (safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(p_9.f0.f0, 2)), 12))) && (0x37L == p_9.f0.f5.f0)), 1UL)) | 0xE8L), l_105)), 0xF727L)) < g_55), l_67[0][0])))) , p_9.f0.f2) | l_67[0][0]) == p_9.f1.f5.f0) >= 0x7103E2EA94D18AF3LL)) , l_81.f0)) <= p_9.f0.f5.f2) <= 0xB1C122574F060B1ALL);
                g_20[1] = (safe_mod_func_int32_t_s_s((safe_add_func_int8_t_s_s(p_9.f0.f1, ((safe_add_func_int16_t_s_s((((0x7107L & ((safe_lshift_func_uint8_t_u_s(p_9.f0.f5.f2, ((safe_sub_func_int8_t_s_s(p_9.f0.f1, l_64)) < 1L))) ^ p_9.f0.f4)) , l_116[4][1]) >= g_56[0].f1.f4), l_116[4][1])) <= p_9.f1.f1))), g_20[1]));
            }
            else
            { 
                int32_t l_122[5];
                uint32_t l_125 = 4294967295UL;
                int i;
                for (i = 0; i < 5; i++)
                    l_122[i] = 0xDB5CA991L;
                l_125--;
                return l_65;
            }
            return l_105;
        }
        else
        { 
            int16_t l_131 = 0xDB77L;
            int32_t l_134 = 0xA794E2E8L;
            int32_t l_135[1];
            int64_t l_142[1][3];
            uint16_t l_150 = 65535UL;
            int i, j;
            for (i = 0; i < 1; i++)
                l_135[i] = (-1L);
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_142[i][j] = 0L;
            }
            if (p_9.f1.f5.f0)
            { 
                return g_56[0].f0.f2;
            }
            else
            { 
                int8_t l_128[5];
                int32_t l_129 = 0x2AC01E45L;
                int16_t l_132[4];
                int32_t l_133 = 0x5B199FB1L;
                int32_t l_136 = 0x27EFC0AEL;
                int32_t l_137 = 0x663C647CL;
                int32_t l_138 = 6L;
                int32_t l_139 = 1L;
                int32_t l_140 = 0xFE1A9EECL;
                int32_t l_141[1];
                int i;
                for (i = 0; i < 5; i++)
                    l_128[i] = 0x2AL;
                for (i = 0; i < 4; i++)
                    l_132[i] = (-1L);
                for (i = 0; i < 1; i++)
                    l_141[i] = 0x82777045L;
                g_20[1] = g_56[0].f1.f5.f2;
                ++l_150;
            }
        }
    }
    else
    { 
        uint8_t l_166 = 0x89L;
        int32_t l_167[4][2] = {{0x8868046FL,0x55C3D3C4L},{0x8868046FL,0x55C3D3C4L},{0x8868046FL,0x55C3D3C4L},{0x8868046FL,0x55C3D3C4L}};
        int32_t l_168 = 9L;
        int i, j;
        for (g_53 = 0; (g_53 == 2); g_53++)
        { 
            for (p_9.f0.f4 = 3; (p_9.f0.f4 != (-15)); p_9.f0.f4 = safe_sub_func_uint16_t_u_u(p_9.f0.f4, 6))
            { 
                if (p_9.f1.f5.f0)
                    break;
            }
        }
        for (p_10.f0 = 0; (p_10.f0 != 42); p_10.f0++)
        { 
            int32_t l_165 = 1L;
            l_168 = (l_167[2][1] ^= ((safe_sub_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((l_165 ^ p_9.f1.f1), p_9.f0.f4)) & (0x57L == l_165)) || g_56[0].f0.f4), 0x6B65L)) , l_166));
            for (l_64 = 0; (l_64 > 35); ++l_64)
            { 
                return g_20[1];
            }
            for (p_9.f1.f4 = (-12); (p_9.f1.f4 <= 5); p_9.f1.f4 = safe_add_func_int16_t_s_s(p_9.f1.f4, 5))
            { 
                uint64_t l_178 = 0xFEDF3864CD2CDE1BLL;
                l_65 = ((safe_lshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u((((g_177 , g_56[0].f1.f5) , (l_178 |= p_9.f0.f2)) , g_56[0].f1.f5.f1), p_9.f0.f2)), 5)) & 1L);
                if (l_67[0][0])
                    break;
                l_167[2][1] = g_177.f0;
            }
        }
    }
    return p_9.f1.f5.f1;
}



static struct S2  func_12(int32_t  p_13)
{ 
    int64_t l_25 = (-1L);
    union U5 l_31 = {0xF5F9BA4AL};
    int32_t l_51 = 0x71C3330FL;
    int32_t l_52 = 0xC5DF97F7L;
    int32_t l_54 = 0x2A80B09DL;
    if (g_20[0])
    { 
        uint32_t l_26 = 0UL;
        for (g_14.f0 = 0; (g_14.f0 < 9); ++g_14.f0)
        { 
            for (p_13 = 12; (p_13 != 10); p_13 = safe_sub_func_int32_t_s_s(p_13, 1))
            { 
                ++l_26;
            }
            for (l_26 = 5; (l_26 >= 2); --l_26)
            { 
                g_20[1] = 0x0CFADBACL;
            }
        }
    }
    else
    { 
        int8_t l_34 = (-1L);
        int8_t l_35 = (-6L);
        l_35 = ((l_31 , ((safe_rshift_func_int8_t_s_s(g_14.f2, 7)) >= ((g_14.f1 >= (l_34 = l_25)) >= p_13))) , (-8L));
        g_20[2] = g_3;
    }
    g_55 = (safe_rshift_func_uint16_t_u_s((((l_54 &= (((safe_add_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u(((g_53 &= (l_52 = (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((l_25 < (((safe_unary_minus_func_int32_t_s((-1L))) == (g_20[1] ^= (l_51 &= (safe_sub_func_uint8_t_u_u(p_13, (safe_add_func_uint8_t_u_u((g_14.f1 = 246UL), g_3))))))) < 0x4DFC4B74L)), g_14.f0)), l_25)))) >= g_14.f0), 18446744073709551615UL)) != p_13), g_14.f2)) | l_25) , (-1L))) & p_13) | 0L), 8));
    return g_14;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_14.f0, "g_14.f0", print_hash_value);
    transparent_crc(g_14.f1, "g_14.f1", print_hash_value);
    transparent_crc(g_14.f2, "g_14.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_20[i], "g_20[i]", print_hash_value);

    }
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_56[i].f0.f0, "g_56[i].f0.f0", print_hash_value);
        transparent_crc(g_56[i].f0.f1, "g_56[i].f0.f1", print_hash_value);
        transparent_crc(g_56[i].f0.f2, "g_56[i].f0.f2", print_hash_value);
        transparent_crc(g_56[i].f0.f3, "g_56[i].f0.f3", print_hash_value);
        transparent_crc(g_56[i].f0.f4, "g_56[i].f0.f4", print_hash_value);
        transparent_crc(g_56[i].f0.f5.f0, "g_56[i].f0.f5.f0", print_hash_value);
        transparent_crc(g_56[i].f0.f5.f1, "g_56[i].f0.f5.f1", print_hash_value);
        transparent_crc(g_56[i].f0.f5.f2, "g_56[i].f0.f5.f2", print_hash_value);
        transparent_crc(g_56[i].f1.f0, "g_56[i].f1.f0", print_hash_value);
        transparent_crc(g_56[i].f1.f1, "g_56[i].f1.f1", print_hash_value);
        transparent_crc(g_56[i].f1.f2, "g_56[i].f1.f2", print_hash_value);
        transparent_crc(g_56[i].f1.f3, "g_56[i].f1.f3", print_hash_value);
        transparent_crc(g_56[i].f1.f4, "g_56[i].f1.f4", print_hash_value);
        transparent_crc(g_56[i].f1.f5.f0, "g_56[i].f1.f5.f0", print_hash_value);
        transparent_crc(g_56[i].f1.f5.f1, "g_56[i].f1.f5.f1", print_hash_value);
        transparent_crc(g_56[i].f1.f5.f2, "g_56[i].f1.f5.f2", print_hash_value);
        transparent_crc(g_56[i].f2, "g_56[i].f2", print_hash_value);

    }
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_177.f0, "g_177.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
