// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ee59b526.c --- cctest case csmith_ee59b526 (csmith seed 3998856486)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc8a90d27 */
/* @exp_ticks 0x8045 */
/* @sim_err 13791 */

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

// Options:   -s 3998856486 -o /tmp/csmith_gen_4ynnpvqz/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   const uint64_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   int32_t  f1;
   int64_t  f2;
   const int64_t  f3;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
   const uint32_t  f1;
   int32_t  f2;
   uint32_t  f3;
};

union U4 {
   uint8_t  f0;
   int32_t  f1;
};


static int16_t g_2[4][3] = {{0L,0L,0L},{(-1L),9L,(-1L)},{0L,0L,0L},{(-1L),9L,(-1L)}};
static int32_t g_3 = 0L;
static struct S0 g_15 = {248UL,0UL};
static int32_t g_33[2][2][2] = {{{0xEEB4983CL,0x5701832DL},{0x5701832DL,0xEEB4983CL}},{{0x5701832DL,0x5701832DL},{0xEEB4983CL,0x5701832DL}}};
static uint64_t g_34 = 0x514227F44FB66C14LL;
static uint8_t g_69 = 0UL;
static uint64_t g_95 = 1UL;
static uint16_t g_117 = 0xF0D2L;
static uint32_t g_122 = 0xD895055DL;
static int64_t g_151 = 1L;
static int64_t g_162 = 0L;
static uint16_t g_164 = 0xEB15L;
static int16_t g_186 = 0L;
static int32_t g_187 = 0xAC86F730L;
static uint64_t g_206 = 0x7C9420149EDFFE6ELL;
static const union U2 g_217 = {18446744073709551611UL};
static int32_t g_230[5][3][5] = {{{(-1L),(-1L),(-1L),(-1L),(-1L)},{0xE378A0C2L,(-1L),0xE378A0C2L,(-1L),0xE378A0C2L},{(-1L),(-1L),(-1L),(-1L),(-1L)}},{{0xE378A0C2L,(-1L),0xE378A0C2L,(-1L),0xE378A0C2L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0xE378A0C2L,(-1L),0xE378A0C2L,(-1L),0xE378A0C2L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)},{0xE378A0C2L,(-1L),0xE378A0C2L,(-1L),0xE378A0C2L},{(-1L),(-1L),(-1L),(-1L),(-1L)}},{{0xE378A0C2L,(-1L),0xE378A0C2L,(-1L),0xE378A0C2L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0xE378A0C2L,(-1L),0xE378A0C2L,(-1L),0xE378A0C2L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)},{0xE378A0C2L,(-1L),0xE378A0C2L,(-1L),0xE378A0C2L},{(-1L),(-1L),(-1L),(-1L),(-1L)}}};
static int32_t g_236 = 7L;



static uint64_t  func_1(void);
static uint64_t  func_8(uint8_t  p_9, struct S0  p_10, union U4  p_11, int32_t  p_12, uint16_t  p_13);
static int8_t  func_23(uint32_t  p_24, struct S0  p_25, const struct S0  p_26, uint32_t  p_27);
static struct S0  func_28(uint64_t  p_29, int32_t  p_30);




