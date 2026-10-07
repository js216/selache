// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_aa38d542.c --- cctest case csmith_aa38d542 (csmith seed 2855851330)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4966a9f3 */
/* @exp_ticks 0x178b */
/* @sim_err 3370 */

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

// Options:   -s 2855851330 -o /tmp/csmith_gen_y_myszt8/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int16_t  f0;
   uint64_t  f1;
};
#pragma pack(pop)

union U1 {
   int8_t  f0;
   int64_t  f1;
};

union U2 {
   uint64_t  f0;
   int64_t  f1;
   int32_t  f2;
};

union U3 {
   int32_t  f0;
   const int32_t  f1;
   int32_t  f2;
};


static int8_t g_14[4] = {0xD1L,0xD1L,0xD1L,0xD1L};
static union U1 g_18 = {0xDFL};
static struct S0 g_19 = {-5L,6UL};
static uint16_t g_40 = 0UL;
static int32_t g_54[2] = {0x3965B818L,0x3965B818L};
static int8_t g_84 = 0L;
static uint16_t g_89[3][2][4] = {{{0xEA71L,4UL,0x3B8CL,4UL},{4UL,0x3492L,0x3B8CL,0x3B8CL}},{{0xEA71L,0xEA71L,4UL,0x3B8CL},{0xCF36L,0x3492L,0xCF36L,4UL}},{{0xCF36L,4UL,4UL,0xCF36L},{0xEA71L,4UL,0x3B8CL,4UL}}};
static int16_t g_110 = (-4L);
static uint64_t g_130 = 18446744073709551615UL;
static uint8_t g_134 = 255UL;
static union U3 g_209 = {0xF0680C1EL};
static union U2 g_261 = {0xEA18C07E268B215FLL};
static uint32_t g_300 = 18446744073709551615UL;
static int16_t g_305 = 1L;
static uint64_t g_400 = 0xFB9CFE83901A5858LL;



static uint32_t  func_1(void);
static int16_t  func_4(uint32_t  p_5, union U3  p_6, int16_t  p_7, int32_t  p_8);
static uint32_t  func_9(uint8_t  p_10, const uint16_t  p_11, union U3  p_12, uint32_t  p_13);
static uint16_t  func_15(union U1  p_16, struct S0  p_17);




