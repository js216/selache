// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5e8977e8.c --- cctest case csmith_5e8977e8 (csmith seed 1586067432)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc056af0e */
/* @exp_ticks 0xfcf */
/* @sim_err 2868 */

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

// Options:   -s 1586067432 -o /tmp/csmith_gen_9bdssk10/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
   int32_t  f1;
   struct S0  f2;
};

union U2 {
   struct S0  f0;
   uint16_t  f1;
};

union U3 {
   uint16_t  f0;
   const int8_t  f1;
   int8_t  f2;
};


static uint32_t g_9 = 18446744073709551612UL;
static union U1 g_24 = {0xD814L};
static int64_t g_27[5] = {0x57F39CEE24B2E809LL,0x57F39CEE24B2E809LL,0x57F39CEE24B2E809LL,0x57F39CEE24B2E809LL,0x57F39CEE24B2E809LL};
static const struct S0 g_31 = {0UL};
static int8_t g_49 = 0L;
static int8_t g_73[2][1][2] = {{{1L,1L}},{{1L,1L}}};
static struct S0 g_82[4] = {{0x5669BA90DD067980LL},{0x5669BA90DD067980LL},{0x5669BA90DD067980LL},{0x5669BA90DD067980LL}};
static uint64_t g_89 = 0x41A24168CBA47412LL;
static uint8_t g_94 = 1UL;
static union U3 g_145 = {0x0F06L};
static uint32_t g_154 = 1UL;
static uint32_t g_170 = 0x9D12DC18L;
static int64_t g_176 = 0x938C4D5004DB1C9DLL;
static struct S0 g_178 = {1UL};
static uint64_t g_179 = 7UL;
static uint64_t g_239 = 5UL;
static const uint64_t g_260 = 7UL;
static const union U2 g_262[1][4][4] = {{{{{7UL}},{{0x973F10C4547A68E1LL}},{{7UL}},{{0x973F10C4547A68E1LL}}},{{{7UL}},{{0x973F10C4547A68E1LL}},{{7UL}},{{0x973F10C4547A68E1LL}}},{{{7UL}},{{0x973F10C4547A68E1LL}},{{7UL}},{{0x973F10C4547A68E1LL}}},{{{7UL}},{{0x973F10C4547A68E1LL}},{{7UL}},{{0x973F10C4547A68E1LL}}}}};



static const union U2  func_1(void);
static struct S0  func_4(int32_t  p_5);
static uint16_t  func_10(int16_t  p_11, union U3  p_12, union U3  p_13, uint16_t  p_14);
static int8_t  func_17(const int32_t  p_18, int8_t  p_19, union U1  p_20, int16_t  p_21, uint64_t  p_22);




