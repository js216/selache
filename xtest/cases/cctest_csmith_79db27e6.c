// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_79db27e6.c --- cctest case csmith_79db27e6 (csmith seed 2044405734)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9f746f68 */
/* @exp_ticks 0x28b1 */
/* @sim_err 4825 */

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

// Options:   -s 2044405734 -o /tmp/csmith_gen_jv9gogt0/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   int16_t  f1;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   struct S0  f1;
   uint32_t  f2;
};


static const uint32_t g_4 = 0xFA9D19ACL;
static int32_t g_6 = 0xBF38C088L;
static struct S0 g_31 = {65534UL,0x1B55L};
static uint32_t g_37 = 3UL;
static int8_t g_39 = 0x08L;
static union U1 g_44[5] = {{0x6603FA8BL},{0x6603FA8BL},{0x6603FA8BL},{0x6603FA8BL},{0x6603FA8BL}};
static uint32_t g_57 = 0xA44BF8E1L;
static uint8_t g_109 = 3UL;
static uint64_t g_110 = 18446744073709551611UL;
static uint32_t g_111 = 0xFABC748EL;
static uint8_t g_165 = 0x01L;
static int32_t g_209 = (-6L);
static const int8_t g_229 = 0x5BL;
static int16_t g_272 = 0L;



static uint8_t  func_1(void);
static struct S0  func_2(const int32_t  p_3);
static struct S0  func_9(uint32_t  p_10, int32_t  p_11);
static uint8_t  func_12(uint16_t  p_13, int8_t  p_14, struct S0  p_15, const uint64_t  p_16);




static uint8_t  func_1(void)
{ 
    uint8_t l_5 = 0UL;
    struct S0 l_258 = {0xC7E9L,0x8102L};
    int32_t l_259 = 0xC0FDE11BL;
    int32_t l_271 = (-5L);
    l_258 = func_2((l_5 |= g_4));
    l_259 &= l_258.f0;
    g_272 = (((g_165 ^ (0L && (l_271 = (safe_add_func_int8_t_s_s(g_109, ((safe_mod_func_int64_t_s_s((+(((l_259 = (g_6 = (safe_mod_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u(g_111, g_209)) == 0xFB25AEB3L) , g_111), l_258.f1)) ^ 0x0B7D57CFL), 0x51L)))) == 0xD321409AL) , l_258.f1)), l_258.f0)) | 0x742FL)))))) != l_5) < l_258.f1);
    return l_259;
}



static struct S0  func_2(const int32_t  p_3)
{ 
    struct S0 l_128 = {1UL,0L};
    int32_t l_144[1];
    uint32_t l_234 = 0xB8031900L;
    int32_t l_257[2][4][2];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_144[i] = (-9L);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
                l_257[i][j][k] = 8L;
        }
    }
