// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ded95891.c --- cctest case csmith_ded95891 (csmith seed 3738785937)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xca02da5c */
/* @exp_ticks 0x2222 */
/* @sim_err 2.21 */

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

// Options:   -s 3738785937 -o /tmp/csmith_gen_zvxk8_ht/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   uint16_t  f1;
   int64_t  f2;
   int32_t  f3;
   int32_t  f4;
   int32_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   uint8_t  f1;
};
#pragma pack(pop)

union U2 {
   int8_t  f0;
   struct S0  f1;
};


static int32_t g_3 = (-1L);
static int32_t g_4 = 0xB8EE41B6L;
static int32_t g_6[5][6] = {{(-1L),(-1L),(-1L),0x274952F3L,(-1L),0x515FDC8DL},{(-1L),0xE9BF9F36L,0x274952F3L,0x274952F3L,0xE9BF9F36L,(-1L)},{(-1L),0x898F01BAL,0x515FDC8DL,0x274952F3L,0x898F01BAL,0x274952F3L},{(-1L),(-1L),(-1L),0x274952F3L,(-1L),0x515FDC8DL},{(-1L),0xE9BF9F36L,0x274952F3L,0x274952F3L,0xE9BF9F36L,(-1L)}};
static uint32_t g_9 = 0xF36A5B5CL;
static uint16_t g_26[2] = {0UL,0UL};
static uint16_t g_31 = 0x9FB9L;
static struct S1 g_67 = {1L,0xC1L};
static uint64_t g_75 = 18446744073709551614UL;
static uint64_t *g_88 = &g_75;
static uint32_t g_105 = 0UL;
static uint8_t g_107 = 1UL;
static union U2 g_118 = {0L};
static union U2 *g_117 = &g_118;
static int32_t *g_148 = &g_6[0][3];
static int32_t g_151[4] = {0xC2F3C20DL,0xC2F3C20DL,0xC2F3C20DL,0xC2F3C20DL};
static int64_t g_193 = (-7L);
static int8_t g_195 = 0L;
static uint8_t **g_201 = (void*)0;
static uint8_t *g_203 = &g_107;
static uint8_t **g_202 = &g_203;
static uint64_t g_245 = 0x7743525ACAF8924DLL;
static const uint8_t g_254 = 0x40L;
static const uint8_t *g_253 = &g_254;
static const uint8_t **g_252 = &g_253;
static uint16_t g_275 = 0xE97AL;
static uint32_t *g_341 = &g_105;
static uint64_t g_358[3] = {0xA6BA7E399C612458LL,0xA6BA7E399C612458LL,0xA6BA7E399C612458LL};
static uint32_t g_374 = 0xC59EBD02L;
static uint32_t g_376 = 0xCF260A98L;
static struct S1 g_390 = {5L,7UL};
static struct S1 *g_389 = &g_390;
static int16_t g_443[6][5][6] = {{{0xFC5CL,0xEB46L,(-5L),0xAEE4L,0xAE2CL,0L},{0x23DFL,0x7830L,4L,0x23DFL,8L,0x7322L},{(-1L),1L,0x9039L,0x7322L,0xFC5CL,(-4L)},{0x7EECL,0x9039L,0xC4A6L,4L,0xB37DL,(-1L)},{0x23DFL,0xE911L,0x5D46L,5L,(-8L),0x799AL}},{{0x6F28L,1L,1L,(-1L),(-1L),1L},{0x799AL,0x799AL,0x6F28L,4L,0x7830L,0L},{0x7910L,0x23DFL,(-1L),0xFC5CL,(-5L),0x6F28L},{0xEB46L,0x7910L,(-1L),(-5L),0x799AL,0L},{1L,(-5L),0x6F28L,1L,(-1L),1L}},{{1L,(-1L),1L,0L,0x1C37L,0x799AL},{0xAEE4L,0L,0x5D46L,0L,4L,(-1L)},{4L,(-4L),0xC4A6L,0xAEE4L,0xC4A6L,(-4L)},{5L,0L,0x9039L,(-1L),0L,0x7322L},{0x1C37L,8L,4L,1L,0xAE2CL,(-5L)}},{{(-1L),8L,(-1L),(-1L),0L,4L},{1L,0L,0x7EECL,0x9039L,0xC4A6L,4L},{0xFC5CL,(-4L),0xE911L,8L,4L,0xC4A6L},{1L,0L,(-1L),0xB37DL,0x1C37L,(-1L)},{0L,(-1L),1L,1L,(-1L),0L}},{{0L,(-5L),0L,1L,0x799AL,5L},{0L,0x7910L,(-1L),4L,(-5L),(-8L)},{0L,0x23DFL,4L,1L,0x7830L,0x7910L},{0L,0x799AL,0xEB46L,1L,(-1L),0x5D46L},{0L,1L,1L,0xB37DL,(-8L),0xAEE4L}},{{1L,0xE911L,0L,8L,0xB37DL,0x7830L},{0xFC5CL,0x9039L,0xB37DL,0x9039L,0xFC5CL,0xEB46L},{1L,1L,0x799AL,(-1L),8L,0L},{(-1L),0x7830L,(-5L),1L,5L,0L},{0x1C37L,1L,0x799AL,(-1L),0x23DFL,0xEB46L}}};
static int32_t **g_559 = &g_148;
static int32_t ***g_558 = &g_559;
static int32_t ****g_557 = &g_558;
static int16_t *g_586 = &g_443[0][1][0];
static int16_t **g_585 = &g_586;
static int16_t ***g_584[3] = {&g_585,&g_585,&g_585};
static int8_t g_654 = (-8L);
static int8_t *g_682 = &g_118.f0;
static int8_t * const *g_681 = &g_682;
static struct S0 *g_704 = &g_118.f1;
static struct S0 g_707 = {-5L,0xD100L,0x2C671F6DE822F070LL,0xCE782ED7L,0L,0x08B3B9ABL};
static uint8_t ***g_790[3][2] = {{&g_201,&g_202},{&g_202,&g_201},{&g_202,&g_202}};
static int32_t g_842 = 0xCA0A4436L;
static uint32_t * const *g_1002 = &g_341;
static uint32_t * const **g_1001 = &g_1002;
static int16_t **g_1005 = &g_586;
static uint32_t **g_1007 = &g_341;
static uint32_t ***g_1006 = &g_1007;
static int8_t g_1045 = (-2L);
static int32_t g_1049 = 4L;
static const union U2 g_1062[4][1] = {{{1L}},{{1L}},{{1L}},{{1L}}};
static const struct S1 *g_1184[2] = {&g_390,&g_390};
static int64_t *g_1193 = &g_707.f2;
static int64_t **g_1192 = &g_1193;



static int32_t  func_1(void);
static int16_t  func_27(int16_t  p_28, int32_t * p_29);
static struct S1 * func_32(uint16_t * p_33, int32_t  p_34);
static uint16_t * func_35(uint64_t  p_36, uint32_t  p_37, uint8_t  p_38);
static union U2  func_39(int64_t  p_40, int32_t  p_41, struct S1 * p_42);
static struct S1  func_47(uint16_t * p_48, int64_t  p_49, struct S1 * const  p_50, union U2  p_51, uint16_t * p_52);
static struct S1 * func_55(struct S1 * p_56, struct S0  p_57, int32_t * p_58, uint8_t  p_59, uint16_t * p_60);
static struct S1 * func_61(struct S1 * const  p_62, uint16_t  p_63, struct S1 * p_64, struct S1  p_65);




static int32_t  func_1(void)
{ 
    int16_t l_2[4];
    int32_t l_16[1][7][5] = {{{(-1L),1L,(-6L),1L,1L},{0L,(-6L),(-6L),0L,0L},{0xAD8A0F83L,(-1L),(-6L),0L,(-5L)},{0L,1L,0x17D239F9L,0x1F356D9DL,(-6L)},{0x570D9780L,0xAD8A0F83L,0L,0L,0xAD8A0F83L},{0x3131EC8EL,(-1L),0x932384B6L,0L,0xAD8A0F83L},{1L,1L,(-1L),1L,(-6L)}}};
    int32_t *l_1027 = &g_151[0];
    uint8_t l_1061 = 253UL;
    int64_t l_1067[7] = {0x21BCED95060A57F2LL,5L,5L,0x21BCED95060A57F2LL,5L,5L,0x21BCED95060A57F2LL};
    uint8_t l_1105[4][6][5] = {{{0xCFL,1UL,1UL,1UL,1UL},{0x53L,1UL,0UL,0UL,0UL},{5UL,0xCAL,0xA6L,0xCFL,0UL},{255UL,0x97L,1UL,0x22L,1UL},{5UL,0x41L,0x91L,0x41L,5UL},{0x53L,0x74L,1UL,1UL,1UL}},{{0xCFL,0xBFL,0xACL,0xDCL,1UL},{0xD6L,255UL,0UL,0x74L,1UL},{0x91L,0xDCL,0xDCL,0x91L,5UL},{1UL,0UL,0UL,0UL,1UL},{0xECL,5UL,0x3FL,8UL,0UL},{0UL,0x55L,0x97L,0UL,0UL}},{{0xBFL,0xECL,0xBFL,0x91L,1UL},{0x55L,255UL,255UL,0x74L,1UL},{1UL,0x0FL,5UL,0xDCL,0x4CL},{0x74L,0UL,255UL,1UL,255UL},{0x3FL,0x3FL,0xBFL,0x41L,8UL},{1UL,0xA4L,0x97L,0x22L,0x53L}},{{1UL,0UL,0x3FL,0xCFL,0xACL},{255UL,0xA4L,0UL,0UL,0xA4L},{0x4CL,0x3FL,0xDCL,1UL,0xCAL},{255UL,0UL,0UL,255UL,0x22L},{0x41L,0x0FL,0xACL,0UL,0x91L},{255UL,255UL,1UL,255UL,255UL}}};
    int64_t l_1124 = 0x76C0B009B805C577LL;
    uint64_t l_1166 = 4UL;
    int16_t l_1168 = 0xAEFEL;
    int32_t *l_1186[5][6][1] = {{{&l_16[0][5][4]},{&g_6[0][3]},{&g_707.f4},{(void*)0},{&g_707.f4},{&g_6[0][3]}},{{&l_16[0][5][4]},{&g_6[0][3]},{&g_707.f4},{(void*)0},{&g_707.f4},{&g_6[0][3]}},{{&l_16[0][5][4]},{&g_6[0][3]},{&g_707.f4},{(void*)0},{&g_707.f4},{&g_6[0][3]}},{{&l_16[0][5][4]},{&g_6[0][3]},{&g_707.f4},{(void*)0},{&g_707.f4},{&g_6[0][3]}},{{&l_16[0][5][4]},{&g_6[0][3]},{&g_707.f4},{(void*)0},{&g_707.f4},{&g_6[0][3]}}};
    int64_t l_1187 = (-5L);
    uint16_t l_1188 = 1UL;
    int64_t ***l_1194 = (void*)0;
    int64_t ***l_1195 = &g_1192;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_2[i] = 0x290BL;
    for (g_3 = 0; (g_3 <= 3); g_3 += 1)
    { 
        int32_t l_8[2][2][7];
        int16_t l_18 = (-1L);
        int8_t l_970[3];
        uint8_t ****l_987 = &g_790[0][1];
        union U2 l_1000[1] = {{0x50L}};
        uint32_t ***l_1010[7][7] = {{&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007},{&g_1007,&g_1007,&g_1007,(void*)0,&g_1007,&g_1007,&g_1007},{&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007},{&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007},{&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007},{&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007},{&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007,&g_1007}};
        int32_t ****l_1019 = &g_558;
        int8_t l_1021 = 0L;
        int8_t **l_1033 = &g_682;
        int8_t ***l_1032[6] = {&l_1033,&l_1033,&l_1033,&l_1033,&l_1033,&l_1033};
        uint16_t l_1065 = 1UL;
        uint64_t l_1068 = 1UL;
        int32_t *l_1104[2];
        uint16_t l_1125 = 0x1024L;
        const uint32_t l_1131 = 0UL;
        const struct S1 *l_1135[2];
        const struct S1 **l_1134[7];
        int32_t l_1171 = 0x9A03672DL;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 7; k++)
                    l_8[i][j][k] = 0x45BBBDEBL;
            }
        }
        for (i = 0; i < 3; i++)
            l_970[i] = 0xABL;
        for (i = 0; i < 2; i++)
            l_1104[i] = (void*)0;
        for (i = 0; i < 2; i++)
            l_1135[i] = &g_67;
        for (i = 0; i < 7; i++)
            l_1134[i] = &l_1135[1];
        for (g_4 = 0; (g_4 <= 3); g_4 += 1)
        { 
            int32_t *l_5 = &g_6[0][3];
            int32_t *l_7[2];
            struct S1 * const l_988 = &g_67;
            int32_t ****l_1018[6][5][4] = {{{&g_558,&g_558,(void*)0,&g_558},{&g_558,(void*)0,&g_558,(void*)0},{&g_558,(void*)0,(void*)0,&g_558},{(void*)0,&g_558,&g_558,&g_558},{(void*)0,&g_558,(void*)0,&g_558}},{{&g_558,&g_558,&g_558,&g_558},{&g_558,&g_558,(void*)0,&g_558},{&g_558,&g_558,(void*)0,&g_558},{&g_558,(void*)0,&g_558,(void*)0},{&g_558,(void*)0,(void*)0,&g_558}},{{(void*)0,&g_558,&g_558,&g_558},{(void*)0,&g_558,(void*)0,&g_558},{&g_558,&g_558,&g_558,&g_558},{&g_558,&g_558,(void*)0,&g_558},{&g_558,&g_558,(void*)0,&g_558}},{{&g_558,(void*)0,&g_558,(void*)0},{&g_558,(void*)0,(void*)0,&g_558},{(void*)0,&g_558,&g_558,&g_558},{(void*)0,&g_558,(void*)0,&g_558},{&g_558,&g_558,&g_558,&g_558}},{{&g_558,&g_558,(void*)0,&g_558},{&g_558,&g_558,(void*)0,&g_558},{&g_558,(void*)0,&g_558,(void*)0},{&g_558,(void*)0,(void*)0,&g_558},{(void*)0,&g_558,&g_558,&g_558}},{{(void*)0,&g_558,(void*)0,&g_558},{&g_558,&g_558,&g_558,&g_558},{&g_558,&g_558,(void*)0,&g_558},{&g_558,&g_558,(void*)0,&g_558},{&g_558,(void*)0,&g_558,(void*)0}}};
            int8_t l_1066 = 1L;
            int32_t l_1090 = (-1L);
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_7[i] = &g_6[4][5];
            --g_9;
        }
        if (g_3)
            goto lbl_1191;
    }