static const union U2  func_1(void)
{ 
    const int8_t l_8 = 0xC1L;
    int16_t l_23 = 0x1145L;
    uint32_t l_25 = 0xC7D24B5EL;
    union U3 l_92[2] = {{0xF95CL},{0xF95CL}};
    int32_t l_187[4];
    int16_t l_235 = 0x7407L;
    int32_t l_261 = 1L;
    int i;
    for (i = 0; i < 4; i++)
        l_187[i] = 0L;
    if ((g_179 ^= ((safe_add_func_int32_t_s_s((func_4((g_94 = ((safe_mul_func_int16_t_s_s((l_8 , g_9), func_10(((safe_mul_func_uint8_t_u_u(l_8, func_17(l_8, l_23, g_24, g_9, l_25))) > g_27[0]), l_92[1], l_92[1], l_92[1].f0))) < g_27[0]))) , g_9), l_25)) | 3UL)))
    { 
        int8_t l_185 = 7L;
        int32_t l_186 = (-9L);
        l_187[1] = (g_49 || (safe_add_func_uint16_t_u_u(l_8, ((!(safe_rshift_func_int16_t_s_s((l_185 & (l_186 |= (g_179 , g_176))), g_9))) > l_185))));
    }
    else
    { 
        uint16_t l_204 = 0UL;
        uint8_t l_217 = 1UL;
        struct S0 l_237[4][5][5] = {{{{0x727DB1D573E28F33LL},{18446744073709551615UL},{18446744073709551609UL},{18446744073709551615UL},{0x727DB1D573E28F33LL}},{{0xCE7B0101A31BCC97LL},{0UL},{0xCE7B0101A31BCC97LL},{0xCE7B0101A31BCC97LL},{0UL}},{{0x727DB1D573E28F33LL},{0x5802A5F00511DE03LL},{0x6A571D432E6AD60DLL},{18446744073709551615UL},{0x6A571D432E6AD60DLL}},{{0xCE7B0101A31BCC97LL},{0xCE7B0101A31BCC97LL},{0UL},{0xCE7B0101A31BCC97LL},{0xCE7B0101A31BCC97LL}},{{18446744073709551609UL},{0x5802A5F00511DE03LL},{18446744073709551609UL},{0x02B33B09B231F37CLL},{0x6A571D432E6AD60DLL}}},{{{0xCE7B0101A31BCC97LL},{18446744073709551615UL},{18446744073709551615UL},{0xCE7B0101A31BCC97LL},{18446744073709551615UL}},{{0x6A571D432E6AD60DLL},{0x5802A5F00511DE03LL},{0x727DB1D573E28F33LL},{0x5802A5F00511DE03LL},{0x6A571D432E6AD60DLL}},{{18446744073709551615UL},{0xCE7B0101A31BCC97LL},{18446744073709551615UL},{18446744073709551615UL},{0xCE7B0101A31BCC97LL}},{{0x6A571D432E6AD60DLL},{0x02B33B09B231F37CLL},{18446744073709551609UL},{0x5802A5F00511DE03LL},{18446744073709551609UL}},{{0xCE7B0101A31BCC97LL},{0xCE7B0101A31BCC97LL},{0UL},{0xCE7B0101A31BCC97LL},{0xCE7B0101A31BCC97LL}}},{{{18446744073709551609UL},{0x5802A5F00511DE03LL},{18446744073709551609UL},{0x02B33B09B231F37CLL},{0x6A571D432E6AD60DLL}},{{0xCE7B0101A31BCC97LL},{18446744073709551615UL},{18446744073709551615UL},{0xCE7B0101A31BCC97LL},{18446744073709551615UL}},{{0x6A571D432E6AD60DLL},{0x5802A5F00511DE03LL},{0x727DB1D573E28F33LL},{0x5802A5F00511DE03LL},{0x6A571D432E6AD60DLL}},{{18446744073709551615UL},{0xCE7B0101A31BCC97LL},{18446744073709551615UL},{18446744073709551615UL},{0xCE7B0101A31BCC97LL}},{{0x6A571D432E6AD60DLL},{0x02B33B09B231F37CLL},{18446744073709551609UL},{0x5802A5F00511DE03LL},{18446744073709551609UL}}},{{{0xCE7B0101A31BCC97LL},{0xCE7B0101A31BCC97LL},{0UL},{0xCE7B0101A31BCC97LL},{0xCE7B0101A31BCC97LL}},{{18446744073709551609UL},{0x5802A5F00511DE03LL},{18446744073709551609UL},{0x02B33B09B231F37CLL},{0x6A571D432E6AD60DLL}},{{0xCE7B0101A31BCC97LL},{18446744073709551615UL},{18446744073709551615UL},{0xCE7B0101A31BCC97LL},{18446744073709551615UL}},{{0x6A571D432E6AD60DLL},{0x5802A5F00511DE03LL},{0x727DB1D573E28F33LL},{0x5802A5F00511DE03LL},{0x6A571D432E6AD60DLL}},{{18446744073709551615UL},{0xCE7B0101A31BCC97LL},{18446744073709551615UL},{18446744073709551615UL},{0xCE7B0101A31BCC97LL}}}};
        union U1 l_244 = {0x47CEL};
        int32_t l_247[3][4][1] = {{{0xB09D0800L},{0x079E5195L},{0xB09D0800L},{0x079E5195L}},{{0xB09D0800L},{0x079E5195L},{0xB09D0800L},{0x079E5195L}},{{0xB09D0800L},{0x079E5195L},{0xB09D0800L},{0x079E5195L}}};
        int32_t l_254[5];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_254[i] = 0x90952E1AL;
        for (l_25 = 0; (l_25 <= 54); l_25 = safe_add_func_uint8_t_u_u(l_25, 5))
        { 
            int16_t l_202 = 0L;
            int32_t l_203 = 0xB8701C1BL;
            int32_t l_205 = 0x25EB2E64L;
            int32_t l_238 = 0xBBCD1606L;
        }
        for (l_244.f0 = 11; (l_244.f0 >= 45); ++l_244.f0)
        { 
            uint8_t l_257[2][1][3] = {{{0UL,255UL,255UL}},{{0UL,255UL,255UL}}};
            int i, j, k;
            if (l_257[1][0][2])
                break;
        }
        l_254[0] = (-1L);
    }
    l_261 &= ((l_92[1].f0 < (((g_24 , (g_24.f2.f0 = ((l_187[1] = g_31.f0) | ((safe_mod_func_uint8_t_u_u(g_145.f0, 0xC7L)) ^ (-7L))))) <= g_260) >= g_145.f2)) ^ 18446744073709551615UL);
    g_24.f2 = func_4(l_92[1].f1);
    return g_262[0][1][3];
}



