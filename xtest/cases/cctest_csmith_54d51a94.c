// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_54d51a94.c --- cctest case csmith_54d51a94 (csmith seed 1423252116)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa0b8505 */
/* @exp_ticks 0xe5d */
/* @sim_err 9.32 */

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

// Options:   -s 1423252116 -o /tmp/csmith_gen_y3u8pkgf/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
};
#pragma pack(pop)

union U1 {
   int8_t  f0;
};


static int32_t g_2 = 0x7C7CE53DL;
static int32_t g_5[3][2][4] = {{{7L,7L,7L,7L},{7L,7L,7L,7L}},{{7L,7L,7L,7L},{7L,7L,7L,7L}},{{7L,7L,7L,7L},{7L,7L,7L,7L}}};
static int32_t g_9 = 0x07D7C118L;
static struct S0 g_16 = {0xA2L};
static union U1 g_38 = {0xF6L};
static uint16_t g_120 = 0x6B92L;
static uint64_t g_200 = 0xDBDEA83D7FC5022FLL;
static uint64_t g_211 = 0x90440BCE341315DELL;
static uint32_t g_226 = 0xEFB666E4L;
static uint16_t g_227[3][3][3] = {{{65531UL,65531UL,65531UL},{65531UL,65531UL,65531UL},{65531UL,65531UL,65531UL}},{{65531UL,65531UL,65531UL},{65531UL,65531UL,65531UL},{65531UL,65531UL,65531UL}},{{65531UL,65531UL,65531UL},{65531UL,65531UL,65531UL},{65531UL,65531UL,65531UL}}};
static uint16_t g_231[3] = {65532UL,65532UL,65532UL};
static uint64_t g_236 = 0x90912E25FB50D92DLL;



static uint32_t  func_1(void);
static uint64_t  func_12(struct S0  p_13, const struct S0  p_14, uint16_t  p_15);
static const struct S0  func_17(int64_t  p_18, union U1  p_19, uint8_t  p_20);
static int16_t  func_30(int32_t  p_31, uint32_t  p_32);




