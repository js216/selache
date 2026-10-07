// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_017ac09e.c --- cctest case csmith_017ac09e (csmith seed 24821918)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x31f6e4f0 */
/* @exp_ticks 0x1302 */
/* @sim_err 3211 */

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

// Options:   -s 24821918 -o /tmp/csmith_gen_tt9l9u44/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint8_t  f1;
};
#pragma pack(pop)

struct S2 {
   int32_t  f0;
   const uint64_t  f1;
   const int32_t  f2;
};

union U3 {
   uint32_t  f0;
   const uint16_t  f1;
};

union U4 {
   const uint64_t  f0;
   uint16_t  f1;
};


static int64_t g_4[5][4] = {{0x7631615E82AA9DADLL,1L,1L,0x7631615E82AA9DADLL},{1L,0x7631615E82AA9DADLL,1L,(-1L)},{1L,1L,1L,(-1L)},{0x7631615E82AA9DADLL,(-1L),(-1L),(-1L)},{1L,1L,0L,(-1L)}};
static int32_t g_8 = 0x81720D70L;
static int32_t g_30 = 0x5291260EL;
static int64_t g_42[4][2][5] = {{{0x9E84EBF8C32619C8LL,0xFBDD2A48B7552F0CLL,0xFBDD2A48B7552F0CLL,0x9E84EBF8C32619C8LL,0xFBDD2A48B7552F0CLL},{0xE8E103CA543565E1LL,(-9L),0xA0CA4D24406997B9LL,(-9L),0xE8E103CA543565E1LL}},{{0xFBDD2A48B7552F0CLL,0x9E84EBF8C32619C8LL,0xFBDD2A48B7552F0CLL,0xFBDD2A48B7552F0CLL,0x9E84EBF8C32619C8LL},{0xE8E103CA543565E1LL,(-4L),0x7003B9FE29F19B52LL,(-9L),0x7003B9FE29F19B52LL}},{{0x9E84EBF8C32619C8LL,0x9E84EBF8C32619C8LL,8L,0x9E84EBF8C32619C8LL,0x9E84EBF8C32619C8LL},{0x7003B9FE29F19B52LL,(-4L),0xA0CA4D24406997B9LL,0L,0x7003B9FE29F19B52LL}},{{0xFBDD2A48B7552F0CLL,8L,8L,0xFBDD2A48B7552F0CLL,8L},{0x7003B9FE29F19B52LL,(-4L),0xE8E103CA543565E1LL,(-4L),0x7003B9FE29F19B52LL}}};
static int16_t g_44 = 0xDFE9L;
static int32_t g_64 = 0xC6281B62L;
static struct S0 g_74 = {0x5DB8BE44L,0xD7L};
static int16_t g_83 = 0xA568L;
static uint16_t g_85 = 0xF010L;
static int64_t g_121 = 0xA2FC83918EFA3C6ALL;
static union U3 g_134 = {0x500EE54DL};
static uint8_t g_142 = 0UL;
static uint64_t g_170 = 18446744073709551612UL;
static int64_t g_171 = 1L;
static int32_t g_196[3] = {0x80971268L,0x80971268L,0x80971268L};
static int16_t g_197 = 0x7A6AL;
static uint64_t g_220 = 0x36D6C3F5D855D591LL;
static uint8_t g_232 = 0xA6L;
static uint32_t g_268 = 1UL;



static uint64_t  func_1(void);
static int32_t  func_9(struct S0  p_10);
static struct S0  func_11(uint32_t  p_12, union U3  p_13, uint64_t  p_14, uint16_t  p_15);
static uint8_t  func_23(uint8_t  p_24, int32_t  p_25, const uint64_t  p_26, int16_t  p_27, uint16_t  p_28);




