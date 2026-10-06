// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_90a91a2d.c --- cctest case csmith_90a91a2d (csmith seed 2427001389)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd48c70ff */
/* @exp_ticks 0xd71 */
/* @sim_err 9.57 */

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

// Options:   -s 2427001389 -o /tmp/csmith_gen_yfoy5yil/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
   int32_t  f1;
};
#pragma pack(pop)

struct S1 {
   uint32_t  f0;
   int16_t  f1;
   int32_t  f2;
};

struct S2 {
   uint16_t  f0;
   const uint32_t  f1;
   uint32_t  f2;
};

struct S3 {
   int32_t  f0;
   struct S2  f1;
};

union U5 {
   int32_t  f0;
};


static struct S2 g_15 = {0x1AA0L,0xECB302AFL,1UL};
static struct S0 g_53 = {6UL,7L};
static uint16_t g_58[2] = {0x1771L,0x1771L};
static int32_t g_71 = 1L;
static struct S1 g_76 = {0UL,-1L,0x05910508L};
static union U5 g_105 = {0x668DAB47L};
static uint32_t g_117 = 18446744073709551615UL;
static int8_t g_125 = 0xFCL;
static uint32_t g_136 = 1UL;
static uint64_t g_144 = 0x1B9F05F92870E6F0LL;



static uint32_t  func_1(void);
static int32_t  func_9(struct S2  p_10, struct S3  p_11, union U5  p_12, const int16_t  p_13, uint16_t  p_14);
static struct S3  func_16(int32_t  p_17, int16_t  p_18, int8_t  p_19);
static int16_t  func_24(int64_t  p_25);




static uint32_t  func_1(void)
{ 
    const uint16_t l_4 = 0UL;
    uint32_t l_30[2];
    int32_t l_123[2];
    int32_t l_147 = (-2L);
    int i;
    for (i = 0; i < 2; i++)
        l_30[i] = 0x14186E14L;
    for (i = 0; i < 2; i++)
        l_123[i] = 1L;
    if ((safe_mul_func_int8_t_s_s(l_4, ((safe_lshift_func_int8_t_s_s((safe_div_func_uint16_t_u_u((((func_9(g_15, func_16((safe_add_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u(g_15.f2, func_24(((l_30[0] = (safe_sub_func_uint8_t_u_u((safe_add_func_int8_t_s_s(g_15.f2, g_15.f0)), l_4))) , g_15.f1)))) , l_30[1]), g_15.f1)), g_15.f1, g_53.f0), g_105, g_15.f1, g_15.f0) | 0x855C5D77L) | l_4) > g_15.f1), l_4)), g_117)) >= l_4))))
    { 
        uint8_t l_122 = 255UL;
        uint8_t l_124 = 0x9CL;
        struct S0 l_133 = {18446744073709551606UL,0x3B3E5AADL};
        uint32_t l_146[4][3][1] = {{{0x1206B3A0L},{0x1206B3A0L},{0xB459AD7AL}},{{4294967295UL},{0xB459AD7AL},{0x1206B3A0L}},{{0x1206B3A0L},{0xB459AD7AL},{4294967295UL}},{{0xB459AD7AL},{0x1206B3A0L},{0x1206B3A0L}}};
        uint32_t l_150 = 0xF9146069L;
        int i, j, k;
        for (g_76.f1 = (-21); (g_76.f1 != (-24)); --g_76.f1)
        { 
            struct S0 l_134 = {9UL,1L};
            uint16_t l_135 = 0xB8F8L;
            uint32_t l_143 = 4294967295UL;
            int32_t l_145 = (-1L);
            g_105.f0 = ((safe_add_func_uint64_t_u_u(g_105.f0, (l_123[1] ^= (((((((1L || (l_122 >= 8UL)) | 0L) > g_76.f0) | g_117) == g_15.f0) >= l_122) < g_15.f2)))) <= l_124);
            for (g_71 = 0; (g_71 <= 1); g_71 += 1)
            { 
                int i;
                if (l_30[g_71])
                    break;
                l_123[g_71] = ((0xE4L & (g_125 = g_58[0])) && (func_16(((-8L) <= (!(safe_mul_func_int8_t_s_s((g_125 &= ((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((l_122 ^ (-2L)), 6)), l_30[g_71])) , l_122)), 246UL)))), g_15.f2, g_15.f0) , g_76.f1));
                l_134 = l_133;
            }
            if (l_135)
            { 
                ++g_136;
                l_147 ^= (((safe_div_func_int64_t_s_s(0x292B5330BC39A618LL, g_76.f0)) , ((((safe_sub_func_uint32_t_u_u((l_123[0] = (g_105.f0 && (g_144 = (0UL | l_143)))), l_145)) || g_53.f0) , g_58[0]) <= l_134.f1)) < l_146[1][2][0]);
            }
            else
            { 
                uint16_t l_151 = 65534UL;
                int32_t l_154 = 0x6DFF3C42L;
                int32_t l_155 = 0x04166F29L;
                if (g_15.f0)
                    break;
                l_155 &= (safe_add_func_int8_t_s_s(l_150, (l_151 || ((0x5CC4140F939D135ALL == (l_133.f1 = (safe_mul_func_uint8_t_u_u((l_30[0] , l_154), 2UL)))) >= l_154))));
            }
        }
        l_133 = g_53;
    }
    else
    { 
        g_105.f0 = l_123[1];
    }
    return l_123[1];
}