static uint32_t  func_1(void)
{ 
    uint64_t l_37 = 18446744073709551606UL;
    int32_t l_258 = 5L;
    int32_t l_262 = 1L;
    int32_t l_263 = 0xB023FBB9L;
    int16_t l_269 = 0x2D3AL;
    int32_t l_273 = 1L;
    int32_t l_278 = (-8L);
    int32_t l_281 = 0L;
    int32_t l_282 = 0x71184B92L;
    int32_t l_286 = (-1L);
    uint32_t l_288 = 4294967294UL;
    for (g_2 = 0; (g_2 > (-13)); g_2 = safe_sub_func_int8_t_s_s(g_2, 6))
    { 
        int64_t l_35 = 1L;
        struct S0 l_237[5] = {{8L},{8L},{8L},{8L},{8L}};
        int32_t l_256 = 1L;
        int32_t l_257 = 0x4C8C8FA0L;
        int32_t l_261 = 0x03A1E7A8L;
        int32_t l_276 = 0L;
        int32_t l_279 = 0x4F77BA6CL;
        int32_t l_284 = (-1L);
        int32_t l_285 = 0x27D79662L;
        int32_t l_313 = (-4L);
        int i;
        if (g_2)
        { 
            for (g_5[2][1][3] = (-14); (g_5[2][1][3] <= (-29)); g_5[2][1][3] = safe_sub_func_int64_t_s_s(g_5[2][1][3], 1))
            { 
                uint32_t l_8 = 1UL;
                if (l_8)
                    break;
            }
            for (g_9 = 0; (g_9 <= 1); g_9 += 1)
            { 
                uint32_t l_36 = 0UL;
                g_236 &= ((safe_sub_func_uint64_t_u_u(func_12(g_16, func_17((safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((0xFAD5BEFAL || (((((((safe_mod_func_uint32_t_u_u(4294967295UL, ((~func_30((safe_div_func_uint16_t_u_u((((g_16 , g_9) ^ g_2) >= g_5[2][1][3]), g_16.f0)), l_35)) ^ l_36))) == l_37) != 0L) < 0x14A3A6D7L) || g_5[2][1][3]) > l_36) ^ 65535UL)), g_9)), g_9)), g_38, g_16.f0), l_35), l_37)) , 1L);
            }
            return l_35;
        }
        else
        { 
            struct S0 l_238 = {0xFAL};
            int8_t l_253 = 0L;
            int32_t l_254 = 0xC24070B3L;
            int32_t l_255 = 0x1CBBB26BL;
            int16_t l_259 = 2L;
            int32_t l_265 = 2L;
            int32_t l_266 = 1L;
            int32_t l_267 = 0xCC9FF2BBL;
            int32_t l_268 = 0x8AFD391CL;
            int32_t l_280 = 0L;
            int32_t l_287 = 0xC538581BL;
            if (g_120)
            { 
                l_238 = ((g_16 = l_237[3]) , g_16);
                return l_237[3].f0;
            }
            else
            { 
                uint16_t l_243 = 0x5C68L;
                int32_t l_244 = 0L;
                int32_t l_260 = 1L;
                int32_t l_264 = (-7L);
                int32_t l_270 = 0xD1750166L;
                int32_t l_271 = 0xB5F17608L;
                int32_t l_272 = 0x950191F7L;
                int32_t l_274 = 9L;
                int32_t l_275 = 0x0FCDA900L;
                int32_t l_277 = (-1L);
                int32_t l_283 = 0L;
                l_255 = (safe_lshift_func_uint8_t_u_s((((safe_sub_func_int16_t_s_s(((g_9 != (((l_244 = l_243) && (l_254 = ((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint16_t_u_u((func_17(((safe_div_func_int16_t_s_s(g_227[0][0][2], g_227[1][0][1])) | l_238.f0), g_38, l_253) , g_5[2][0][1]), l_37)), 11)), 1L)) || 0L))) >= l_243)) & g_211), 65529UL)) | g_236) && 7UL), g_120));
                ++l_288;
                g_5[2][1][3] = ((safe_mod_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(g_211, (safe_mul_func_int16_t_s_s((l_268 = ((safe_rshift_func_uint8_t_u_u((l_279 = (g_120 > (g_9 <= (safe_div_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s(l_266, g_16.f0)) | g_16.f0), l_261))))), g_227[0][0][1])) > l_256)), g_231[2])))) | l_255), l_273)) && 1L);
            }
            g_9 = ((safe_div_func_int64_t_s_s((l_281 &= g_227[0][0][1]), (safe_sub_func_uint16_t_u_u(l_258, (l_285 || (g_236 = l_255)))))) | 65535UL);
            g_16 = func_17(g_16.f0, (((safe_div_func_uint64_t_u_u(g_227[2][1][2], (safe_add_func_int32_t_s_s((safe_div_func_uint64_t_u_u(l_313, (65535UL ^ l_288))), l_237[3].f0)))) , 6UL) , g_38), l_276);
        }
        return g_9;
    }
    return g_227[0][0][1];
}



