// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_44de6a86.c --- cctest case csmith_44de6a86 (csmith seed 1155426950)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb572316a */
/* @exp_ticks 0x1b44 */
/* @sim_err 7.17 */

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

// Options:   -s 1155426950 -o /tmp/csmith_gen_dd7qeivf/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   uint64_t  f1;
   uint8_t  f2;
   const uint64_t  f3;
   const uint64_t  f4;
   const int32_t  f5;
};
#pragma pack(pop)

struct S2 {
   const int32_t  f0;
   int32_t  f1;
   int32_t  f2;
};

union U3 {
   uint32_t  f0;
};

union U4 {
   uint32_t  f0;
   uint32_t  f1;
   const int32_t  f2;
};

union U5 {
   struct S2  f0;
   uint64_t  f1;
};


static uint64_t g_3 = 1UL;
static union U4 g_11 = {0xED1E12AAL};
static const struct S0 g_20 = {1UL,0xF84B0F4F2D89188BLL,1UL,0x19AC4E69A4575F7FLL,1UL,0x1FDA6603L};
static uint8_t g_22[3][4] = {{249UL,251UL,249UL,249UL},{251UL,251UL,2UL,251UL},{251UL,249UL,249UL,251UL}};
static int32_t g_25 = 0L;
static uint32_t g_51[5] = {0x39D13348L,0x39D13348L,0x39D13348L,0x39D13348L,0x39D13348L};
static uint8_t g_52 = 1UL;
static int32_t g_57 = (-9L);
static uint8_t g_59 = 255UL;
static struct S2 g_89 = {4L,0x3977A87EL,0x53341C0CL};
static int32_t g_107[4][1][5] = {{{(-1L),0xB41CF223L,0xB41CF223L,(-1L),1L}},{{(-6L),(-2L),(-2L),(-6L),0x62ABC6E4L}},{{(-1L),0xB41CF223L,0xB41CF223L,(-1L),1L}},{{(-6L),(-2L),(-2L),(-6L),0x62ABC6E4L}}};
static int64_t g_108 = 0x82EBD28546E32D40LL;
static int8_t g_110 = 0x11L;
static int8_t g_111 = 0x56L;
static int16_t g_113 = 0xA914L;
static int16_t g_114[3][5][5] = {{{(-8L),(-8L),(-8L),(-8L),(-8L)},{0xE46CL,0xE46CL,0xE46CL,0xE46CL,0xE46CL},{(-8L),(-8L),(-8L),(-8L),(-8L)},{0xE46CL,0xE46CL,0xE46CL,0xE46CL,0xE46CL},{(-8L),(-8L),(-8L),(-8L),(-8L)}},{{0xE46CL,0xE46CL,0xE46CL,0xE46CL,0xE46CL},{(-8L),(-8L),(-8L),(-8L),(-8L)},{0xE46CL,0xE46CL,0xE46CL,0xE46CL,0xE46CL},{(-8L),(-8L),(-8L),(-8L),(-8L)},{0xE46CL,0xE46CL,0xE46CL,0xE46CL,0xE46CL}},{{(-8L),(-8L),(-8L),(-8L),(-8L)},{0xE46CL,0xE46CL,0xE46CL,0xE46CL,0xE46CL},{(-8L),(-8L),(-8L),(-8L),(-8L)},{0xE46CL,0xE46CL,0xE46CL,0xE46CL,0xE46CL},{(-8L),(-8L),(-8L),(-8L),(-8L)}}};
static int8_t g_115 = 0x9BL;
static uint64_t g_117 = 0x6A36E0413CF271EELL;
static int32_t g_126 = 0x9D52E2DAL;
static union U3 g_131[2][4][5] = {{{{0xCB8F1E77L},{0xCB8F1E77L},{4294967295UL},{0xCB8F1E77L},{0xCB8F1E77L}},{{4294967295UL},{0x7D7775BEL},{4294967295UL},{4294967295UL},{0x7D7775BEL}},{{0xCB8F1E77L},{0x2539712DL},{0x2539712DL},{0xCB8F1E77L},{0x2539712DL}},{{0x7D7775BEL},{0x7D7775BEL},{0x9E4BA4E5L},{0x7D7775BEL},{0x7D7775BEL}}},{{{0x2539712DL},{0xCB8F1E77L},{0x2539712DL},{0x2539712DL},{0xCB8F1E77L}},{{0x7D7775BEL},{4294967295UL},{4294967295UL},{0x7D7775BEL},{4294967295UL}},{{0xCB8F1E77L},{0xCB8F1E77L},{4294967295UL},{0xCB8F1E77L},{0xCB8F1E77L}},{{4294967295UL},{0x7D7775BEL},{4294967295UL},{4294967295UL},{0x7D7775BEL}}}};
static uint64_t g_169 = 1UL;
static union U5 g_183[1] = {{{0L,0x30B260D4L,-8L}}};
static int32_t g_218 = 1L;
static uint32_t g_230 = 4294967295UL;
static uint32_t g_239 = 0xCF053E8EL;



