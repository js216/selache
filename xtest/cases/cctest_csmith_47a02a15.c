// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_47a02a15.c --- cctest case csmith_47a02a15 (csmith seed 1201678869)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1b317310 */
/* @exp_ticks 0xeb9 */
/* @sim_err 4.83 */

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

// Options:   -s 1201678869 -o /tmp/csmith_gen_shdd176v/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   int8_t  f1;
   const uint8_t  f2;
   volatile int32_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile int32_t  f0;
   const int64_t  f1;
   volatile int32_t  f2;
   volatile uint16_t  f3;
   uint16_t  f4;
   volatile struct S0  f5;
};
#pragma pack(pop)

union U2 {
   volatile uint32_t  f0;
   const volatile int64_t  f1;
   volatile struct S0  f2;
};

union U3 {
   struct S0  f0;
   struct S1  f1;
};

union U4 {
   uint16_t  f0;
   const uint64_t  f1;
};


static uint8_t g_14 = 0UL;
static int32_t g_15 = 0x475EE4C2L;
static uint32_t g_21 = 4294967286UL;
static union U2 g_50 = {0x54F618E1L};
static union U4 g_59[1] = {{65535UL}};
static int16_t g_80[2][4] = {{0xE195L,0xE195L,0xE195L,0xE195L},{0xE195L,0xE195L,0xE195L,0xE195L}};
static int32_t g_94 = 0L;
static volatile struct S1 g_108[3] = {{0L,0x642D9A1771DC5CD9LL,0L,0xF9FBL,0UL,{0x2C8AL,0xE2L,248UL,6L}},{0L,0x642D9A1771DC5CD9LL,0L,0xF9FBL,0UL,{0x2C8AL,0xE2L,248UL,6L}},{0L,0x642D9A1771DC5CD9LL,0L,0xF9FBL,0UL,{0x2C8AL,0xE2L,248UL,6L}}};
static uint16_t g_115 = 0UL;
static int32_t g_117 = 1L;
static const volatile union U2 g_129 = {4294967288UL};
static uint16_t g_136 = 0UL;
static volatile union U3 g_158 = {{0UL,0x8CL,1UL,0xE3EB9074L}};
static int64_t g_172 = 0xD138890A1C03B69BLL;
static int16_t g_173 = 0x90A7L;



static uint64_t  func_1(void);
static int64_t  func_10(int32_t  p_11, uint64_t  p_12, uint8_t  p_13);
static uint32_t  func_30(int64_t  p_31, union U4  p_32, uint8_t  p_33, uint64_t  p_34, uint32_t  p_35);
static int64_t  func_36(uint16_t  p_37, const uint32_t  p_38);