static uint32_t  func_1(void)
{ 
    union U3 l_41 = {0x552AD14CL};
    int32_t l_383[4] = {0L,0L,0L,0L};
    const uint64_t l_385 = 5UL;
    int i;
    if (((((safe_div_func_int32_t_s_s((func_4(func_9(g_14[2], func_15(g_18, g_19), l_41, l_41.f2), l_41, l_41.f2, l_41.f0) , l_41.f1), l_41.f1)) | g_19.f0) == 0UL) == 0L))
    { 
        uint32_t l_338 = 4294967295UL;
        ++l_338;
    }
    else
    { 
        uint32_t l_349 = 0x91A60AADL;
        int16_t l_364 = (-1L);
        uint8_t l_380 = 0x7DL;
        union U1 l_390 = {8L};
        int32_t l_401 = 0x81001D6CL;
lbl_387:
        if ((((safe_rshift_func_uint8_t_u_s((((0x63B41C2A2B01615ALL <= (safe_sub_func_int16_t_s_s((g_89[1][1][1] < (safe_div_func_uint32_t_u_u((((((((l_41.f2 <= ((safe_sub_func_int32_t_s_s((l_41 , l_349), g_209.f1)) >= 0x80L)) && l_41.f1) == 0UL) < (-4L)) <= 0xDE88CFFDCCC422BALL) ^ l_349) < g_209.f1), 1L))), 0xC604L))) != 0xD05AA689L) && 0xA8628671E70E9D85LL), 3)) && l_349) , g_89[2][1][0]))
        { 
            int8_t l_350[2];
            struct S0 l_355 = {1L,4UL};
            int32_t l_363 = 0x7CC11C1CL;
            uint16_t l_381 = 65528UL;
            union U1 l_382 = {8L};
            int i;
            for (i = 0; i < 2; i++)
                l_350[i] = 0L;
            if ((((g_14[1] = ((l_350[1] &= 1L) > (safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((l_355 , g_54[1]), 3)), ((safe_sub_func_int16_t_s_s(((g_89[0][1][0] == g_209.f1) > 0xBEEFECDEL), g_89[1][1][1])) , l_349))))) <= l_41.f0) < g_134))
            { 
                uint64_t l_365 = 0x0D62FD04E3DF74E8LL;
                g_54[0] = ((((g_209.f2 >= (safe_unary_minus_func_int64_t_s((safe_div_func_int32_t_s_s(g_40, l_350[1]))))) >= (l_363 = (safe_mul_func_int16_t_s_s(g_89[1][1][1], l_41.f1)))) >= l_41.f1) & 0L);
                if (l_41.f0)
                    goto lbl_387;
                ++l_365;
            }
            else
            { 
                int64_t l_379 = 0x670B57E433B8448DLL;
                int32_t l_384 = (-6L);
                l_384 = (safe_sub_func_int16_t_s_s((safe_add_func_int32_t_s_s(((((((l_41.f0 = (safe_mul_func_int8_t_s_s((l_364 < ((safe_sub_func_uint32_t_u_u((((g_19 , (safe_unary_minus_func_uint64_t_u((safe_lshift_func_uint8_t_u_u(((l_41.f2 != (l_363 &= (0xAFL == g_305))) == l_379), g_14[2]))))) == l_380) && g_89[2][1][3]), l_350[1])) | 0x27L)), g_40))) | l_381) , l_382) , 0xA0ACD712F5D2330DLL) ^ l_380) < l_383[1]), 4294967289UL)), l_383[1]));
                g_54[1] ^= ((g_18 , ((246UL | (l_383[0] = ((g_14[0] < ((g_305 = (g_209.f0 <= l_385)) <= l_363)) != g_89[1][1][1]))) , l_384)) | 8L);
                g_209.f0 = 0x30F7A795L;
            }
        }
        else
        { 
            uint16_t l_386[2];
            int i;
            for (i = 0; i < 2; i++)
                l_386[i] = 0xEAB6L;
            return l_386[0];
        }
        if (g_40)
            goto lbl_391;
lbl_391:
        g_261.f2 = ((g_54[1] , ((((((g_54[1] = 0xA31FB828L) && (safe_sub_func_uint8_t_u_u(g_110, (l_390 , 1UL)))) | l_390.f0) < g_89[1][1][1]) != g_14[2]) >= g_40)) < g_40);
        l_401 |= ((g_400 |= ((l_349 > (safe_rshift_func_int16_t_s_u((safe_div_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_u((g_134 >= ((3L & g_209.f1) >= g_18.f0)), 7)) ^ 0L), l_364)), 4))) != 65526UL)) == l_383[1]);
    }
    return g_134;
}



