// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_40040949.c --- cctest case csmith_40040949 (csmith seed 1074006345)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xef0f05ef */
/* @exp_ticks 0x59e9 */
/* @sim_err 10330 */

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

// Options:   -s 1074006345 -o /tmp/csmith_gen_yg2wnsd4/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   int32_t  f1;
   int8_t  f2;
   int32_t  f3;
   int16_t  f4;
   uint8_t  f5;
};
#pragma pack(pop)

union U1 {
   const struct S0  f0;
   struct S0  f1;
};

union U2 {
   struct S0  f0;
   struct S0  f1;
};


static uint16_t g_10 = 0xADACL;
static uint8_t g_54 = 0UL;
static uint32_t g_56 = 0x4BB1B2B1L;
static struct S0 g_71 = {0x07L,0xCB15B75DL,0x9AL,1L,0L,9UL};
static union U2 g_86 = {{0xA3L,0x7B2C8398L,-1L,0xEEAC61C7L,0x1796L,255UL}};
static union U1 g_99 = {{-1L,0x690E31D7L,6L,0x9C5DFBC4L,0xB09AL,4UL}};
static struct S0 g_127 = {-7L,0x0F013916L,-9L,6L,0xEE4EL,6UL};
static int32_t g_128 = 0xBB9CBC20L;
static uint32_t g_129 = 0UL;



static struct S0  func_1(void);
static const uint32_t  func_2(int32_t  p_3, uint16_t  p_4, int16_t  p_5, uint8_t  p_6);
static uint16_t  func_22(int64_t  p_23, int8_t  p_24);
static struct S0  func_27(struct S0  p_28, struct S0  p_29, union U2  p_30, struct S0  p_31);




static struct S0  func_1(void)
{ 
    uint64_t l_7 = 7UL;
    uint64_t l_139 = 0xD38516734CF679B5LL;
    l_139 = (func_2((((l_7 ^ l_7) && l_7) | (safe_add_func_uint64_t_u_u(0x1ECE3051EBF0DDD9LL, g_10))), g_10, g_10, l_7) & 7UL);
    return g_86.f1;
}



static const uint32_t  func_2(int32_t  p_3, uint16_t  p_4, int16_t  p_5, uint8_t  p_6)
{ 
    int32_t l_11 = 0L;
    struct S0 l_19 = {0xB7L,0L,0x92L,0x9A275FF4L,-1L,6UL};
    int32_t l_138 = 0x6A8FE639L;
    l_11 = (l_11 | (safe_mul_func_int16_t_s_s(l_11, ((l_138 = (l_19.f1 = (+((p_4 = (safe_rshift_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((l_19 , (safe_mod_func_uint16_t_u_u(func_22(g_10, g_10), l_11))), l_19.f3)), l_19.f2))) ^ g_128)))) ^ l_19.f3))));
    return p_5;
}



static uint16_t  func_22(int64_t  p_23, int8_t  p_24)
{ 
    struct S0 l_32 = {1L,0xF407293CL,-1L,6L,0x00B8L,253UL};
    for (p_24 = 0; (p_24 > (-11)); p_24--)
    { 
        union U2 l_33 = {{2L,0xCB4F5FDFL,-1L,-9L,0x726FL,1UL}};
        g_86.f0 = (l_32 = func_27(l_32, l_32, l_33, l_32));
        l_32.f1 &= l_33.f0.f0;
    }
    return g_71.f1;
}



