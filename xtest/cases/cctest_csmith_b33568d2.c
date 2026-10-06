// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b33568d2.c --- cctest case csmith_b33568d2 (csmith seed 3006621906)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7b0bfa0b */
/* @exp_ticks 0x1246 */
/* @sim_err 8.59 */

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

// Options:   -s 3006621906 -o /tmp/csmith_gen_yuvfo8di/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int8_t  f1;
   uint32_t  f2;
   int8_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   uint32_t  f1;
   uint64_t  f2;
};
#pragma pack(pop)

struct S2 {
   const uint32_t  f0;
};

union U3 {
   uint8_t  f0;
   int8_t  f1;
};

union U4 {
   uint8_t  f0;
};

union U5 {
   struct S1  f0;
   const struct S2  f1;
   const uint16_t  f2;
   const uint32_t  f3;
};

union U6 {
   const uint32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
   const uint32_t  f3;
};

union U7 {
   const struct S0  f0;
   int32_t  f1;
   struct S0  f2;
};


static uint32_t g_15 = 0xF5EBEC5EL;
static int32_t g_21 = 0x7758B39DL;
static uint16_t g_23 = 65533UL;
static int16_t g_26 = 0x84B5L;
static int64_t g_27 = 0x07F47073E70D28E4LL;
static int8_t g_29 = 0x5AL;
static union U7 g_32 = {{0xE6EE3E4FL,0xF4L,0x46E1D67AL,-9L}};
static struct S2 g_55 = {0UL};
static uint32_t g_61 = 7UL;
static union U5 g_64[2] = {{{0x4E4CL,0xBBE7F632L,0xDA4CDC86D9E1B0F0LL}},{{0x4E4CL,0xBBE7F632L,0xDA4CDC86D9E1B0F0LL}}};
static uint16_t g_68 = 0x408BL;
static uint32_t g_74 = 0x2D6F4160L;
static int32_t g_90 = 0x1E9F44AAL;
static int32_t g_110 = 0xA34A9EDBL;
static union U3 g_115 = {0xE6L};
static union U4 g_137 = {0xECL};
static uint32_t g_229[2][1] = {{0x4FA777E8L},{0x4FA777E8L}};
static int16_t g_306 = 1L;
static int32_t g_308[5][4][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}}};
static int64_t g_310 = 0x9B51EB5C6CAAC760LL;
static uint64_t g_311 = 0xBF72AAF0F91792CELL;
static const union U6 g_321 = {0UL};



static union U5  func_1(void);
static int32_t  func_2(union U5  p_3);
static union U5  func_4(union U5  p_5, struct S0  p_6, uint8_t  p_7);
static int64_t  func_9(int16_t  p_10, uint16_t  p_11, union U7  p_12);