static uint64_t  func_1(void)
{ 
    uint64_t l_6 = 0xB5131D8B9DBEA522LL;
    uint16_t l_116 = 0UL;
    int16_t l_137 = 1L;
    int32_t l_146 = 0xD07B9CB3L;
    if ((safe_rshift_func_uint8_t_u_s(255UL, 0)))
    { 
        union U4 l_7 = {0UL};
        int32_t l_118 = (-7L);
        int32_t l_119 = (-6L);
        int32_t l_138 = 1L;
        int32_t l_144 = 0L;
        int32_t l_145 = 0xBD725CBBL;
        uint64_t l_148[5][3] = {{18446744073709551615UL,0xC786B904A808FE06LL,18446744073709551615UL},{18446744073709551615UL,0x2DB2C63165C84563LL,18446744073709551615UL},{18446744073709551615UL,0xC786B904A808FE06LL,18446744073709551615UL},{18446744073709551615UL,0x2DB2C63165C84563LL,18446744073709551615UL},{18446744073709551615UL,0xC786B904A808FE06LL,18446744073709551615UL}};
        int i, j;
        if ((safe_mul_func_int8_t_s_s(l_6, (l_119 = ((l_118 ^= ((l_7 , ((safe_add_func_int64_t_s_s(func_10((l_7.f0 ^ l_7.f0), g_14, g_15), l_6)) , l_116)) <= g_117)) > 0x6F9774F0L)))))
        { 
            int64_t l_135[2][1][5] = {{{0x8A4AD72E2D9781FCLL,0xA244EFACDBCB6AF0LL,0x8A4AD72E2D9781FCLL,0xA244EFACDBCB6AF0LL,0x8A4AD72E2D9781FCLL}},{{0xAF7E4E258BF0F89DLL,0xAF7E4E258BF0F89DLL,0xAF7E4E258BF0F89DLL,0xAF7E4E258BF0F89DLL,0xAF7E4E258BF0F89DLL}}};
            int32_t l_143[2][2];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_143[i][j] = 0x5101407DL;
            }
            if (((--g_14) || (!(safe_mod_func_uint8_t_u_u((((g_94 <= ((safe_mul_func_uint16_t_u_u((g_129 , ((safe_add_func_uint32_t_u_u(g_115, (l_119 = ((!(g_15 = (safe_mod_func_uint8_t_u_u(((((g_136 = l_135[1][0][4]) <= l_137) >= g_108[2].f1) , l_119), g_94)))) , g_129.f0)))) ^ g_59[0].f0)), g_21)) == l_138)) < l_135[1][0][4]) < g_80[0][2]), 0xD1L)))))
            { 
                uint32_t l_142 = 0x18FB6058L;
                g_108[2].f5.f3 = 1L;
                l_119 = (l_135[0][0][1] == (((g_14 = (l_143[0][0] = ((((0x04C604A0L & g_129.f0) , (+((safe_lshift_func_uint8_t_u_s(l_142, g_108[2].f5.f0)) & 0xFC3C19AB705B545BLL))) != 0xB8F2B49FL) , 0xC7L))) <= 5UL) & l_135[1][0][2]));
            }
            else
            { 
                int64_t l_147 = 0x1C4A6462671F2C1BLL;
                --l_148[2][2];
                g_15 &= (safe_sub_func_uint16_t_u_u((+(!0UL)), ((g_108[2].f0 && (safe_add_func_int8_t_s_s((~((g_158 , (safe_mul_func_int16_t_s_s(0x5F3CL, l_135[0][0][3]))) >= 4L)), l_7.f0))) , 0x58ECL)));
            }
        }
        else
        { 
            for (l_144 = 0; (l_144 <= 1); l_144 += 1)
            { 
                l_146 = g_50.f0;
                g_158.f1.f5.f3 = (safe_add_func_int64_t_s_s((!l_137), (((2L != (safe_add_func_uint64_t_u_u(0xD32DC010D9DD1BAELL, (g_173 = (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s(((((((((safe_lshift_func_int8_t_s_u((g_172 = (-5L)), 0)) , 1UL) > g_50.f0) == g_117) > l_138) < 0x6AD3L) == g_117) , 0xE6L), 1)) , (-1L)), l_138)))))) && 18446744073709551613UL) & g_80[0][0])));
                if (g_14)
                    continue;
            }
        }
    }
    else
    { 
        uint8_t l_176 = 255UL;
        int32_t l_179 = (-2L);
        int32_t l_210 = 0L;
        g_94 ^= ((safe_rshift_func_int16_t_s_s(0x41E8L, 9)) < ((((l_176 = g_108[2].f3) == (g_136 | (safe_lshift_func_int8_t_s_s(0x70L, l_137)))) != l_179) & l_6));
        if ((safe_sub_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((0x6FCCE82B33C22A31LL <= (g_108[2].f0 , 0x93700861F81E2E15LL)))), ((l_176 > l_116) || 1L))))
        { 
            return g_108[2].f5.f1;
        }
        else
        { 
            int64_t l_207 = (-8L);
            int32_t l_208 = 0L;
            int32_t l_211 = 7L;
            int32_t l_215 = 4L;
            if ((g_108[2].f5.f2 || g_108[2].f0))
            { 
                const int32_t l_209 = 0x51E4EF61L;
                g_108[2].f5.f3 = (l_211 &= ((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((g_14 = g_129.f0), ((safe_mul_func_int8_t_s_s(((l_179 &= (safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((g_115 , (((safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((safe_add_func_int16_t_s_s(l_176, (safe_mul_func_uint8_t_u_u((l_208 = (safe_mul_func_int16_t_s_s(g_15, l_207))), (-1L))))) >= l_209), 14)), l_209)), l_209)), 0)) , l_176) , l_137)), l_210)), g_94))) | g_173), l_210)) , g_21))), 0x89L)) && 0x709E0763305BF0C4LL));
                g_15 = g_14;
            }
            else
            { 
                int16_t l_216 = 0x03DAL;
                l_211 = ((safe_add_func_int8_t_s_s((safe_unary_minus_func_int16_t_s(g_108[2].f5.f2)), l_215)) < l_216);
            }
            g_15 = (-5L);
            g_158.f1.f5.f3 = (((safe_lshift_func_uint16_t_u_u(g_115, 9)) < (-1L)) , ((l_207 != (--g_21)) > (safe_rshift_func_uint16_t_u_u(5UL, 15))));
        }
    }
    for (g_115 = 0; (g_115 < 44); g_115 = safe_add_func_int32_t_s_s(g_115, 2))
    { 
        uint8_t l_225[1];
        int i;
        for (i = 0; i < 1; i++)
            l_225[i] = 0x9CL;
        l_225[0]++;
    }
    for (g_115 = 0; (g_115 <= 1); g_115 += 1)
    { 
        uint64_t l_228 = 0xF23012FAD6E79218LL;
        for (g_21 = 0; (g_21 <= 1); g_21 += 1)
        { 
            return g_59[0].f0;
        }
        for (g_15 = 1; (g_15 >= 0); g_15 -= 1)
        { 
            if (l_146)
                break;
            g_158.f1.f5.f3 = (l_228 = (-6L));
        }
    }
    return g_158.f0.f1;
}