static uint64_t  func_12(struct S0  p_13, const struct S0  p_14, uint16_t  p_15)
{ 
    uint64_t l_79[3][3][5] = {{{1UL,1UL,1UL,1UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{1UL,1UL,1UL,1UL,1UL}},{{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{1UL,1UL,1UL,1UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}},{{1UL,1UL,1UL,1UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{1UL,1UL,1UL,1UL,1UL}}};
    int32_t l_83[3][1];
    int32_t l_175 = 0x9806CA2BL;
    int8_t l_207[1][4][3] = {{{0x86L,0x86L,0x03L},{(-1L),0x03L,0x03L},{0x03L,1L,(-1L)},{(-1L),1L,(-1L)}}};
    struct S0 l_208 = {-1L};
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_83[i][j] = 0xE342BA51L;
    }
lbl_235:
    for (p_13.f0 = 1; (p_13.f0 >= 0); p_13.f0 -= 1)
    { 
        uint16_t l_81 = 65531UL;
        int32_t l_82 = 0L;
        int32_t l_84 = 0xAFD543CBL;
        int32_t l_85 = 4L;
        uint32_t l_117 = 1UL;
        uint16_t l_183 = 0x9930L;
        union U1 l_191 = {1L};
        if (g_9)
            break;
        for (g_38.f0 = 1; (g_38.f0 >= 0); g_38.f0 -= 1)
        { 
            uint32_t l_80[4][4][3] = {{{0xF6DC3DB8L,2UL,0x0A875637L},{0x02B8877EL,0x95891F92L,1UL},{0xCC2A30E0L,0xE26160D4L,18446744073709551615UL},{18446744073709551615UL,0xF6DC3DB8L,18446744073709551615UL}},{{0x2414C35FL,0xB5DAE8CEL,1UL},{7UL,18446744073709551615UL,0x0A875637L},{1UL,0x02B8877EL,0UL},{18446744073709551615UL,0UL,0x02B8877EL}},{{1UL,0x0A875637L,18446744073709551615UL},{7UL,1UL,0xB5DAE8CEL},{0x2414C35FL,18446744073709551615UL,0xF6DC3DB8L},{18446744073709551615UL,18446744073709551615UL,0xE26160D4L}},{{0xCC2A30E0L,1UL,0x95891F92L},{0x02B8877EL,0x0A875637L,2UL},{0xF6DC3DB8L,0UL,0x066EE532L},{1UL,0x02B8877EL,2UL}}};
            union U1 l_98[1] = {{0L}};
            int32_t l_100 = 1L;
            struct S0 l_146 = {0x1BL};
            int i, j, k;
            if ((l_82 = ((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(p_15, 11)), 65535UL)) <= (l_81 ^= (p_14.f0 & (safe_add_func_uint64_t_u_u((safe_sub_func_int32_t_s_s(((safe_add_func_uint16_t_u_u(p_14.f0, g_9)) ^ l_79[2][0][3]), l_80[0][0][0])), 0x3B64D7EEACC20013LL)))))))
            { 
                uint64_t l_86 = 0x0A8DCCB67721BC9ALL;
                l_83[2][0] ^= g_5[2][1][3];
                l_86++;
            }
            else
            { 
                int8_t l_99 = 0x76L;
                g_5[2][1][3] = ((safe_rshift_func_int8_t_s_u(((((safe_rshift_func_uint16_t_u_u((g_9 | ((((safe_sub_func_uint64_t_u_u((+((8L && g_38.f0) ^ (((safe_mul_func_uint16_t_u_u((((l_98[0] , g_38.f0) || 0xB5L) || p_13.f0), g_9)) | l_80[0][0][0]) , g_2))), g_5[2][1][3])) , p_13.f0) <= l_79[2][0][2]) != l_99)), l_99)) | p_14.f0) > p_15) <= p_13.f0), 3)) , l_99);
                l_100 = p_15;
                g_5[2][0][2] = ((safe_unary_minus_func_int8_t_s(p_14.f0)) | (((+(safe_add_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_int16_t_s_s(0xA361L, 5)) | ((safe_mul_func_int8_t_s_s((g_16.f0 = g_9), (safe_lshift_func_int16_t_s_s((l_83[2][0] = ((0L | 1UL) , l_99)), l_117)))) , 0UL)), 1)), g_2)) | g_2), 4)), l_79[2][0][3]))) < l_98[0].f0) || 65531UL));
            }
            if ((safe_sub_func_int32_t_s_s(l_98[0].f0, (((++g_120) <= g_9) , ((g_2 <= ((g_5[2][1][1] <= p_14.f0) <= 0L)) >= (-7L))))))
            { 
                uint64_t l_123 = 0x2E33F915BDED7856LL;
                int8_t l_147 = 0x57L;
                int16_t l_148[2];
                int32_t l_157 = (-5L);
                int32_t l_158 = 0x7094B066L;
                int i;
                for (i = 0; i < 2; i++)
                    l_148[i] = 0L;
                l_123 &= (l_84 |= p_13.f0);
                l_100 = ((safe_sub_func_uint16_t_u_u((+((l_84 = (safe_sub_func_int64_t_s_s(((safe_div_func_uint64_t_u_u(6UL, (safe_mod_func_int64_t_s_s((((l_148[1] = (safe_unary_minus_func_int16_t_s((l_147 |= (safe_mod_func_int64_t_s_s(((0x4463L | (1UL > ((safe_sub_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((l_146 , g_5[2][1][3]) < g_9) & l_123), l_80[0][0][0])), l_85)), 5)) || l_123), g_5[1][0][2])) < 0x5CD318D08C10FD05LL))) && g_5[2][1][3]), g_120)))))) >= g_9) | g_5[0][1][2]), 0xE681B6975085CE8ALL)))) | 65527UL), l_80[3][3][2]))) || l_148[1])), g_9)) > 0xC57DL);
                l_100 = ((l_83[1][0] && (g_38 , (0x917CCA8444AC5510LL && (((safe_add_func_int64_t_s_s((((safe_mod_func_int16_t_s_s((l_158 |= (safe_sub_func_uint32_t_u_u((safe_mod_func_int16_t_s_s(1L, l_157)), 1L))), p_13.f0)) && g_120) == p_15), g_5[0][1][3])) & p_14.f0) == 1L)))) , p_15);
            }
            else
            { 
                uint16_t l_159 = 65530UL;
                l_159--;
                l_100 ^= l_159;
            }
            for (g_120 = 0; (g_120 <= 1); g_120 += 1)
            { 
                int32_t l_173[1][3][4] = {{{1L,0x102BB184L,1L,1L},{0x102BB184L,0x102BB184L,(-3L),0x102BB184L},{0x102BB184L,1L,1L,0x102BB184L}}};
                int32_t l_174[5] = {0x4C78807FL,0x4C78807FL,0x4C78807FL,0x4C78807FL,0x4C78807FL};
                int i, j, k;
                g_5[p_13.f0][p_13.f0][g_120] = ((g_5[(g_120 + 1)][g_38.f0][g_38.f0] ^ (((((safe_add_func_uint32_t_u_u(((+0x0EL) != (((((((g_9 >= (safe_add_func_uint32_t_u_u(p_14.f0, g_5[2][0][2]))) && g_5[(g_120 + 1)][g_38.f0][g_38.f0]) || 0xA1B735CC4819D749LL) >= l_82) , p_15) != g_5[2][1][3]) || g_120)), p_15)) , 0xC5E4B60272E8F47DLL) || l_146.f0) , g_16.f0) < 0x662FL)) > 0x8BC828D9300DF10CLL);
                l_175 = (safe_div_func_uint64_t_u_u((l_83[2][0] = (l_174[4] ^= (l_79[2][0][3] <= (safe_mod_func_uint32_t_u_u(p_14.f0, (l_100 ^= ((((safe_sub_func_int64_t_s_s((g_5[(g_120 + 1)][g_38.f0][g_38.f0] = g_16.f0), l_173[0][0][0])) ^ l_85) ^ g_120) == p_13.f0))))))), p_13.f0));
            }
        }
        g_5[2][1][1] = g_9;
        for (g_16.f0 = 1; (g_16.f0 >= 0); g_16.f0 -= 1)
        { 
            union U1 l_176 = {-1L};
            struct S0 l_177 = {0xD3L};
            int32_t l_180 = 1L;
            int32_t l_181 = (-7L);
            int32_t l_182[4] = {0xEBC73C5DL,0xEBC73C5DL,0xEBC73C5DL,0xEBC73C5DL};
            int i;
            for (l_81 = 0; (l_81 <= 0); l_81 += 1)
            { 
                int i, j, k;
                g_5[(l_81 + 1)][g_16.f0][g_16.f0] = g_5[(l_81 + 2)][(l_81 + 1)][(p_13.f0 + 1)];
            }
            for (l_175 = 0; (l_175 <= 1); l_175 += 1)
            { 
                int32_t l_178 = 0x253A8372L;
                int32_t l_179[2][4] = {{(-2L),(-1L),(-2L),(-2L)},{(-1L),(-1L),(-1L),(-1L)}};
                int i, j, k;
                l_177 = func_17(g_5[l_175][l_175][g_16.f0], l_176, p_15);
                l_179[1][0] = (l_79[2][0][3] , ((l_178 = (g_5[(l_175 + 1)][p_13.f0][(g_16.f0 + 1)] = l_175)) == g_9));
            }
            l_183++;
            for (l_177.f0 = 0; (l_177.f0 <= 1); l_177.f0 += 1)
            { 
                int i, j, k;
                if (g_5[(p_13.f0 + 1)][l_177.f0][(l_177.f0 + 1)])
                    break;
                g_5[g_16.f0][l_177.f0][(g_16.f0 + 2)] &= ((g_9 <= ((!(safe_mod_func_uint64_t_u_u((((l_191 , g_120) > p_13.f0) <= l_79[2][0][2]), p_15))) > 0xD7L)) , l_83[2][0]);
            }
        }
    }
    g_16 = (l_208 = func_17(p_14.f0, (g_38 = g_38), ((l_207[0][3][0] |= (safe_rshift_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((g_120++), (g_200 ^= (-1L)))), (safe_rshift_func_uint8_t_u_u((l_175 ^= ((safe_div_func_uint16_t_u_u((p_15--), (-1L))) , p_15)), l_79[2][2][1])))) < g_2), p_14.f0))) != 1UL)));
    if ((safe_mod_func_uint16_t_u_u((g_5[2][1][3] != l_208.f0), ((g_211 = g_2) , (l_83[2][0] = g_5[2][1][1])))))
    { 
        union U1 l_225 = {6L};
        l_208 = g_16;
        g_227[0][0][1] ^= (safe_div_func_int64_t_s_s((((safe_unary_minus_func_int32_t_s((l_83[1][0] = 0x31F8A238L))) <= (safe_lshift_func_int16_t_s_s((safe_sub_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((g_226 = (safe_add_func_int64_t_s_s(((l_175 , ((safe_lshift_func_int16_t_s_s((func_17(g_16.f0, l_225, g_5[2][1][3]) , (-10L)), 15)) && g_9)) < g_16.f0), g_5[2][1][3]))) ^ 0xBFL), l_225.f0)), 254UL)), 15))) != g_5[2][1][3]), l_79[2][0][3]));
    }
    else
    { 
        uint16_t l_232 = 1UL;
        for (g_200 = 0; (g_200 < 45); g_200 = safe_add_func_uint32_t_u_u(g_200, 9))
        { 
            int32_t l_233 = 3L;
            uint16_t l_234 = 0x12F4L;
            l_234 = (g_16.f0 , (l_233 = (((p_15 &= (+(g_231[0] &= g_120))) >= p_13.f0) != ((l_232 , p_14.f0) != g_38.f0))));
            if (p_15)
                continue;
            if (g_38.f0)
                goto lbl_235;
        }
    }
    return p_14.f0;
}