static union U3  func_1(void);
static const int64_t  func_6(union U4  p_7, uint32_t  p_8, union U3  p_9, struct S2  p_10);
static int32_t  func_12(struct S2  p_13, int32_t  p_14, struct S0  p_15);
static int32_t  func_18(const struct S0  p_19);




static union U3  func_1(void)
{ 
    int64_t l_2 = 4L;
    struct S2 l_16 = {1L,0xE280BFE7L,0x74489B46L};
    struct S0 l_17[1][2][1] = {{{{0x7E011B55L,5UL,252UL,1UL,0x214D2FC5C3C3AE50LL,-10L}},{{0x7E011B55L,5UL,252UL,1UL,0x214D2FC5C3C3AE50LL,-10L}}}};
    int8_t l_143 = 1L;
    union U3 l_144 = {1UL};
    int32_t l_168 = 0xFFDC46FEL;
    int64_t l_196[3];
    int32_t l_198 = (-1L);
    int32_t l_199 = (-1L);
    int32_t l_202 = 0x5609187BL;
    int32_t l_203 = (-1L);
    int32_t l_210 = (-5L);
    int32_t l_213 = (-1L);
    int32_t l_215 = 5L;
    int32_t l_216 = 8L;
    int32_t l_217 = (-2L);
    int32_t l_221 = 0x2C42AF91L;
    int32_t l_224 = 0x2B65486DL;
    int8_t l_225[5];
    int32_t l_226 = 0xF01D182EL;
    int32_t l_228 = 0x42168D3EL;
    int32_t l_229 = 0x550421CDL;
    int32_t l_278 = 0x36B4E0D8L;
    int16_t l_279 = 0x316BL;
    uint16_t l_280 = 0xE0F1L;
    uint16_t l_310 = 0xE129L;
    uint16_t l_313 = 0x4879L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_196[i] = 0xBAD365824EB29F0FLL;
    for (i = 0; i < 5; i++)
        l_225[i] = 0xACL;
lbl_312:
    if ((((((g_3++) ^ ((1UL == (func_6(g_11, ((l_2 != (func_12(l_16, l_16.f1, l_17[0][1][0]) && l_143)) ^ g_20.f0), l_144, g_89) >= l_17[0][1][0].f3)) , g_110)) == g_20.f4) < 0x8BB85DC8L) && 18446744073709551615UL))
    { 
        int16_t l_167 = (-7L);
        int32_t l_170 = 0xB7B0691EL;
        int32_t l_200 = 8L;
        int32_t l_205 = 0x1FFC8013L;
        int64_t l_207[4] = {(-1L),(-1L),(-1L),(-1L)};
        int32_t l_219 = 0x209FDCABL;
        int32_t l_220 = 1L;
        int32_t l_222[1];
        int16_t l_227 = 0x52C7L;
        int64_t l_233 = 0x071142A211DE2C0BLL;
        int i;
        for (i = 0; i < 1; i++)
            l_222[i] = 0x121CEEE4L;
        g_89.f1 = ((l_170 &= ((l_168 ^= (safe_sub_func_uint32_t_u_u((((l_16.f1 > ((safe_mul_func_int16_t_s_s((0xFF4735756157937CLL | (safe_mul_func_int16_t_s_s((((safe_unary_minus_func_uint16_t_u(0xA384L)) | ((g_22[1][2] ^= (4294967295UL != 0x1AAD4162L)) <= 252UL)) >= 0x8C2D907BL), 1L))), l_2)) | g_89.f1)) & l_17[0][1][0].f5) && l_167), l_167))) != g_169)) == g_57);
        for (g_108 = 0; (g_108 >= 0); g_108 -= 1)
        { 
            int32_t l_179[2];
            int16_t l_180 = 6L;
            int32_t l_191 = 5L;
            int i;
            for (i = 0; i < 2; i++)
                l_179[i] = 0x64CFAA40L;
            l_16.f1 = (((safe_mod_func_int64_t_s_s(((((4294967295UL ^ ((safe_add_func_uint8_t_u_u(246UL, ((((((safe_lshift_func_uint16_t_u_s(((g_11.f1 < 0x4BAB425CL) ^ l_179[0]), 5)) || l_179[1]) > l_180) != l_170) != l_17[0][1][0].f3) || l_170))) < 4294967295UL)) >= g_114[1][2][1]) <= 0UL) || 0x8EB1A2BFF11E01BELL), g_20.f1)) > g_11.f2) , 0xB8031900L);
            for (g_52 = 0; (g_52 <= 0); g_52 += 1)
            { 
                int8_t l_190 = (-10L);
                l_191 = ((((((safe_sub_func_uint64_t_u_u((g_183[0] , (safe_mod_func_uint16_t_u_u((l_144.f0 , 0x1B6EL), (safe_mod_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u(g_22[0][0], 5)) <= g_11.f2), l_190))))), 5UL)) > l_180) == 1L) , l_170) == 5L) >= l_17[0][1][0].f0);
            }
            for (g_89.f1 = 0; (g_89.f1 >= 0); g_89.f1 -= 1)
            { 
                if (g_89.f2)
                    break;
            }
        }
        for (l_168 = 0; (l_168 > 4); l_168 = safe_add_func_uint64_t_u_u(l_168, 4))
        { 
            int16_t l_197 = 0xEEA9L;
            int32_t l_204 = 6L;
            int32_t l_208 = (-1L);
            int32_t l_211 = 0x6926210DL;
            int32_t l_212[3];
            uint16_t l_234 = 0x0E80L;
            int i;
            for (i = 0; i < 3; i++)
                l_212[i] = 0L;
            for (g_89.f1 = (-20); (g_89.f1 >= (-16)); g_89.f1 = safe_add_func_int16_t_s_s(g_89.f1, 4))
            { 
                int16_t l_201 = 0L;
                int8_t l_206 = 3L;
                int32_t l_209 = (-1L);
                int32_t l_214[3];
                int32_t l_223 = 0xA2BCF27FL;
                int i;
                for (i = 0; i < 3; i++)
                    l_214[i] = 0x0AFB25AEL;
                ++g_230;
                g_183[0].f0.f1 = g_52;
            }
            for (g_110 = 4; (g_110 >= 0); g_110 -= 1)
            { 
                --l_234;
            }
            for (l_216 = 17; (l_216 == (-22)); l_216 = safe_sub_func_uint8_t_u_u(l_216, 1))
            { 
                int8_t l_254 = 0x64L;
                g_239--;
                g_89.f1 |= ((g_20.f1 != ((safe_div_func_uint64_t_u_u((g_169 = (safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_add_func_int64_t_s_s((safe_div_func_int32_t_s_s((safe_add_func_uint16_t_u_u(g_20.f3, l_207[1])), ((l_254 , g_3) || g_20.f3))), g_107[2][0][3])), 0UL)), l_207[1]))), l_254)) <= g_22[0][2])) , (-1L));
                g_107[2][0][3] |= 9L;
            }
        }
    }
    else
    { 
        uint32_t l_257 = 0x8E1B70F6L;
        int32_t l_262 = 0x758DB9AFL;
        l_262 = (0x04L & ((safe_rshift_func_int8_t_s_u((l_257 > 0xB4L), (safe_mul_func_int8_t_s_s(((safe_div_func_uint32_t_u_u(g_20.f5, l_257)) && l_257), l_17[0][1][0].f2)))) && l_257));
        g_183[0].f0.f1 = ((g_20 , (((-10L) | g_117) & ((g_115 || l_16.f0) && g_108))) , (-1L));
    }
    if ((((g_113 || ((safe_mod_func_uint64_t_u_u((safe_add_func_int64_t_s_s(((0xF5L == ((safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u((((((g_108 = (safe_div_func_uint32_t_u_u((((l_210 = (l_199 = (((safe_mod_func_uint64_t_u_u((safe_unary_minus_func_uint16_t_u((l_17[0][1][0].f5 | (((g_57 |= ((safe_mod_func_uint8_t_u_u((g_11.f1 && l_228), 0x3CL)) || g_89.f2)) > g_113) == l_17[0][1][0].f3)))), 18446744073709551608UL)) , l_278) == g_117))) | l_226) != l_279), 0xC55D314EL))) >= l_203) < l_198) & l_16.f2) , 8UL), g_131[0][2][3].f0)), g_169)) & l_280)) ^ 4UL), l_17[0][1][0].f3)), g_11.f1)) == g_51[3])) && g_20.f5) > g_89.f1))
    { 
        int16_t l_294 = 0x06A4L;
        int32_t l_311 = (-1L);
        l_202 = (safe_mod_func_int32_t_s_s((g_107[2][0][0] = (((l_311 |= (safe_div_func_uint8_t_u_u(((((!((safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s((safe_sub_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u((l_294 ^ (safe_rshift_func_int16_t_s_s((safe_sub_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(((g_110 = (+(l_168 = (((safe_div_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u(((l_16.f0 == g_113) == (safe_div_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u(2UL, l_294)) || g_218), g_230))), l_17[0][1][0].f0)), l_310)) , 0xFEBF34AA54C6CEB2LL) <= 0xB20B721F57568921LL)))) >= g_20.f5), (-1L))), 0x45L)), g_183[0].f0.f1))), (-1L))) && 255UL), 0x39EAL)), l_213)), 0x2EEC10E8410F03B2LL)) && l_216)) , l_280) , 0xBEL) , g_22[2][1]), g_11.f2))) && g_20.f3) < l_144.f0)), 4294967286UL));
    }
    else
    { 
        uint8_t l_318 = 7UL;
        if (g_89.f2)
            goto lbl_312;
        l_313 = 0xBF401FB3L;
        l_199 |= (18446744073709551615UL < (((g_20.f3 & (((g_52 & (safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u((g_22[0][0] > 0x24FD064CL), g_230)), l_318))) < g_113) ^ l_318)) ^ l_318) != g_117));
    }
    return g_131[0][2][3];
}



