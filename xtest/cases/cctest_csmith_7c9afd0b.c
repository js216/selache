// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7c9afd0b.c --- cctest case csmith_7c9afd0b (csmith seed 2090532107)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfc371fe8 */
/* @exp_ticks 0x13d4 */
/* @sim_err 2956 */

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

// Options:   -s 2090532107 -o /tmp/csmith_gen_bz7cfx46/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint64_t  f0;
   uint32_t  f1;
   uint32_t  f2;
   volatile uint64_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint16_t  f0;
   int16_t  f1;
   volatile uint64_t  f2;
   uint32_t  f3;
   uint64_t  f4;
   volatile struct S0  f5;
};
#pragma pack(pop)

union U2 {
   int32_t  f0;
   int32_t  f1;
};

union U3 {
   volatile uint64_t  f0;
};

union U4 {
   struct S1  f0;
   uint8_t  f1;
};


static volatile int32_t g_2 = 0L;
static int32_t g_3 = 0xD4DFBD6CL;
static int64_t g_28 = 0xED162C5D177CCE45LL;
static int32_t g_29 = 0xAAFBEBF0L;
static const struct S1 g_70 = {0x3B64L,1L,0x6A90D2634D7F4843LL,1UL,9UL,{1UL,8UL,1UL,0xD0CE47CEE57CEC44LL,9UL}};
static int8_t g_83 = 0x11L;
static uint32_t g_92 = 0x27223651L;
static volatile union U4 g_124 = {{0xE426L,-1L,0x9486933D78BCCA94LL,0xFBA1F43BL,18446744073709551615UL,{0x2916D73FB01E7103LL,0x2EA94D18L,0xF38EC915L,1UL,0x9291112FL}}};
static int16_t g_131 = 0x7770L;
static uint16_t g_132 = 0xCE23L;
static volatile union U3 g_152 = {0xB34D1E50D5DEC9E9LL};
static union U2 g_182 = {0xB0378A54L};
static int16_t g_183[5] = {1L,1L,1L,1L,1L};
static int64_t g_192[5] = {0x2E4834083B505883LL,0x2E4834083B505883LL,0x2E4834083B505883LL,0x2E4834083B505883LL,0x2E4834083B505883LL};
static uint16_t g_220 = 65535UL;
static union U3 g_237 = {18446744073709551611UL};
static uint32_t g_247 = 1UL;
static int32_t g_268 = 6L;
static int16_t g_277[2][5] = {{0xEB63L,(-2L),0x1F91L,0x1F91L,(-2L)},{0xEB63L,(-2L),0x1F91L,0x1F91L,(-2L)}};
static union U3 g_280 = {0x9AC75BEA6F736BA9LL};
static volatile struct S0 g_285[4] = {{0xB2F87FCB53B084D9LL,4294967286UL,0UL,18446744073709551615UL,0xCE74E1F0L},{0xB2F87FCB53B084D9LL,4294967286UL,0UL,18446744073709551615UL,0xCE74E1F0L},{0xB2F87FCB53B084D9LL,4294967286UL,0UL,18446744073709551615UL,0xCE74E1F0L},{0xB2F87FCB53B084D9LL,4294967286UL,0UL,18446744073709551615UL,0xCE74E1F0L}};
static int32_t g_306 = 0L;
static struct S0 g_327 = {0x16D3F465C63001B2LL,0x695C4B01L,0UL,0x47CF242F41EC3F80LL,0xF65F4415L};
static volatile union U3 g_350[5][4] = {{{0x9F1C9D62E5D08624LL},{0x9F1C9D62E5D08624LL},{0x09CD27E3E0D2D216LL},{18446744073709551615UL}},{{0xCD995C905C7877F7LL},{0x741A30BC3B02411FLL},{0xCD995C905C7877F7LL},{0x09CD27E3E0D2D216LL}},{{0xCD995C905C7877F7LL},{0x09CD27E3E0D2D216LL},{0x09CD27E3E0D2D216LL},{0xCD995C905C7877F7LL}},{{0x9F1C9D62E5D08624LL},{0x09CD27E3E0D2D216LL},{18446744073709551615UL},{0x09CD27E3E0D2D216LL}},{{0x09CD27E3E0D2D216LL},{0x741A30BC3B02411FLL},{18446744073709551615UL},{18446744073709551615UL}}};
static int8_t g_355[2] = {0L,0L};
static uint16_t g_360 = 0x2EFAL;