lbl_1191:
    ++l_1188;
    (*l_1195) = g_1192;
    return (**g_559);
}



static int16_t  func_27(int16_t  p_28, int32_t * p_29)
{ 
    uint16_t *l_30[3];
    int32_t l_76 = 0x4A778B6DL;
    const int32_t l_77 = 1L;
    uint32_t l_78 = 0x7F0BA7DFL;
    struct S0 l_309 = {0xC8L,1UL,0x4232566770F7D346LL,0x9FDBCDAEL,-2L,-1L};
    union U2 l_363 = {1L};
    struct S1 *l_891 = &g_67;
    uint8_t * const * const l_921 = &g_203;
    uint8_t * const * const *l_920[4] = {&l_921,&l_921,&l_921,&l_921};
    uint8_t * const * const **l_919 = &l_920[0];
    int32_t l_936 = 0L;
    int32_t l_938 = 0xC3786DD7L;
    int32_t l_943 = (-6L);
    int32_t l_944 = (-7L);
    int32_t l_947 = 0xB1336A20L;
    int32_t l_949 = 1L;
    int32_t l_950 = (-8L);
    int32_t l_952 = (-1L);
    int32_t l_953 = 0x4CE59D03L;
    int32_t l_954[1];
    int i;
    for (i = 0; i < 3; i++)
        l_30[i] = &g_31;
    for (i = 0; i < 1; i++)
        l_954[i] = 1L;
    if ((l_30[1] != (void*)0))
    { 
        uint16_t *l_53 = &g_31;
        int32_t l_54 = (-1L);
        struct S1 * const l_66 = &g_67;
        uint64_t *l_74[1];
        int i;
        for (i = 0; i < 1; i++)
            l_74[i] = &g_75;
        l_891 = func_32(func_35((func_39(((safe_rshift_func_uint8_t_u_s((p_28 , ((safe_sub_func_uint64_t_u_u((func_47(l_53, l_54, func_55(func_61(l_66, p_28, ((safe_div_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((safe_div_func_int32_t_s_s(((l_76 = ((g_6[0][3] & p_28) , l_54)) < g_75), g_6[0][3])), l_77)), l_78)) , (void*)0), (*l_66)), l_309, &l_54, (*g_253), l_53), l_363, l_53) , (*g_88)), (-6L))) <= g_9)), 5)) <= l_309.f5), g_4, g_389) , (*g_88)), g_9, l_78), l_309.f5);
        for (l_363.f1.f3 = 0; (l_363.f1.f3 == 29); ++l_363.f1.f3)
        { 
            int32_t *l_896 = &g_6[2][0];
            for (g_842 = 0; (g_842 <= 8); g_842++)
            { 
                return p_28;
            }
            (*l_896) |= (l_309.f2 , (l_54 &= (*p_29)));
        }
    }
    else
    { 
        int32_t *l_897 = (void*)0;
        int32_t *l_898 = &l_309.f4;
        int32_t *l_899 = &l_309.f4;
        int32_t *l_900 = &l_309.f4;
        int32_t *l_901[6][3] = {{&l_363.f1.f5,&l_363.f1.f5,&l_363.f1.f5},{&g_6[0][3],&g_6[0][3],&g_6[0][3]},{&l_363.f1.f5,&l_363.f1.f5,&l_363.f1.f5},{&g_6[0][3],&g_6[0][3],&g_6[0][3]},{&l_363.f1.f5,&l_363.f1.f5,&l_363.f1.f5},{&g_6[0][3],&g_6[0][3],&g_6[0][3]}};
        uint32_t l_902 = 0xF3AAEB7DL;
        union U2 *l_963 = &l_363;
        int8_t l_965 = 0x3CL;
        int i, j;
lbl_958:
        l_902++;
        for (g_245 = (-19); (g_245 == 22); ++g_245)
        { 
            int32_t l_926[2];
            int32_t l_927 = 1L;
            int32_t l_928 = (-1L);
            int32_t l_930 = 0x0786CAE6L;
            int32_t l_937 = 0x0CD59E64L;
            int32_t l_940 = 0L;
            int32_t l_942 = 0xE32D8588L;
            int32_t l_948 = (-4L);
            int32_t l_951[6];
            union U2 *l_964 = &l_363;
            int i;
            for (i = 0; i < 2; i++)
                l_926[i] = 0x15F462FDL;
            for (i = 0; i < 6; i++)
                l_951[i] = 0x44D3445DL;
            for (g_707.f0 = (-29); (g_707.f0 != 17); g_707.f0++)
            { 
                for (g_118.f1.f0 = (-13); (g_118.f1.f0 <= (-17)); g_118.f1.f0 = safe_sub_func_int16_t_s_s(g_118.f1.f0, 7))
                { 
                    const uint8_t * const *l_924[3][7] = {{&g_253,&g_253,&g_253,&g_253,&g_253,&g_253,&g_253},{&g_253,(void*)0,&g_253,(void*)0,&g_253,(void*)0,&g_253},{&g_253,&g_253,&g_253,&g_253,&g_253,&g_253,&g_253}};
                    const uint8_t * const **l_923 = &l_924[0][1];
                    const uint8_t * const ***l_922 = &l_923;
                    struct S0 **l_925 = &g_704;
                    int i, j;
                    (**g_559) &= ((safe_div_func_int8_t_s_s((((safe_div_func_int16_t_s_s((safe_mul_func_uint64_t_u_u(p_28, 0L)), ((*g_682) || (l_919 == l_922)))) , l_925) != (void*)0), l_309.f2)) == l_926[1]);
                    return p_28;
                }
            }
            if (l_77)
            { 
                int32_t l_929 = 1L;
                int32_t l_931 = 0x7654CC7DL;
                int32_t l_932 = (-1L);
                int32_t l_933 = 1L;
                int32_t l_934 = 0x5C365D5FL;
                int32_t l_935 = 0xE58018FAL;
                int32_t l_939 = 1L;
                int32_t l_941 = (-1L);
                int32_t l_945 = 0x870808CEL;
                int32_t l_946[7];
                uint16_t l_955 = 4UL;
                uint32_t l_960 = 0x2E9BF3C8L;
                int i;
                for (i = 0; i < 7; i++)
                    l_946[i] = 0x6F9194E5L;
                l_955++;
                if (g_193)
                    goto lbl_958;
                (*g_148) &= 0x7FC2101CL;
                for (g_707.f4 = 4; (g_707.f4 >= 0); g_707.f4 -= 1)
                { 
                    int32_t l_959[6][5][2] = {{{(-1L),(-1L)},{8L,8L},{0L,0x86B7C660L},{(-1L),0x31132001L},{(-1L),0xBCDAD906L}},{{0L,(-1L)},{1L,(-1L)},{1L,(-1L)},{0L,0xBCDAD906L},{(-1L),0x31132001L}},{{(-1L),0x86B7C660L},{0L,8L},{8L,(-1L)},{(-1L),0xBE47863BL},{(-1L),0L}},{{0x31132001L,1L},{(-1L),0xEE3E8197L},{3L,0L},{0xFB062813L,0xFA019763L},{0L,1L}},{{(-1L),(-1L)},{1L,(-1L)},{(-1L),1L},{0L,0xFA019763L},{0xFB062813L,0L}},{{3L,0xEE3E8197L},{(-1L),1L},{0x31132001L,0L},{(-1L),0xBE47863BL},{(-1L),(-1L)}}};
                    int i, j, k;
                    if ((**g_559))
                        break;
                    l_960--;
                    if ((**g_559))
                        continue;
                }
            }
            else
            { 
                return p_28;
            }
            l_964 = l_963;
        }
        return l_965;
    }
    return l_309.f1;
}



