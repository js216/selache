// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_45cfe390.c --- cctest case csmith_45cfe390 (csmith seed 1171252112)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9f30967a */
/* @exp_ticks 0x1980 */
/* @sim_err 2.81 */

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

// Options:   -s 1171252112 -o /tmp/csmith_gen_a4wz4vh2/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   volatile int32_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

struct S1 {
   uint64_t  f0;
   const uint32_t  f1;
   uint8_t  f2;
   int16_t  f3;
   int32_t  f4;
};

struct S2 {
   uint8_t  f0;
};

struct S3 {
   int16_t  f0;
   const uint64_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S5 {
   volatile uint32_t  f0;
};
#pragma pack(pop)

union U6 {
   struct S3  f0;
   int32_t  f1;
   const uint64_t  f2;
   const int64_t  f3;
};

union U7 {
   uint8_t  f0;
   volatile uint32_t  f1;
};


static struct S3 g_25 = {0xEAF6L,0UL};
static volatile uint64_t g_42[4][1] = {{1UL},{0UL},{1UL},{0UL}};
static int16_t g_49 = 1L;
static union U7 g_60 = {255UL};
static uint32_t g_62 = 6UL;
static uint16_t g_85 = 0x2142L;
static int16_t g_86 = 0xA941L;
static uint32_t g_87 = 0x556116ABL;
static uint16_t g_97 = 6UL;
static uint32_t g_104 = 0UL;
static int32_t g_119 = 0x9726E956L;
static uint32_t g_127 = 18446744073709551612UL;
static int64_t g_128 = 0xE863DC2C33A66A3BLL;
static uint32_t g_132 = 0xAB548CD5L;
static struct S2 g_134 = {255UL};
static struct S1 g_135 = {0UL,0UL,0x2FL,0xC5D4L,-1L};
static struct S1 g_136[5][1][2] = {{{{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L},{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L}}},{{{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L},{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L}}},{{{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L},{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L}}},{{{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L},{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L}}},{{{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L},{0x06A2A823BF6274B5LL,18446744073709551615UL,0xDAL,0x4CFDL,0x4E952D19L}}}};
static volatile int32_t g_148 = (-1L);
static uint8_t g_160 = 248UL;
static int32_t g_202 = 0x57F1B4AEL;
static uint8_t g_203 = 0x1AL;
static const struct S0 g_209[1] = {{0xF115L,0x3005F4BBL,0xFEAD5EC5L}};
static volatile struct S0 g_221 = {0UL,-2L,0xD5ACD4D9L};
static volatile struct S5 g_223 = {0x0834E5BCL};
static int16_t g_236 = (-4L);
static volatile int16_t g_239 = 0x1EC3L;
static volatile int64_t g_241 = 0x787DA68F4A9C1BF1LL;
static volatile uint32_t g_242 = 0xB60EE2D5L;
static int64_t g_260[4][3][5] = {{{0x6A9F0FD850922346LL,0xCAC006015CD3094BLL,0x6A9F0FD850922346LL,0xC9BA08D8BCF49A6DLL,(-1L)},{0xD2DB43169765F1DFLL,0x6B0BCA7656AE9782LL,(-1L),0x6B0BCA7656AE9782LL,0xD2DB43169765F1DFLL},{0x6A9F0FD850922346LL,0x6B0BCA7656AE9782LL,0xCAC006015CD3094BLL,0xD2DB43169765F1DFLL,0xCAC006015CD3094BLL}},{{0xCAC006015CD3094BLL,0xCAC006015CD3094BLL,(-1L),0xD2DB43169765F1DFLL,6L},{0x6B0BCA7656AE9782LL,0x6A9F0FD850922346LL,0x6A9F0FD850922346LL,0x6B0BCA7656AE9782LL,0xCAC006015CD3094BLL},{0x6B0BCA7656AE9782LL,0xD2DB43169765F1DFLL,0xC9BA08D8BCF49A6DLL,0xC9BA08D8BCF49A6DLL,0xD2DB43169765F1DFLL}},{{0xCAC006015CD3094BLL,0xD2DB43169765F1DFLL,(-1L),0xCAC006015CD3094BLL,0xCAC006015CD3094BLL},{0xD2DB43169765F1DFLL,6L,0xD2DB43169765F1DFLL,(-1L),0xCAC006015CD3094BLL},{0xC9BA08D8BCF49A6DLL,0x6A9F0FD850922346LL,0xCAC006015CD3094BLL,0x6A9F0FD850922346LL,0xC9BA08D8BCF49A6DLL}},{{0xD2DB43169765F1DFLL,0x6A9F0FD850922346LL,6L,0xC9BA08D8BCF49A6DLL,6L},{6L,6L,0xCAC006015CD3094BLL,0xC9BA08D8BCF49A6DLL,0x6B0BCA7656AE9782LL},{0x6A9F0FD850922346LL,0xD2DB43169765F1DFLL,0xD2DB43169765F1DFLL,0x6A9F0FD850922346LL,6L}}};
static volatile int64_t g_261 = 0xB0926F431218535FLL;
static uint32_t g_263[5][3] = {{0x9F298B99L,0UL,2UL},{18446744073709551615UL,0x09B1D98BL,18446744073709551615UL},{18446744073709551615UL,0x9F298B99L,0x09B1D98BL},{0x9F298B99L,18446744073709551615UL,18446744073709551615UL},{0x09B1D98BL,18446744073709551615UL,2UL}};



static struct S0  func_1(void);
static int8_t  func_2(int16_t  p_3, uint64_t  p_4, struct S3  p_5);
static uint64_t  func_10(uint8_t  p_11, struct S2  p_12, union U6  p_13, struct S1  p_14, struct S1  p_15);
static int16_t  func_20(struct S3  p_21, union U6  p_22, int64_t  p_23, int32_t  p_24);




static struct S0  func_1(void)
{ 
    union U6 l_26[4] = {{{0x7AB5L,0xF7C295A527720104LL}},{{0x7AB5L,0xF7C295A527720104LL}},{{0x7AB5L,0xF7C295A527720104LL}},{{0x7AB5L,0xF7C295A527720104LL}}};
    int8_t l_37 = 0x29L;
    const int64_t l_133 = 0x0C6877B01F99661ALL;
    int32_t l_224 = 0L;
    int32_t l_227 = 0L;
    int32_t l_234 = 0x841E669FL;
    int32_t l_240 = 0x3EFDE07DL;
    int64_t l_259 = 0x30D1F882ED2A023CLL;
    int i;
    l_224 = ((func_2((safe_sub_func_int32_t_s_s(((safe_lshift_func_int16_t_s_u((func_10((safe_sub_func_int64_t_s_s((-1L), (((safe_lshift_func_int8_t_s_s((((func_20(g_25, l_26[2], (safe_lshift_func_uint8_t_u_s(((safe_mod_func_int8_t_s_s((safe_div_func_uint32_t_u_u(((((safe_lshift_func_int8_t_s_s((safe_add_func_int8_t_s_s(l_26[2].f0.f0, 0x55L)), 2)) | l_26[2].f0.f0) , g_25.f1) | l_26[2].f0.f1), l_37)), g_25.f0)) == l_37), g_25.f0)), l_26[2].f0.f1) | 0xD720L) && l_26[2].f0.f1) <= g_25.f0), l_133)) , 6UL) || 0x8637L))), g_134, l_26[3], g_135, g_136[3][0][0]) , g_148), 11)) && g_87), l_37)), l_26[2].f0.f1, l_26[2].f0) ^ g_209[0].f0) > l_26[2].f0.f0);
    for (g_87 = 0; (g_87 <= 0); g_87 += 1)
    { 
        uint64_t l_228 = 18446744073709551607UL;
        g_136[3][0][0].f4 = (safe_sub_func_int16_t_s_s(g_87, g_135.f4));
        l_227 = (l_224 = g_119);
        for (g_104 = 0; (g_104 <= 0); g_104 += 1)
        { 
            int i, j;
            if (g_42[(g_87 + 2)][g_104])
                break;
            if (g_42[(g_87 + 3)][g_87])
                break;
            l_228++;
        }
    }
    for (g_25.f0 = 0; (g_25.f0 >= 0); g_25.f0 -= 1)
    { 
        int64_t l_237 = 0L;
        int32_t l_238 = 1L;
        g_136[3][0][0].f4 = g_132;
        g_223 = g_223;
        for (g_160 = 0; (g_160 <= 0); g_160 += 1)
        { 
            int8_t l_231 = 0x2CL;
            int32_t l_232 = 1L;
            int32_t l_233 = 0xB735C5DCL;
            int32_t l_235[5];
            int i, j;
            for (i = 0; i < 5; i++)
                l_235[i] = (-6L);
            g_242++;
            if (g_42[(g_160 + 1)][g_25.f0])
                break;
            l_235[4] = ((safe_sub_func_int64_t_s_s((0xBD8925AE9609D19FLL > 18446744073709551615UL), ((l_237 == 4294967295UL) | g_127))) > g_135.f0);
        }
        for (g_86 = 0; (g_86 >= 0); g_86 -= 1)
        { 
            int64_t l_258 = 1L;
            int32_t l_262[3];
            int i;
            for (i = 0; i < 3; i++)
                l_262[i] = 0xABC2DA77L;
            for (g_49 = 0; (g_49 <= 0); g_49 += 1)
            { 
                int32_t l_257 = 0x306404F5L;
                int i, j;
                g_135.f4 &= (safe_mul_func_int16_t_s_s(0x75D8L, ((safe_rshift_func_uint16_t_u_s((g_42[(g_86 + 3)][g_86] != g_49), (safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((((safe_div_func_int8_t_s_s(((((l_240 ^= l_257) , 0x61DFL) | l_258) < l_238), g_62)) == 0x15DDL) | l_224), 6)), l_257)))) ^ 0x5FA7L)));
                ++g_263[3][0];
            }
        }
    }
    return g_209[0];
}