static struct S0  func_4(int32_t  p_5)
{ 
    struct S0 l_101 = {0x736D3DFDFBAD2945LL};
    int32_t l_104 = 0L;
    int32_t l_105[1][5] = {{0L,0L,0L,0L,0L}};
    int32_t l_106 = 2L;
    struct S0 l_156[3][3][2] = {{{{18446744073709551608UL},{18446744073709551608UL}},{{18446744073709551615UL},{18446744073709551608UL}},{{18446744073709551608UL},{0xAA5B394F6C93ECD7LL}}},{{{0xB2834994D0E7C882LL},{0x824337CDB5522D6DLL}},{{18446744073709551615UL},{0xB2834994D0E7C882LL}},{{0x824337CDB5522D6DLL},{0xAA5B394F6C93ECD7LL}}},{{{0x824337CDB5522D6DLL},{0xB2834994D0E7C882LL}},{{18446744073709551615UL},{0x824337CDB5522D6DLL}},{{0xB2834994D0E7C882LL},{0xAA5B394F6C93ECD7LL}}}};
    int i, j, k;
lbl_175:
    if ((safe_div_func_int32_t_s_s(((safe_add_func_int16_t_s_s((safe_sub_func_int64_t_s_s(9L, (p_5 || (l_106 |= (l_101 , (l_105[0][2] = (l_104 = ((safe_div_func_int64_t_s_s(p_5, 18446744073709551615UL)) <= l_101.f0)))))))), 1UL)) >= l_101.f0), 0xC7DF6318L)))
    { 
lbl_177:
        for (g_49 = 0; (g_49 <= 19); g_49++)
        { 
            int8_t l_124 = 0xA3L;
            for (g_24.f0 = 0; (g_24.f0 <= 0); g_24.f0 += 1)
            { 
                int i, j;
                l_105[g_24.f0][(g_24.f0 + 4)] = (((g_94 = (safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u(p_5, l_105[0][0])), (safe_mul_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(0xCBD0L, (+((safe_add_func_int32_t_s_s(l_105[0][0], 0x53AF010AL)) >= 248UL)))) <= l_106), p_5)), p_5))))) >= g_9) >= 7UL);
            }
            for (p_5 = 0; (p_5 <= 3); p_5++)
            { 
                if (p_5)
                    break;
                if (g_9)
                    break;
            }
            if (l_124)
                break;
        }
    }
    else
    { 
        uint8_t l_137 = 255UL;
        int32_t l_144[5] = {0x77FA4877L,0x77FA4877L,0x77FA4877L,0x77FA4877L,0x77FA4877L};
        int32_t l_146 = 8L;
        int i;
        l_146 = ((safe_rshift_func_int16_t_s_s((l_144[1] = (safe_rshift_func_int16_t_s_s(p_5, (safe_rshift_func_uint16_t_u_s(0x7FA9L, ((((((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((l_137++) ^ (safe_add_func_int64_t_s_s((g_27[4] = (safe_mul_func_uint16_t_u_u(((8UL < l_101.f0) >= g_89), g_89))), p_5))), g_94)), 0x468EL)), g_24.f0)) >= l_144[1]) , g_145) , g_24.f1) & p_5) , (-6L))))))), 15)) <= l_146);
    }
    for (g_24.f1 = 29; (g_24.f1 < (-1)); g_24.f1 = safe_sub_func_int16_t_s_s(g_24.f1, 3))
    { 
        uint32_t l_155 = 0xA5B985A9L;
        int32_t l_161 = (-1L);
        struct S0 l_169 = {0xD7ECA506553B8602LL};
        for (g_145.f0 = 1; (g_145.f0 <= 4); g_145.f0 += 1)
        { 
            int32_t l_162 = 0L;
            int i;
            l_155 = (safe_add_func_int32_t_s_s((safe_mod_func_int32_t_s_s((g_154 = (g_27[g_145.f0] <= (l_104 = (!g_27[g_145.f0])))), g_27[g_145.f0])), 0x8E8FF622L));
            l_162 = ((l_156[2][0][0] , ((safe_mul_func_uint16_t_u_u((l_161 = (l_104 = ((safe_mul_func_int8_t_s_s(l_155, 0x9BL)) && (g_145.f2 , 0UL)))), g_89)) >= 0UL)) , g_9);
        }
        for (g_9 = (-21); (g_9 < 60); ++g_9)
        { 
            int16_t l_165 = (-5L);
            int32_t l_168 = 0x80D186C8L;
            if ((p_5 && (l_165 == (l_165 > (safe_sub_func_uint8_t_u_u(253UL, l_165))))))
            { 
                l_168 |= p_5;
                g_82[3] = l_169;
                --g_170;
            }
            else
            { 
                return g_31;
            }
            for (g_89 = 12; (g_89 == 45); g_89 = safe_add_func_uint32_t_u_u(g_89, 6))
            { 
                if (g_170)
                    goto lbl_175;
                g_176 ^= (-2L);
            }
        }
    }
    if (p_5)
        goto lbl_177;
    return g_178;
}