static const int64_t  func_6(union U4  p_7, uint32_t  p_8, union U3  p_9, struct S2  p_10)
{ 
    uint32_t l_145[1];
    int64_t l_146 = 0L;
    int32_t l_147 = 0x98B4FF7EL;
    uint32_t l_148 = 0xA1ACFD07L;
    int32_t l_158 = 0L;
    int32_t l_159[5][1][1] = {{{1L}},{{(-1L)}},{{1L}},{{(-1L)}},{{1L}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_145[i] = 18446744073709551606UL;
    g_126 ^= ((l_145[0] = g_107[2][0][3]) | l_146);
    l_148--;
    l_159[1][0][0] = (((safe_add_func_int64_t_s_s((((((((((((l_146 & (!l_148)) >= (l_147 = l_145[0])) == (((safe_mod_func_int8_t_s_s((-1L), l_158)) , p_7.f1) == l_158)) , p_7.f0) || 0x2E783141L) == p_9.f0) < g_22[0][3]) >= 0x221A71D37E9AE4E8LL) || (-1L)) & 0xF8L) , g_108), 0x356E4D920E91C3CDLL)) != l_145[0]) && 0x13A27DD6L);
    return g_117;
}



static int32_t  func_12(struct S2  p_13, int32_t  p_14, struct S0  p_15)
{ 
    uint32_t l_27 = 3UL;
    union U4 l_77 = {18446744073709551615UL};
    int32_t l_101 = 0x01C69F0BL;
    int32_t l_109 = 0x806AACA7L;
    int32_t l_116 = 0x7F26D1EEL;
    uint8_t l_140 = 0x4CL;
    if ((func_18(g_20) ^ (p_13.f1 ^= 5L)))
    { 
        int64_t l_26 = 8L;
        const union U5 l_43 = {{0L,1L,0xC9C6C2CFL}};
        ++l_27;
        for (p_15.f0 = (-14); (p_15.f0 == 10); p_15.f0 = safe_add_func_int32_t_s_s(p_15.f0, 8))
        { 
            uint32_t l_42 = 0x7029BB2DL;
            if (((safe_div_func_uint32_t_u_u(0xF794FC7BL, p_15.f3)) <= ((safe_lshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_u(g_11.f2, 5)), (safe_lshift_func_uint8_t_u_u(l_42, 7)))), 7)) & g_20.f1)))
            { 
                int32_t l_50 = 0xEDB9D72FL;
                g_52 = ((l_43 , g_20.f0) , (safe_div_func_int16_t_s_s(((g_51[1] |= ((safe_lshift_func_uint8_t_u_s((p_15.f3 <= (((safe_mul_func_uint16_t_u_u(p_14, l_42)) <= 0x3F56F60DL) <= p_14)), 6)) != l_50)) , l_50), g_20.f4)));
            }
            else
            { 
                int8_t l_53 = 0xC5L;
                p_13.f1 = l_53;
                g_57 = (!(g_51[1] > (safe_rshift_func_uint8_t_u_s((l_26 >= p_15.f5), 5))));
            }
        }
        for (g_57 = 4; (g_57 >= 0); g_57 -= 1)
        { 
            int i;
            return g_51[g_57];
        }
    }
    else
    { 
        int8_t l_58 = 0xD8L;
        int32_t l_76 = 0xB93FB8B7L;
        int64_t l_87 = 1L;
        int16_t l_88 = 0x5DEAL;
        g_59++;
        for (p_15.f2 = 4; (p_15.f2 < 42); p_15.f2 = safe_add_func_int64_t_s_s(p_15.f2, 1))
        { 
            const uint64_t l_74 = 0UL;
            int32_t l_75 = (-1L);
            struct S2 l_80 = {0xF6EF7D18L,-1L,0L};
            const int16_t l_90 = (-6L);
            l_76 &= ((((l_75 &= (safe_add_func_uint8_t_u_u((g_20.f0 ^ (safe_sub_func_int64_t_s_s((1UL <= (g_11 , (safe_mul_func_int16_t_s_s(((((safe_add_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s(0x8CL, 6)) && 0xDECAL), g_20.f3)) && 0xC8L) <= p_15.f2) == p_15.f5), l_74)))), l_58))), p_15.f0))) & l_27) <= 0xEF05L) | g_11.f1);
            p_13.f1 |= (l_77 , ((((safe_mul_func_uint8_t_u_u(((((((l_80 , (((safe_sub_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(((l_88 |= (g_22[2][0] , (safe_rshift_func_int8_t_s_s(g_51[1], l_87)))) >= l_75), l_58)), l_87)) | 1UL) , l_75)) > 1L) , l_77.f0) , 0x2693068BL) , g_89) , g_20.f3), 0L)) <= 0x475ADB6EL) || p_15.f5) != l_90));
        }
    }
    for (g_59 = 0; (g_59 > 11); ++g_59)
    { 
        int32_t l_104 = 0x12FBD8D1L;
        int32_t l_105 = 0x896B7A3DL;
        int32_t l_106 = 0x09151F0AL;
        int32_t l_112[4][2];
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_112[i][j] = 0x7A502195L;
        }
        for (p_13.f1 = 0; (p_13.f1 == 29); p_13.f1++)
        { 
            int8_t l_102 = 0L;
            int32_t l_103[1][4];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_103[i][j] = 1L;
            }
            g_107[0][0][1] = (safe_add_func_uint64_t_u_u((g_126 = (safe_add_func_int8_t_s_s((((-9L) ^ 0L) | (safe_sub_func_uint16_t_u_u((g_117++), (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((g_52 = (l_112[0][0] = ((((g_89.f1 == (safe_mod_func_int16_t_s_s(p_15.f0, g_22[0][0]))) < l_103[0][3]) == g_107[2][0][3]) < g_89.f1))), l_105)), 4))))), l_106))), 1L));
            g_107[2][0][3] ^= ((((safe_rshift_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u(((g_131[0][2][3] , (-1L)) >= (4294967290UL & ((+g_57) < 0xC5L))), p_13.f1)) < 0xDE63L), p_14)) || p_13.f0) ^ 0xB9L) < g_57);
            for (l_27 = 27; (l_27 >= 30); l_27 = safe_add_func_uint32_t_u_u(l_27, 4))
            { 
                uint32_t l_139 = 0x2A0AEB11L;
                l_139 = (safe_lshift_func_int8_t_s_s(p_15.f3, g_115));
                if (l_140)
                    continue;
            }
        }
        p_13.f1 = ((safe_unary_minus_func_uint64_t_u(p_14)) , (~0xABC8L));
    }
    return p_15.f0;
}