static int8_t  func_2(int16_t  p_3, uint64_t  p_4, struct S3  p_5)
{ 
    int32_t l_149[3];
    int32_t l_156 = 1L;
    int32_t l_159[1][1];
    int i, j;
    for (i = 0; i < 3; i++)
        l_149[i] = 0xEAABCA9CL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_159[i][j] = 0L;
    }
    if ((((l_149[0] == (safe_rshift_func_int8_t_s_u(((safe_sub_func_uint32_t_u_u(p_3, (safe_unary_minus_func_int64_t_s((g_25.f1 & ((-1L) < g_134.f0)))))) & g_134.f0), p_4))) , 0xCF23L) , 1L))
    { 
        l_156 = (safe_unary_minus_func_int8_t_s(g_60.f0));
    }
    else
    { 
        int64_t l_157 = (-1L);
        int32_t l_158[4][1][5] = {{{(-1L),0x6C974F60L,0L,(-5L),(-5L)}},{{0x6C974F60L,(-1L),0x6C974F60L,0L,(-5L)}},{{0x9C76149AL,5L,(-5L),5L,0x9C76149AL}},{{0x6C974F60L,5L,(-1L),0x9C76149AL,(-1L)}}};
        struct S2 l_165 = {255UL};
        int64_t l_184 = 0L;
        int i, j, k;
        l_157 = g_135.f4;
        if (g_135.f4)
            goto lbl_163;
lbl_163:
        g_160--;
        if ((+((l_165 , (safe_div_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u((p_3 >= (safe_add_func_uint64_t_u_u((safe_unary_minus_func_uint8_t_u((~(((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((safe_sub_func_int32_t_s_s((((safe_add_func_uint32_t_u_u(4294967286UL, (safe_lshift_func_int8_t_s_s(g_62, l_184)))) | 2UL) , p_3), 0xB97862B1L)), l_157)), 1UL)) & 0x1326FF569DE83E9DLL) ^ g_136[3][0][0].f0)))), g_136[3][0][0].f4))), g_134.f0)), 0x62AA60D7D18F96CBLL))) < l_158[1][0][2])))
        { 
            uint16_t l_195 = 0x37CCL;
            int32_t l_199 = 0xC712B6B1L;
            for (g_86 = (-8); (g_86 != 4); ++g_86)
            { 
                const int32_t l_187 = 0xE77F79E9L;
                uint32_t l_194 = 4UL;
                int32_t l_196[2][2] = {{0x96908100L,0x96908100L},{0x96908100L,0x96908100L}};
                int i, j;
                l_196[1][1] ^= (l_187 | ((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((p_5.f1 & (safe_rshift_func_uint8_t_u_s((g_134.f0 = (((0x10L && ((l_194 || l_159[0][0]) , g_160)) != p_3) > p_3)), 4))) ^ l_159[0][0]), p_5.f1)), l_195)) != 0x6CBFF400L));
            }
            if ((safe_mod_func_uint64_t_u_u((l_158[0][0][0] && (g_62 == 0x0E4766B9EE8E0418LL)), (p_5 , l_195))))
            { 
                return p_5.f1;
            }
            else
            { 
                int16_t l_200 = 0x3776L;
                int32_t l_201 = 0x56DCA7D6L;
                l_199 = (l_158[1][0][3] ^= g_62);
                ++g_203;
            }
        }
        else
        { 
            int64_t l_213 = 0x9EB16AD88BDD47E4LL;
            int32_t l_214 = 0x64E550A7L;
            g_136[3][0][0].f4 = (+0x4F9474E044EFE062LL);
            g_136[3][0][0].f4 = (l_159[0][0] = (safe_lshift_func_uint8_t_u_s((((g_209[0] , (+((0x383A1794L > ((safe_mul_func_uint8_t_u_u(p_5.f0, (l_213 = (0x4CL && p_4)))) ^ l_214)) ^ p_5.f0))) > p_3) || p_3), 7)));
            l_214 = (safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((safe_div_func_uint8_t_u_u((g_221 , (((~(g_209[0].f0 < (p_3 = (g_223 , l_156)))) > p_5.f1) != 0x160E171A2FFDF365LL)), l_158[0][0][0])) == 0x163CD058DED1CDC8LL), g_85)), 1L));
        }
    }
    return l_149[0];
}