static uint16_t  func_10(int16_t  p_11, union U3  p_12, union U3  p_13, uint16_t  p_14)
{ 
    struct S0 l_93 = {0x0B9A650DEC7D6112LL};
    l_93 = l_93;
    return g_24.f0;
}



static int8_t  func_17(const int32_t  p_18, int8_t  p_19, union U1  p_20, int16_t  p_21, uint64_t  p_22)
{ 
    int32_t l_26[5];
    union U3 l_47 = {0x6396L};
    union U2 l_54 = {{0x2EE1E3C1DC0AC77ALL}};
    int32_t l_62 = (-6L);
    int32_t l_63 = 3L;
    const uint16_t l_72 = 0UL;
    int32_t l_88 = 3L;
    int i;
    for (i = 0; i < 5; i++)
        l_26[i] = (-1L);
    if ((g_24.f0 == (p_18 & 0x80EBL)))
    { 
        uint32_t l_28 = 18446744073709551613UL;
        struct S0 l_32[1][5] = {{{0xC4EB0A117216709ELL},{0xC4EB0A117216709ELL},{0xC4EB0A117216709ELL},{0xC4EB0A117216709ELL},{0xC4EB0A117216709ELL}}};
        int i, j;
        l_28--;
        l_32[0][2] = g_31;
    }
    else
    { 
        uint16_t l_39 = 5UL;
        const uint32_t l_40 = 0UL;
        int32_t l_74 = 0x0AA07078L;
        int32_t l_83 = 0xF9387245L;
        int32_t l_84 = (-1L);
        int32_t l_85 = 0L;
        int32_t l_86 = (-3L);
        int32_t l_87 = 0xE38899A8L;
        if ((((((safe_lshift_func_int16_t_s_u(p_22, p_19)) || p_19) , (((safe_rshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(p_20.f0, 5L)), g_27[0])) , l_39) , 18446744073709551615UL)) && l_40) && p_18))
        { 
            uint16_t l_48 = 0UL;
            int32_t l_61 = 0x065BBD97L;
            g_24.f1 = (safe_div_func_int8_t_s_s((((g_49 ^= (((safe_mod_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u(p_22, 4)), (l_48 = (l_39 , (l_47 , p_21))))) , l_48) >= g_31.f0)) ^ 1L) != l_47.f1), g_31.f0));
            g_24.f1 |= (l_48 > ((-1L) < (safe_div_func_int64_t_s_s((1L < l_48), l_40))));
            if ((l_40 | (((safe_mod_func_uint8_t_u_u(((l_54 , (g_73[1][0][1] = (l_40 & (safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((++g_24.f0), (p_20.f0 = (((safe_rshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u((((safe_rshift_func_int8_t_s_u(0x20L, 7)) == l_39) | g_49), p_21)), 7)) , 0L) <= g_9)))), l_72)), l_61))))) && g_27[2]), g_27[4])) & 1L) || p_21)))
            { 
                l_74 ^= (g_73[1][0][0] <= p_19);
            }
            else
            { 
                struct S0 l_79 = {0x8A60B10F657D2A19LL};
                l_62 |= (p_19 , (safe_mod_func_uint8_t_u_u(p_22, (safe_add_func_uint32_t_u_u((l_74 ^= 4294967295UL), ((g_24.f2.f0 = (g_73[1][0][0] && p_19)) ^ g_27[0]))))));
                l_79 = l_54.f0;
            }
        }
        else
        { 
            int32_t l_81 = 8L;
            g_82[2] = (((p_21 = (((1L ^ (-1L)) >= (+((g_24.f2.f0 = l_81) , 0x5AL))) != 0x9526DE3FL)) <= g_49) , g_31);
        }
        ++g_89;
    }
    g_24.f1 = 1L;
    return g_31.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2.f0, "g_24.f2.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_27[i], "g_27[i]", print_hash_value);

    }
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_73[i][j][k], "g_73[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_82[i].f0, "g_82[i].f0", print_hash_value);

    }
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_145.f0, "g_145.f0", print_hash_value);
    transparent_crc(g_145.f1, "g_145.f1", print_hash_value);
    transparent_crc(g_145.f2, "g_145.f2", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_178.f0, "g_178.f0", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_262[i][j][k].f0.f0, "g_262[i][j][k].f0.f0", print_hash_value);
                transparent_crc(g_262[i][j][k].f1, "g_262[i][j][k].f1", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