static struct S1 * func_32(uint16_t * p_33, int32_t  p_34)
{ 
    int32_t *l_647[5][1][5] = {{{&g_6[0][3],&g_151[2],&g_6[0][3],&g_118.f1.f5,&g_151[0]}},{{&g_118.f1.f4,&g_151[0],&g_151[0],&g_118.f1.f4,&g_151[0]}},{{&g_151[0],&g_151[2],&g_6[0][3],&g_151[2],&g_151[0]}},{{&g_151[0],&g_118.f1.f4,&g_151[0],&g_151[0],&g_118.f1.f4}},{{&g_151[0],&g_118.f1.f5,&g_6[0][3],&g_151[2],&g_6[0][3]}}};
    int8_t *l_693 = &g_195;
    struct S1 *l_697 = &g_67;
    uint64_t l_700[5][3][6] = {{{0x0F45B2A14EC419B0LL,0x09A0DF5006BBE139LL,18446744073709551615UL,18446744073709551615UL,0x09A0DF5006BBE139LL,0x0F45B2A14EC419B0LL},{0x0F45B2A14EC419B0LL,18446744073709551615UL,0UL,0x09A0DF5006BBE139LL,0x09A0DF5006BBE139LL,0UL},{0x09A0DF5006BBE139LL,0x09A0DF5006BBE139LL,0UL,18446744073709551615UL,0x0F45B2A14EC419B0LL,0x0F45B2A14EC419B0LL}},{{0x09A0DF5006BBE139LL,18446744073709551615UL,18446744073709551615UL,0x09A0DF5006BBE139LL,0x0F45B2A14EC419B0LL,0UL},{0x0F45B2A14EC419B0LL,0x09A0DF5006BBE139LL,18446744073709551615UL,18446744073709551615UL,0x09A0DF5006BBE139LL,0x0F45B2A14EC419B0LL},{0x0F45B2A14EC419B0LL,18446744073709551615UL,0UL,0x09A0DF5006BBE139LL,0x09A0DF5006BBE139LL,0UL}},{{0x09A0DF5006BBE139LL,0x09A0DF5006BBE139LL,0UL,18446744073709551615UL,0x0F45B2A14EC419B0LL,0x0F45B2A14EC419B0LL},{0x09A0DF5006BBE139LL,18446744073709551615UL,18446744073709551615UL,0x09A0DF5006BBE139LL,0x0F45B2A14EC419B0LL,0UL},{0x0F45B2A14EC419B0LL,0x09A0DF5006BBE139LL,18446744073709551615UL,18446744073709551615UL,0x09A0DF5006BBE139LL,0x0F45B2A14EC419B0LL}},{{0x0F45B2A14EC419B0LL,18446744073709551615UL,0UL,0x09A0DF5006BBE139LL,0x09A0DF5006BBE139LL,0UL},{0x09A0DF5006BBE139LL,0x09A0DF5006BBE139LL,0UL,18446744073709551615UL,0x0F45B2A14EC419B0LL,0x0F45B2A14EC419B0LL},{0x09A0DF5006BBE139LL,18446744073709551615UL,18446744073709551615UL,0x09A0DF5006BBE139LL,0x0F45B2A14EC419B0LL,0UL}},{{0x0F45B2A14EC419B0LL,0x09A0DF5006BBE139LL,18446744073709551615UL,18446744073709551615UL,0x09A0DF5006BBE139LL,0x0F45B2A14EC419B0LL},{0x0F45B2A14EC419B0LL,18446744073709551615UL,0UL,0x09A0DF5006BBE139LL,0x09A0DF5006BBE139LL,0UL},{0x09A0DF5006BBE139LL,0x09A0DF5006BBE139LL,0UL,18446744073709551615UL,0x0F45B2A14EC419B0LL,0x0F45B2A14EC419B0LL}}};
    struct S0 *l_706 = &g_707;
    const int16_t *l_713 = (void*)0;
    const int16_t **l_712[2];
    struct S0 ** const l_715[5][7][7] = {{{(void*)0,(void*)0,&g_704,(void*)0,&g_704,&g_704,&g_704},{(void*)0,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,(void*)0,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704}},{{&g_704,&g_704,(void*)0,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704}},{{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,(void*)0,&g_704,&g_704,&g_704},{&g_704,(void*)0,&g_704,&g_704,&g_704,&g_704,(void*)0},{(void*)0,&g_704,&g_704,&g_704,(void*)0,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,(void*)0,&g_704},{&g_704,(void*)0,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704}},{{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,(void*)0,&g_704,&g_704,(void*)0,&g_704,(void*)0},{&g_704,(void*)0,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,(void*)0,&g_704,&g_704,(void*)0,&g_704},{&g_704,&g_704,&g_704,&g_704,(void*)0,&g_704,(void*)0},{&g_704,&g_704,&g_704,&g_704,&g_704,(void*)0,&g_704},{&g_704,&g_704,(void*)0,&g_704,&g_704,&g_704,&g_704}},{{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{(void*)0,&g_704,&g_704,&g_704,&g_704,&g_704,&g_704},{&g_704,&g_704,&g_704,&g_704,&g_704,&g_704,(void*)0},{(void*)0,&g_704,(void*)0,&g_704,&g_704,&g_704,(void*)0},{&g_704,&g_704,&g_704,&g_704,&g_704,(void*)0,&g_704},{&g_704,&g_704,&g_704,(void*)0,&g_704,&g_704,(void*)0}}};
    uint16_t l_769 = 65531UL;
    int8_t l_798 = (-1L);
    int16_t l_805 = 0xA17FL;
    uint32_t l_852 = 8UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_712[i] = &l_713;
    for (g_390.f0 = 0; (g_390.f0 <= 4); g_390.f0 += 1)
    { 
        int32_t l_649[4] = {0x8357A27FL,0x8357A27FL,0x8357A27FL,0x8357A27FL};
        struct S1 l_653[5] = {{0L,0x67L},{0L,0x67L},{0L,0x67L},{0L,0x67L},{0L,0x67L}};
        int32_t *l_663 = &g_151[2];
        uint8_t **l_678 = &g_203;
        uint16_t *l_679 = (void*)0;
        int32_t l_680 = 0xDCDAA7EDL;
        union U2 * const *l_689 = &g_117;
        int8_t *l_690 = &g_118.f0;
        uint32_t l_718 = 0x07DCED1DL;
        uint64_t *l_855 = &g_358[0];
        struct S0 l_865 = {0x5CL,1UL,0xEB70490F4CDBE9DALL,0xF6D416EBL,-1L,1L};
        uint32_t l_869 = 5UL;
        int i;
        (*g_559) = l_647[4][0][0];
        for (g_118.f1.f4 = 4; (g_118.f1.f4 >= 0); g_118.f1.f4 -= 1)
        { 
            int8_t l_658[1][2][1];
            int32_t l_661 = (-6L);
            union U2 l_688 = {0x36L};
            int8_t **l_691 = &l_690;
            int8_t **l_692 = &g_682;
            uint64_t l_716 = 18446744073709551610UL;
            struct S1 l_747 = {-5L,0x39L};
            int8_t l_756 = 9L;
            int8_t *l_759 = &g_707.f0;
            int32_t l_773 = (-1L);
            int32_t l_774 = 0x8982B3BFL;
            int32_t l_778[4][7][7] = {{{0x33920282L,(-8L),(-1L),(-1L),0L,(-1L),0x13CD559CL},{(-5L),0xD716EAF8L,0x4F122A7CL,0L,0L,0x4F122A7CL,0xD716EAF8L},{(-5L),0x13CD559CL,(-1L),0L,(-1L),(-1L),(-8L)},{0x0DDD3B9BL,0xD716EAF8L,0x1CB72B3EL,1L,0L,0x1CB72B3EL,0xA50601DEL},{(-5L),(-8L),0x7DFB4784L,0L,0L,0x7DFB4784L,(-8L)},{(-5L),0xA50601DEL,0x1CB72B3EL,0L,1L,0x1CB72B3EL,0xD716EAF8L},{0x33920282L,(-8L),(-1L),(-1L),0L,(-1L),0x13CD559CL}},{{(-5L),0xD716EAF8L,0x4F122A7CL,0L,0L,0x4F122A7CL,0xD716EAF8L},{(-5L),0x13CD559CL,(-1L),0L,(-1L),(-1L),(-8L)},{0x0DDD3B9BL,0xD716EAF8L,0x1CB72B3EL,1L,0L,0x1CB72B3EL,0xA50601DEL},{(-5L),(-8L),0x7DFB4784L,0L,0L,0x7DFB4784L,(-8L)},{(-5L),0xA50601DEL,0x1CB72B3EL,0L,1L,0x1CB72B3EL,0xD716EAF8L},{0x33920282L,(-8L),(-1L),(-1L),0L,(-1L),0x13CD559CL},{(-5L),0xD716EAF8L,0x4F122A7CL,0L,0L,0x4F122A7CL,0xD716EAF8L}},{{(-5L),0x13CD559CL,(-1L),0L,(-1L),(-1L),(-8L)},{0x0DDD3B9BL,0xD716EAF8L,0x1CB72B3EL,1L,0L,0x1CB72B3EL,0xA50601DEL},{(-5L),(-8L),0x7DFB4784L,0L,0x33920282L,0L,9L},{(-6L),(-1L),0x668FBE96L,0x0DDD3B9BL,8L,0x668FBE96L,0xE852844DL},{0x07962739L,9L,0x83471877L,(-2L),0x33920282L,0x83471877L,0x6180C6DEL},{(-6L),0xE852844DL,0L,0x0DDD3B9BL,0x0DDD3B9BL,0L,0xE852844DL},{0x8A15E4CCL,0x6180C6DEL,0x83471877L,0x33920282L,(-2L),0x83471877L,9L}},{{0x7075995BL,0xE852844DL,0x668FBE96L,8L,0x0DDD3B9BL,0x668FBE96L,(-1L)},{0x8A15E4CCL,9L,0L,0x33920282L,0x33920282L,0L,9L},{(-6L),(-1L),0x668FBE96L,0x0DDD3B9BL,8L,0x668FBE96L,0xE852844DL},{0x07962739L,9L,0x83471877L,(-2L),0x33920282L,0x83471877L,0x6180C6DEL},{(-6L),0xE852844DL,0L,0x0DDD3B9BL,0x0DDD3B9BL,0L,0xE852844DL},{0x8A15E4CCL,0x6180C6DEL,0x83471877L,0x33920282L,(-2L),0x83471877L,9L},{0x7075995BL,0xE852844DL,0x668FBE96L,8L,0x0DDD3B9BL,0x668FBE96L,(-1L)}}};
            uint8_t ***l_788 = &l_678;
            uint64_t l_818 = 18446744073709551612UL;
            struct S0 **l_864[7][4] = {{&l_706,&l_706,&g_704,&g_704},{&g_704,&l_706,&l_706,&g_704},{&l_706,&g_704,&l_706,&l_706},{&l_706,&l_706,&l_706,&g_704},{&g_704,&l_706,&g_704,&g_704},{&l_706,&l_706,&g_704,&l_706},{&l_706,&g_704,&g_704,&g_704}};
            int8_t l_868 = 0L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_658[i][j][k] = 6L;
                }
            }
            for (g_31 = 0; (g_31 <= 4); g_31 += 1)
            { 
                struct S1 l_652 = {-1L,0UL};
                int64_t *l_655 = (void*)0;
                int64_t *l_656 = &g_193;
                uint32_t ***l_664 = (void*)0;
                uint32_t ***l_665 = (void*)0;
                uint32_t **l_667[1];
                uint32_t ***l_666 = &l_667[0];
                int8_t * const **l_683 = (void*)0;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_667[i] = &g_341;
                if ((~(((*p_33) = (((((g_118.f1 , (l_649[2] = g_6[g_31][g_31])) , ((*l_656) &= ((((safe_lshift_func_uint8_t_u_u((((g_654 = ((g_6[g_31][(g_118.f1.f4 + 1)] || ((l_653[0] = l_652) , (g_390.f0 < (p_34 & (*g_253))))) != 0L)) , g_118.f1) , 252UL), 4)) || 0xDC11L) | 0x77CCCF06L) || l_649[2]))) , 9UL) & p_34) , l_653[0].f1)) || 65535UL)))
                { 
                    int32_t l_657 = 0x9A0AAF90L;
                    int32_t l_662 = (-1L);
                    l_662 = (((*g_88) <= (((l_658[0][0][0] = (g_6[g_31][(g_118.f1.f4 + 1)] == ((**g_585) , (0x8BC680BEA671909ELL & (l_657 , 0x4D73D48CBA19E48FLL))))) || (l_661 = ((((*l_656) = (+(safe_unary_minus_func_uint8_t_u(0UL)))) && (*g_88)) & g_4))) , 0x4E06BDC8026F9B6BLL)) | (*p_33));
                    if (p_34)
                        break;
                }
                else
                { 
                    l_663 = (void*)0;
                    return &g_390;
                }
                (*l_666) = &g_341;
            }
            if ((safe_sub_func_uint16_t_u_u(g_374, (((l_688 , l_689) != (void*)0) | ((l_693 = ((*l_692) = ((*l_691) = l_690))) != &g_195)))))
            { 
                struct S1 *l_696 = &l_653[0];
                const struct S0 *l_703 = (void*)0;
                int16_t **l_714 = &g_586;
                const int32_t *l_717 = &g_707.f5;
                int32_t l_719 = (-2L);
                for (g_374 = 0; (g_374 < 4); g_374 = safe_add_func_uint64_t_u_u(g_374, 3))
                { 
                    return l_697;
                }
                for (l_688.f1.f1 = (-16); (l_688.f1.f1 >= 42); l_688.f1.f1++)
                { 
                    struct S0 **l_705[5] = {&g_704,&g_704,&g_704,&g_704,&g_704};
                    int32_t l_722 = (-9L);
                    int i;
                    if (l_700[4][0][5])
                        break;
                    (*g_559) = (*g_559);
                    l_719 = (g_118.f1 , (l_718 = ((*l_663) = ((((((((((l_703 == (l_706 = g_704)) >= (safe_mod_func_uint8_t_u_u(((((((safe_rshift_func_int16_t_s_s(((l_712[1] == l_714) >= g_376), ((((l_715[4][2][4] != (void*)0) <= 2UL) > l_716) || 0xC7L))) <= l_716) , (*g_253)) | p_34) && 0xF384A5ABF2177D55LL) <= 0xC6906157L), p_34))) , l_717) == (void*)0) , (*l_697)) , l_658[0][0][0]) > 0xA077F2F737DA2997LL) <= 0UL) , 0xA28E50CDL) , (-1L)))));
                    l_722 ^= ((safe_lshift_func_uint16_t_u_u(0x6E9FL, 9)) >= (-1L));
                    return l_697;
                }
                for (g_67.f0 = 0; (g_67.f0 <= 2); g_67.f0 += 1)
                { 
                    int64_t *l_737 = &g_193;
                    int i, j, k;
                    l_719 = ((l_700[g_390.f0][g_67.f0][(g_67.f0 + 2)] >= 0x821EC5FE188BF647LL) >= ((*g_341) > ((safe_lshift_func_uint8_t_u_s(0UL, (((*l_717) && l_700[g_390.f0][g_67.f0][(g_67.f0 + 2)]) || (safe_div_func_uint32_t_u_u(p_34, 0x8234F8BDL))))) < p_34)));
                    (*l_663) = (((safe_lshift_func_int8_t_s_u((((safe_lshift_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((**g_681), ((((safe_add_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((((l_700[g_390.f0][g_67.f0][(g_67.f0 + 2)] , l_700[g_390.f0][g_67.f0][(g_67.f0 + 2)]) >= ((0xDCCBL < (((*l_737) = (*l_717)) , (safe_sub_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u(((((!(l_661 = ((**g_585) = 0xFE37L))) , (safe_mul_func_int16_t_s_s(l_700[g_390.f0][g_67.f0][(g_67.f0 + 2)], 0L))) >= 0x25BB1074C359EBE8LL) , l_700[g_390.f0][g_67.f0][(g_67.f0 + 2)]), g_118.f1.f1)), l_700[g_390.f0][g_67.f0][(g_67.f0 + 2)])), l_700[g_390.f0][g_67.f0][(g_67.f0 + 2)])))) ^ (**g_559))) >= 0xF3L), 1UL)), 8L)) < l_700[g_390.f0][g_67.f0][(g_67.f0 + 2)]) != p_34) > (*g_253)))) & 0xC1EFL), 3)) | l_658[0][1][0]) <= 0xB0575B33L), p_34)) , (*l_717)) , (*g_148));
                    l_747 = ((*l_696) = (*l_697));
                }
            }
            else
            { 
                if (l_716)
                    break;
                (*l_663) = ((safe_mul_func_uint16_t_u_u(l_716, p_34)) & 0xEE0DE7ABA9CD6086LL);
                if (p_34)
                    continue;
                for (l_688.f1.f0 = 23; (l_688.f1.f0 < 9); l_688.f1.f0 = safe_sub_func_int8_t_s_s(l_688.f1.f0, 8))
                { 
                    return &g_67;
                }
            }
            if ((safe_mod_func_int64_t_s_s((safe_lshift_func_int16_t_s_u(l_756, (((safe_div_func_uint8_t_u_u((((*l_663) = (l_653[0] , ((*l_759) |= (*l_663)))) || l_716), ((safe_lshift_func_uint8_t_u_s(0x9DL, 3)) & (((safe_mul_func_uint8_t_u_u(p_34, (((safe_rshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((((*g_341) , 1L) , l_769))), (**g_585))), 7)) >= (**g_585)) == p_34))) <= (*g_88)) == (*g_682))))) >= 6UL) , (*l_663)))), p_34)))
            { 
                int16_t l_775[4][5] = {{0x1C0FL,0x1C0FL,0xC832L,0x1C0FL,0x1C0FL},{(-2L),(-9L),(-2L),(-2L),(-9L)},{0x1C0FL,0xB9E3L,0xB9E3L,0x1C0FL,0xB9E3L},{(-9L),(-9L),1L,(-9L),(-9L)}};
                int32_t l_777 = (-4L);
                int32_t l_779[3][2];
                uint64_t l_780 = 0UL;
                const uint8_t *l_793 = &g_67.f1;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_779[i][j] = 0xBFB00121L;
                }
                for (g_707.f5 = 0; (g_707.f5 >= 0); g_707.f5 -= 1)
                { 
                    int32_t l_770 = 0xE575D6BCL;
                    int32_t l_771 = 0x3265EA17L;
                    int32_t l_772 = (-1L);
                    int32_t l_776[4];
                    const uint8_t ***l_787 = &g_252;
                    uint8_t ****l_789[3][7] = {{&l_788,&l_788,&l_788,&l_788,&l_788,&l_788,&l_788},{&l_788,&l_788,(void*)0,(void*)0,&l_788,&l_788,&l_788},{&l_788,&l_788,&l_788,&l_788,&l_788,&l_788,&l_788}};
                    union U2 l_796[2][7][2] = {{{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}}},{{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}},{{-8L},{-8L}}}};
                    uint16_t *l_797 = &g_31;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_776[i] = 0xD246896DL;
                    (*l_663) = 0x18AB3CC2L;
                    if ((**g_559))
                        break;
                    l_780++;
                    l_798 ^= (safe_mul_func_uint16_t_u_u(((*l_797) ^= ((safe_div_func_uint16_t_u_u(((l_787 = (void*)0) != (g_790[0][1] = l_788)), ((safe_mul_func_uint16_t_u_u((*p_33), ((l_793 != ((*g_704) , l_693)) >= ((safe_sub_func_uint8_t_u_u(((((l_796[0][5][1] , l_693) != (*l_678)) | p_34) <= (-1L)), l_779[0][1])) <= 0x94478CD9F2384DC1LL)))) | (**g_559)))) > (*g_88))), (-8L)));
                }
            }
            else
            { 
                int32_t l_807 = 8L;
                int32_t l_808 = 0x0FBCFB63L;
                int32_t l_813 = 0xC737018EL;
                int32_t l_814 = 1L;
                int32_t l_815 = 0xA4472A25L;
                int32_t l_816 = 1L;
                int32_t l_817[2][1];
                struct S1 l_837 = {7L,255UL};
                int64_t *l_862 = &g_193;
                int64_t *l_863 = &l_688.f1.f2;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_817[i][j] = 0x856F0852L;
                }
                if ((p_34 , (((**g_681) , (safe_unary_minus_func_int16_t_s((((((!p_34) < ((&g_704 != &g_704) | ((safe_mul_func_uint8_t_u_u((((((*l_663) && l_747.f0) , (*g_704)) , 1UL) & 0UL), (*l_663))) & l_805))) < (*g_88)) == l_658[0][0][0]) & 65527UL)))) != l_658[0][1][0])))
                { 
                    struct S1 *l_806 = &g_67;
                    return l_806;
                }
                else
                { 
                    uint32_t l_809 = 0x6AB529DCL;
                    int32_t l_812[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_812[i] = 0x3DBA5ECFL;
                    l_809++;
                    ++l_818;
                }
                for (l_688.f1.f5 = 3; (l_688.f1.f5 < (-21)); l_688.f1.f5 = safe_sub_func_int32_t_s_s(l_688.f1.f5, 8))
                { 
                    const int64_t l_826 = 0xB70C1E924FDB1DBCLL;
                    l_778[1][2][5] ^= 0xFFFD7BE3L;
                    (*l_663) = ((+(-6L)) , (g_707.f5 , (safe_lshift_func_int16_t_s_u(l_826, 6))));
                    g_151[1] = (safe_mod_func_int64_t_s_s(((*g_253) , ((safe_rshift_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((((safe_sub_func_int32_t_s_s((((*g_586) = ((safe_add_func_uint64_t_u_u(((p_34 == ((l_653[2] = l_837) , l_817[0][0])) || (safe_mod_func_uint16_t_u_u(0UL, (*p_33)))), 0x862C3F4C5A4F9EE7LL)) < p_34)) != 0x2CDFL), p_34)) , &g_117) != &g_117) != p_34), 1L)), p_34)) < l_826)), (*g_88)));
                }
                if (((safe_mod_func_uint8_t_u_u((g_842 == ((*g_203) = (safe_mul_func_int8_t_s_s(((!((safe_mod_func_int8_t_s_s(((p_34 && (**g_681)) && ((((safe_sub_func_int8_t_s_s((l_852 = 0x02L), ((safe_rshift_func_uint8_t_u_u(((l_855 == (((safe_div_func_uint64_t_u_u((((safe_lshift_func_int16_t_s_u((safe_div_func_uint64_t_u_u(((*g_88) ^= (((*l_862) = (-3L)) != ((*l_863) = (p_34 < l_813)))), 1UL)), 4)) >= p_34) | l_817[0][0]), 0x0828121B85782A0FLL)) ^ p_34) , (void*)0)) | p_34), (*g_203))) < 65535UL))) , l_658[0][0][0]) , l_864[2][0]) == (void*)0)), (**g_681))) , 2UL)) & (*l_663)), (**g_681))))), l_816)) <= (*l_663)))
                { 
                    g_707 = l_865;
                }
                else
                { 
                    const int16_t l_882[7][1][1] = {{{1L}},{{1L}},{{1L}},{{1L}},{{1L}},{{1L}},{{1L}}};
                    uint8_t *l_890 = &l_653[0].f1;
                    int i, j, k;
                    (*l_663) ^= (safe_lshift_func_int8_t_s_s((l_869 ^= l_868), 5));
                    l_778[2][2][5] |= ((*l_663) , (((*l_862) = (safe_div_func_int32_t_s_s((((*g_586) < ((safe_div_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((-1L) && (((safe_add_func_uint8_t_u_u(((((*l_663) = l_814) && 0xA28ED705L) <= (safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(((*g_341) & 1UL), (*g_586))), 0xBEL))), 0x0BL)) < (**g_585)) <= 0UL)), 10)), l_658[0][1][0])) || 1UL)) ^ (*g_203)), p_34))) , p_34));
                    l_778[2][2][4] &= l_882[6][0][0];
                    l_688.f1.f5 = ((--(*p_33)) <= ((((l_774 |= (!(*g_148))) || (((-8L) ^ 0xAFL) <= (((*l_855) = 18446744073709551613UL) && ((*g_704) , (safe_mul_func_int16_t_s_s(((*g_586) = ((l_778[0][3][0] &= ((p_34 > ((((*l_890) = ((((**l_788) = (*l_678)) == l_759) < l_814)) <= p_34) | (*l_663))) != 0UL)) == (*g_586))), l_882[3][0][0])))))) && 0x13C9L) < l_816));
                }
            }
        }
        return &g_67;
    }
    return &g_390;
}