static int32_t  func_1(void);
static union U3  func_12(int64_t  p_13, union U2  p_14, uint8_t  p_15);
static uint32_t  func_18(uint8_t  p_19, const uint64_t  p_20, uint16_t  p_21, int16_t  p_22, int32_t  p_23);
static uint8_t  func_24(int32_t  p_25);




static int32_t  func_1(void)
{ 
    uint16_t l_27 = 65533UL;
    int32_t l_307[3];
    uint16_t l_310[2];
    int8_t l_349 = 0x31L;
    uint16_t l_365 = 0x39C3L;
    int i;
    for (i = 0; i < 3; i++)
        l_307[i] = 0xB03E0484L;
    for (i = 0; i < 2; i++)
        l_310[i] = 1UL;
    for (g_3 = 0; (g_3 < (-19)); g_3--)
    { 
        int8_t l_178[1];
        uint32_t l_294 = 0x57B5D56EL;
        int32_t l_329[5][2] = {{4L,4L},{4L,4L},{4L,4L},{4L,4L},{4L,4L}};
        union U2 l_338 = {0L};
        uint32_t l_361 = 0x0AD2AFDEL;
        int i, j;
        for (i = 0; i < 1; i++)
            l_178[i] = 0x61L;
        if (((safe_mul_func_int8_t_s_s((0x2D0DA0BDL || 0xF7CD95DAL), (safe_lshift_func_uint8_t_u_u(((((safe_div_func_int8_t_s_s((func_12((safe_add_func_uint32_t_u_u(func_18(func_24((g_29 ^= (g_28 |= (+l_27)))), l_27, g_70.f3, l_178[0], l_178[0]), 0x7F47EB60L)), g_182, l_27) , 0L), 247UL)) && l_27) > l_294) && 0x9FF1L), l_178[0])))) || l_27))
        { 
            int16_t l_295 = (-6L);
            int32_t l_309 = (-1L);
            int32_t l_344 = 0x79413A5FL;
            if ((((l_295 && (safe_lshift_func_int16_t_s_u(l_27, g_124.f0.f5.f4))) ^ (safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((-1L), g_306)) < l_27), l_27)), l_178[0])), g_277[1][4]))) < g_277[1][1]))
            { 
                int16_t l_308[3];
                int32_t l_328 = 0x925A3130L;
                int i;
                for (i = 0; i < 3; i++)
                    l_308[i] = 0xBDF2L;
                --l_310[0];
                l_328 ^= (safe_add_func_uint32_t_u_u(g_277[1][4], ((g_220 ^= ((safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u((((safe_add_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s(((g_327 , (l_308[2] == (g_237.f0 , l_307[1]))) && 0xEDL), g_327.f0)) != g_306) , g_70.f4), g_327.f1)), 4)), g_83)) & 1L) < l_307[1]), l_309)), 0x78D2L)) && 0x14L)) , g_124.f0.f5.f0)));
                return l_178[0];
            }
            else
            { 
                l_329[2][1] |= (-1L);
                if (l_178[0])
                    break;
            }
            if ((safe_lshift_func_uint8_t_u_u(l_310[0], 5)))
            { 
                int64_t l_333 = 0x2E5B3381A5F3E66DLL;
                int32_t l_343 = 0x650090C6L;
                l_309 = ((l_333 = (((((l_309 == (+(g_83 & (g_327.f0 , ((g_182.f1 = g_192[3]) <= g_124.f0.f2))))) < 0xAB30EF95L) || l_309) <= l_27) , (-2L))) & 0x40L);
                g_29 = (safe_lshift_func_uint16_t_u_u(0x5B9DL, 6));
                l_344 ^= ((--g_132) == ((l_338 , g_285[1].f4) | (safe_div_func_uint8_t_u_u((0x35D84F5E1E51E503LL && (safe_add_func_uint32_t_u_u(((l_343 = g_70.f4) && (-8L)), g_3))), l_309))));
            }
            else
            { 
                l_329[2][1] = (safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(l_349, 12)) , ((g_350[2][0] , (safe_lshift_func_uint8_t_u_u((65531UL && l_309), l_344))) | 3L)), g_327.f4));
            }
            l_309 = ((((safe_mul_func_int64_t_s_s(3L, ((func_12(g_355[1], g_182, (g_360 &= (safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(g_350[2][0].f0, l_344)), g_29)))) , 0x600EL) <= g_327.f1))) > g_3) < l_310[0]) | l_310[1]);
        }
        else
        { 
            if (l_361)
                break;
            l_329[1][0] = l_307[0];
        }
        g_182.f1 |= l_349;
        l_329[2][1] = (safe_mul_func_uint8_t_u_u(0xD7L, (((-1L) | ((l_349 || (+l_329[1][1])) || l_338.f1)) & 0x79L)));
    }
    ++l_365;
    return g_285[1].f0;
}