static uint64_t  func_10(uint8_t  p_11, struct S2  p_12, union U6  p_13, struct S1  p_14, struct S1  p_15)
{ 
    uint32_t l_144 = 18446744073709551615UL;
    int32_t l_145 = 0xB70C1D37L;
    int32_t l_146 = 0xCB47B8E4L;
    int32_t l_147 = (-7L);
    p_14.f4 = (safe_add_func_uint64_t_u_u((((p_13.f0.f0 , ((l_147 ^= (p_15.f0 >= ((safe_div_func_int32_t_s_s((!((l_146 = (safe_rshift_func_uint16_t_u_u((g_136[3][0][0].f2 == ((l_145 &= l_144) ^ g_49)), 6))) <= 9UL)), 0xD097A5E0L)) ^ l_144))) || p_14.f4)) != g_128) == l_144), l_144));
    return p_13.f0.f1;
}



static int16_t  func_20(struct S3  p_21, union U6  p_22, int64_t  p_23, int32_t  p_24)
{ 
    uint64_t l_38 = 0x28C040C8E82B3F54LL;
    int64_t l_41[4] = {1L,1L,1L,1L};
    int32_t l_63 = 0x16B31B79L;
    const union U6 l_66 = {{3L,0x2BE3C69BB0CEA4F5LL}};
    struct S1 l_103[1] = {{0UL,1UL,0xC8L,0L,-1L}};
    int i;
    l_38--;
    for (p_21.f0 = 3; (p_21.f0 >= 0); p_21.f0 -= 1)
    { 
        struct S1 l_55[4] = {{18446744073709551615UL,0UL,248UL,0x2835L,5L},{18446744073709551615UL,0UL,248UL,0x2835L,5L},{18446744073709551615UL,0UL,248UL,0x2835L,5L},{18446744073709551615UL,0UL,248UL,0x2835L,5L}};
        const union U6 l_108 = {{-8L,0xC429AA74C462F112LL}};
        int i;
        if ((l_41[p_21.f0] > l_41[p_21.f0]))
        { 
            for (p_24 = 3; (p_24 >= 0); p_24 -= 1)
            { 
                g_42[3][0] = 0x7399D012L;
                return g_25.f0;
            }
        }
        else
        { 
            const int16_t l_61 = 0xB2DCL;
            for (p_23 = 0; (p_23 <= 3); p_23 += 1)
            { 
                return l_41[1];
            }
            for (p_22.f0.f0 = 0; (p_22.f0.f0 <= 3); p_22.f0.f0 += 1)
            { 
                uint32_t l_50 = 0UL;
                l_63 = ((safe_add_func_int8_t_s_s(((g_62 = (safe_sub_func_uint32_t_u_u(g_25.f0, (safe_mul_func_uint16_t_u_u(((++l_50) && (safe_rshift_func_uint16_t_u_u((l_55[1] , (((safe_lshift_func_int16_t_s_s((l_55[1].f0 ^ (((safe_sub_func_uint16_t_u_u((((g_60 , g_60) , l_38) <= g_60.f0), l_41[1])) && g_49) > g_49)), 3)) && g_42[0][0]) == g_25.f0)), 2))), l_61))))) <= g_49), 0UL)) < l_55[1].f1);
            }
        }
        if ((safe_add_func_int16_t_s_s((l_66 , (l_63 = (safe_mod_func_uint16_t_u_u(l_55[1].f0, (safe_mod_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(g_25.f0, (((l_38 && p_23) != p_23) && 0UL))), 0x4CL)), g_60.f0)))))), 0x79E4L)))
        { 
            uint8_t l_84 = 255UL;
            int32_t l_98 = 4L;
            for (p_22.f0.f0 = 0; (p_22.f0.f0 <= 3); p_22.f0.f0 += 1)
            { 
                struct S2 l_83 = {0xFEL};
                g_85 = (safe_mod_func_int32_t_s_s((0xED4114ABL | 0x482A8E6FL), ((((safe_mod_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u(0xB689L, ((safe_mul_func_int16_t_s_s((l_84 &= (l_83 , l_55[1].f0)), 65535UL)) & l_66.f0.f0))) || (-1L)) > l_55[1].f2), p_21.f0)) | p_23) ^ p_21.f1) && p_24)));
                g_87 = (g_86 = 0x7798ED4FL);
                l_98 = (g_97 = ((+(safe_rshift_func_uint16_t_u_s(((((g_85 = p_21.f0) <= (safe_sub_func_int8_t_s_s(p_22.f0.f0, p_21.f0))) , ((((safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((5UL <= 0xBB6FCE132E46A4E1LL), p_23)), 0xB876L)) | p_21.f0) | 0L) | p_24)) >= p_22.f0.f1), l_84))) >= g_60.f0));
            }
            g_104 = (safe_div_func_int64_t_s_s(((safe_mul_func_int16_t_s_s(p_22.f0.f0, (l_103[0] , g_87))) && l_103[0].f1), l_55[1].f1));
            for (p_24 = 0; (p_24 >= 0); p_24 -= 1)
            { 
                int32_t l_118[1][2][5] = {{{1L,0xD3B4235EL,0xD3B4235EL,1L,0x95E0419DL},{1L,0xD3B4235EL,0xD3B4235EL,1L,0x95E0419DL}}};
                int i, j, k;
                l_55[1].f4 = (safe_mul_func_uint16_t_u_u((!((g_42[p_21.f0][p_24] , l_108) , ((((g_119 |= (safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((!((safe_add_func_uint16_t_u_u(g_42[p_21.f0][p_24], (safe_div_func_int32_t_s_s(l_118[0][1][3], p_21.f1)))) , 0UL)), 11)), g_25.f0))) < l_55[1].f0) >= l_98) < l_84))), l_118[0][0][1]));
                return p_22.f0.f0;
            }
        }
        else
        { 
            uint64_t l_129 = 1UL;
            if ((+((safe_lshift_func_int8_t_s_s(((g_128 = (g_127 |= (safe_add_func_uint16_t_u_u(((g_104 >= (p_22.f0.f1 ^ (0xC631L >= (g_97 |= (safe_rshift_func_uint16_t_u_u((((l_103[0].f4 = g_25.f0) <= p_21.f1) && p_23), 9)))))) & g_85), g_42[3][0])))) >= p_22.f0.f0), 7)) & 0L)))
            { 
                if (g_128)
                    break;
                l_129++;
            }
            else
            { 
                g_132 = g_119;
                if (p_23)
                    break;
            }
        }
    }
    return l_41[1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_25.f1, "g_25.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_42[i][j], "g_42[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_60.f0, "g_60.f0", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_134.f0, "g_134.f0", print_hash_value);
    transparent_crc(g_135.f0, "g_135.f0", print_hash_value);
    transparent_crc(g_135.f1, "g_135.f1", print_hash_value);
    transparent_crc(g_135.f2, "g_135.f2", print_hash_value);
    transparent_crc(g_135.f3, "g_135.f3", print_hash_value);
    transparent_crc(g_135.f4, "g_135.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_136[i][j][k].f0, "g_136[i][j][k].f0", print_hash_value);
                transparent_crc(g_136[i][j][k].f1, "g_136[i][j][k].f1", print_hash_value);
                transparent_crc(g_136[i][j][k].f2, "g_136[i][j][k].f2", print_hash_value);
                transparent_crc(g_136[i][j][k].f3, "g_136[i][j][k].f3", print_hash_value);
                transparent_crc(g_136[i][j][k].f4, "g_136[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_209[i].f0, "g_209[i].f0", print_hash_value);
        transparent_crc(g_209[i].f1, "g_209[i].f1", print_hash_value);
        transparent_crc(g_209[i].f2, "g_209[i].f2", print_hash_value);

    }
    transparent_crc(g_221.f0, "g_221.f0", print_hash_value);
    transparent_crc(g_221.f1, "g_221.f1", print_hash_value);
    transparent_crc(g_221.f2, "g_221.f2", print_hash_value);
    transparent_crc(g_223.f0, "g_223.f0", print_hash_value);
    transparent_crc(g_236, "g_236", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_260[i][j][k], "g_260[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_261, "g_261", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_263[i][j], "g_263[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