static uint64_t  func_1(void)
{ 
    int32_t l_3[5][5] = {{0x1BC7DCD6L,0xD513C61CL,0xD513C61CL,0x1BC7DCD6L,1L},{0x1BC7DCD6L,6L,7L,7L,6L},{1L,0xD513C61CL,7L,0x0693009CL,0x0693009CL},{0xD513C61CL,1L,0xD513C61CL,7L,0x0693009CL},{6L,0x1BC7DCD6L,0x0693009CL,0x1BC7DCD6L,6L}};
    struct S0 l_75 = {0L,1UL};
    struct S2 l_98[1] = {{0xAC5D1DBCL,1UL,0xD0C0D0CCL}};
    union U4 l_127 = {0x6C6A7DDB56C07334LL};
    const int64_t l_129 = (-4L);
    int32_t l_172 = 0xAE8D4C1FL;
    int64_t l_212[5][5] = {{0x22C40B45B73C7D3ELL,0xAF6BC739138BC535LL,(-7L),(-7L),0xAF6BC739138BC535LL},{(-6L),1L,0xE31C6B7E16A7FFE4LL,0xAF6BC739138BC535LL,7L},{1L,(-7L),0xE31C6B7E16A7FFE4LL,(-1L),0xE31C6B7E16A7FFE4LL},{7L,7L,(-7L),(-6L),0xDD7041B74B7467CFLL},{1L,0xDD7041B74B7467CFLL,0x22C40B45B73C7D3ELL,(-6L),(-6L)}};
    uint32_t l_237 = 0UL;
    int32_t l_264 = (-9L);
    int32_t l_265 = 0xC334BEAFL;
    int32_t l_266 = 0x0F9EBF11L;
    int i, j;
    if ((~l_3[3][3]))
    { 
        int32_t l_5 = 1L;
        const int32_t l_29 = (-1L);
        l_5 = g_4[3][3];
        for (l_5 = 0; (l_5 < 28); l_5++)
        { 
            struct S2 l_22 = {0xF6A191A8L,1UL,0xD711A53FL};
            union U3 l_51 = {18446744073709551615UL};
            for (g_8 = 0; (g_8 <= 3); g_8 += 1)
            { 
                int i, j;
                g_85 = func_9((l_75 = func_11((g_4[g_8][g_8] >= (safe_add_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u(0x57L, (safe_sub_func_uint8_t_u_u((l_22 , func_23(g_4[(g_8 + 1)][g_8], g_4[g_8][g_8], l_29, g_30, g_30)), (-1L))))) | 0UL), l_3[3][1]))), l_51, l_3[3][4], l_51.f0)));
                g_30 = ((l_75.f1 < (l_3[4][0] , ((safe_lshift_func_int16_t_s_u(((safe_mul_func_int16_t_s_s((g_83 ^= ((!(0x0F612F8BL || (g_64 = (safe_lshift_func_int16_t_s_s(0L, 0))))) && 0x4752A806A380BAD3LL)), 0x59DCL)) & g_85), 13)) , l_3[3][3]))) || g_85);
            }
            if ((safe_lshift_func_uint8_t_u_s(g_42[1][1][4], (l_51.f1 ^ (+((((safe_mul_func_uint16_t_u_u((l_98[0] , (g_64 , l_3[3][3])), l_5)) >= g_30) == l_75.f0) <= l_22.f0))))))
            { 
                return g_44;
            }
            else
            { 
                return l_75.f1;
            }
        }
        for (g_64 = 9; (g_64 >= (-24)); --g_64)
        { 
            int32_t l_103 = 9L;
            int32_t l_124 = 1L;
            int32_t l_128 = 0xF7166678L;
            for (l_75.f1 = (-29); (l_75.f1 <= 7); l_75.f1 = safe_add_func_uint8_t_u_u(l_75.f1, 4))
            { 
                g_8 = ((g_42[1][1][4] ^ (0x653BE29DL > l_103)) <= (safe_mul_func_uint8_t_u_u(((g_8 ^ g_8) >= g_74.f0), 0xDFL)));
                if (g_83)
                    continue;
            }
            for (g_8 = 0; (g_8 <= 3); g_8 += 1)
            { 
                int32_t l_120 = 0x489DC94FL;
                int i, j;
                g_121 &= (safe_sub_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((l_120 = ((safe_rshift_func_uint16_t_u_s((((0UL > ((g_30 = ((safe_sub_func_uint32_t_u_u(0UL, 0x50A9A040L)) < l_3[g_8][g_8])) < l_103)) ^ g_83) , l_98[0].f2), l_29)) && 0x17L)), 0xC0L)), l_5)), l_3[4][4])), l_5));
                l_120 |= ((((l_124 = (safe_lshift_func_uint16_t_u_s(g_74.f1, 9))) , g_74.f1) == (safe_rshift_func_uint16_t_u_s((l_128 = (l_127 , (g_30 >= l_29))), g_4[4][1]))) >= l_29);
            }
            for (g_44 = 1; (g_44 >= 0); g_44 -= 1)
            { 
                int32_t l_132 = 0xF78C483DL;
                int32_t l_133 = 0x9F56D68BL;
                int32_t l_141 = 0L;
                int32_t l_149 = 0x546EED63L;
                g_30 = (l_129 && (safe_add_func_int64_t_s_s(((l_133 ^= ((-2L) >= l_132)) , l_132), g_74.f1)));
                l_141 = (g_121 >= (g_134 , (safe_mod_func_uint64_t_u_u((g_83 != (((safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s(((++g_142) != ((safe_add_func_int64_t_s_s((safe_add_func_int64_t_s_s((g_30 <= 0x28L), 0x3B569674BCF40E15LL)), 1L)) && l_127.f1)), 0x4FD0L)), g_44)) >= l_149) <= l_141)), g_74.f0))));
            }
        }
    }
    else
    { 
        int32_t l_168 = 0x539E36F4L;
        uint32_t l_169 = 0xE3D4A9B1L;
        uint8_t l_205[1];
        struct S0 l_221 = {0xC4BF40DEL,7UL};
        int16_t l_238 = (-1L);
        int32_t l_239 = (-3L);
        int32_t l_240 = (-10L);
        int32_t l_243 = 0xD0C9890CL;
        int32_t l_244 = 1L;
        int32_t l_267 = 1L;
        int i;
        for (i = 0; i < 1; i++)
            l_205[i] = 0xE4L;
        g_8 |= (safe_rshift_func_uint16_t_u_u(((l_172 = ((g_142 = (safe_rshift_func_int8_t_s_u((g_171 = ((l_98[0] , (((((safe_mod_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((+(safe_div_func_uint16_t_u_u((g_85 = ((l_98[0].f0 , (g_74.f0 <= (((safe_add_func_uint32_t_u_u(((safe_unary_minus_func_int8_t_s(((safe_rshift_func_int16_t_s_u((safe_div_func_int8_t_s_s(l_75.f0, 0x13L)), 15)) && l_75.f0))) < g_142), l_168)) , g_30) && l_168))) || l_127.f0)), g_4[1][2]))), 6)), 0xE8C0A6948E95C372LL)) & g_4[2][3]) || l_169) && l_169) | 0x9326246BL)) < g_170)), 7))) , l_168)) | l_127.f1), 1));
        g_30 = g_142;
        if ((l_75.f1 >= (((safe_lshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u(7UL, (l_98[0].f0 < g_121))), l_129)) || g_42[3][0][2]) && l_168)))
        { 
            uint8_t l_180 = 255UL;
            struct S0 l_208 = {0x23453A6FL,0xE6L};
            uint8_t l_213 = 0xCCL;
            int32_t l_223 = 0L;
            int32_t l_241 = 0L;
            int32_t l_242 = (-8L);
            uint32_t l_245 = 0xC21BFEE4L;
            if (((safe_div_func_int32_t_s_s((!(l_180 & 0x770B1168L)), g_8)) >= (((((safe_lshift_func_int16_t_s_u(((((((safe_rshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u(((((((safe_div_func_int16_t_s_s(g_121, 0x2CA7L)) < 4L) <= 0xE5L) && 0xBD7E15E09DB5B34FLL) | 0xE87DA6A6L) == l_168), l_180)) ^ g_42[1][1][4]), g_74.f1)) && g_74.f0) < l_3[3][3]) >= 0xAE1B054B7D986BF8LL) >= g_74.f0) ^ l_98[0].f1), 9)) && g_8) && g_4[1][0]) || g_170) , g_42[1][1][4])))
            { 
                uint64_t l_198 = 18446744073709551608UL;
                int32_t l_206[3];
                union U3 l_207 = {18446744073709551615UL};
                struct S0 l_222[1] = {{1L,252UL}};
                int i;
                for (i = 0; i < 3; i++)
                    l_206[i] = 1L;
                l_208 = func_11((safe_sub_func_int8_t_s_s((!0xC978L), (((safe_add_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((--l_198), 0x4C52370EL)), (safe_mod_func_int16_t_s_s((((safe_mod_func_int32_t_s_s((((((((g_170 &= l_205[0]) < g_8) != g_42[3][1][1]) & g_134.f0) || l_206[0]) < g_4[3][2]) > 0x3A5FL), g_4[3][3])) , g_4[3][3]) ^ l_206[0]), 65535UL)))) || g_170) || g_30))), l_207, l_98[0].f0, l_180);
                l_222[0] = (((safe_unary_minus_func_int8_t_s((safe_add_func_uint64_t_u_u(l_212[0][2], l_213)))) == (safe_mul_func_uint16_t_u_u((l_213 , (safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(g_30, g_83)) <= 1L), g_220))), l_208.f1))) , l_221);
            }
            else
            { 
                l_223 &= g_4[0][0];
                l_75 = l_75;
            }
            for (l_213 = 0; (l_213 <= 0); l_213 += 1)
            { 
                int i;
                l_238 = ((l_205[l_213] , (g_196[2] = (((safe_add_func_uint64_t_u_u((g_196[(l_213 + 2)] > (g_220 = ((((safe_add_func_uint8_t_u_u((g_196[(l_213 + 1)] < (safe_div_func_uint64_t_u_u((((((safe_add_func_uint8_t_u_u((((g_232--) | (safe_lshift_func_int8_t_s_s(g_197, l_237))) && g_196[(l_213 + 2)]), 4L)) ^ 0UL) < 0x535910C0111C0ED8LL) && 1L) && l_3[3][3]), 1L))), 1L)) <= (-6L)) > (-1L)) < g_197))), l_205[0])) <= g_42[1][1][4]) , g_64))) && g_197);
                g_74 = g_74;
                if (g_232)
                    continue;
            }
            --l_245;
        }
        else
        { 
            uint64_t l_250 = 0xF234CEBFDD095F5ALL;
            int16_t l_261 = 1L;
            int64_t l_262 = 0xB93CA6D3C6D8B248LL;
            int32_t l_263 = (-1L);
            for (l_237 = 0; (l_237 < 22); l_237++)
            { 
                ++l_250;
                if (l_250)
                    break;
                l_243 &= ((safe_sub_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((0xCB34AD73CB27E705LL || (l_75.f0 || (g_64 < (l_168 != g_134.f0)))), 9L)), l_250)) < 0x79E67336551C80D2LL);
            }
            for (g_197 = 1; (g_197 < 2); ++g_197)
            { 
                return l_261;
            }
            --g_268;
        }
    }
    return g_42[1][1][4];
}