static uint64_t  func_1(void)
{ 
    int8_t l_14 = 0xC6L;
    uint8_t l_131 = 0xA5L;
    int16_t l_154 = 0L;
    int32_t l_163[1][4][1];
    const uint32_t l_168 = 0x77B9E4BAL;
    const uint16_t l_185 = 8UL;
    struct S1 l_227[2][3][4] = {{{{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL},{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L},{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L},{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL}},{{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L},{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL},{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L},{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L}},{{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL},{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL},{0x9007L,-1L,5L,0xD898F860EB3D4A04LL},{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL}}},{{{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL},{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L},{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L},{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL}},{{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L},{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL},{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L},{0x9675L,0x37B3BEABL,0xE377ABB6E06CC3F7LL,1L}},{{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL},{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL},{0x9007L,-1L,5L,0xD898F860EB3D4A04LL},{7L,0L,0xB1EAEA306168A2A3LL,0xB260D4552DD0EBA8LL}}}};
    uint16_t l_233 = 0x6F59L;
    int32_t l_235 = 1L;
    uint32_t l_237 = 4294967292UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_163[i][j][k] = 0xD6026B9DL;
        }
    }
    for (g_3 = 2; (g_3 >= 0); g_3 -= 1)
    { 
        union U4 l_16 = {0x06L};
        int32_t l_123 = (-1L);
        int32_t l_142 = 0x6C064F7AL;
        uint64_t l_184 = 0x32F3F1EC4A5442DFLL;
        const int32_t l_188 = 0x422981FDL;
        int32_t l_205[4][5][2] = {{{0x3AC48BB8L,0x56E4D920L},{0x3AC48BB8L,6L},{0x3784C600L,0xA13A27DDL},{0x7851F52EL,0xA13A27DDL},{0x3784C600L,6L}},{{0x3AC48BB8L,0x56E4D920L},{0x3AC48BB8L,6L},{0x3784C600L,0xA13A27DDL},{0x7851F52EL,0xA13A27DDL},{0x3784C600L,6L}},{{0x3AC48BB8L,0x56E4D920L},{0x3AC48BB8L,6L},{0x3784C600L,0xA13A27DDL},{0x7851F52EL,0xA13A27DDL},{0x3784C600L,6L}},{{0x3AC48BB8L,0x56E4D920L},{0x3AC48BB8L,6L},{0x3784C600L,0xA13A27DDL},{0x7851F52EL,0xA13A27DDL},{0x3784C600L,6L}}};
        int i, j, k;
        l_123 = ((safe_div_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u(18446744073709551615UL, (func_8(l_14, g_15, l_16, g_15.f0, l_14) == l_16.f0))), l_16.f0)) <= g_2[0][2]);
        l_123 = ((g_69 && (safe_sub_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u(((~((l_14 , ((safe_lshift_func_uint8_t_u_s((l_131 = (l_16.f0 >= g_2[2][0])), g_34)) <= g_15.f1)) ^ 0xDD59E710L)) != l_14), l_14)) | 0x2BF0L), l_123))) , g_69);
        if (g_122)
            break;
        for (g_69 = 0; (g_69 <= 2); g_69 += 1)
        { 
            int32_t l_153 = 0xEE0ECED6L;
            int i, j;
            if ((g_2[g_69][g_69] <= (g_34 , (g_117 = (safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((l_123 <= (safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(0x922CL, g_117)), g_34))), 13)), g_33[0][1][0]))))))
            { 
                uint32_t l_152 = 0xEE2074A6L;
                l_154 |= (l_153 = ((-1L) < (((safe_add_func_uint64_t_u_u((l_142 = g_15.f0), (safe_sub_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(l_14, (safe_mod_func_int64_t_s_s(g_2[g_69][g_69], l_16.f0)))), g_151)), l_152)))) >= 0x6EL) && 0L)));
            }
            else
            { 
                struct S0 l_161 = {247UL,0x03CF1BE4320E1B1DLL};
                int32_t l_169 = 0L;
                l_163[0][1][0] = ((safe_mod_func_int32_t_s_s((((g_162 = (safe_sub_func_uint64_t_u_u((safe_sub_func_int16_t_s_s(l_131, 65533UL)), (l_142 = (l_161 , g_95))))) , g_33[0][1][1]) && g_2[g_69][g_69]), g_151)) , l_154);
                --g_164;
                l_169 = ((!l_168) < l_142);
            }
            l_153 = (safe_sub_func_int32_t_s_s(((safe_rshift_func_uint8_t_u_u((g_187 = (((g_15.f0++) > ((safe_div_func_int64_t_s_s((((((((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(((g_3 & (l_123 = (g_2[2][0] = (l_142 , g_151)))) >= ((safe_mul_func_int16_t_s_s(((1L < l_163[0][1][0]) , l_184), g_151)) | l_14)), g_117)), 13)) , l_16.f0) , l_153) ^ 0x98L) ^ 0x8BL) || 0x9CL) != l_185), l_153)) < l_154)) >= g_186)), l_188)) < 0xEBB4L), l_153));
            for (l_153 = 0; (l_153 < 10); l_153++)
            { 
                int32_t l_191 = (-4L);
                g_187 = l_191;
                g_206 |= ((g_34 = ((g_33[0][1][0] = (safe_div_func_int16_t_s_s(0x63BBL, 1UL))) , (safe_mod_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((((safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s((g_187 = 0x03842599L), ((safe_unary_minus_func_uint16_t_u((l_205[1][0][1] = ((safe_div_func_int64_t_s_s(l_123, g_3)) , g_164)))) != l_153))), l_184)) <= g_2[g_69][g_69]) , g_122), 1)), 8L)))) || l_188);
                return l_14;
            }
        }
    }
    if (((safe_mul_func_int8_t_s_s((((((0xA9A96AD4L <= ((safe_rshift_func_uint8_t_u_u(0xD8L, (safe_mod_func_uint32_t_u_u((safe_div_func_uint64_t_u_u((g_122 | (safe_rshift_func_uint8_t_u_u((g_217 , l_14), 1))), l_154)), l_168)))) , 0xB5CC303BL)) < l_168) <= g_206) ^ (-7L)) != g_206), 0x18L)) , l_131))
    { 
        int32_t l_222 = 0xD3118DE8L;
        int32_t l_231 = (-4L);
        int8_t l_232 = 2L;
        g_187 |= (((((l_163[0][1][0] = (((((g_3 = (-1L)) >= (safe_sub_func_uint8_t_u_u(((g_15.f0 , (--g_164)) >= ((safe_add_func_int32_t_s_s((l_227[1][2][1] , ((safe_lshift_func_int8_t_s_u(((l_222 = ((g_230[1][2][3] = g_95) , g_33[0][0][1])) && l_231), 0)) > l_227[1][2][1].f2)), 0xF675B375L)) == g_217.f0)), g_217.f1))) == 0xB5L) | l_227[1][2][1].f1) && g_217.f2)) , l_232) >= l_14) >= l_233) < g_33[0][1][0]);
    }
    else
    { 
        uint32_t l_234 = 0x4C63FC51L;
        g_230[1][2][3] = (l_234 = g_230[1][2][3]);
        return g_230[1][1][4];
    }
    l_237++;
    return l_163[0][0][0];
}