static int64_t  func_10(int32_t  p_11, uint64_t  p_12, uint8_t  p_13)
{ 
    int32_t l_60 = 0x12237EEBL;
    int64_t l_114 = 0L;
    for (g_15 = (-7); (g_15 == (-23)); g_15 = safe_sub_func_uint16_t_u_u(g_15, 9))
    { 
        uint16_t l_18[4][1][1] = {{{65535UL}},{{7UL}},{{65535UL}},{{7UL}}};
        int32_t l_24 = 0x21B07FB0L;
        int i, j, k;
        --l_18[1][0][0];
        if ((g_21 = 0xAC895352L))
        { 
            int16_t l_61[5] = {(-7L),(-7L),(-7L),(-7L),(-7L)};
            int i;
            for (g_14 = 0; (g_14 >= 45); g_14++)
            { 
                uint8_t l_25 = 0x72L;
                uint16_t l_102 = 0x2841L;
                l_24 = 0x70E81DE9L;
                l_102 = (l_25 >= ((safe_div_func_int32_t_s_s(((((p_13 >= l_25) == (safe_mul_func_uint8_t_u_u((func_30(func_36(p_13, g_14), g_59[0], l_60, l_61[2], l_25) , g_80[0][2]), 0xCFL))) != 65528UL) , g_94), l_61[2])) & p_12));
            }
        }
        else
        { 
            uint64_t l_103 = 18446744073709551615UL;
            l_103++;
            if (l_103)
                break;
            g_50.f2.f3 = ((((l_60 && (g_115 = ((g_50 , (((safe_add_func_int16_t_s_s(((((((g_108[2] , (safe_div_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((g_14 = (((g_94 ^= (((safe_unary_minus_func_uint64_t_u(p_13)) < l_103) | g_108[2].f3)) ^ g_21) , 0UL)), 6L)), l_60))) & g_15) < 0L) < g_59[0].f0) == 2UL) || 0x729EE1F0L), g_80[0][2])) > l_114) | p_11)) ^ 4294967295UL))) && l_114) >= p_11) == 0xE243D31FL);
        }
    }
    return g_108[2].f2;
}