static int32_t  func_18(const struct S0  p_19)
{ 
    int32_t l_21[2][1][5] = {{{0x9A9257DEL,0x9A9257DEL,0x9A9257DEL,0x9A9257DEL,0x9A9257DEL}},{{0L,0L,0L,0L,0L}}};
    int i, j, k;
    --g_22[0][0];
    return p_19.f5;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_11.f0, "g_11.f0", print_hash_value);
    transparent_crc(g_11.f1, "g_11.f1", print_hash_value);
    transparent_crc(g_11.f2, "g_11.f2", print_hash_value);
    transparent_crc(g_20.f0, "g_20.f0", print_hash_value);
    transparent_crc(g_20.f1, "g_20.f1", print_hash_value);
    transparent_crc(g_20.f2, "g_20.f2", print_hash_value);
    transparent_crc(g_20.f3, "g_20.f3", print_hash_value);
    transparent_crc(g_20.f4, "g_20.f4", print_hash_value);
    transparent_crc(g_20.f5, "g_20.f5", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_22[i][j], "g_22[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_25, "g_25", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_51[i], "g_51[i]", print_hash_value);

    }
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_107[i][j][k], "g_107[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_114[i][j][k], "g_114[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_131[i][j][k].f0, "g_131[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_169, "g_169", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_183[i].f0.f0, "g_183[i].f0.f0", print_hash_value);
        transparent_crc(g_183[i].f0.f1, "g_183[i].f0.f1", print_hash_value);
        transparent_crc(g_183[i].f0.f2, "g_183[i].f0.f2", print_hash_value);

    }
    transparent_crc(g_218, "g_218", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