static union U5  func_1(void)
{ 
    union U5 l_8 = {{0x161DL,0x94D03572L,0x7EA0D018D303F024LL}};
    int16_t l_18 = 6L;
    int32_t l_19 = 4L;
    int32_t l_20 = (-5L);
    int32_t l_22 = 0xCCA69919L;
    const union U7 l_28 = {{0UL,0x24L,0x9EF57A55L,0x52L}};
    int32_t l_30 = 0x5D3E8EA4L;
    uint32_t l_31 = 0x259C42FAL;
    int8_t l_209[5][3][5] = {{{(-1L),(-5L),0x9DL,(-5L),0xA0L},{0x26L,(-5L),0x03L,0x6AL,0x6AL},{(-1L),(-5L),(-1L),0xA0L,(-5L)}},{{0x6AL,0x9DL,0xA0L,0x6AL,0xA0L},{0x6AL,0x6AL,0x03L,(-5L),0x26L},{(-1L),0x26L,0xA0L,0xA0L,0x26L}},{{0x26L,0x9DL,(-1L),0x26L,0xA0L},{(-5L),0x26L,0x03L,0x26L,(-5L)},{(-1L),0x6AL,0x9DL,0xA0L,0x6AL}},{{(-5L),0x9DL,0x9DL,(-5L),0xA0L},{0x26L,(-5L),0x03L,0x6AL,0x6AL},{(-1L),(-5L),(-1L),0xA0L,(-5L)}},{{0x6AL,0x9DL,0xA0L,0x6AL,0xA0L},{0x6AL,0x6AL,0x03L,(-5L),0x26L},{(-1L),0x26L,0xA0L,0xA0L,0x26L}}};
    uint64_t l_250[2][4][5] = {{{0x5EFED8C7E989D174LL,6UL,6UL,0x5EFED8C7E989D174LL,6UL},{0x5EFED8C7E989D174LL,0x5EFED8C7E989D174LL,18446744073709551615UL,0x5EFED8C7E989D174LL,0x5EFED8C7E989D174LL},{6UL,0x5EFED8C7E989D174LL,6UL,6UL,0x5EFED8C7E989D174LL},{0x5EFED8C7E989D174LL,6UL,6UL,0x5EFED8C7E989D174LL,6UL}},{{0x5EFED8C7E989D174LL,0x5EFED8C7E989D174LL,18446744073709551615UL,0x5EFED8C7E989D174LL,0x5EFED8C7E989D174LL},{6UL,0x5EFED8C7E989D174LL,6UL,6UL,0x5EFED8C7E989D174LL},{0x5EFED8C7E989D174LL,6UL,6UL,0x5EFED8C7E989D174LL,6UL},{0x5EFED8C7E989D174LL,0x5EFED8C7E989D174LL,18446744073709551615UL,0x5EFED8C7E989D174LL,0x5EFED8C7E989D174LL}}};
    union U3 l_300 = {1UL};
    int32_t l_301[5];
    union U7 l_318 = {{0x976BACE5L,1L,0x33AFCE1FL,0xF2L}};
    int32_t l_352 = 0x37382C1AL;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_301[i] = 0x4F5FD858L;
    l_19 = func_2(func_4(l_8, ((func_9(((((safe_lshift_func_int16_t_s_u(g_15, (safe_mul_func_uint16_t_u_u((--g_23), (g_29 = (g_15 <= (((g_27 = (g_26 |= (((((g_15 >= 0x9A98L) > g_21) | g_15) & g_15) > 0UL))) , l_28) , g_26))))))) <= g_15) || g_23) , l_30), l_31, g_32) <= g_32.f2.f3) , l_28.f2), l_28.f2.f2));
    if ((g_110 ^= (l_20 && (!(6UL == (g_64[0].f0.f0 < ((g_115.f0 = (safe_sub_func_uint8_t_u_u(((((g_137 , g_64[0].f0.f0) , g_68) || l_28.f0.f1) || 0UL), g_21))) == l_209[0][2][3])))))))
    { 
        int32_t l_212 = 0x56C25D7BL;
        int16_t l_221[1][5] = {{0L,0L,0L,0L,0L}};
        int32_t l_222 = 0L;
        struct S0 l_223[5][1][2] = {{{{4294967286UL,0x65L,0xAAB1AC60L,0xB9L},{4294967286UL,0x65L,0xAAB1AC60L,0xB9L}}},{{{4294967286UL,0x65L,0xAAB1AC60L,0xB9L},{2UL,0L,0x5984A7A5L,0xA2L}}},{{{0xE4E1FB2BL,0x5DL,4294967289UL,0L},{0x5DD464BDL,0L,0x7E643A7AL,0x2FL}}},{{{2UL,0L,0x5984A7A5L,0xA2L},{0x5DD464BDL,0L,0x7E643A7AL,0x2FL}}},{{{0xE4E1FB2BL,0x5DL,4294967289UL,0L},{2UL,0L,0x5984A7A5L,0xA2L}}}};
        struct S2 l_268 = {4294967291UL};
        struct S1 l_281 = {0x60BFL,4294967295UL,0x53B6EB93942DFEF7LL};
        int i, j, k;
        l_222 ^= (safe_div_func_int64_t_s_s((g_137 , (((g_32.f2.f0 = l_212) == ((((safe_mod_func_uint64_t_u_u((g_64[0].f0.f2--), (l_212 , (safe_div_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((((l_221[0][2] <= 0xF0L) != l_209[0][2][3]) >= g_21), l_28.f0.f0)), g_55.f0))))) == (-6L)) || g_64[0].f0.f2) ^ 1UL)) | g_23)), g_26));
        for (g_110 = 0; (g_110 >= 0); g_110 -= 1)
        { 
            int32_t l_228[3][1];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_228[i][j] = (-1L);
            }
            l_222 &= (((g_55 , (l_223[1][0][1] , (safe_rshift_func_int8_t_s_u(((0x4BL & (g_115.f1 = (safe_sub_func_uint32_t_u_u((g_32.f2.f2 == 0xE8L), 0L)))) & l_228[0][0]), g_90)))) && 65535UL) , 0xDC989A7FL);
            for (l_8.f0.f0 = 0; (l_8.f0.f0 <= 0); l_8.f0.f0 += 1)
            { 
                ++g_229[1][0];
            }
            for (g_29 = 0; (g_29 <= 0); g_29 += 1)
            { 
                return g_64[1];
            }
        }
        if (((safe_lshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s((safe_div_func_uint16_t_u_u((((0x746C3F0D202A2DC1LL || (l_222 = (l_28.f2.f3 && (safe_lshift_func_int16_t_s_u((g_32.f2.f3 & ((safe_lshift_func_int16_t_s_u((safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(g_32.f2.f2, 0)), g_137.f0)), 3)) | 4UL)), l_223[1][0][1].f0))))) ^ l_212) ^ 0L), (-8L))), 0)) , l_250[0][0][2]), 0x48L)) | g_64[0].f3), g_32.f2.f0)), 6)) > g_64[0].f3))
        { 
            uint64_t l_255 = 0UL;
            g_90 = ((safe_div_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((l_255 & (g_32.f1 & l_255)), 0)) <= (0x3A7E1613166C8D2CLL | 0xACC421F7912FA8CALL)), 1L)) > 0x045AEA8CC6D7D79FLL);
            g_110 = l_255;
            for (g_110 = 10; (g_110 < 13); g_110 = safe_add_func_int8_t_s_s(g_110, 5))
            { 
                union U5 l_258 = {{0x29C7L,0UL,1UL}};
                return l_258;
            }
        }
        else
        { 
            uint32_t l_267[5];
            uint8_t l_269 = 0xFEL;
            uint64_t l_270 = 18446744073709551611UL;
            struct S0 l_279 = {0UL,0x8FL,1UL,0xA0L};
            int32_t l_280 = (-1L);
            int32_t l_293 = 0L;
            int i;
            for (i = 0; i < 5; i++)
                l_267[i] = 0xE70040E6L;
            l_270 |= ((safe_mul_func_uint16_t_u_u((((safe_sub_func_int64_t_s_s(((safe_add_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(l_267[1], l_212)), 1UL)) <= (l_268 , l_269)), (-3L))) >= 0x11L) == l_267[0]), l_212)) || 0xD8E4L);
            for (l_222 = 0; (l_222 >= 0); l_222 -= 1)
            { 
                const struct S2 l_276 = {4294967290UL};
                g_21 |= (safe_unary_minus_func_uint64_t_u(((l_280 = ((0x04B4L & (safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((((l_276 , (g_15 = g_32.f0.f2)) & (safe_mod_func_uint32_t_u_u((((l_279 = (g_115 , l_223[1][0][1])) , g_64[0].f0.f1) ^ g_64[0].f2), (-1L)))) , g_27), 6)), 1))) | l_28.f2.f1)) & 0x04L)));
                g_64[0].f0 = l_281;
                g_110 = g_68;
            }
            l_293 = ((l_223[1][0][1].f2 && ((safe_sub_func_uint64_t_u_u((safe_sub_func_int32_t_s_s(l_221[0][4], ((safe_div_func_uint16_t_u_u(((safe_div_func_int32_t_s_s((safe_mul_func_int16_t_s_s((((safe_unary_minus_func_int32_t_s(l_293)) && 1L) <= 0x714AL), g_32.f2.f0)), g_32.f2.f1)) | g_74), 0xC22CL)) || g_26))), l_268.f0)) ^ g_27)) >= 0xAA32L);
        }
    }
    else
    { 
        struct S0 l_294[1] = {{0xE8C9DC0FL,0x8DL,4294967292UL,1L}};
        union U5 l_297 = {{8L,0x4C6BFACBL,0UL}};
        int32_t l_303 = (-1L);
        int32_t l_307 = 0x46B94E04L;
        struct S1 l_339 = {0x47FBL,0xF7314760L,18446744073709551610UL};
        int i;
        g_32.f2 = (g_115 , (l_294[0] = g_32.f0));
        if ((safe_lshift_func_uint16_t_u_u(((l_297 , (((safe_sub_func_int64_t_s_s(((l_300 , (((l_297.f0.f1 , (-5L)) && 2L) < l_20)) ^ l_8.f0.f2), g_64[0].f0.f2)) == g_27) ^ g_32.f0.f1)) != g_32.f0.f2), 12)))
        { 
            int64_t l_305 = 0xEEABF225113CCDA4LL;
            if ((l_19 = (l_301[4] = (-1L))))
            { 
                int8_t l_302 = 0xDEL;
                int32_t l_304 = 0xD4D221ACL;
                int32_t l_309 = (-8L);
                struct S0 l_314 = {4294967292UL,0x99L,0x41D9B12EL,0x3FL};
                --g_311;
                l_314 = l_314;
            }
            else
            { 
                uint64_t l_317 = 0x5694DDA16972C5E3LL;
                struct S0 l_319 = {4294967292UL,0x2DL,9UL,-9L};
                int64_t l_320 = (-1L);
                l_301[3] = (g_110 = g_32.f0.f2);
                g_21 = ((l_305 ^ (((-9L) < l_317) <= (((l_318 , l_319) , l_320) >= 0xF5573769L))) <= g_64[0].f0.f2);
            }
        }
        else
        { 
            uint64_t l_322 = 0xE920F85839FD0B5BLL;
            int32_t l_351[1][5];
            int32_t l_353[2][1][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_351[i][j] = 0x76D836C0L;
            }
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_353[i][j][k] = (-4L);
                }
            }
            if ((((((g_321 , ((g_137.f0 |= (0L >= 0x5049E140812E2BB9LL)) >= (-1L))) && l_322) <= 0x15L) & 0x747C8EBBL) , l_28.f1))
            { 
                uint64_t l_323 = 18446744073709551610UL;
                int32_t l_336[2][5] = {{0x3A593414L,1L,0x29D96597L,0x29D96597L,1L},{0x3A593414L,1L,0x29D96597L,0x29D96597L,1L}};
                int i, j;
                l_323++;
                l_336[1][2] = (safe_mul_func_int16_t_s_s((g_64[0].f0.f0 = (g_306 = (safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_s(((((g_26 &= (safe_lshift_func_uint8_t_u_s(l_322, (safe_lshift_func_uint8_t_u_s((0x34L | (g_68 , l_20)), 6))))) , l_322) >= g_55.f0) || l_22), 6)) & 255UL), 0xEA28F6C8L)))), 0x94E4L));
            }
            else
            { 
                g_21 = g_32.f2.f3;
                l_307 = 0L;
                g_90 ^= (safe_lshift_func_int8_t_s_s(g_64[0].f0.f2, 7));
            }
            if (g_27)
                goto lbl_340;