static union U3  func_12(int64_t  p_13, union U2  p_14, uint8_t  p_15)
{ 
    uint16_t l_191 = 0x2637L;
    int32_t l_210 = 4L;
    volatile int64_t l_214 = 0xDF5B9D5BC0B0C837LL;
    int32_t l_219 = 0x9B22F94FL;
    int32_t l_248 = 0x642ACEB6L;
lbl_284:
    p_14.f1 ^= 0L;
lbl_249:
    for (g_182.f0 = 4; (g_182.f0 >= 0); g_182.f0 -= 1)
    { 
        int32_t l_193 = 0x6F0C3C4AL;
        int32_t l_194 = 0xCA6CF425L;
        int i;
        if ((l_194 ^= ((g_124.f0.f5 , g_183[g_182.f0]) > ((safe_div_func_uint8_t_u_u((l_193 |= (safe_unary_minus_func_int64_t_s((g_83 | ((g_192[1] = (safe_sub_func_uint64_t_u_u(g_183[g_182.f0], l_191))) == g_83))))), 0x73L)) < 0xCAL))))
        { 
            uint8_t l_211 = 0x7EL;
            int32_t l_218[3];
            int i;
            for (i = 0; i < 3; i++)
                l_218[i] = (-5L);
            g_29 |= (+(g_131 = (g_183[g_182.f0] = (g_124.f0.f5.f4 && l_191))));
            g_29 ^= ((l_211 = ((safe_lshift_func_uint16_t_u_s((((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(p_15, 15)), (l_194 = (safe_add_func_uint8_t_u_u((l_210 = (0x95L ^ ((((0x8F6B651CL | (safe_rshift_func_int16_t_s_u(0L, g_183[g_182.f0]))) , p_15) >= l_210) >= 1UL))), l_194))))), g_92)), 1L)) | g_70.f1) > g_192[3]), 3)) ^ 0L)) & g_124.f1);
            for (g_83 = (-30); (g_83 >= (-21)); g_83 = safe_add_func_uint64_t_u_u(g_83, 8))
            { 
                int32_t l_215 = 0xD2CDE1B8L;
                int32_t l_216 = 0L;
                int32_t l_217 = 0x573CADF0L;
                l_214 = g_70.f5.f0;
                g_220--;
            }
        }
        else
        { 
            const uint32_t l_223 = 0xB4FA6D5EL;
            if (l_223)
                break;
            if ((p_14.f1 = (safe_lshift_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u((+(safe_div_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_s(0xA4L, 1)) >= (~g_124.f0.f5.f2)) , p_15), (safe_mul_func_uint8_t_u_u((~(-6L)), 9L))))), l_193)) , g_124.f0.f2) < g_182.f1), 6))))
            { 
                return g_237;
            }
            else
            { 
                uint32_t l_238[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_238[i] = 4UL;
                p_14.f1 ^= l_238[4];
                if (l_223)
                    break;
                return g_152;
            }
        }
    }
    if (((l_248 |= ((safe_rshift_func_uint8_t_u_s((g_70.f4 < (((((safe_mul_func_int8_t_s_s(l_219, ((((safe_mul_func_int8_t_s_s((-1L), (((safe_add_func_uint32_t_u_u(((g_247 = (l_210 = l_191)) == 3UL), l_219)) || 0L) == l_219))) < p_14.f1) < l_191) , l_214))) > l_191) , l_214) >= l_219) && (-8L))), 2)) != p_13)) & l_219))
    { 
        uint32_t l_252 = 0x386E976AL;
        int32_t l_276 = 0x12BF3FEFL;
        int32_t l_278 = 0x36340522L;
        if (g_92)
            goto lbl_249;
        if (p_15)
        { 
            int32_t l_259 = (-6L);
            union U2 l_271[3][2] = {{{6L},{-8L}},{{6L},{6L}},{{-8L},{6L}}};
            int i, j;
lbl_279:
            l_210 = (safe_sub_func_int16_t_s_s(((l_252 < ((safe_div_func_int32_t_s_s((p_15 > p_15), (safe_mod_func_int32_t_s_s(((safe_mul_func_int8_t_s_s((((l_259 && 0x583CFF5BL) & g_124.f0.f5.f1) == p_13), g_132)) , l_252), 2L)))) >= 0x09L)) && p_14.f0), g_29));
            g_2 = (safe_mod_func_int32_t_s_s((safe_mod_func_int8_t_s_s(((g_277[1][4] = (((safe_rshift_func_int8_t_s_s(((safe_div_func_int64_t_s_s(((g_268 ^= 0x634F4FC1ADAE8A34LL) < (safe_sub_func_uint32_t_u_u((l_276 |= ((l_271[2][1] , ((safe_sub_func_int64_t_s_s(((safe_sub_func_uint16_t_u_u(((((g_124.f0 , (p_14.f0 >= g_220)) & l_271[2][1].f0) && l_252) == l_248), 0x6C6BL)) != 0x4124C9F92E4C4278LL), 0x3FFD4BF9C39E361ALL)) > p_15)) != 18446744073709551615UL)), p_14.f0))), 0xB5C9B7392876FB9FLL)) >= 0xC1L), g_183[2])) & p_13) > g_192[0])) || p_13), l_278)), g_70.f1));
            if (g_182.f0)
                goto lbl_279;
        }
        else
        { 
            return g_280;
        }
    }
    else
    { 
        int16_t l_283 = 0xA1A7L;
        if (((l_283 == ((g_182.f0 ^ (p_14.f1 || ((l_283 , 7UL) >= 0L))) <= p_15)) >= l_283))
        { 
            if (g_83)
                goto lbl_284;
        }
        else
        { 
            int32_t l_290 = (-4L);
            p_14.f1 = ((g_285[1] , (safe_add_func_int16_t_s_s(((safe_mod_func_int16_t_s_s((g_268 != (l_210 && g_2)), l_219)) , l_290), 0xCA5AL))) ^ p_13);
        }
        for (g_182.f1 = 0; (g_182.f1 >= (-17)); g_182.f1--)
        { 
            uint64_t l_293 = 18446744073709551606UL;
            if (l_293)
                break;
        }
    }
    return g_152;
}