static int32_t  func_9(struct S0  p_10)
{ 
    uint32_t l_81 = 0x87CD7C51L;
    int32_t l_82 = 0x67D4ADD7L;
    int32_t l_84 = 8L;
    l_84 = (((safe_add_func_int8_t_s_s(((g_83 ^= ((g_64 ^ (p_10.f1 = ((((l_82 = (p_10.f1 > (((g_42[1][1][4] = p_10.f1) > (~(safe_mul_func_int16_t_s_s((l_81 |= 0x4EC2L), g_44)))) && 0UL))) & 0x67B67830L) , p_10.f0) && g_4[3][3]))) , 0x1C11L)) && 0x25FCL), 5L)) != l_84) , l_84);
    return p_10.f1;
}



static struct S0  func_11(uint32_t  p_12, union U3  p_13, uint64_t  p_14, uint16_t  p_15)
{ 
    uint32_t l_54 = 18446744073709551615UL;
    int32_t l_61[5][2][4] = {{{6L,6L,1L,6L},{6L,7L,7L,6L}},{{7L,6L,7L,7L},{6L,6L,1L,6L}},{{6L,7L,7L,6L},{7L,6L,7L,7L}},{{6L,6L,1L,6L},{6L,7L,7L,6L}},{{7L,6L,7L,7L},{6L,6L,1L,6L}}};
    int32_t l_66 = 0x4B5A03F7L;
    struct S0 l_73 = {3L,0x9AL};
    int i, j, k;
    for (g_30 = 22; (g_30 == (-11)); g_30 = safe_sub_func_int32_t_s_s(g_30, 4))
    { 
        int64_t l_65 = (-5L);
        ++l_54;
        l_66 = (g_64 = (safe_add_func_uint32_t_u_u(((((safe_add_func_int64_t_s_s(((l_61[2][1][1] = p_13.f1) != ((0xABL ^ 0x52L) != (safe_lshift_func_int16_t_s_s(0x33ABL, g_44)))), g_64)) <= l_65) & (-1L)) >= 0x4D75L), l_65)));
    }
    for (g_30 = 0; (g_30 <= 23); ++g_30)
    { 
        uint32_t l_70 = 18446744073709551615UL;
        for (p_15 = 0; (p_15 <= 1); p_15 += 1)
        { 
            int32_t l_69 = 0x42BEBA84L;
            if (g_30)
                break;
            for (l_66 = 0; (l_66 <= 1); l_66 += 1)
            { 
                int i, j, k;
                ++l_70;
                return l_73;
            }
        }
    }
    g_30 = l_73.f0;
    return g_74;
}