static uint16_t * func_35(uint64_t  p_36, uint32_t  p_37, uint8_t  p_38)
{ 
    int8_t l_638 = 1L;
    struct S0 l_641 = {0x0FL,65535UL,1L,1L,-1L,0x9685043BL};
    int16_t l_644 = (-1L);
    l_644 = (((+p_38) == (l_638 = 1L)) , (((((safe_sub_func_int8_t_s_s(l_638, (((4294967290UL && p_37) , l_641) , (safe_div_func_uint64_t_u_u(0x822FA6B7EC7BDF5DLL, 6UL))))) >= l_641.f1) || l_641.f4) || 0x75L) != 4294967295UL));
    for (g_245 = 20; (g_245 < 39); g_245++)
    { 
        (*g_559) = (void*)0;
    }
    return &g_275;
}



static union U2  func_39(int64_t  p_40, int32_t  p_41, struct S1 * p_42)
{ 
    uint8_t l_391 = 0x92L;
    struct S1 *l_392 = &g_67;
    struct S0 l_393 = {0x7DL,0UL,0xD3A94EAF48ABD43ELL,0L,-3L,0x9714EEDFL};
    uint16_t *l_401 = &l_393.f1;
    union U2 l_453 = {3L};
    int32_t *l_466 = &l_393.f4;
    int32_t l_510 = (-2L);
    int32_t l_511[5][6] = {{0x41C2A41CL,0L,0xA74D19CBL,0L,0xF2647BBCL,1L},{1L,0L,0x5CD00E1AL,0L,1L,1L},{0L,1L,1L,1L,1L,0L},{0xA74D19CBL,0L,0xF2647BBCL,1L,0xF2647BBCL,0L},{0xF2647BBCL,0xA74D19CBL,1L,0x5CD00E1AL,0x5CD00E1AL,1L}};
    union U2 * const *l_543 = (void*)0;
    uint64_t l_545 = 0xFF4946598BCBC1B1LL;
    int32_t l_550 = 1L;
    int64_t l_593 = (-5L);
    union U2 *l_604 = &l_453;
    uint64_t l_631 = 18446744073709551614UL;
    union U2 l_636 = {0xE5L};
    int i, j;
    if (l_391)
    { 
        int32_t l_396 = 0x42A3F1A3L;
        int64_t *l_399 = &g_118.f1.f2;
        int32_t l_400 = 0x86AA94C0L;
        struct S1 **l_402 = &g_389;
        uint8_t l_406 = 0xC8L;
        uint32_t l_439 = 0x892ABD19L;
        int32_t *l_449 = (void*)0;
        int8_t *l_450 = &l_393.f0;
        uint32_t *l_451 = &g_376;
        int32_t *l_452 = &g_151[0];
lbl_407:
        (*l_402) = func_55(l_392, l_393, (((safe_sub_func_int32_t_s_s((l_396 > ((*l_399) = (0x3B69A0E57AB407BELL >= (safe_mul_func_int8_t_s_s(((((p_41 | 0xBA3EL) < (l_393.f3 & p_40)) , 0x58D1L) < 2L), g_3))))), p_40)) > l_393.f5) , &l_396), l_400, l_401);
        if (g_67.f1)
            goto lbl_408;
        g_6[2][5] = (safe_unary_minus_func_int8_t_s((-6L)));
        if ((safe_rshift_func_uint16_t_u_u(l_406, 14)))
        { 
lbl_408:
            if (g_67.f0)
                goto lbl_407;
            l_393.f4 |= g_195;
        }
        else
        { 
            for (g_376 = 0; (g_376 > 57); g_376 = safe_add_func_uint64_t_u_u(g_376, 1))
            { 
                union U2 **l_435 = (void*)0;
                int32_t l_438 = (-1L);
                if (((void*)0 != &l_393))
                { 
                    uint16_t l_436 = 0x9A6AL;
                    int32_t l_437 = 0x9B56B1A3L;
                    int32_t *l_440 = (void*)0;
                    int32_t *l_441[2];
                    uint64_t l_442 = 6UL;
                    int32_t **l_444 = &l_441[0];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_441[i] = &l_396;
                    if (g_67.f1)
                        goto lbl_408;
                    g_443[0][3][3] ^= (safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_sub_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u(((*g_341) = (*g_341)))), ((((safe_lshift_func_int8_t_s_u(((((+(safe_add_func_uint32_t_u_u((((*g_203) ^ 0x98L) || 1UL), (l_393.f4 = (safe_mod_func_int32_t_s_s(((!((*l_401) = ((safe_add_func_uint32_t_u_u((g_118.f1.f1 | (~(safe_mod_func_uint64_t_u_u(((((251UL <= (l_437 = (safe_lshift_func_int16_t_s_s(((void*)0 == l_435), l_436)))) && l_438) & p_40) && g_6[3][5]), g_151[0])))), l_439)) > p_41))) | 9L), 0x3F320E88L)))))) & 65527UL) != l_391) == 0L), (*g_253))) , &g_31) == (void*)0) ^ 1UL))), l_442)) || p_41), l_396));
                    (*l_444) = &g_151[3];
                }
                else
                { 
                    uint16_t l_445 = 0UL;
                    l_393.f4 |= l_445;
                    if (l_438)
                        continue;
                }
            }
        }
        (*l_452) |= (((*l_451) ^= ((l_396 & (~((l_406 >= p_41) >= ((*l_450) = (((*g_341) |= ((&g_75 != &g_75) , (safe_sub_func_int16_t_s_s((((((l_393.f0 ^ (l_393.f5 = (g_6[0][3] = (8L & (-6L))))) != 0L) ^ g_31) , l_393.f5) > p_40), l_406)))) < 2L))))) , (*g_341))) , p_40);
        return l_453;
    }
    else
    { 
        uint32_t l_467 = 0x4EDE3030L;
        int32_t l_493 = (-1L);
        int32_t l_509[1][2][1];
        uint32_t l_514 = 1UL;
        int16_t *l_521 = &g_67.f0;
        int16_t ** const l_520[1] = {&l_521};
        int8_t l_544 = (-1L);
        uint32_t l_551 = 0x84F101D3L;
        uint32_t l_571 = 0x44EB55DEL;
        const union U2 *l_606[1];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_509[i][j][k] = (-1L);
            }
        }
        for (i = 0; i < 1; i++)
            l_606[i] = &l_453;
        for (l_453.f1.f5 = 0; (l_453.f1.f5 <= 4); l_453.f1.f5 += 1)
        { 
            int32_t **l_462 = (void*)0;
            int32_t **l_463 = (void*)0;
            int32_t **l_464 = &g_148;
            int32_t **l_465 = &g_148;
            int32_t l_508 = 0x1AF450D3L;
            int32_t l_547 = 0xBF501112L;
            int32_t l_548 = 0xD46370F6L;
            int32_t l_549[7][2] = {{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L}};
            uint32_t l_561[1];
            uint16_t l_570 = 0x7C4BL;
            int i, j;
            for (i = 0; i < 1; i++)
                l_561[i] = 18446744073709551615UL;
            if ((((safe_rshift_func_uint16_t_u_u(((((safe_mod_func_int16_t_s_s(p_41, l_393.f0)) || (p_41 ^ ((l_467 = ((safe_add_func_uint16_t_u_u((((((0xDC42D9FDL >= (safe_mod_func_int32_t_s_s(p_41, 0xC34BEFF9L))) | (((((l_466 = &g_4) != (void*)0) || g_118.f1.f3) < (*g_341)) ^ g_390.f1)) > p_40) , (void*)0) != &g_118), 1UL)) == 0x4FL)) > (-1L)))) || p_40) , p_41), p_41)) != p_40) & 1L))
            { 
                union U2 l_468[7] = {{-5L},{-1L},{-1L},{-5L},{-1L},{-1L},{-5L}};
                int i;
                return l_468[3];
            }
            else
            { 
                const uint64_t l_471 = 0x30B20F8B623F7150LL;
                int32_t *l_476 = &l_393.f5;
                int32_t l_501 = 0x4C78BEDDL;
                int32_t l_512 = (-1L);
                int32_t l_513 = 3L;
                uint16_t l_519 = 65528UL;
                (*l_476) &= (l_453 , ((safe_mul_func_uint8_t_u_u(0xC1L, 0L)) & (p_40 >= ((l_471 , (1L || ((g_31 = (safe_mod_func_int64_t_s_s((l_467 <= p_41), 0xE2BD94C2BE8C4C81LL))) == 0x62DAL))) < g_151[2]))));
                if ((*l_476))
                    continue;
                for (g_31 = 0; (g_31 <= 4); g_31 += 1)
                { 
                    uint8_t l_477 = 0xFFL;
                    int32_t *l_480 = &l_393.f5;
                    int32_t *l_481 = &l_393.f4;
                    int32_t *l_482 = &g_118.f1.f4;
                    int32_t *l_483 = &l_393.f5;
                    int32_t *l_484 = (void*)0;
                    int32_t *l_485 = (void*)0;
                    int32_t *l_486 = &l_393.f4;
                    int32_t *l_487 = &l_393.f5;
                    int32_t *l_488 = (void*)0;
                    int32_t *l_489 = &g_151[0];
                    int32_t *l_490 = &g_118.f1.f4;
                    int32_t *l_491 = (void*)0;
                    int32_t *l_492 = (void*)0;
                    int32_t *l_494 = &l_393.f5;
                    int32_t *l_495 = &g_118.f1.f5;
                    int32_t *l_496 = &l_393.f4;
                    int32_t *l_497 = &g_151[0];
                    int32_t *l_498 = (void*)0;
                    int32_t *l_499 = &g_151[1];
                    int32_t *l_500 = (void*)0;
                    int32_t *l_502 = (void*)0;
                    int32_t *l_503 = &g_6[0][3];
                    int32_t *l_504 = &g_118.f1.f5;
                    int32_t *l_505 = &l_501;
                    int32_t *l_506 = &l_393.f4;
                    int32_t *l_507[3][1];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_507[i][j] = &l_393.f5;
                    }
                    (*l_476) ^= l_467;
                    (*l_476) &= (-10L);
                    if (l_467)
                        break;
                    l_477--;
                    ++l_514;
                }
                for (g_75 = 0; (g_75 <= 4); g_75 += 1)
                { 
                    int16_t **l_523[6][4] = {{&l_521,&l_521,&l_521,&l_521},{&l_521,&l_521,&l_521,&l_521},{&l_521,&l_521,&l_521,&l_521},{&l_521,&l_521,&l_521,&l_521},{&l_521,&l_521,&l_521,&l_521},{&l_521,&l_521,&l_521,&l_521}};
                    int16_t ***l_522[3];
                    int16_t ***l_524 = &l_523[2][3];
                    int16_t l_525 = 0xB049L;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_522[i] = &l_523[2][3];
                    l_519 |= (0UL > (safe_add_func_uint16_t_u_u(p_40, 0x2B19L)));
                    (*l_524) = l_520[0];
                    (*l_476) &= l_525;
                }
            }
            for (g_118.f1.f0 = 4; (g_118.f1.f0 >= 0); g_118.f1.f0 -= 1)
            { 
                int32_t l_533[3][2] = {{6L,6L},{6L,6L},{6L,6L}};
                uint8_t *l_534 = &g_67.f1;
                int32_t l_535 = 0x8BCF91D9L;
                union U2 l_554 = {1L};
                uint64_t l_574 = 0xDC9B6320923F44C6LL;
                int i, j;
                if ((safe_sub_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(((*l_534) = (safe_div_func_uint16_t_u_u(l_467, (~(l_533[1][1] |= ((*g_203) = (((-7L) | g_31) & 0x17L))))))), ((((l_535 <= (safe_mod_func_uint8_t_u_u(((safe_div_func_int16_t_s_s((!(((((safe_div_func_int32_t_s_s(((((void*)0 != l_543) , l_509[0][0][0]) || p_41), (-6L))) > p_40) >= l_509[0][0][0]) == p_41) ^ p_40)), g_6[0][3])) || l_535), l_544))) > 0xF8L) & l_545) ^ g_193))) >= 4294967295UL), g_4)))
                { 
                    int32_t *l_546[4][7][5] = {{{(void*)0,(void*)0,&g_118.f1.f5,&g_6[0][3],&l_535},{(void*)0,&g_151[0],&l_535,&l_510,&l_510},{(void*)0,(void*)0,(void*)0,&g_6[0][3],&l_533[1][1]},{&l_511[0][3],&l_508,&l_510,&l_508,&l_511[0][3]},{(void*)0,&l_510,&l_533[2][1],(void*)0,&l_533[2][1]},{(void*)0,(void*)0,&l_510,&l_511[0][3],&l_509[0][0][0]},{(void*)0,&l_509[0][0][0],(void*)0,&l_510,&l_533[2][1]}},{{&l_508,&l_511[0][3],&l_535,&l_535,&l_511[0][3]},{&l_533[2][1],&l_509[0][0][0],&g_118.f1.f5,(void*)0,&l_533[1][1]},{&g_151[0],(void*)0,&g_151[0],&l_535,&l_510},{&l_535,&l_510,&l_533[1][1],&l_510,&l_535},{&g_151[0],&l_508,(void*)0,&l_511[0][3],(void*)0},{&l_533[2][1],(void*)0,&l_533[1][1],(void*)0,&g_118.f1.f5},{&l_508,&g_151[0],&g_151[0],&l_508,(void*)0}},{{(void*)0,(void*)0,&g_118.f1.f5,&g_6[0][3],&l_535},{(void*)0,&g_151[0],&l_535,&l_510,&l_510},{(void*)0,(void*)0,(void*)0,&g_6[0][3],&l_533[1][1]},{&l_511[0][3],&l_508,&l_510,&l_508,&l_511[0][3]},{(void*)0,&l_510,&l_533[2][1],(void*)0,&l_533[2][1]},{(void*)0,(void*)0,&l_510,&l_511[0][3],&l_509[0][0][0]},{(void*)0,&l_509[0][0][0],(void*)0,&l_510,&l_533[2][1]}},{{&l_508,&l_511[0][3],&l_535,&l_535,&l_511[0][3]},{&l_533[2][1],(void*)0,&l_533[1][1],(void*)0,&l_533[2][1]},{&l_511[0][3],&l_509[0][0][0],&l_511[0][3],&l_510,(void*)0},{&g_118.f1.f5,&l_509[0][0][0],&l_533[2][1],&l_509[0][0][0],&g_118.f1.f5},{&l_511[0][3],&g_151[0],&l_509[0][0][0],&l_535,&l_509[0][0][0]},{&g_118.f1.f5,&g_6[0][3],&l_533[2][1],&g_6[0][3],(void*)0},{&g_151[0],&l_511[0][3],&l_511[0][3],&g_151[0],&l_509[0][0][0]}}};
                    int i, j, k;
                    --l_551;
                }
                else
                { 
                    return l_554;
                }
                for (l_391 = 0; (l_391 <= 4); l_391 += 1)
                { 
                    int32_t *l_560 = &l_547;
                    int32_t *l_562 = &l_554.f1.f5;
                    int32_t ***l_567 = (void*)0;
                    (*l_562) = (l_561[0] = ((*l_560) &= (l_509[0][0][0] |= (l_535 ^= (safe_sub_func_int64_t_s_s((((*g_389) , g_557) == (void*)0), p_40))))));
                    (*l_560) |= (g_118.f1.f4 || (safe_rshift_func_uint8_t_u_s((p_40 == ((g_254 != (safe_lshift_func_int8_t_s_s(p_41, 5))) ^ ((((*g_117) , ((*g_557) = l_567)) != &l_462) > 0L))), 0)));
                }
                l_570 |= (safe_rshift_func_int16_t_s_s((-1L), 3));
                for (l_493 = 0; (l_493 <= 4); l_493 += 1)
                { 
                    const uint8_t ***l_573 = &g_252;
                    const uint8_t ****l_572 = &l_573;
                    int32_t l_594 = 7L;
                    int i, j, k;
                    if (l_571)
                        break;
                    (*l_572) = &g_252;
                    l_574--;
                    l_594 &= (((*g_203) | (safe_mod_func_int16_t_s_s((g_443[l_493][l_493][g_118.f1.f0] = g_105), 0x4344L))) , (safe_add_func_int32_t_s_s((safe_add_func_int8_t_s_s((+(((((void*)0 != g_584[0]) , (p_40 <= (safe_div_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((0xC6L >= (*l_466)), l_593)), 0xE9D30DACL)), 65529UL)))) < g_443[l_493][l_493][g_118.f1.f0]) != p_40)), (*l_466))), (*g_341))));
                }
            }
            for (g_118.f1.f3 = 1; (g_118.f1.f3 <= 4); g_118.f1.f3 += 1)
            { 
                return (*g_117);
            }
        }
        for (l_514 = (-12); (l_514 > 22); l_514++)
        { 
            int16_t l_597 = (-9L);
            if (l_597)
                break;
            for (l_545 = 0; (l_545 <= 30); l_545 = safe_add_func_uint32_t_u_u(l_545, 7))
            { 
                return (*g_117);
            }
        }
        for (g_118.f1.f1 = 0; g_118.f1.f1 < 5; g_118.f1.f1 += 1)
        {
            for (l_453.f1.f0 = 0; l_453.f1.f0 < 6; l_453.f1.f0 += 1)
            {
                g_6[g_118.f1.f1][l_453.f1.f0] = (-10L);
            }
        }
        for (g_376 = 0; (g_376 > 46); g_376++)
        { 
            uint16_t l_607 = 65527UL;
            int32_t l_634[3];
            int i;
            for (i = 0; i < 3; i++)
                l_634[i] = 0xCDD215E4L;
            for (l_453.f1.f2 = 0; (l_453.f1.f2 > 15); l_453.f1.f2++)
            { 
                union U2 **l_605 = &g_117;
                if ((*l_466))
                    break;
                l_607 = (((*l_605) = l_604) == l_606[0]);
                if (p_41)
                    break;
            }
            for (g_390.f0 = 22; (g_390.f0 >= 15); g_390.f0--)
            { 
                uint16_t *l_619 = &g_31;
                int32_t l_632 = 0x072FB77FL;
                struct S0 *l_635 = &l_393;
                (*l_392) = (*p_42);
                if (p_41)
                    continue;
                for (l_391 = 28; (l_391 > 8); --l_391)
                { 
                    int64_t *l_633 = &g_193;
                    l_634[1] = (safe_add_func_int16_t_s_s((safe_div_func_uint16_t_u_u((*l_466), (safe_mod_func_int32_t_s_s((((((*l_633) = (!(((*g_88) = (l_619 == (void*)0)) >= (safe_lshift_func_int8_t_s_s(((-9L) == ((safe_lshift_func_uint8_t_u_u((l_521 == (void*)0), 0)) && (((safe_rshift_func_uint8_t_u_s((l_632 = ((*g_203) = (safe_lshift_func_int8_t_s_u((((((((**g_585) = (safe_mul_func_int16_t_s_s((!((void*)0 == &g_195)), l_551))) != g_9) >= p_41) , l_631) & (*l_466)) == l_607), 1)))), l_607)) & (*g_341)) , p_40))), g_118.f1.f4))))) != 0x82D673552ED8A798LL) & p_40) < p_40), l_571)))), g_118.f1.f1));
                }
                (*l_635) = g_118.f1;
            }
        }
    }
    return l_636;
}