static uint64_t  func_8(uint8_t  p_9, struct S0  p_10, union U4  p_11, int32_t  p_12, uint16_t  p_13)
{ 
    int32_t l_96 = 0L;
    for (p_11.f1 = (-13); (p_11.f1 < 18); p_11.f1 = safe_add_func_uint64_t_u_u(p_11.f1, 2))
    { 
        uint32_t l_113 = 0x97EF0591L;
        int8_t l_115 = (-4L);
        for (p_9 = 0; (p_9 <= 34); p_9 = safe_add_func_int64_t_s_s(p_9, 8))
        { 
            uint32_t l_116[3];
            int i;
            for (i = 0; i < 3; i++)
                l_116[i] = 0UL;
            for (p_13 = 26; (p_13 < 28); p_13 = safe_add_func_uint8_t_u_u(p_13, 4))
            { 
                int32_t l_114 = 0L;
                p_12 = ((func_23((0xAE5D5EC7L || g_3), ((p_10.f1 , func_28((((g_34 |= ((g_33[0][1][0] |= (safe_sub_func_uint16_t_u_u(((p_9 < g_3) & g_2[2][2]), p_13))) , g_33[0][0][0])) != p_9) , p_11.f1), g_2[1][1])) , g_15), p_10, p_10.f0) > 0x73L) || l_96);
                g_117 = (safe_mod_func_int32_t_s_s((!(safe_sub_func_int64_t_s_s(g_3, (safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(0x34E2L, (+(safe_add_func_int32_t_s_s((l_116[2] = (safe_add_func_int32_t_s_s((safe_div_func_uint64_t_u_u(((((l_114 |= l_113) & 0xFB8B7E04BE07DECCLL) ^ g_95) | 0x18CA9A6AE6C26CF9LL), l_115)), g_33[0][1][0]))), l_115))))), g_34))))), p_12));
            }
        }
        p_12 = (7UL && (((0x521466050866D820LL > (safe_mod_func_uint16_t_u_u((g_122 |= (safe_lshift_func_uint8_t_u_u(((p_12 && ((l_96 ^ g_117) , p_12)) <= 9L), 1))), l_113))) != p_10.f1) , 0x8BL));
    }
    return l_96;
}