static uint8_t  func_23(uint8_t  p_24, int32_t  p_25, const uint64_t  p_26, int16_t  p_27, uint16_t  p_28)
{ 
    int64_t l_33 = (-1L);
    int32_t l_43 = (-5L);
    g_44 &= (safe_add_func_int16_t_s_s((((l_33 > (safe_add_func_uint16_t_u_u((l_43 = (p_28 = ((safe_lshift_func_int16_t_s_s(((g_8 , ((g_42[1][1][4] = (0x2CC7L != (safe_mod_func_int64_t_s_s(((safe_add_func_uint16_t_u_u((l_33 == 0x0A2560131B3B3333LL), 0x9622L)) & l_33), g_30)))) & 0xF5L)) & l_33), g_4[3][3])) ^ 0xE6L))), l_33))) && g_4[3][3]) >= l_33), g_4[0][1]));
    l_43 = ((((safe_add_func_int64_t_s_s(0xD794A3CE577E9FB1LL, p_25)) <= (safe_div_func_uint32_t_u_u(0x18879519L, ((((safe_div_func_int32_t_s_s((g_30 < p_27), g_44)) && p_28) && g_42[0][0][0]) || l_33)))) & g_8) , g_4[3][2]);
    return l_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_4[i][j], "g_4[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_42[i][j][k], "g_42[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_74.f0, "g_74.f0", print_hash_value);
    transparent_crc(g_74.f1, "g_74.f1", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_134.f0, "g_134.f0", print_hash_value);
    transparent_crc(g_134.f1, "g_134.f1", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_196[i], "g_196[i]", print_hash_value);

    }
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    transparent_crc(g_268, "g_268", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