lbl_340:
            l_339 = g_64[0].f0;
            l_353[1][0][0] = ((((g_55 , 0xF094L) <= (safe_add_func_int64_t_s_s((safe_sub_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(g_32.f2.f1, ((safe_div_func_int32_t_s_s(((-9L) ^ l_294[0].f2), l_351[0][0])) || 18446744073709551615UL))) < l_352), l_351[0][3])), l_28.f1)), 0L))) != 0UL) <= g_90);
        }
    }
    g_32.f2 = l_28.f0;
    return l_8;
}



static int32_t  func_2(union U5  p_3)
{ 
    const int32_t l_198[3] = {1L,1L,1L};
    const uint16_t l_204 = 65535UL;
    int32_t l_205[1];
    int i;
    for (i = 0; i < 1; i++)
        l_205[i] = (-7L);
    l_205[0] = (safe_div_func_int64_t_s_s((((((safe_rshift_func_uint16_t_u_s(((l_198[1] & g_61) && ((safe_mul_func_int16_t_s_s((1L > (!l_198[1])), l_198[1])) < l_204)), l_198[0])) & l_204) || 0xBCBC71E5L) != 0UL) ^ 9UL), 0x0ED1FF27FFFBBCB4LL));
    return g_29;
}



static union U5  func_4(union U5  p_5, struct S0  p_6, uint8_t  p_7)
{ 
    int64_t l_38 = 0L;
    const int32_t l_40[3][2][3] = {{{0xF4926A67L,0xF4926A67L,0xF4926A67L},{0x5285B5F7L,0x5285B5F7L,0x5285B5F7L}},{{0xF4926A67L,0xF4926A67L,0xF4926A67L},{0x5285B5F7L,0x5285B5F7L,0x5285B5F7L}},{{0xF4926A67L,0xF4926A67L,0xF4926A67L},{0x5285B5F7L,0x5285B5F7L,0x5285B5F7L}}};
    int32_t l_46 = 2L;
    uint16_t l_65[5][5] = {{0x3396L,0xD7E0L,0xD7E0L,0x3396L,0xD7E0L},{7UL,7UL,1UL,7UL,7UL},{0xD7E0L,0x3396L,0xD7E0L,0xD7E0L,0x3396L},{7UL,0x249AL,0x249AL,7UL,0x249AL},{0x3396L,0x3396L,65527UL,0x3396L,0x3396L}};
    struct S0 l_73 = {4294967293UL,0x1CL,4294967289UL,0xDDL};
    union U5 l_132 = {{0xC70BL,0x1E669498L,5UL}};
    uint8_t l_134 = 255UL;
    int64_t l_165 = 0x0AA6FE15A51C1661LL;
    int i, j, k;
lbl_168:
    for (g_32.f2.f0 = (-1); (g_32.f2.f0 < 38); g_32.f2.f0++)
    { 
        uint8_t l_41 = 0xF9L;
        int32_t l_59 = 0x54EFD0E6L;
        int32_t l_60 = 0x5580973FL;
        l_38 = 0xB6AF8339L;
        if ((p_5.f0.f2 < ((g_26 = (((!(((0xB395B915L > l_40[2][0][0]) & (p_6.f0 &= (p_5.f0.f2 && l_41))) > p_5.f3)) && g_21) <= g_32.f2.f2)) != 0x564FL)))
        { 
            for (p_5.f0.f0 = 0; (p_5.f0.f0 < (-4)); p_5.f0.f0--)
            { 
                int32_t l_58 = 0x638B4FD0L;
                l_59 = ((safe_rshift_func_int16_t_s_s((l_46 = 0x35CAL), (safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((((safe_sub_func_int16_t_s_s(0x03BAL, ((g_55 , (safe_sub_func_int8_t_s_s((-3L), g_32.f2.f0))) && 255UL))) ^ (-5L)) < 0xEBFDL) != p_5.f0.f1), l_58)), g_21)), p_5.f0.f0)))) ^ g_32.f0.f3);
                --g_61;
                g_21 &= ((g_55.f0 || (g_23 |= g_32.f0.f2)) || (p_5.f0.f2 != (g_64[0] , 0x902D8B6467BE229ALL)));
            }
            for (l_59 = 4; (l_59 >= 0); l_59 -= 1)
            { 
                int i, j;
                g_21 &= l_65[l_59][l_59];
                g_64[0].f0 = p_5.f0;
            }
            if (g_29)
                break;
        }
        else
        { 
            uint64_t l_69 = 0x50E62F179D16154ELL;
            int32_t l_71 = 1L;
            int32_t l_72[1][4][1] = {{{0L},{0x677434CAL},{0L},{0x677434CAL}}};
            int i, j, k;
            if ((((-1L) & ((l_59 || ((7UL || (safe_lshift_func_int16_t_s_s(((g_32.f1 , g_64[0].f0.f0) != g_23), g_27))) ^ g_64[0].f3)) > 0x1C31E92403636CD8LL)) >= g_68))
            { 
                uint32_t l_70 = 0xB65FEA07L;
                l_72[0][3][0] = (l_71 = (65535UL && (((l_69 ^ (g_26 = l_70)) < (p_5.f0.f0 <= 65526UL)) & p_5.f0.f0)));
            }
            else
            { 
                p_6 = l_73;
            }
        }
        return p_5;
    }
    if (((((g_32.f0 , p_6) , g_74) || (((safe_sub_func_int64_t_s_s((g_27 = ((safe_mod_func_int8_t_s_s((p_6 , l_73.f3), p_5.f0.f0)) ^ (-2L))), g_15)) == 18446744073709551608UL) < p_5.f3)) <= 8UL))
    { 
        union U3 l_87[5] = {{3UL},{3UL},{3UL},{3UL},{3UL}};
        union U7 l_109 = {{0x0E3497F9L,1L,2UL,1L}};
        struct S2 l_124 = {4294967295UL};
        int i;
        if ((safe_sub_func_uint32_t_u_u(((((safe_sub_func_int8_t_s_s((p_5.f0.f1 , (safe_rshift_func_int16_t_s_u(p_6.f3, 5))), (g_29 = (safe_add_func_uint16_t_u_u((l_87[1] , ((safe_div_func_uint64_t_u_u(((p_5.f3 , g_90) && 0x225CL), g_15)) || g_74)), p_6.f0))))) >= g_32.f0.f0) ^ l_73.f2) || 1UL), p_6.f3)))
        { 
            uint64_t l_111 = 0xDF4C6C2C3437DEDCLL;
            int32_t l_112 = 1L;
            l_112 = ((((((safe_sub_func_int32_t_s_s(((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_mul_func_int16_t_s_s((((safe_rshift_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((0x63L < g_64[0].f0.f2), 6L)), (safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s((l_109 , p_5.f3), p_6.f0)), p_5.f3)))) >= g_64[0].f0.f1), 15)) , g_61) < g_110), l_46)), 11)), p_6.f0)) | 0x4D55L), g_55.f0)) & g_55.f0) | l_111) , g_32.f0.f3) & g_68) < g_32.f2.f1);
            l_46 ^= ((safe_sub_func_uint8_t_u_u(((((g_29 , (((g_115 , p_5.f0.f0) == (~0x5847FBB0L)) ^ p_5.f0.f2)) >= p_6.f1) ^ g_21) & 18446744073709551615UL), 0L)) == l_109.f1);
        }
        else
        { 
            union U7 l_122 = {{0UL,-8L,0x66A9E613L,-1L}};
            struct S0 l_131 = {4294967295UL,0L,0x6955C066L,0xAEL};
            for (g_32.f2.f2 = 10; (g_32.f2.f2 != 27); g_32.f2.f2++)
            { 
                uint8_t l_121 = 5UL;
                g_90 ^= (((safe_rshift_func_int8_t_s_u(0L, 0)) && (p_5.f0 , (((g_64[0].f0 = p_5.f0) , ((0UL & p_6.f1) >= l_121)) > l_40[0][0][1]))) & l_121);
            }
            if (((((((l_122 , ((~(l_46 &= (l_124 , l_122.f2.f2))) , (safe_rshift_func_int16_t_s_u((safe_mod_func_uint32_t_u_u((safe_sub_func_int32_t_s_s(0xFCB6F9D6L, 0xDD90515FL)), p_5.f3)), p_5.f0.f0)))) ^ p_6.f1) && g_26) == g_32.f0.f0) & g_74) & 0x8531B7E967E9F4FALL))
            { 
                p_6 = g_32.f2;
                l_131 = ((l_73 , g_21) , l_73);
                l_109.f2 = g_32.f2;
            }
            else
            { 
                return l_132;
            }
        }
    }
    else
    { 
        uint64_t l_138 = 0x60C6B045E172707FLL;
        int32_t l_139 = 5L;
        int32_t l_140 = 0x60598F6BL;
        union U3 l_147 = {0x2AL};
        uint32_t l_156 = 0xFA4EC0DFL;
        struct S0 l_166 = {0UL,0x0FL,0UL,-3L};
        union U5 l_167 = {{0x297CL,0xC016474EL,0UL}};
        struct S2 l_181 = {0UL};
        if ((+(l_134 | ((l_46 |= ((l_140 = (safe_rshift_func_uint16_t_u_s((g_137 , 0xBBDAL), (((((l_139 ^= (l_138 = p_6.f1)) == 1L) || g_23) || p_5.f3) & g_64[0].f3)))) < 5L)) > p_5.f2))))
        { 
            uint32_t l_164 = 0UL;
            if ((l_140 = ((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((p_7 = (((safe_rshift_func_int8_t_s_u((l_147 , g_115.f0), g_110)) > (safe_mod_func_int32_t_s_s((g_64[0].f0.f0 == 0L), p_5.f0.f0))) == 0L)), g_61)), 15)) || 0x8F761372L)))
            { 
                g_110 = (safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_s(((0L >= (1UL ^ ((p_6.f1 == (safe_mod_func_int16_t_s_s(((6L & l_132.f0.f1) == p_7), (-1L)))) | g_68))) && 0UL), l_156)), 4));
                g_110 = 4L;
            }
            else
            { 
                union U6 l_159 = {0xEA8A685AL};
                l_46 = (((safe_rshift_func_int8_t_s_u((((((p_5.f0.f2 = ((l_159 , (((l_159.f2 ^ ((((p_6.f1 = (g_115.f1 = (g_29 = ((safe_mul_func_uint8_t_u_u((--p_7), ((0xD7L & ((g_27 == l_132.f0.f1) & l_132.f3)) == g_32.f0.f0))) , 0L)))) > 0x9AL) | 2UL) == 0x82L)) && l_164) < 0xCCBDL)) , g_64[0].f3)) & 0x9C42DECD23E7C5B9LL) >= g_26) >= g_26) || 0x16497889L), 5)) || l_165) <= 1UL);
                p_6 = l_166;
                return l_167;
            }
        }
        else
        { 
            int32_t l_169 = 0x779CC835L;
            int16_t l_193 = (-9L);
            if (l_166.f2)
                goto lbl_168;
            if ((l_169 || 0x6597B28512A6EB98LL))
            { 
                uint16_t l_182 = 65535UL;
                l_139 = (safe_rshift_func_int8_t_s_s(l_169, (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((~((((safe_rshift_func_int16_t_s_u(((l_181 , (((-2L) || ((p_5.f0.f0 > g_55.f0) ^ p_5.f0.f0)) != 0x67C51289L)) != 0x04F76AF9L), 13)) | g_21) , l_138) || l_182)), g_32.f0.f3)), 0UL)), 0x9036L))));
                return g_64[0];
            }
            else
            { 
                l_140 = (safe_lshift_func_int8_t_s_u(g_32.f0.f3, 6));
                g_90 |= g_32.f2.f2;
                l_46 = 0x723CEFFEL;
            }
            for (l_132.f0.f1 = (-14); (l_132.f0.f1 >= 12); l_132.f0.f1 = safe_add_func_uint32_t_u_u(l_132.f0.f1, 1))
            { 
                uint8_t l_187 = 9UL;
                l_187++;
                g_110 |= (l_169 = (safe_sub_func_int64_t_s_s(g_32.f2.f1, l_132.f2)));
                l_193 = (g_90 = (6UL || (!g_64[0].f2)));
            }
        }
    }
    return g_64[0];
}