lbl_225:
    for (g_6 = 0; (g_6 != (-28)); g_6--)
    { 
        const union U1 l_24 = {3L};
        int32_t l_29[2];
        int i;
        for (i = 0; i < 2; i++)
            l_29[i] = (-4L);
        if (p_3)
        { 
            int32_t l_17 = 0x72BA75A5L;
            uint8_t l_30 = 255UL;
            l_128 = func_9((p_3 > func_12(l_17, (safe_mul_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((safe_mod_func_int64_t_s_s(((((l_24 , ((!((l_29[1] = (+(safe_rshift_func_uint8_t_u_u(p_3, p_3)))) & g_4)) < 7L)) && g_4) , p_3) > g_4), g_6)) ^ 0x44L) && 1L), 0x8AF1L)), l_30)), g_31, l_24.f0)), g_4);
        }
        else
        { 
            int32_t l_130 = 0xDE09DF94L;
            for (g_57 = 0; (g_57 <= 4); g_57 += 1)
            { 
                l_130 = (+g_31.f0);
                if (g_44[3].f0)
                    continue;
                if (l_130)
                    continue;
            }
        }
    }
    if (l_128.f0)
    { 
        struct S0 l_131 = {0xABC6L,0x4DE6L};
        return l_131;
    }
    else
    { 
        uint32_t l_142 = 0x04DE641BL;
        int32_t l_143 = 1L;
        int32_t l_164 = (-1L);
        uint32_t l_192 = 0UL;
        int8_t l_232 = (-3L);
        int16_t l_235 = 7L;
        g_31 = l_128;
        if (((safe_rshift_func_int8_t_s_s((l_144[0] = ((0x4FL <= (safe_add_func_uint16_t_u_u(p_3, (((safe_rshift_func_int8_t_s_s((+(+(safe_sub_func_uint16_t_u_u(((0xA97F26D1L >= (((l_142 &= ((g_44[3] , (-6L)) == l_128.f1)) & 4294967293UL) , 0x571F9CA1L)) > g_39), l_128.f1)))), 2)) != l_143) ^ 6L)))) ^ l_128.f0)), 4)) < p_3))
        { 
            const uint32_t l_166 = 18446744073709551615UL;
            int32_t l_175 = 0L;
            if (((safe_mod_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((g_37--), (safe_mod_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(p_3, p_3)) == (-9L)), (((g_165 ^= ((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s((!(safe_mod_func_uint8_t_u_u((l_164 & (-3L)), l_164))), g_31.f1)), l_142)), 0)) > g_44[3].f2)) || 0xE630C7D5C23E70AELL) , g_44[3].f1.f1))))), l_166)) || l_164))
            { 
                l_175 = ((0xA31001084B88B552LL && (safe_mod_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s((p_3 || ((-5L) < (safe_sub_func_int8_t_s_s(1L, l_143)))), g_44[3].f1.f1)) < g_110), p_3))) , (-1L));
                g_6 = g_44[3].f2;
            }
            else
            { 
                int32_t l_180 = 0x137E7E5DL;
                l_144[0] = (safe_div_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((l_180 & p_3) != (!(safe_div_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(p_3, (safe_rshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((-7L), p_3)) || l_192), 2)))), 5)), l_164)))), l_164)), l_180));
                g_6 |= ((0L && (l_175 = 7L)) ^ g_165);
            }
            if ((safe_sub_func_int8_t_s_s(0xCEL, (safe_mul_func_uint16_t_u_u(g_44[3].f2, ((l_192 != g_6) <= 1UL))))))
            { 
                uint32_t l_210 = 4UL;
                int32_t l_211 = 0x85158CC5L;
                l_143 = (((safe_div_func_uint16_t_u_u((l_144[0] = 65528UL), (((safe_div_func_uint32_t_u_u((g_44[3].f1.f0 & (l_211 ^= (g_31.f0 ^ (+((g_209 = (safe_mul_func_uint8_t_u_u((safe_div_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((+0x7BC3B03AC48BB85DLL) > 0xBF38L), 0xDC3C1F5FL)), p_3)), 0xA7L))) & l_210))))), g_44[3].f1.f0)) == 0UL) || p_3))) && g_110) <= p_3);
                l_143 = ((g_39 = ((-2L) | (safe_rshift_func_int16_t_s_u((((0xE2C04EADL > g_37) ^ (g_44[4] , p_3)) & g_165), 13)))) & 0UL);
            }
            else
            { 
                int32_t l_214 = 0xF11E84FFL;
                g_31 = func_9(l_214, g_57);
                l_175 &= ((l_214 = g_111) > l_128.f0);
                l_143 = (safe_mul_func_uint16_t_u_u(5UL, (safe_add_func_int64_t_s_s((func_9(p_3, (safe_lshift_func_int16_t_s_s((((g_6 |= ((g_110--) <= g_31.f0)) != g_4) != 0xC49E2CEAL), 14))) , l_166), 0x826EB6F187A65D31LL))));
            }
        }
        else
        { 
            int32_t l_228 = 0x86D9A306L;
            int32_t l_233 = 0x768AC489L;
            for (g_6 = 0; (g_6 == (-17)); g_6 = safe_sub_func_int32_t_s_s(g_6, 1))
            { 
                if (g_165)
                    goto lbl_225;
                l_143 = (((l_234 = (254UL <= (safe_mul_func_uint16_t_u_u((g_31.f0 = l_228), (g_229 < (l_233 = (l_232 |= ((safe_mul_func_int8_t_s_s(p_3, 5L)) == 0UL)))))))) & 0x437D32D898F860EBLL) > (-1L));
                if (l_235)
                    break;
            }
        }
        for (g_165 = (-27); (g_165 == 20); g_165 = safe_add_func_uint64_t_u_u(g_165, 1))
        { 
            uint16_t l_253[3][2][1];
            int32_t l_254 = 0x94E48096L;
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_253[i][j][k] = 0xAA5DL;
                }
            }
            l_143 = (g_31.f0 , (safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((8UL | (l_144[0] = (0x6E25L != l_164))), 10)), 3)));
            l_143 = (((l_144[0] = 1L) < ((p_3 < (safe_div_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u(0x75L, 3)), (!((l_253[2][0][0] = (-1L)) <= l_254)))), 4)) > l_164), l_128.f1))) == 7UL)) && 9L);
            l_143 = (safe_lshift_func_uint8_t_u_s(g_39, ((0xEEA9B94AL != (((l_144[0] != l_257[1][3][1]) , 0UL) ^ g_44[3].f1.f0)) , g_209)));
        }
    }
    return g_44[3].f1;
}