static int16_t  func_4(uint32_t  p_5, union U3  p_6, int16_t  p_7, int32_t  p_8)
{ 
    int64_t l_263[2];
    int32_t l_269[3];
    int8_t l_276 = (-8L);
    int i;
    for (i = 0; i < 2; i++)
        l_263[i] = 0L;
    for (i = 0; i < 3; i++)
        l_269[i] = (-7L);
    for (g_110 = 5; (g_110 != (-28)); --g_110)
    { 
        int16_t l_268 = 0x88F7L;
        int32_t l_270 = 0x319A55D2L;
        int32_t l_272 = 1L;
        int32_t l_274 = 1L;
        int32_t l_275[3][2][3] = {{{8L,8L,0xA7284438L},{8L,8L,0xA7284438L}},{{8L,8L,0xA7284438L},{8L,8L,0xA7284438L}},{{8L,8L,8L},{8L,8L,8L}}};
        union U2 l_291 = {0x1FCE4B785A8A2A54LL};
        int i, j, k;
        for (p_6.f2 = 19; (p_6.f2 <= 6); --p_6.f2)
        { 
            uint16_t l_264 = 0x7FD0L;
            int32_t l_267[2][3] = {{0L,0L,0xB1666AC2L},{0L,0L,0xB1666AC2L}};
            uint32_t l_280[1][2][2] = {{{0x55EC79DEL,0x55EC79DEL},{0x55EC79DEL,0x55EC79DEL}}};
            int i, j, k;
            for (p_5 = 0; (p_5 == 59); p_5 = safe_add_func_int16_t_s_s(p_5, 6))
            { 
                uint32_t l_265 = 4294967293UL;
                int32_t l_266 = 0x1E57F89FL;
                int32_t l_271 = 0x5134EBF0L;
                int32_t l_273 = 1L;
                int32_t l_277 = 0x14F3CCC8L;
                int32_t l_278 = 0x7C3CB9D3L;
                int32_t l_279 = 8L;
                if (g_14[3])
                    break;
                p_8 |= (!((g_18.f1 = (safe_lshift_func_uint8_t_u_u((g_261 , (0xAEC8503FL | (g_54[0] || (p_7 = (((!((((l_263[1] | p_7) | 3UL) , p_5) , 0x796EL)) && 0x4B218C28FC631467LL) | l_264))))), 5))) , l_265));
                l_280[0][0][0]++;
            }
            if (l_268)
                break;
        }
        g_261.f2 &= g_54[1];
        if ((safe_lshift_func_uint8_t_u_s(g_134, (safe_lshift_func_uint8_t_u_u((((4L && (safe_div_func_int64_t_s_s(4L, p_6.f0))) && p_6.f0) && 4L), g_209.f2)))))
        { 
            uint32_t l_299 = 1UL;
            for (g_40 = 0; (g_40 == 16); ++g_40)
            { 
                return g_19.f1;
            }
            p_6.f0 = ((((g_300 = (l_291 , (safe_mul_func_uint8_t_u_u(((~(g_134 >= (((safe_rshift_func_uint8_t_u_u((l_275[2][0][0] = (g_19 , ((((safe_add_func_int8_t_s_s(l_269[2], g_40)) != 1UL) , l_299) == p_7))), p_6.f1)) != l_274) || 0x30L))) >= p_7), l_269[2])))) , g_261.f2) | p_6.f2) > g_209.f0);
        }
        else
        { 
            int32_t l_331 = 0x1648C3C2L;
            int32_t l_333 = (-10L);
            if ((safe_mul_func_int8_t_s_s(((g_305 |= ((--g_134) | p_6.f1)) | 0L), (~(safe_sub_func_int32_t_s_s(g_110, (p_5 = (+(l_275[0][0][1] = ((g_209 , g_209) , p_6.f0))))))))))
            { 
                uint32_t l_322 = 0x5F99B6F8L;
                p_8 = (safe_mul_func_uint16_t_u_u((l_275[0][0][1] |= 0x42A2L), 0x2655L));
                p_8 &= ((1UL ^ ((safe_add_func_int64_t_s_s((safe_add_func_uint8_t_u_u(g_300, (safe_lshift_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s(((g_130 = p_6.f0) | g_19.f0), g_300)) < 0x8DL), 4)))), l_322)) == p_6.f0)) != p_5);
            }
            else
            { 
                int32_t l_332 = 0x294DBA9EL;
                p_8 |= (safe_sub_func_int8_t_s_s(p_5, ((((safe_rshift_func_uint16_t_u_u(g_261.f2, ((l_332 = ((safe_rshift_func_uint16_t_u_u(((g_209.f0 &= g_130) , ((l_331 = (safe_div_func_uint16_t_u_u((l_268 == 0xE9L), l_331))) | g_209.f2)), g_89[2][1][0])) < g_40)) >= 0x0D49L))) & l_333) != p_6.f1) > g_134)));
            }
            for (g_261.f0 = 25; (g_261.f0 != 15); g_261.f0 = safe_sub_func_uint16_t_u_u(g_261.f0, 5))
            { 
                return g_130;
            }
        }
    }
    for (p_5 = 17; (p_5 < 24); ++p_5)
    { 
        if (p_7)
            break;
    }
    return g_89[0][1][2];
}