static int64_t  func_9(int16_t  p_10, uint16_t  p_11, union U7  p_12)
{ 
    uint8_t l_33 = 0x8BL;
    ++l_33;
    return g_23;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_32.f0.f0, "g_32.f0.f0", print_hash_value);
    transparent_crc(g_32.f0.f1, "g_32.f0.f1", print_hash_value);
    transparent_crc(g_32.f0.f2, "g_32.f0.f2", print_hash_value);
    transparent_crc(g_32.f0.f3, "g_32.f0.f3", print_hash_value);
    transparent_crc(g_32.f1, "g_32.f1", print_hash_value);
    transparent_crc(g_32.f2.f0, "g_32.f2.f0", print_hash_value);
    transparent_crc(g_32.f2.f1, "g_32.f2.f1", print_hash_value);
    transparent_crc(g_32.f2.f2, "g_32.f2.f2", print_hash_value);
    transparent_crc(g_32.f2.f3, "g_32.f2.f3", print_hash_value);
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_64[i].f0.f0, "g_64[i].f0.f0", print_hash_value);
        transparent_crc(g_64[i].f0.f1, "g_64[i].f0.f1", print_hash_value);
        transparent_crc(g_64[i].f0.f2, "g_64[i].f0.f2", print_hash_value);
        transparent_crc(g_64[i].f2, "g_64[i].f2", print_hash_value);
        transparent_crc(g_64[i].f3, "g_64[i].f3", print_hash_value);

    }
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_115.f0, "g_115.f0", print_hash_value);
    transparent_crc(g_115.f1, "g_115.f1", print_hash_value);
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_229[i][j], "g_229[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_306, "g_306", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_308[i][j][k], "g_308[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_310, "g_310", print_hash_value);
    transparent_crc(g_311, "g_311", print_hash_value);
    transparent_crc(g_321.f0, "g_321.f0", print_hash_value);
    transparent_crc(g_321.f1, "g_321.f1", print_hash_value);
    transparent_crc(g_321.f2, "g_321.f2", print_hash_value);
    transparent_crc(g_321.f3, "g_321.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