static int32_t  func_9(struct S2  p_10, struct S3  p_11, union U5  p_12, const int16_t  p_13, uint16_t  p_14)
{ 
    int8_t l_114 = 0x73L;
    p_12.f0 = ((safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((-4L), g_71)), (safe_rshift_func_int8_t_s_u(l_114, 5)))), (safe_sub_func_uint32_t_u_u((l_114 < 0xBE40L), 0xEDD96C0BL)))) ^ g_15.f1);
    return g_76.f2;
}



static struct S3  func_16(int32_t  p_17, int16_t  p_18, int8_t  p_19)
{ 
    uint8_t l_103[1][3];
    struct S3 l_104 = {0x3E6CB936L,{65535UL,4UL,0xF7064EC2L}};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_103[i][j] = 0x16L;
    }
    g_53.f1 = (g_71 != p_18);
    for (p_17 = 0; (p_17 == 26); p_17++)
    { 
        l_103[0][1] |= p_17;
    }
    return l_104;
}



static int16_t  func_24(int64_t  p_25)
{ 
    uint64_t l_46 = 0x72F25996FD0FE1F2LL;
    const uint8_t l_54 = 255UL;
    int32_t l_55 = 0xBCCBF785L;
    int32_t l_64[5][5][2] = {{{(-10L),(-9L)},{0L,0x7151158EL},{(-1L),0L},{0x7151158EL,(-9L)},{0x7151158EL,0L}},{{(-1L),0x7151158EL},{0L,(-9L)},{(-10L),(-10L)},{(-1L),(-10L)},{(-10L),(-9L)}},{{0L,0x7151158EL},{(-1L),0L},{0x7151158EL,(-9L)},{0x7151158EL,0L},{(-1L),0x7151158EL}},{{0L,(-9L)},{(-1L),(-1L)},{(-6L),(-1L)},{(-1L),0x164D14C5L},{(-9L),1L}},{{(-6L),(-9L)},{1L,0x164D14C5L},{1L,(-9L)},{(-6L),1L},{(-9L),0x164D14C5L}}};
    struct S1 l_98[3][1] = {{{1UL,3L,-3L}},{{1UL,3L,-3L}},{{1UL,3L,-3L}}};
    int i, j, k;
    l_55 &= (safe_div_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_add_func_uint8_t_u_u(((safe_mod_func_int64_t_s_s(((safe_lshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u(((+p_25) , ((safe_add_func_int16_t_s_s(l_46, ((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((p_25 >= ((g_53 , p_25) != g_15.f2)), g_15.f0)), g_15.f1)) | l_46), p_25)) | g_15.f2))) <= g_15.f2)), 0xDE2E510B2D4AD446LL)), 0)) < g_15.f0), 1UL)) ^ g_15.f1), l_54)), 0xB6367AFFL)), g_53.f0));
    for (l_46 = 0; (l_46 <= 59); l_46++)
    { 
        int32_t l_72 = 0xE88E1234L;
        if (g_53.f1)
        { 
            g_58[1]--;
        }
        else
        { 
            struct S1 l_75 = {0UL,0L,0L};
            int32_t l_99 = 0L;
            if ((l_64[2][4][0] |= ((((((+(safe_div_func_int16_t_s_s((0x7BL ^ p_25), (l_55 , 0x3E27L)))) , 0x43L) && (-1L)) || 7UL) != 0x0170A2C9EA21F9F6LL) | (-1L))))
            { 
                l_72 ^= (safe_mod_func_int16_t_s_s((g_15.f0 || (g_71 = ((((safe_lshift_func_int8_t_s_u((safe_div_func_uint8_t_u_u((p_25 == (((((g_53.f1 > (0UL >= 0xE6DB759FFDB42E27LL)) ^ p_25) <= g_15.f0) == g_58[1]) , g_58[1])), p_25)), g_15.f1)) ^ g_53.f0) & p_25) , p_25))), 0xDEECL));
                return g_71;
            }
            else
            { 
                g_53.f1 ^= (-1L);
            }
            for (p_25 = 18; (p_25 != (-26)); p_25--)
            { 
                struct S1 l_100 = {0x2A731AC7L,0xCC16L,-9L};
                g_76 = l_75;
                l_99 = (safe_mod_func_int32_t_s_s(l_72, (((p_25 ^ (safe_div_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((l_55 = ((safe_mod_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint16_t_u((p_25 , 0x51A5L))), 0)), p_25)) && l_72)), p_25)), g_58[1])) && p_25), 0x88L)), 1UL)), p_25)), p_25)) || 0L) <= g_53.f0), g_76.f1))) , l_98[2][0]) , g_53.f0)));
                l_100 = l_100;
            }
        }
    }
    return p_25;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15.f0, "g_15.f0", print_hash_value);
    transparent_crc(g_15.f1, "g_15.f1", print_hash_value);
    transparent_crc(g_15.f2, "g_15.f2", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_58[i], "g_58[i]", print_hash_value);

    }
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