static struct S1  func_47(uint16_t * p_48, int64_t  p_49, struct S1 * const  p_50, union U2  p_51, uint16_t * p_52)
{ 
    struct S0 l_364[6] = {{4L,0UL,0L,0L,-8L,-1L},{-1L,0x3E6FL,0L,0xFB84D6B2L,9L,-1L},{-1L,0x3E6FL,0L,0xFB84D6B2L,9L,-1L},{4L,0UL,0L,0L,-8L,-1L},{-1L,0x3E6FL,0L,0xFB84D6B2L,9L,-1L},{-1L,0x3E6FL,0L,0xFB84D6B2L,9L,-1L}};
    struct S0 *l_365 = (void*)0;
    struct S0 *l_366 = &g_118.f1;
    struct S1 *l_367 = &g_67;
    struct S1 **l_368 = &l_367;
    union U2 * const l_371 = &g_118;
    int32_t *l_372 = &g_118.f1.f5;
    uint32_t *l_373 = &g_374;
    uint32_t *l_375 = &g_376;
    int32_t *l_377 = &l_364[2].f5;
    int32_t l_386 = 6L;
    int8_t *l_387 = &l_364[2].f0;
    int32_t *l_388 = &g_6[0][3];
    int i;
    (*l_366) = l_364[2];
    (*l_368) = l_367;
    (*l_372) = (((safe_mod_func_uint32_t_u_u((*g_341), l_364[2].f5)) & ((void*)0 == l_371)) != 0x34L);
    (*l_377) ^= ((*l_372) >= ((((*l_375) ^= ((*l_373) = ((*g_341) = (g_4 | 0xBBB3147C78908FC8LL)))) , &g_201) == &g_202));
    (*l_388) &= (0x96L > ((*l_387) = (((((~(safe_add_func_uint8_t_u_u((*l_377), ((5UL || (((safe_lshift_func_uint16_t_u_s((*l_372), 0)) <= (g_67.f0 = p_49)) || (((safe_div_func_int8_t_s_s((+(g_118.f1.f5 != (((*p_52) = (l_386 || (*g_341))) , g_151[0]))), g_195)) , (void*)0) != &g_148))) <= (*l_372))))) && p_49) != p_51.f0) | 0x1BC0EC9FA3294434LL) , g_118.f1.f3)));
    return (*l_367);
}