static const struct S0  func_17(int64_t  p_18, union U1  p_19, uint8_t  p_20)
{ 
    int32_t l_49 = 7L;
    int32_t l_50 = 0xB46FAC5AL;
    const struct S0 l_68 = {0x18L};
lbl_62:
    l_50 = (((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u(((((safe_add_func_uint8_t_u_u((safe_unary_minus_func_uint16_t_u((!((p_18 = ((p_20 = (p_18 & 0x1D497C242EA6AE20LL)) > 0x97L)) < (255UL & 0x9AL))))), p_19.f0)) & l_49) || 0x7F0A061FA46B4C01LL) == p_19.f0), 0UL)), 14)), p_19.f0)) > l_49) == p_19.f0);
    if ((((safe_mod_func_uint32_t_u_u((0L != 0xAFFF74B76FEF6F1ALL), g_2)) >= (safe_mul_func_uint8_t_u_u(((safe_add_func_int16_t_s_s(((safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s(((safe_unary_minus_func_int16_t_s((l_49 && p_18))) ^ 1L), p_19.f0)), p_18)) | p_19.f0), l_49)) != l_50), l_50))) || (-2L)))
    { 
        int16_t l_67 = 1L;
        if (l_50)
            goto lbl_62;
        for (p_20 = 0; (p_20 >= 9); p_20 = safe_add_func_uint8_t_u_u(p_20, 4))
        { 
            for (p_19.f0 = 2; (p_19.f0 > (-28)); p_19.f0 = safe_sub_func_uint16_t_u_u(p_19.f0, 6))
            { 
                l_50 = l_67;
            }
        }
        return g_16;
    }
    else
    { 
        return l_68;
    }
}



static int16_t  func_30(int32_t  p_31, uint32_t  p_32)
{ 
    return g_2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_5[i][j][k], "g_5[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_16.f0, "g_16.f0", print_hash_value);
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_227[i][j][k], "g_227[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_231[i], "g_231[i]", print_hash_value);

    }
    transparent_crc(g_236, "g_236", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