static uint32_t  func_30(int64_t  p_31, union U4  p_32, uint8_t  p_33, uint64_t  p_34, uint32_t  p_35)
{ 
    uint64_t l_66 = 1UL;
    int32_t l_88 = 0L;
    int32_t l_90[2][3] = {{0x6EB75E0BL,0x6EB75E0BL,0x6EB75E0BL},{(-1L),(-1L),(-1L)}};
    int i, j;
    g_50.f2.f3 = (safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((g_59[0].f0 = l_66), (safe_div_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((((safe_add_func_int64_t_s_s((-9L), ((safe_unary_minus_func_uint8_t_u(p_31)) == ((((((((((((safe_add_func_int32_t_s_s((safe_add_func_uint8_t_u_u((g_80[1][0] &= ((safe_rshift_func_int16_t_s_u(l_66, p_32.f0)) ^ 65530UL)), (-5L))), 0xCF712367L)) == 1UL) == 0xA2L) || 0x2E32L) <= g_15) ^ 0UL) , g_21) < l_66) ^ 0x012310476CE528CFLL) > g_21) && g_80[1][1]) || l_66)))) ^ p_32.f0) < l_66) | g_15), p_31)), l_66)))), l_66));
    if ((((-10L) == ((l_88 &= ((safe_mod_func_int8_t_s_s((g_14 | 4294967295UL), (safe_sub_func_uint16_t_u_u((((g_59[0].f0++) , (~((-1L) == 0x9E4EAF162BBD67DELL))) <= g_14), 0x11ADL)))) >= l_66)) | l_66)) & g_21))
    { 
        int8_t l_89[2][1];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_89[i][j] = (-5L);
        }
        l_89[1][0] = l_66;
    }
    else
    { 
        uint64_t l_91 = 1UL;
        int32_t l_101[3][4] = {{0x753FA0D0L,4L,4L,0x753FA0D0L},{(-1L),4L,0xA62A9801L,4L},{4L,0x35C4AE6DL,0xA62A9801L,0xA62A9801L}};
        int i, j;
        --l_91;
        l_101[1][2] = (((g_94 = g_15) >= (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s(g_80[1][0], (((l_88 |= l_90[1][1]) < ((safe_rshift_func_int8_t_s_s((-1L), g_80[0][1])) || l_90[1][1])) | p_35))) & p_35), p_33))) >= l_91);
    }
    return l_66;
}



static int64_t  func_36(uint16_t  p_37, const uint32_t  p_38)
{ 
    uint64_t l_39 = 0xC4B6369DDA314325LL;
    int32_t l_51 = (-7L);
    int32_t l_54 = 3L;
    uint64_t l_55 = 18446744073709551606UL;
    uint32_t l_58[2][1][5] = {{{0xECDB5955L,0xECDB5955L,0xECDB5955L,0xECDB5955L,0xECDB5955L}},{{7UL,0x4D8BC897L,7UL,0x4D8BC897L,7UL}}};
    int i, j, k;
    l_39 = p_38;
    for (g_21 = (-2); (g_21 <= 24); g_21 = safe_add_func_int16_t_s_s(g_21, 1))
    { 
        int32_t l_52 = 0L;
        int16_t l_53 = (-1L);
        l_54 = (((safe_sub_func_int16_t_s_s((safe_div_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((safe_unary_minus_func_uint8_t_u((18446744073709551615UL >= (((l_51 &= ((!(((g_50 , (p_38 ^ g_50.f0)) & 0xE6L) ^ p_38)) & 0L)) & p_37) >= l_52)))) >= l_53), g_15)), l_53)), p_38)) & (-7L)) & 0x90CB25BB54A037A7LL);
    }
    l_51 = ((7L || ((((l_54 = ((l_55 && ((safe_rshift_func_int8_t_s_u((-1L), 1)) , (l_54 && l_51))) == 0x4E60D2E6L)) <= l_58[1][0][4]) , g_21) && g_50.f0)) || p_38);
    return p_38;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_59[i].f0, "g_59[i].f0", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_80[i][j], "g_80[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_94, "g_94", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_108[i].f0, "g_108[i].f0", print_hash_value);
        transparent_crc(g_108[i].f1, "g_108[i].f1", print_hash_value);
        transparent_crc(g_108[i].f2, "g_108[i].f2", print_hash_value);
        transparent_crc(g_108[i].f3, "g_108[i].f3", print_hash_value);
        transparent_crc(g_108[i].f4, "g_108[i].f4", print_hash_value);
        transparent_crc(g_108[i].f5.f0, "g_108[i].f5.f0", print_hash_value);
        transparent_crc(g_108[i].f5.f1, "g_108[i].f5.f1", print_hash_value);
        transparent_crc(g_108[i].f5.f2, "g_108[i].f5.f2", print_hash_value);
        transparent_crc(g_108[i].f5.f3, "g_108[i].f5.f3", print_hash_value);

    }
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_158.f0.f0, "g_158.f0.f0", print_hash_value);
    transparent_crc(g_158.f0.f1, "g_158.f0.f1", print_hash_value);
    transparent_crc(g_158.f0.f2, "g_158.f0.f2", print_hash_value);
    transparent_crc(g_158.f0.f3, "g_158.f0.f3", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