static struct S0  func_27(struct S0  p_28, struct S0  p_29, union U2  p_30, struct S0  p_31)
{ 
    int32_t l_42 = 0x78150149L;
    int32_t l_53 = 0xFE21DABEL;
    int32_t l_55 = 0x834D56B8L;
    union U1 l_136 = {{1L,0L,-1L,0x998684FAL,0L,0UL}};
    if ((p_31.f1 = (safe_mul_func_uint8_t_u_u((p_30.f1.f5 = (safe_sub_func_int8_t_s_s(p_30.f1.f1, 1UL))), ((l_55 ^= (safe_rshift_func_uint8_t_u_s(((g_54 = ((safe_mul_func_int16_t_s_s(l_42, ((safe_mod_func_int64_t_s_s((safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u(0x7EFBAE54FD57ECA5LL, 0x18CC907F7A796FB6LL)), p_28.f5)), 8)), l_53)), p_29.f5)) >= p_31.f0))) > p_29.f5)) && g_54), 5))) == g_10)))))
    { 
        uint8_t l_103 = 0x54L;
        struct S0 l_111 = {0x6AL,0x3B75A479L,1L,0x53AF947CL,-9L,1UL};
lbl_59:
        g_56++;
        if (((g_56 || ((p_28.f2 == 5UL) <= (g_10 = p_28.f4))) , g_54))
        { 
            uint32_t l_64[2][1][1];
            struct S0 l_100 = {0x6EL,-1L,0x59L,-1L,-2L,0UL};
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_64[i][j][k] = 0xF634C5D1L;
                }
            }
            if (p_28.f4)
                goto lbl_59;
            if (((safe_add_func_uint64_t_u_u((safe_add_func_int16_t_s_s(l_64[1][0][0], 0x7345L)), p_28.f5)) , 5L))
            { 
                uint32_t l_76 = 0x113C509CL;
                if (l_42)
                    goto lbl_59;
                p_31.f1 = (safe_div_func_int16_t_s_s((((safe_lshift_func_int16_t_s_u(((safe_div_func_uint16_t_u_u(8UL, ((g_71 , g_54) && (0x465C3015DB4C2A73LL < p_28.f2)))) , 0x0922L), l_64[1][0][0])) , p_30.f1.f2) | 9UL), p_28.f5));
                g_86.f1.f1 = (safe_lshift_func_int8_t_s_u(p_31.f4, (safe_mod_func_int8_t_s_s(((l_76 == (safe_add_func_uint32_t_u_u((g_56--), ((1UL < ((((~(safe_lshift_func_uint8_t_u_u((((g_86 , l_42) == g_86.f1.f0) >= 0L), 0))) & g_86.f1.f5) >= l_76) && 0x76CBL)) != l_42)))) < p_28.f1), p_30.f1.f4))));
            }
            else
            { 
                int8_t l_97 = 0xFCL;
                int32_t l_98 = 0x02F8FA66L;
                p_31.f1 = (((safe_add_func_int64_t_s_s((safe_add_func_int8_t_s_s((((l_98 = ((safe_mod_func_uint64_t_u_u(p_30.f0.f2, ((((-9L) ^ (safe_lshift_func_int16_t_s_s((safe_div_func_uint64_t_u_u((g_86.f0.f1 | (p_29.f2 < g_86.f0.f5)), p_29.f0)), l_55))) ^ l_97) | 0UL))) , p_30.f1.f0)) <= 0x110CL) == g_71.f1), p_30.f0.f0)), g_71.f5)) , (-10L)) && 65535UL);
                p_30.f1.f1 &= 0xA777CC8DL;
            }
            g_71.f1 &= (((g_99 , (l_100 , ((safe_sub_func_int32_t_s_s((-5L), (p_31.f3 > p_31.f4))) || g_86.f1.f0))) | p_28.f0) == 0xE3A4L);
        }
        else
        { 
            int32_t l_110 = 0x832669E6L;
            p_30.f1.f1 = (l_55 = (((l_103 && (65531UL ^ (((safe_lshift_func_int8_t_s_u(0xA7L, (safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u(p_29.f0, l_110)), g_71.f2)))) && g_71.f1) , 3L))) != 0x086CD17E59D86306LL) == 0xCB9137EFE7B18E49LL));
        }
        g_71 = l_111;
    }
    else
    { 
        uint32_t l_114[5];
        int i;
        for (i = 0; i < 5; i++)
            l_114[i] = 0x91E15B83L;
        for (g_86.f0.f1 = 0; (g_86.f0.f1 < 8); g_86.f0.f1 = safe_add_func_uint8_t_u_u(g_86.f0.f1, 2))
        { 
            for (g_99.f1.f0 = 0; (g_99.f1.f0 <= 4); g_99.f1.f0 += 1)
            { 
                int32_t l_126 = 4L;
                int i;
                p_28.f1 = (0x8A0BL >= ((safe_mod_func_uint8_t_u_u((l_114[g_99.f1.f0] >= (l_55 = ((safe_sub_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((((!(safe_div_func_uint8_t_u_u((((((safe_add_func_uint32_t_u_u(g_71.f0, p_31.f0)) & l_55) , g_86.f0.f2) <= 0xDF0C45E9L) & g_86.f1.f4), 0xDEL))) >= g_86.f1.f0) , 0x53L), g_86.f0.f4)), g_99.f1.f5)) == p_28.f2))), l_53)) & l_126));
                g_127 = (g_71 = p_30.f1);
                --g_129;
            }
        }
        g_86.f1.f1 |= (safe_add_func_int64_t_s_s(p_29.f4, p_31.f4));
    }
    g_99.f1.f1 = ((((safe_rshift_func_uint16_t_u_s((g_71.f0 , (l_136 , 65531UL)), 7)) , (+((g_86.f1.f1 == 247UL) < g_129))) < p_28.f3) == l_136.f1.f4);
    g_127.f1 = (-6L);
    return g_86.f0;
}