static int8_t  func_23(uint32_t  p_24, struct S0  p_25, const struct S0  p_26, uint32_t  p_27)
{ 
    int32_t l_82 = 0L;
    int32_t l_83 = 0x287B8352L;
    uint32_t l_94 = 6UL;
    l_83 = (safe_div_func_int64_t_s_s(4L, ((safe_sub_func_uint32_t_u_u(0xE09FA00AL, (safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s(p_27, ((safe_lshift_func_int16_t_s_s(((~(g_15.f1 <= 9L)) | l_82), l_82)) & p_26.f1))), (-5L))))) ^ 1UL)));
    g_95 = (safe_lshift_func_int16_t_s_u((safe_div_func_uint8_t_u_u(((((p_26.f1 && (g_2[2][2] == g_33[0][1][0])) == (safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_uint32_t_u_u(l_83, l_83)), l_94)), 8UL))) < p_25.f0) ^ 0x22L), g_15.f0)), g_3));
    l_83 = (-1L);
    return g_2[0][2];
}



static struct S0  func_28(uint64_t  p_29, int32_t  p_30)
{ 
    uint8_t l_55 = 0x68L;
    int32_t l_56[2][5] = {{1L,0x326D35DFL,1L,1L,0x326D35DFL},{0x326D35DFL,1L,1L,0x326D35DFL,1L}};
    union U4 l_59 = {0xA4L};
    uint32_t l_68 = 0UL;
    int32_t l_70 = (-1L);
    int i, j;
    l_56[1][0] |= (safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(0x188BL, (safe_rshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s((p_30 ^ ((l_55 = (safe_mod_func_uint64_t_u_u(((~(safe_mul_func_uint16_t_u_u((~0x84L), (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s(g_3, g_33[1][0][1])), 2))))) != 0x7EE8C4B0538FD232LL), g_15.f1))) < 0xDBFD33F116E8CFB9LL)), 65535UL)), 4)))), g_15.f1)), p_29));
    g_69 = ((safe_div_func_uint64_t_u_u((l_59 , ((l_56[0][1] = (((+(+(l_56[1][2] & (safe_sub_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u(0x16L, (safe_rshift_func_int8_t_s_s(0xF1L, 1)))) >= p_29), l_59.f0))))) <= l_68) < g_15.f0)) != l_55)), p_30)) & l_68);
    l_70 ^= l_56[0][1];
    return g_15;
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
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_15.f0, "g_15.f0", print_hash_value);
    transparent_crc(g_15.f1, "g_15.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_33[i][j][k], "g_33[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_217.f0, "g_217.f0", print_hash_value);
    transparent_crc(g_217.f1, "g_217.f1", print_hash_value);
    transparent_crc(g_217.f2, "g_217.f2", print_hash_value);
    transparent_crc(g_217.f3, "g_217.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_230[i][j][k], "g_230[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_236, "g_236", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