static struct S1 * func_55(struct S1 * p_56, struct S0  p_57, int32_t * p_58, uint8_t  p_59, uint16_t * p_60)
{ 
    int32_t **l_329 = &g_148;
    int32_t ** const *l_328 = &l_329;
    uint32_t l_337 = 4294967292UL;
    int32_t *l_360[7][4][2] = {{{&g_151[2],&g_3},{&g_4,&g_151[2]},{&g_6[2][5],&g_6[0][3]},{&g_6[2][5],&g_151[2]}},{{&g_4,&g_3},{&g_151[2],&g_3},{&g_6[3][3],&g_151[1]},{&g_4,(void*)0}},{{(void*)0,&g_4},{(void*)0,&g_4},{&g_6[0][3],&g_3},{&g_151[1],&g_3}},{{&g_6[0][3],&g_4},{(void*)0,&g_4},{(void*)0,(void*)0},{&g_4,&g_151[1]}},{{&g_6[3][3],&g_3},{&g_151[2],&g_3},{&g_4,&g_151[2]},{&g_6[2][5],&g_6[0][3]}},{{&g_6[2][5],&g_151[2]},{&g_4,&g_3},{&g_151[2],&g_3},{&g_6[3][3],&g_151[1]}},{{&g_4,(void*)0},{(void*)0,&g_4},{(void*)0,&g_4},{&g_6[0][3],&g_3}}};
    int8_t l_361 = 0L;
    struct S1 *l_362 = (void*)0;
    int i, j, k;
    for (g_75 = 0; (g_75 != 49); g_75 = safe_add_func_uint32_t_u_u(g_75, 7))
    { 
        int64_t l_334 = 0xC34EC1C7CE739196LL;
        int32_t l_345[4] = {0x33F0CA0BL,0x33F0CA0BL,0x33F0CA0BL,0x33F0CA0BL};
        struct S0 *l_359 = &g_118.f1;
        int i;
        for (g_275 = 0; (g_275 <= 3); g_275 += 1)
        { 
            int32_t **l_327[6][5] = {{&g_148,&g_148,&g_148,&g_148,&g_148},{&g_148,&g_148,&g_148,&g_148,&g_148},{&g_148,&g_148,&g_148,&g_148,&g_148},{&g_148,&g_148,&g_148,&g_148,&g_148},{&g_148,&g_148,&g_148,&g_148,&g_148},{&g_148,&g_148,&g_148,&g_148,&g_148}};
            int32_t ***l_326 = &l_327[4][1];
            uint16_t *l_330 = &g_118.f1.f1;
            uint16_t *l_331 = &g_118.f1.f1;
            uint16_t *l_332 = &g_118.f1.f1;
            uint16_t *l_333 = &g_118.f1.f1;
            uint16_t *l_335 = &g_118.f1.f1;
            uint16_t *l_336 = &g_118.f1.f1;
            uint32_t *l_340 = &g_105;
            union U2 l_342 = {1L};
            int8_t *l_343 = &l_342.f0;
            int16_t l_344 = (-7L);
            int i, j;
            l_345[3] ^= (g_6[(g_275 + 1)][(g_275 + 1)] , (safe_add_func_uint8_t_u_u(g_151[g_275], (safe_lshift_func_int16_t_s_s(((safe_div_func_int8_t_s_s((safe_div_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((l_326 == l_328), ((*l_343) = ((g_118.f0 ^= (((((((*p_60) | (l_337--)) != ((g_341 = l_340) != (l_342 , &g_105))) , l_334) || (*g_88)) ^ g_151[1]) || 1UL)) <= l_334)))), g_67.f1)), l_334)) ^ g_3) & l_344), 0x7EL)), (-4L))) && 0x875A659281DE035CLL), g_9)))));
            for (g_118.f1.f3 = 4; (g_118.f1.f3 >= 0); g_118.f1.f3 -= 1)
            { 
                uint64_t *l_356 = (void*)0;
                uint64_t *l_357 = &g_358[2];
                int i, j;
                g_151[g_275] = (safe_rshift_func_int8_t_s_u(((safe_add_func_uint32_t_u_u(g_151[g_275], l_345[2])) & (g_245 = (safe_div_func_uint32_t_u_u(((safe_div_func_uint64_t_u_u(((((0x5AE60E6FL < (((*g_341) ^= 4294967295UL) || (g_245 != ((p_57.f4 ^ (safe_div_func_uint64_t_u_u(((*l_357) = (g_67 , (*g_88))), p_57.f3))) & g_151[0])))) == g_6[0][3]) , p_59) < l_345[3]), g_193)) > g_245), 0xA40FA77DL)))), g_151[g_275]));
                g_151[g_275] = g_358[2];
                if ((*p_58))
                    continue;
            }
        }
        (*l_359) = p_57;
    }
    l_361 = (7UL <= 0x11E3L);
    return l_362;
}