static uint32_t  func_18(uint8_t  p_19, const uint64_t  p_20, uint16_t  p_21, int16_t  p_22, int32_t  p_23)
{ 
    for (p_22 = 0; (p_22 < (-12)); p_22--)
    { 
        uint32_t l_181 = 6UL;
        p_23 = g_70.f2;
        if (g_70.f0)
            continue;
        p_23 = (l_181 = p_21);
    }
    return p_23;
}



static uint8_t  func_24(int32_t  p_25)
{ 
    int8_t l_34 = 1L;
    int8_t l_44 = 0x30L;
    int32_t l_45 = (-1L);
    int32_t l_46 = 0x745D07A0L;
    uint32_t l_47 = 18446744073709551615UL;
    int32_t l_87 = 0xA1846242L;
    if ((g_29 = ((safe_mul_func_uint8_t_u_u((g_3 == ((safe_rshift_func_int8_t_s_u(l_34, ((~((safe_div_func_uint8_t_u_u((l_46 = (l_45 = ((safe_mod_func_int32_t_s_s(g_29, (safe_lshift_func_int16_t_s_s(((((safe_mul_func_int16_t_s_s(l_44, 1L)) && 4294967295UL) > g_28) & 1UL), l_44)))) || g_28))), l_47)) ^ p_25)) >= 2L))) & 0x663439FCB6EA4182LL)), 1L)) ^ g_2)))
    { 
        int32_t l_48 = 0x387DD7D5L;
        int32_t l_49 = 1L;
        int32_t l_50 = 1L;
        int32_t l_51 = 0x6BCE8D55L;
        int32_t l_52 = 0x71837DEFL;
        int32_t l_53 = 0xFC518F82L;
        int32_t l_54 = 1L;
        int32_t l_55 = 0x3F0D2296L;
        int32_t l_56 = 0x6A093958L;
        uint64_t l_57 = 1UL;
        union U2 l_105[2] = {{0x93687EAFL},{0x93687EAFL}};
        int i;
        ++l_57;
        for (l_47 = 0; (l_47 >= 3); l_47++)
        { 
            int32_t l_71 = 0xFE6C8CEEL;
            int32_t l_89[1];
            int32_t l_127 = 0x917A8246L;
            int i;
            for (i = 0; i < 1; i++)
                l_89[i] = 0x3C14B3F5L;
            l_45 = ((((((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(((((safe_sub_func_int8_t_s_s(0x56L, (g_29 >= 4L))) , g_70) , l_71) && g_70.f5.f0), g_3)) & g_70.f4), p_25)), l_71)) > g_70.f3) ^ p_25) & l_71) != 0x9C297E1152F54C42LL) & g_70.f1);
            if ((safe_unary_minus_func_uint64_t_u((((safe_unary_minus_func_uint64_t_u((safe_div_func_int64_t_s_s((((p_25 > (l_50 = ((safe_lshift_func_int16_t_s_s((safe_div_func_uint16_t_u_u((6UL || ((((g_70.f5.f1 ^ ((l_71 == 0x7C16L) == (-1L))) & g_70.f0) < g_3) >= p_25)), 7L)), 12)) && g_70.f5.f0))) & l_49) > g_70.f1), p_25)))) < 0x92859F9615ECCFF8LL) | g_70.f4))))
            { 
                const int16_t l_88 = 0x953CL;
                int32_t l_90 = 3L;
                int32_t l_91 = 2L;
                l_89[0] = ((+(((((((((safe_mul_func_int16_t_s_s((g_83 = l_45), (((g_70.f5.f4 == (~1UL)) >= (safe_sub_func_int8_t_s_s((g_70.f4 != g_29), l_87))) == l_88))) && l_88) | l_49) != g_3) || 0x53L) , g_83) & g_3) && 5L) == p_25)) , g_70.f4);
                --g_92;
                if (g_92)
                    continue;
            }
            else
            { 
                int64_t l_106 = 0x01B320E232A7A6E0LL;
                int32_t l_107[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_107[i] = 0x2579A822L;
                l_107[2] = ((safe_lshift_func_int8_t_s_s((((((((safe_mod_func_uint32_t_u_u(((safe_sub_func_uint16_t_u_u((g_70.f4 , l_44), (((safe_mod_func_int64_t_s_s((l_106 = (l_105[0] , (l_51 ^= 0x135D3F9A7C9710A7LL))), 0x04FC86A5B6CEA374LL)) || g_83) == l_71))) != 0L), 4UL)) != p_25) || p_25) >= 9L) > 1UL) < g_70.f5.f1) , p_25), l_48)) == g_92);
            }
            if ((g_70.f5 , p_25))
            { 
                int8_t l_128 = 0x55L;
                int32_t l_129 = (-1L);
                int32_t l_130 = 0xE7FF35BAL;
                g_29 = ((1L >= (safe_div_func_int32_t_s_s(g_70.f5.f1, (safe_sub_func_int16_t_s_s((safe_div_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s(((l_89[0] ^= 0x7A3E983FL) || p_25), l_71)), 0x24D4209ED79FF3D1LL)), p_25))))) != 3UL);
                g_29 = (safe_lshift_func_int8_t_s_s((l_129 = (safe_div_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s(((((g_124 , (safe_div_func_uint16_t_u_u((l_130 = ((g_132++) == (safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(0xC1L, (g_124.f0.f5.f0 != 18446744073709551611UL))), 0x6FL)), p_25)))), 0x53A5L))) ^ 0x1C9B562EL) > g_29) , (-1L)), l_128)) | 1L), 0x086F9374BA5FEA88LL)), p_25))), l_105[0].f1));
            }
            else
            { 
                l_45 |= (safe_lshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(((safe_div_func_uint64_t_u_u(g_124.f0.f1, (((safe_unary_minus_func_int16_t_s((((l_47 ^ g_83) || p_25) ^ l_105[0].f1))) <= p_25) && 0x36L))) , g_124.f0.f4), g_83)), g_70.f0)), l_89[0]));
                if (l_127)
                    break;
            }
        }
    }
    else
    { 
        uint64_t l_161 = 0xA0232F7DB7756587LL;
        int32_t l_164 = 0xFABF27EFL;
        g_29 |= (safe_lshift_func_uint8_t_u_s(((g_152 , (safe_mod_func_int32_t_s_s((safe_add_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(p_25, 0L)) != (safe_sub_func_int16_t_s_s(l_161, p_25))), l_46)), 0x3FDB3D75L))) ^ p_25), 6));
        for (g_92 = (-30); (g_92 <= 29); g_92++)
        { 
            uint32_t l_177[3][3][5] = {{{0xAC12866AL,0xAC12866AL,4294967289UL,4294967290UL,0xAB493279L},{1UL,0xAB493279L,4294967291UL,4294967291UL,0xAB493279L},{0xAB493279L,0xDF55D202L,1UL,0xAB493279L,4294967291UL}},{{4294967290UL,0xAB493279L,4294967289UL,0xAB493279L,4294967290UL},{1UL,0xAC12866AL,0xDF55D202L,4294967291UL,0xAC12866AL},{4294967290UL,0xDF55D202L,0xDF55D202L,4294967290UL,4294967291UL}},{{0xAB493279L,4294967290UL,4294967289UL,0xAC12866AL,0xAC12866AL},{1UL,4294967290UL,1UL,4294967291UL,4294967290UL},{0xAC12866AL,0xDF55D202L,4294967291UL,0xAC12866AL,4294967291UL}}};
            int i, j, k;
            g_2 = (l_164 = 0x0B6653C3L);
            if (((-8L) <= (safe_rshift_func_uint16_t_u_u(((safe_unary_minus_func_uint64_t_u((+(((safe_div_func_int64_t_s_s((0x04275F2EL & ((safe_sub_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(l_177[1][0][3], (-1L))) > 0x9F9EL), g_70.f3)), p_25)) <= 0x685524DCE9756814LL)), g_124.f0.f0)) > p_25) | p_25)))) && p_25), l_177[1][1][3]))))
            { 
                l_164 = g_70.f5.f3;
            }
            else
            { 
                return g_3;
            }
        }
    }
    l_46 &= (g_29 = p_25);
    return l_44;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_70.f0, "g_70.f0", print_hash_value);
    transparent_crc(g_70.f1, "g_70.f1", print_hash_value);
    transparent_crc(g_70.f2, "g_70.f2", print_hash_value);
    transparent_crc(g_70.f3, "g_70.f3", print_hash_value);
    transparent_crc(g_70.f4, "g_70.f4", print_hash_value);
    transparent_crc(g_70.f5.f0, "g_70.f5.f0", print_hash_value);
    transparent_crc(g_70.f5.f1, "g_70.f5.f1", print_hash_value);
    transparent_crc(g_70.f5.f2, "g_70.f5.f2", print_hash_value);
    transparent_crc(g_70.f5.f3, "g_70.f5.f3", print_hash_value);
    transparent_crc(g_70.f5.f4, "g_70.f5.f4", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_124.f0.f0, "g_124.f0.f0", print_hash_value);
    transparent_crc(g_124.f0.f1, "g_124.f0.f1", print_hash_value);
    transparent_crc(g_124.f0.f2, "g_124.f0.f2", print_hash_value);
    transparent_crc(g_124.f0.f3, "g_124.f0.f3", print_hash_value);
    transparent_crc(g_124.f0.f4, "g_124.f0.f4", print_hash_value);
    transparent_crc(g_124.f0.f5.f0, "g_124.f0.f5.f0", print_hash_value);
    transparent_crc(g_124.f0.f5.f1, "g_124.f0.f5.f1", print_hash_value);
    transparent_crc(g_124.f0.f5.f2, "g_124.f0.f5.f2", print_hash_value);
    transparent_crc(g_124.f0.f5.f3, "g_124.f0.f5.f3", print_hash_value);
    transparent_crc(g_124.f0.f5.f4, "g_124.f0.f5.f4", print_hash_value);
    transparent_crc(g_124.f1, "g_124.f1", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_152.f0, "g_152.f0", print_hash_value);
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_182.f1, "g_182.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_183[i], "g_183[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_192[i], "g_192[i]", print_hash_value);

    }
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_237.f0, "g_237.f0", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_268, "g_268", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_277[i][j], "g_277[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_280.f0, "g_280.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_285[i].f0, "g_285[i].f0", print_hash_value);
        transparent_crc(g_285[i].f1, "g_285[i].f1", print_hash_value);
        transparent_crc(g_285[i].f2, "g_285[i].f2", print_hash_value);
        transparent_crc(g_285[i].f3, "g_285[i].f3", print_hash_value);
        transparent_crc(g_285[i].f4, "g_285[i].f4", print_hash_value);

    }
    transparent_crc(g_306, "g_306", print_hash_value);
    transparent_crc(g_327.f0, "g_327.f0", print_hash_value);
    transparent_crc(g_327.f1, "g_327.f1", print_hash_value);
    transparent_crc(g_327.f2, "g_327.f2", print_hash_value);
    transparent_crc(g_327.f3, "g_327.f3", print_hash_value);
    transparent_crc(g_327.f4, "g_327.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_350[i][j].f0, "g_350[i][j].f0", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_355[i], "g_355[i]", print_hash_value);

    }
    transparent_crc(g_360, "g_360", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