static uint32_t  func_9(uint8_t  p_10, const uint16_t  p_11, union U3  p_12, uint32_t  p_13)
{ 
    int32_t l_48[4] = {0xD35555D5L,0xD35555D5L,0xD35555D5L,0xD35555D5L};
    int32_t l_53 = 9L;
    int32_t l_55 = 0x3B1D319DL;
    int32_t l_56[1];
    uint32_t l_83[1];
    int64_t l_98[2][4][2] = {{{0x641CECC2FCF81C7DLL,6L},{0x290833C0C381FEC7LL,0xFEF296F1EF3A5E7CLL},{0x290833C0C381FEC7LL,6L},{0x641CECC2FCF81C7DLL,0x641CECC2FCF81C7DLL}},{{6L,0x290833C0C381FEC7LL},{0xFEF296F1EF3A5E7CLL,0x290833C0C381FEC7LL},{6L,0x641CECC2FCF81C7DLL},{0x641CECC2FCF81C7DLL,6L}}};
    union U2 l_179 = {0x7DB8501E2E48255ALL};
    union U1 l_201 = {0L};
    union U3 l_210 = {-1L};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_56[i] = 0x7C1AE2EFL;
    for (i = 0; i < 1; i++)
        l_83[i] = 0UL;
lbl_200:
    if ((safe_add_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((safe_div_func_uint32_t_u_u(p_11, ((p_13 & (l_48[1] > (l_53 = (safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((-1L), 0)), l_48[1]))))) || 0x020B2DE4L))), g_14[2])), 0UL)))
    { 
        uint64_t l_57 = 0xBA349A2DD318431BLL;
        int32_t l_71 = 0x460EE42AL;
        uint8_t l_72 = 6UL;
        int32_t l_75 = 0x30CD947EL;
        l_57--;
        for (g_18.f0 = 0; (g_18.f0 <= 3); g_18.f0 += 1)
        { 
            uint32_t l_70[5] = {4294967290UL,4294967290UL,4294967290UL,4294967290UL,4294967290UL};
            int32_t l_76 = 0x3AD2D1E5L;
            int16_t l_99[1];
            int i;
            for (i = 0; i < 1; i++)
                l_99[i] = 0x5CECL;
            for (l_53 = 0; (l_53 <= 3); l_53 += 1)
            { 
                union U3 l_73 = {0xC758019DL};
                uint32_t l_74[5] = {0x7192EEDBL,0x7192EEDBL,0x7192EEDBL,0x7192EEDBL,0x7192EEDBL};
                int i;
                g_54[0] &= (255UL == 0x5AL);
                l_56[0] = ((safe_div_func_int64_t_s_s((l_75 = (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_s((g_14[g_18.f0] == ((((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(((g_40 = 0x2A1BL) | (l_71 &= (l_70[4] = l_48[l_53]))), (l_72 ^= l_48[g_18.f0]))), 6)) , 2UL) , l_73) , g_19.f1)), g_14[2])), l_74[1]))), 2UL)) | l_76);
            }
            for (g_40 = 0; (g_40 <= 0); g_40 += 1)
            { 
                int i;
                l_56[g_40] = (((g_84 ^= (((safe_mul_func_uint16_t_u_u(((((safe_rshift_func_uint16_t_u_s((g_14[g_40] < ((safe_lshift_func_uint8_t_u_u((g_54[g_40] != g_54[(g_40 + 1)]), 4)) , (l_83[0] &= 0UL))), 0)) <= 0x0833481FL) , p_11) ^ 0x177DL), l_56[0])) ^ g_19.f0) != p_13)) > (-1L)) <= g_18.f0);
            }
            for (p_13 = 0; (p_13 <= 3); p_13 += 1)
            { 
                int i;
                l_75 |= (safe_rshift_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((((--g_89[1][1][1]) && (((safe_lshift_func_int16_t_s_s((l_76 = g_14[g_18.f0]), (((safe_mod_func_uint8_t_u_u(((((g_14[p_13] | 0x2EB2EFFCL) & ((((safe_lshift_func_uint16_t_u_s(g_14[g_18.f0], g_14[g_18.f0])) <= g_14[p_13]) | g_14[2]) , l_98[0][3][1])) , 9L) || l_99[0]), g_14[1])) != l_99[0]) , p_12.f0))) && 3UL) | g_14[1])) , p_13), 0xA3L)) < 0x6F5C0CD6L), l_57));
                l_56[0] = ((g_19.f1 ^ p_13) < (g_110 = (safe_mul_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(p_10, 12)), (!(safe_rshift_func_uint8_t_u_u(((+0x3FCDL) & g_14[2]), p_11))))) | g_54[1]), g_54[1]))));
            }
        }
    }
    else
    { 
        int16_t l_113 = 0x8C67L;
        l_113 = ((p_12.f1 , (4294967288UL > (safe_rshift_func_int16_t_s_s(p_11, (0L >= p_10))))) && g_18.f0);
    }
    for (p_10 = 0; (p_10 <= 1); p_10 += 1)
    { 
        int64_t l_121 = 0x573E0F90C5DD00C0LL;
        int32_t l_122[3][1][2];
        union U2 l_133 = {0UL};
        int32_t l_197 = 0xC6F1CC89L;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 2; k++)
                    l_122[i][j][k] = 0x56540EC6L;
            }
        }
        for (g_110 = 0; (g_110 <= 1); g_110 += 1)
        { 
            int16_t l_118 = (-1L);
            l_122[1][0][1] = ((((safe_div_func_int8_t_s_s((l_118 = (p_13 > (g_89[0][1][1] || (safe_rshift_func_int8_t_s_u(0L, 3))))), (safe_rshift_func_int16_t_s_s((l_121 = ((g_14[3] >= p_12.f0) > 0x1772BC21L)), 13)))) != p_10) >= l_48[0]) , g_40);
            p_12.f0 |= g_89[1][1][1];
            for (l_118 = 0; (l_118 <= 1); l_118 += 1)
            { 
                int i, j, k;
                g_54[0] = (safe_mul_func_int16_t_s_s(g_89[l_118][g_110][(p_10 + 1)], l_83[0]));
                p_12.f0 = 1L;
            }
            for (p_12.f0 = 0; (p_12.f0 <= 1); p_12.f0 += 1)
            { 
                int32_t l_135[1][1][5] = {{{0x9B388684L,0x9B388684L,0x9B388684L,0x9B388684L,0x9B388684L}}};
                int i, j, k;
                g_54[1] = (safe_div_func_uint32_t_u_u((0L > ((safe_lshift_func_uint16_t_u_u(65533UL, (~(((g_19.f1 = (p_11 != (g_84 != l_122[2][0][1]))) >= g_110) || g_19.f0)))) >= g_130)), g_14[2]));
                l_56[0] = (0xF8BEL | (g_89[(p_12.f0 + 1)][p_10][(p_12.f0 + 2)] = ((0xE185DEA65F88FA86LL < ((safe_rshift_func_uint8_t_u_u(((l_133 , (g_134 ^= ((g_130 = (g_110 && 0L)) , g_40))) ^ p_10), l_135[0][0][4])) | g_54[0])) >= p_13)));
            }
        }
        if ((safe_rshift_func_int8_t_s_s((l_55 = l_133.f1), (safe_lshift_func_uint16_t_u_s((g_14[3] <= (safe_div_func_uint32_t_u_u((p_13 >= ((safe_add_func_int16_t_s_s((safe_sub_func_int64_t_s_s(0x1EF617C72CAAA7E9LL, g_14[2])), 0x71DCL)) < g_19.f1)), l_122[1][0][1]))), l_83[0])))))
        { 
            int8_t l_149 = 0x33L;
            int32_t l_154 = 0x982E9718L;
            l_56[0] = (p_12.f0 = ((safe_sub_func_int32_t_s_s((((safe_unary_minus_func_int16_t_s(l_149)) || (safe_div_func_uint32_t_u_u(((safe_mod_func_uint64_t_u_u((l_154 >= ((g_19.f1 != l_122[1][0][1]) < 0L)), (-1L))) , 0x352AEDA2L), 9UL))) <= g_40), 0x3CDDDF83L)) || 0UL));
        }
        else
        { 
            uint16_t l_180 = 0xBFEDL;
            for (l_133.f1 = 0; (l_133.f1 >= 0); l_133.f1 -= 1)
            { 
                int i;
                l_56[l_133.f1] = l_56[l_133.f1];
                g_54[1] = ((((safe_rshift_func_int16_t_s_s(l_56[l_133.f1], (safe_sub_func_int8_t_s_s((g_14[0] = 1L), (safe_rshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u(l_56[l_133.f1], (safe_mod_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((safe_sub_func_uint32_t_u_u(p_10, (-1L))), 0xCC87C9332BA1A25ALL)), l_122[1][0][1])), p_11)))), 9)))))) , 1L) && g_130) >= p_12.f2);
                if (p_10)
                    continue;
            }
            g_54[1] = (safe_add_func_int32_t_s_s(((65528UL & (!(safe_lshift_func_int8_t_s_s(((safe_unary_minus_func_uint64_t_u(((safe_lshift_func_uint8_t_u_s(0UL, 4)) > (l_179 , (g_130 |= g_18.f0))))) > 0x2507L), p_13)))) , g_134), l_180));
        }
        for (l_133.f2 = 0; (l_133.f2 <= 1); l_133.f2 += 1)
        { 
            uint32_t l_198 = 4294967295UL;
            if ((((p_10 , (safe_div_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u((p_11 == (!g_40)), ((l_56[0] |= 0x9D14L) < p_13))) && l_179.f1), p_12.f1))) , p_12.f0) != 0x6202E0D2957CE5D3LL))
            { 
                l_197 |= (safe_div_func_uint64_t_u_u((((safe_add_func_int8_t_s_s(((p_13 >= (-4L)) || (safe_mod_func_int64_t_s_s((safe_div_func_uint8_t_u_u((p_13 ^ (((!(g_110 = (safe_sub_func_uint8_t_u_u((((65535UL <= 0UL) < 0x14AA58026FCD83BFLL) || g_54[1]), 8UL)))) | g_54[1]) >= l_48[1])), 252UL)), p_12.f0))), p_11)) < l_98[0][1][1]) < l_122[1][0][1]), l_179.f0));
                return l_198;
            }
            else
            { 
                uint64_t l_199 = 18446744073709551607UL;
                p_12.f0 ^= l_199;
                if (l_179.f2)
                    goto lbl_200;
            }
            for (g_84 = 1; (g_84 >= 0); g_84 -= 1)
            { 
                return p_12.f2;
            }
        }
    }
    for (g_110 = 1; (g_110 >= 0); g_110 -= 1)
    { 
        int32_t l_204 = 0x851F4452L;
        for (l_179.f2 = 0; (l_179.f2 <= 0); l_179.f2 += 1)
        { 
            g_54[1] |= (-3L);
            for (g_19.f1 = 0; (g_19.f1 <= 0); g_19.f1 += 1)
            { 
                int i;
                return l_83[l_179.f2];
            }
        }
        g_54[0] &= (4UL || (l_201 , (safe_lshift_func_uint8_t_u_u((l_204 , ((safe_add_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((g_209 , l_210) , 1L), p_10)), 0xBAL)) <= 0x3C82L)), 2))));
        for (g_19.f1 = 0; (g_19.f1 <= 1); g_19.f1 += 1)
        { 
            union U2 l_241 = {0x190077AE96437F60LL};
            uint32_t l_249 = 0xD8786597L;
            for (p_10 = 0; (p_10 <= 1); p_10 += 1)
            { 
                uint64_t l_211 = 8UL;
                ++l_211;
            }
            g_54[0] = g_209.f0;
            if ((~l_204))
            { 
                const int32_t l_242[5] = {0L,0L,0L,0L,0L};
                int i;
                l_56[0] = ((safe_div_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(0x34L, (safe_sub_func_int32_t_s_s((p_12.f1 < (safe_mod_func_uint64_t_u_u(((safe_div_func_int64_t_s_s((safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((((safe_add_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_add_func_uint32_t_u_u(p_13, ((safe_mod_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u((((l_241 , 0x877CL) , g_89[1][1][1]) > g_110), 15)), l_56[0])) , p_12.f2))), g_89[2][1][1])), p_10)), g_89[1][1][1])) | 4294967289UL) , 0UL), 0)), l_210.f1)), 9UL)) , 1UL), p_10))), 1UL)))), g_54[0])) , p_12.f2);
                l_179.f2 |= g_40;
                p_12.f0 = (l_242[4] ^ l_204);
            }
            else
            { 
                p_12.f0 = (safe_sub_func_int32_t_s_s((safe_sub_func_int32_t_s_s(p_11, p_12.f2)), l_204));
                p_12.f0 |= (safe_div_func_uint16_t_u_u(((l_249 < ((safe_rshift_func_uint8_t_u_s(255UL, p_11)) == 0UL)) == p_13), g_134));
            }
            for (l_179.f2 = 0; (l_179.f2 <= 1); l_179.f2 += 1)
            { 
                if (p_12.f2)
                    break;
            }
        }
    }
    return l_56[0];
}