static struct S1 * func_61(struct S1 * const  p_62, uint16_t  p_63, struct S1 * p_64, struct S1  p_65)
{ 
    uint32_t l_83 = 18446744073709551615UL;
    uint64_t *l_87 = &g_75;
    uint16_t * const l_108 = &g_31;
    int32_t *l_113 = &g_6[0][4];
    uint16_t l_120[3];
    struct S1 l_139 = {0L,0UL};
    uint32_t l_140 = 18446744073709551608UL;
    int32_t l_141 = (-10L);
    struct S1 *l_146[1][2][3] = {{{&g_67,(void*)0,(void*)0},{&g_67,(void*)0,(void*)0}}};
    int32_t l_155 = 8L;
    int32_t l_156 = 0xC57D8A79L;
    int32_t l_157 = 0x61146724L;
    int32_t l_158 = 1L;
    int32_t l_159 = 0x3998E518L;
    int32_t l_162[4][5] = {{(-9L),0x600149B9L,(-9L),0xF6BFB3F1L,0xF6BFB3F1L},{(-9L),0x600149B9L,(-9L),0xF6BFB3F1L,0xF6BFB3F1L},{(-9L),0x600149B9L,(-9L),0xF6BFB3F1L,0xF6BFB3F1L},{(-9L),0x600149B9L,(-9L),0xF6BFB3F1L,0xF6BFB3F1L}};
    int16_t l_239 = (-1L);
    int32_t l_276 = 6L;
    int64_t l_277 = (-1L);
    int8_t l_292 = (-4L);
    uint8_t *l_293 = &g_107;
    union U2 * const l_294 = &g_118;
    int8_t *l_295 = &g_195;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_120[i] = 65533UL;
    if ((g_75 || 0xF7L))
    { 
        int32_t *l_79 = (void*)0;
        int32_t l_80[4][3] = {{(-1L),(-1L),(-1L)},{0xC1E79BFFL,0xC1E79BFFL,0xC1E79BFFL},{(-1L),(-1L),(-1L)},{0xC1E79BFFL,0xC1E79BFFL,0xC1E79BFFL}};
        int32_t *l_81 = (void*)0;
        int32_t *l_82 = &g_6[0][3];
        uint16_t *l_86 = &g_31;
        uint32_t l_91 = 4294967290UL;
        uint8_t *l_102 = &g_67.f1;
        uint32_t *l_103 = (void*)0;
        uint32_t *l_104 = &g_105;
        uint8_t *l_106[5] = {&g_107,&g_107,&g_107,&g_107,&g_107};
        int32_t *l_109 = (void*)0;
        int32_t *l_110 = &l_80[1][2];
        struct S1 *l_147 = &g_67;
        int i, j;
        ++l_83;
        (*l_110) = (l_86 != ((((g_88 = l_87) != l_87) , (safe_sub_func_int32_t_s_s((l_91 , 0xB8604885L), (((*l_82) ^= ((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((((*l_104) = (safe_lshift_func_uint8_t_u_u(((*l_102) &= p_65.f0), 1))) > ((p_63 , p_65.f0) ^ g_3)), g_4)) | p_63), 5)) >= 8UL), g_67.f0)), g_3)) , l_83)) , p_65.f0)))) , l_108));
        for (g_67.f1 = 0; (g_67.f1 != 25); ++g_67.f1)
        { 
            int32_t **l_114 = &l_110;
            (*l_114) = l_113;
            for (p_65.f0 = 0; (p_65.f0 != 12); ++p_65.f0)
            { 
                union U2 **l_119 = &g_117;
                (*l_119) = g_117;
                --l_120[2];
                if ((*l_113))
                    break;
            }
            (*l_113) = (*l_113);
            l_141 |= ((*l_110) = (safe_mod_func_uint32_t_u_u((safe_div_func_int32_t_s_s(5L, (safe_mul_func_int8_t_s_s(1L, ((p_65.f1--) | (((safe_add_func_uint16_t_u_u((l_140 |= ((safe_mul_func_int8_t_s_s(0x65L, (safe_div_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s((l_139 , (g_75 > g_67.f0)), g_6[1][3])) , g_118.f0), g_31)))) ^ 0x21L)), (**l_114))) == 1UL) == p_65.f0)))))), 2L)));
        }
        for (g_118.f0 = 0; (g_118.f0 <= 2); g_118.f0 += 1)
        { 
            struct S0 l_142 = {1L,0xD848L,0x122CB49D4ABAF976LL,0xD513ACB9L,0x4F0D90DCL,3L};
            struct S1 **l_143 = (void*)0;
            struct S1 *l_145 = &g_67;
            struct S1 **l_144 = &l_145;
            int32_t l_154 = 0x2C8C6608L;
            int32_t l_160 = 0L;
            int32_t l_161 = 0L;
            int32_t l_163 = 6L;
            int32_t l_164 = (-5L);
            int32_t l_165[6] = {0xA9CCBCD5L,0xA9CCBCD5L,0xA9CCBCD5L,0xA9CCBCD5L,0xA9CCBCD5L,0xA9CCBCD5L};
            uint8_t l_166[1];
            int i;
            for (i = 0; i < 1; i++)
                l_166[i] = 1UL;
            l_147 = (l_146[0][1][1] = (l_142 , ((*l_144) = &g_67)));
            for (l_142.f1 = 0; (l_142.f1 <= 2); l_142.f1 += 1)
            { 
                int i, j;
                g_148 = &l_80[(l_142.f1 + 1)][g_118.f0];
            }
            for (l_142.f2 = 2; (l_142.f2 >= 0); l_142.f2 -= 1)
            { 
                uint8_t **l_149 = &l_106[4];
                for (l_141 = 2; (l_141 >= 0); l_141 -= 1)
                { 
                    uint8_t ***l_150 = &l_149;
                    (*l_150) = l_149;
                }
            }
            (*g_148) &= (g_151[0] && g_3);
            for (l_142.f4 = 0; (l_142.f4 <= 4); l_142.f4 += 1)
            { 
                int32_t *l_152 = &g_6[0][3];
                int32_t *l_153[6][6][3] = {{{(void*)0,(void*)0,&l_80[0][2]},{(void*)0,(void*)0,&l_142.f4},{(void*)0,&l_142.f4,(void*)0},{(void*)0,&l_142.f5,&g_6[0][3]},{&g_4,&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)],(void*)0},{&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)],(void*)0,&g_6[4][3]}},{{&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)],(void*)0,&l_142.f4},{&l_141,&l_141,&g_4},{&l_142.f4,(void*)0,&l_80[0][2]},{(void*)0,(void*)0,&l_141},{(void*)0,&l_141,&l_142.f5},{&g_4,(void*)0,&l_141}},{{&g_3,(void*)0,&l_80[0][2]},{&l_80[0][2],(void*)0,&g_4},{&g_6[0][3],&l_80[0][2],&l_142.f4},{&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)],(void*)0,&g_6[4][3]},{(void*)0,(void*)0,(void*)0},{&g_4,&l_80[0][2],&g_4}},{{&l_80[1][2],(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)]},{(void*)0,&l_141,&g_151[1]},{(void*)0,(void*)0,&g_6[0][3]},{(void*)0,(void*)0,(void*)0}},{{&l_80[1][2],&l_141,&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)]},{&g_4,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)],&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)],&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)]},{&g_6[0][3],(void*)0,(void*)0},{&l_80[0][2],&g_6[0][3],&g_6[0][3]}},{{&g_3,&l_142.f4,&g_151[1]},{&g_4,&g_6[4][3],&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)]},{(void*)0,&l_142.f4,(void*)0},{(void*)0,&g_6[0][3],(void*)0},{&l_142.f4,(void*)0,&g_4},{&l_141,&g_6[(g_118.f0 + 1)][(g_118.f0 + 2)],(void*)0}}};
                int i, j, k;
                l_166[0]++;
                return l_147;
            }
        }
    }
    else
    { 
        struct S1 **l_181[1][6];
        int32_t l_196 = 0L;
        uint8_t ***l_204 = &g_201;
        int32_t l_221 = 8L;
        int16_t l_222[3];
        int32_t l_224 = 0xF38617D4L;
        int32_t l_238 = 0L;
        const uint8_t *l_251 = (void*)0;
        const uint8_t **l_250[1];
        int16_t *l_267[5][5][3] = {{{&l_222[0],&l_139.f0,&l_139.f0},{&l_239,&l_239,&l_239},{&l_239,&l_239,(void*)0},{&l_222[0],&l_222[2],(void*)0},{(void*)0,(void*)0,(void*)0}},{{(void*)0,&l_222[2],&l_139.f0},{&l_239,&l_239,&l_239},{&l_222[2],&l_239,&l_239},{&g_67.f0,&l_139.f0,&l_139.f0},{&l_139.f0,&l_239,(void*)0}},{{&l_239,(void*)0,(void*)0},{&l_139.f0,&l_239,(void*)0},{&g_67.f0,&g_67.f0,&l_239},{&l_222[2],&g_67.f0,&l_139.f0},{&l_239,&l_239,&g_67.f0}},{{(void*)0,(void*)0,&l_139.f0},{(void*)0,&l_239,&g_67.f0},{&l_222[0],&l_139.f0,&l_139.f0},{&l_239,&l_239,&l_239},{&l_239,&l_239,(void*)0}},{{&l_222[0],&l_222[2],(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&l_222[2],&l_139.f0},{&l_239,&l_239,&l_239},{&l_222[2],&l_239,&l_239}}};
        union U2 l_271 = {1L};
        struct S0 l_272 = {0L,3UL,0x9F2FD136104D248DLL,0x5DF0EC7BL,-3L,-6L};
        int8_t *l_274 = (void*)0;
        int32_t **l_278 = &g_148;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 6; j++)
                l_181[i][j] = &l_146[0][1][1];
        }
        for (i = 0; i < 3; i++)
            l_222[i] = 0L;
        for (i = 0; i < 1; i++)
            l_250[i] = &l_251;
        for (g_118.f1.f4 = 3; (g_118.f1.f4 >= 0); g_118.f1.f4 -= 1)
        { 
            int32_t * const ***l_169 = (void*)0;
            int32_t * const *l_172[7];
            int32_t * const **l_171 = &l_172[5];
            int32_t * const ***l_170 = &l_171;
            int32_t l_219 = 0xB1DE5116L;
            int32_t l_220 = 1L;
            uint8_t l_225 = 0x9EL;
            int32_t *l_257 = &l_157;
            int i;
            for (i = 0; i < 7; i++)
                l_172[i] = &g_148;
            (*l_170) = (void*)0;
            for (g_31 = 0; (g_31 <= 3); g_31 += 1)
            { 
                uint8_t *l_190 = &l_139.f1;
                int8_t *l_194[6];
                int32_t l_216[6] = {(-8L),(-8L),(-8L),(-8L),(-8L),(-8L)};
                int32_t l_217 = 0x2AC3E58AL;
                int32_t l_223 = (-9L);
                uint32_t l_240 = 0x8ACBB8F6L;
                int i, j;
                for (i = 0; i < 6; i++)
                    l_194[i] = &g_195;
                if ((safe_add_func_int8_t_s_s((g_151[g_31] ^ 0xB2L), (((((safe_div_func_uint8_t_u_u(g_151[g_31], (safe_add_func_int64_t_s_s((safe_div_func_uint8_t_u_u((0x49L <= ((void*)0 == l_181[0][0])), (safe_rshift_func_int16_t_s_u(((l_196 = (safe_div_func_int32_t_s_s((g_193 &= (safe_sub_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u(((*l_190)++), g_107)) >= (*g_148)) ^ p_65.f1), g_105))), p_65.f0))) >= g_75), 15)))), (*g_88))))) == (*g_148)) != g_151[3]) & p_63) , 0xF5L))))
                { 
                    uint32_t l_205[7];
                    union U2 l_208 = {0x6FL};
                    union U2 *l_209 = &l_208;
                    int32_t l_218[3][2] = {{0L,0L},{0L,0L},{0L,0L}};
                    int i, j;
                    for (i = 0; i < 7; i++)
                        l_205[i] = 1UL;
                    (*l_113) |= (safe_div_func_uint16_t_u_u(((l_196 = (p_65.f0 = (g_107 || (g_201 != (g_202 = (void*)0))))) <= (l_204 == &g_201)), ((((p_65.f1 != l_205[4]) <= p_65.f1) == 18446744073709551615UL) | 0xF5L)));
                    (*g_148) = p_65.f1;
                    g_151[1] ^= ((1UL ^ (safe_sub_func_uint32_t_u_u(((l_205[5] < (((*l_209) = l_208) , (safe_sub_func_uint64_t_u_u(p_65.f0, (safe_sub_func_int32_t_s_s(p_65.f1, ((*g_148) ^= p_65.f0))))))) , ((safe_rshift_func_uint16_t_u_u(p_63, g_75)) | 0x5A50DE01L)), 0x82AABA8EL))) == l_196);
                    --l_225;
                    (*l_113) |= 0x5F283686L;
                }
                else
                { 
                    uint32_t *l_228 = &g_105;
                    uint32_t l_237[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_237[i] = 18446744073709551610UL;
                    if (p_65.f1)
                        break;
                    (*l_113) ^= (((void*)0 == l_228) <= (safe_lshift_func_int8_t_s_u((safe_sub_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u(g_151[0], 1L)) || ((safe_mod_func_int32_t_s_s(0x816F9A34L, p_65.f0)) > 0x14BFDCD4L)), g_67.f1)), l_237[0])));
                }
                l_240--;
                for (g_195 = 0; (g_195 <= 0); g_195 += 1)
                { 
                    const int32_t *l_243 = &g_151[2];
                    const int32_t **l_244 = &l_243;
                    (*g_148) &= (-7L);
                    (*l_244) = l_243;
                }
                ++g_245;
                g_151[g_31] |= (safe_rshift_func_int16_t_s_u((l_221 && (((g_252 = l_250[0]) != (void*)0) && ((safe_add_func_uint64_t_u_u(((-9L) ^ (l_217 = (*l_113))), 0xA39F0464915B41E8LL)) ^ ((void*)0 == l_257)))), g_193));
            }
        }
        (*l_278) = (((*l_87) = (((safe_add_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u((+((safe_add_func_int16_t_s_s(0x671CL, (safe_lshift_func_int16_t_s_s((g_67.f0 = 0L), (((*l_113) ^= (safe_unary_minus_func_uint8_t_u(3UL))) , (g_275 ^= ((safe_rshift_func_uint8_t_u_u((l_271 , l_238), 1)) | ((l_272 , (l_196 = ((~0x5F3E8FABF89D0C8DLL) > 2UL))) | p_63)))))))) != l_276)), p_63)) | l_277), (*g_203))) | 0xC4A2D653F4D58D47LL) != 4294967295UL)) , (void*)0);
        g_148 = (*l_278);
    }
    (*l_113) = (!((safe_mul_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((*l_108) ^= (safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_s((((*l_295) |= ((((l_292 >= ((void*)0 != l_293)) != ((0xDA7DL != (*l_113)) < 0x41L)) ^ ((void*)0 != l_294)) || p_65.f1)) <= (*l_113)), 0)), (*l_113)))), 4L)), 0x30E7L)) , p_65.f1));
    g_151[0] |= ((safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((*l_113) != ((~(safe_div_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u(p_65.f1, (safe_add_func_uint32_t_u_u(((*l_113) <= 0UL), (*l_113))))) != (p_65.f1 || p_65.f0)), (*g_203))), 0x89474D82L))) | 0xE07E2706L)), p_63)), (*l_113))) != g_275);
    return &g_67;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_6[i][j], "g_6[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_9, "g_9", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_26[i], "g_26[i]", print_hash_value);

    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_67.f0, "g_67.f0", print_hash_value);
    transparent_crc(g_67.f1, "g_67.f1", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_118.f0, "g_118.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_151[i], "g_151[i]", print_hash_value);

    }
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_245, "g_245", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_358[i], "g_358[i]", print_hash_value);

    }
    transparent_crc(g_374, "g_374", print_hash_value);
    transparent_crc(g_376, "g_376", print_hash_value);
    transparent_crc(g_390.f0, "g_390.f0", print_hash_value);
    transparent_crc(g_390.f1, "g_390.f1", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_443[i][j][k], "g_443[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_654, "g_654", print_hash_value);
    transparent_crc(g_707.f0, "g_707.f0", print_hash_value);
    transparent_crc(g_707.f1, "g_707.f1", print_hash_value);
    transparent_crc(g_707.f2, "g_707.f2", print_hash_value);
    transparent_crc(g_707.f3, "g_707.f3", print_hash_value);
    transparent_crc(g_707.f4, "g_707.f4", print_hash_value);
    transparent_crc(g_707.f5, "g_707.f5", print_hash_value);
    transparent_crc(g_842, "g_842", print_hash_value);
    transparent_crc(g_1045, "g_1045", print_hash_value);
    transparent_crc(g_1049, "g_1049", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1062[i][j].f0, "g_1062[i][j].f0", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