static struct S0  func_9(uint32_t  p_10, int32_t  p_11)
{ 
    struct S0 l_127 = {0xE43FL,0x8960L};
    return l_127;
}



static uint8_t  func_12(uint16_t  p_13, int8_t  p_14, struct S0  p_15, const uint64_t  p_16)
{ 
    int16_t l_32 = 0x164EL;
    int32_t l_34 = 0x20EA1BCAL;
    int32_t l_38[4][5] = {{0L,0x8CE9B8A5L,(-1L),(-1L),0x8CE9B8A5L},{0L,0x8CE9B8A5L,(-1L),(-1L),0x8CE9B8A5L},{0L,0x8CE9B8A5L,(-1L),(-1L),0x8CE9B8A5L},{0L,0x8CE9B8A5L,(-1L),(-1L),0x8CE9B8A5L}};
    const uint16_t l_54 = 0xF4FCL;
    int i, j;
    if (((l_32 || (p_14 = ((+g_31.f1) , ((l_34 &= p_13) <= ((safe_add_func_uint32_t_u_u((l_38[2][4] = ((g_37 == l_32) ^ 0UL)), p_16)) != l_32))))) >= g_39))
    { 
        uint16_t l_45 = 65526UL;
        int32_t l_55[1];
        int32_t l_56 = 0L;
        int i;
        for (i = 0; i < 1; i++)
            l_55[i] = 7L;
        l_56 = ((((safe_mul_func_uint16_t_u_u(p_15.f0, (((safe_sub_func_int64_t_s_s((g_44[3] , l_45), (l_55[0] = (safe_rshift_func_int16_t_s_u((~(((~((((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(0x23L, 0)), 0x0EL)) && p_14) || g_44[3].f1.f1) ^ 0L)) == g_44[3].f2) , l_54)), 4))))) < g_39) | g_6))) , 4294967295UL) >= p_15.f0) <= p_14);
    }
    else
    { 
        uint8_t l_62 = 0UL;
        uint64_t l_76 = 0UL;
        int32_t l_77 = 0L;
lbl_63:
        --g_57;
        for (l_32 = 0; (l_32 == 20); l_32 = safe_add_func_uint32_t_u_u(l_32, 4))
        { 
            int32_t l_70 = (-2L);
            int32_t l_71[4][2] = {{1L,1L},{0L,1L},{1L,0L},{1L,1L}};
            int i, j;
            l_62 = g_44[3].f2;
            if (g_57)
                goto lbl_63;
            for (l_34 = 0; (l_34 <= 3); l_34 += 1)
            { 
                int i, j;
                if (l_54)
                    goto lbl_63;
                l_38[l_34][l_34] = (safe_div_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((g_37 = ((0L && ((l_38[l_34][l_34] , (((((p_15.f0 ^= l_38[l_34][l_34]) , (safe_rshift_func_uint8_t_u_u(l_38[1][2], g_44[3].f2))) < g_57) & 0x3E505CE5052DE172LL) & p_16)) | l_70)) && 0xFA00A4EDB9D72FAFLL)), 0L)), g_4));
                l_71[1][0] ^= 1L;
            }
        }
        l_77 = (safe_rshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u((g_37 && (l_62 & l_62)), (l_76 = g_44[3].f1.f0))), l_38[2][4]));
    }
    for (l_32 = (-8); (l_32 != 29); ++l_32)
    { 
        union U1 l_82 = {0x86CE7EF2L};
        int64_t l_89 = 8L;
        int32_t l_118 = 0L;
        if ((safe_mul_func_uint16_t_u_u(((l_82 , (l_82.f1.f0 != (safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((4294967292UL == ((g_44[3].f0 = ((safe_mod_func_int16_t_s_s(g_44[3].f2, p_15.f1)) || 0L)) , (-4L))), 0L)), g_57)))) && g_44[3].f2), l_89)))
        { 
            uint16_t l_108[5] = {0x1CF7L,0x1CF7L,0x1CF7L,0x1CF7L,0x1CF7L};
            int i;
            for (l_34 = (-25); (l_34 <= 29); l_34 = safe_add_func_uint8_t_u_u(l_34, 1))
            { 
                int32_t l_92 = (-2L);
                l_92 = (-1L);
                g_110 |= (((safe_add_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(((safe_sub_func_int64_t_s_s((-1L), (((~((safe_div_func_int64_t_s_s(g_31.f0, (((g_109 = (g_39 = (+(safe_rshift_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((!(l_92 ^ 0xDC054819E5EE4ADBLL)), g_6)) < l_82.f1.f0), l_108[2]))))) && 0xE7L) && l_82.f2))) , g_4)) || l_38[2][4]) < l_38[2][4]))) == l_92), g_31.f1)), 1UL)) , l_108[1]) <= l_108[4]);
                g_111 |= (-1L);
            }
        }
        else
        { 
            struct S0 l_121[3][1] = {{{0x9977L,0L}},{{0x9977L,0L}},{{0x9977L,0L}}};
            int i, j;
            l_118 = (safe_mod_func_uint16_t_u_u(((+g_6) >= ((safe_lshift_func_int16_t_s_u(0x68B8L, p_14)) | ((safe_unary_minus_func_int16_t_s(0xA397L)) , 0x3341C0C2L))), (-6L)));
            for (l_82.f1.f0 = 21; (l_82.f1.f0 >= 1); l_82.f1.f0--)
            { 
                l_121[2][0] = l_121[1][0];
                p_15 = g_44[3].f1;
                if (p_13)
                    break;
            }
            for (g_39 = 0; g_39 < 3; g_39 += 1)
            {
                for (g_109 = 0; g_109 < 1; g_109 += 1)
                {
                    struct S0 tmp = {0UL,0x248AL};
                    l_121[g_39][g_109] = tmp;
                }
            }
        }
        l_118 &= (l_54 ^ (safe_mod_func_int16_t_s_s((l_38[2][4] != (safe_div_func_int64_t_s_s((~p_16), p_16))), p_16)));
        return g_110;
    }
    return p_13;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    transparent_crc(g_31.f1, "g_31.f1", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_44[i].f0, "g_44[i].f0", print_hash_value);
        transparent_crc(g_44[i].f1.f0, "g_44[i].f1.f0", print_hash_value);
        transparent_crc(g_44[i].f1.f1, "g_44[i].f1.f1", print_hash_value);
        transparent_crc(g_44[i].f2, "g_44[i].f2", print_hash_value);

    }
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