int test_main(void)
{
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_71.f0, "g_71.f0", print_hash_value);
    transparent_crc(g_71.f1, "g_71.f1", print_hash_value);
    transparent_crc(g_71.f2, "g_71.f2", print_hash_value);
    transparent_crc(g_71.f3, "g_71.f3", print_hash_value);
    transparent_crc(g_71.f4, "g_71.f4", print_hash_value);
    transparent_crc(g_71.f5, "g_71.f5", print_hash_value);
    transparent_crc(g_86.f0.f0, "g_86.f0.f0", print_hash_value);
    transparent_crc(g_86.f0.f1, "g_86.f0.f1", print_hash_value);
    transparent_crc(g_86.f0.f2, "g_86.f0.f2", print_hash_value);
    transparent_crc(g_86.f0.f3, "g_86.f0.f3", print_hash_value);
    transparent_crc(g_86.f0.f4, "g_86.f0.f4", print_hash_value);
    transparent_crc(g_86.f0.f5, "g_86.f0.f5", print_hash_value);
    transparent_crc(g_86.f1.f0, "g_86.f1.f0", print_hash_value);
    transparent_crc(g_86.f1.f1, "g_86.f1.f1", print_hash_value);
    transparent_crc(g_86.f1.f2, "g_86.f1.f2", print_hash_value);
    transparent_crc(g_86.f1.f3, "g_86.f1.f3", print_hash_value);
    transparent_crc(g_86.f1.f4, "g_86.f1.f4", print_hash_value);
    transparent_crc(g_86.f1.f5, "g_86.f1.f5", print_hash_value);
    transparent_crc(g_99.f0.f0, "g_99.f0.f0", print_hash_value);
    transparent_crc(g_99.f0.f1, "g_99.f0.f1", print_hash_value);
    transparent_crc(g_99.f0.f2, "g_99.f0.f2", print_hash_value);
    transparent_crc(g_99.f0.f3, "g_99.f0.f3", print_hash_value);
    transparent_crc(g_99.f0.f4, "g_99.f0.f4", print_hash_value);
    transparent_crc(g_99.f0.f5, "g_99.f0.f5", print_hash_value);
    transparent_crc(g_99.f1.f0, "g_99.f1.f0", print_hash_value);
    transparent_crc(g_99.f1.f1, "g_99.f1.f1", print_hash_value);
    transparent_crc(g_99.f1.f2, "g_99.f1.f2", print_hash_value);
    transparent_crc(g_99.f1.f3, "g_99.f1.f3", print_hash_value);
    transparent_crc(g_99.f1.f4, "g_99.f1.f4", print_hash_value);
    transparent_crc(g_99.f1.f5, "g_99.f1.f5", print_hash_value);
    transparent_crc(g_127.f0, "g_127.f0", print_hash_value);
    transparent_crc(g_127.f1, "g_127.f1", print_hash_value);
    transparent_crc(g_127.f2, "g_127.f2", print_hash_value);
    transparent_crc(g_127.f3, "g_127.f3", print_hash_value);
    transparent_crc(g_127.f4, "g_127.f4", print_hash_value);
    transparent_crc(g_127.f5, "g_127.f5", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