static uint16_t  func_15(union U1  p_16, struct S0  p_17)
{ 
    uint32_t l_26 = 4294967294UL;
    int32_t l_34[1];
    uint8_t l_36 = 7UL;
    int i;
    for (i = 0; i < 1; i++)
        l_34[i] = 0x78E60D74L;
    for (p_17.f1 = 0; (p_17.f1 <= 45); p_17.f1++)
    { 
        uint8_t l_29 = 0x53L;
        int32_t l_35 = 0L;
        int32_t l_39 = (-1L);
        if ((safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(((((g_14[2] || (((((--l_26) == l_29) <= ((((((l_34[0] = (safe_sub_func_int32_t_s_s(l_34[0], l_29))) == 0L) | 0UL) | g_14[2]) == 0xD2L) < g_19.f1)) == l_35) != 1L)) && 0x50E8F7CF8FB6F85ALL) <= 65526UL) ^ g_14[2]), l_36)), g_19.f1)))
        { 
            return g_14[2];
        }
        else
        { 
            g_40 = (safe_lshift_func_uint8_t_u_s(l_39, 2));
        }
        l_34[0] = 0L;
    }
    return g_14[2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_14[i], "g_14[i]", print_hash_value);

    }
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_19.f1, "g_19.f1", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_54[i], "g_54[i]", print_hash_value);

    }
    transparent_crc(g_84, "g_84", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_89[i][j][k], "g_89[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_209.f0, "g_209.f0", print_hash_value);
    transparent_crc(g_209.f1, "g_209.f1", print_hash_value);
    transparent_crc(g_209.f2, "g_209.f2", print_hash_value);
    transparent_crc(g_261.f2, "g_261.f2", print_hash_value);
    transparent_crc(g_300, "g_300", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_400, "g_400", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
