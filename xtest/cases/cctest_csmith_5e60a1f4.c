// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5e60a1f4.c --- cctest case csmith_5e60a1f4 (csmith seed 1583391220)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x316a740e */
/* @exp_ticks 0x47ac */
/* @sim_err 0.47 */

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

// Options:   -s 1583391220 -o /tmp/csmith_gen_e7k9vg7f/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int64_t  f1;
   const int16_t  f2;
   uint16_t  f3;
   volatile int16_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const volatile uint32_t  f0;
   struct S0  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S1  f0;
   const int8_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const volatile struct S1  f0;
   int8_t  f1;
};
#pragma pack(pop)

struct S4 {
   volatile uint64_t  f0;
   volatile uint64_t  f1;
   struct S1  f2;
   int64_t  f3;
   struct S1  f4;
   int8_t  f5;
};

union U5 {
   volatile uint32_t  f0;
};


static volatile int32_t g_3 = 1L;
static int32_t g_4 = 0L;
static int32_t g_5 = (-6L);
static uint16_t g_32[4][3][3] = {{{9UL,9UL,9UL},{9UL,9UL,9UL},{9UL,9UL,9UL}},{{9UL,9UL,9UL},{9UL,9UL,9UL},{9UL,9UL,9UL}},{{9UL,9UL,9UL},{9UL,9UL,9UL},{9UL,9UL,9UL}},{{9UL,9UL,9UL},{9UL,9UL,9UL},{9UL,9UL,9UL}}};
static uint16_t g_39 = 1UL;
static volatile struct S2 g_42 = {{0x2F725DC8L,{18446744073709551615UL,0L,0x2DB6L,0x77F0L,-1L}},0L};
static int64_t g_59 = 5L;
static struct S3 g_62 = {{18446744073709551615UL,{1UL,0x796D0A3AFD543CBDLL,0x1257L,0xEDFDL,0x319DL}},0x09L};
static int16_t g_75 = (-1L);
static uint8_t g_80 = 6UL;
static uint32_t g_117 = 0x4463E91BL;
static struct S3 g_132 = {{0xAD0BDB4FL,{18446744073709551615UL,0x7C57D7CE49567760LL,0x7165L,0xFD55L,0L}},-8L};
static volatile struct S4 g_146 = {0x246D126375140D49LL,0x0E7B76DE95A862B8LL,{0x92417239L,{0x782D3B2CL,-4L,0xF932L,0xAA2BL,-6L}},-6L,{0xF2988981L,{0UL,-4L,-1L,65529UL,-4L}},0x42L};
static union U5 g_151 = {0xBDF4B4D0L};
static int32_t g_177 = 0xA6299ED9L;
static uint16_t g_195 = 0x33A2L;
static volatile struct S0 g_205 = {0UL,1L,-3L,7UL,0x0A4BL};
static uint32_t g_227 = 0xB6535DD0L;
static uint32_t g_234 = 0x58A08477L;
static volatile struct S0 g_235[2] = {{7UL,1L,1L,5UL,1L},{7UL,1L,1L,5UL,1L}};
static volatile uint32_t g_238[4][5] = {{0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL},{0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL},{0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL},{0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL,0x23FB8AFDL}};
static uint64_t g_281 = 18446744073709551615UL;



static int32_t  func_1(void);
static uint32_t  func_6(int64_t  p_7, int8_t  p_8);
static int32_t  func_9(uint64_t  p_10, uint32_t  p_11, uint32_t  p_12);
static int8_t  func_16(int32_t  p_17, int32_t  p_18, const int32_t  p_19);




static int32_t  func_1(void)
{ 
    uint8_t l_2[5] = {255UL,255UL,255UL,255UL,255UL};
    int32_t l_280 = 0x1B8B10F9L;
    int i;
    for (g_4 = 4; (g_4 >= 0); g_4 -= 1)
    { 
        for (g_5 = 4; (g_5 >= 0); g_5 -= 1)
        { 
            int i;
            l_280 = ((func_6(l_2[g_5], l_2[g_5]) & ((safe_add_func_int64_t_s_s(l_2[g_5], g_5)) == g_117)) && l_2[1]);
        }
    }
    return g_281;
}



static uint32_t  func_6(int64_t  p_7, int8_t  p_8)
{ 
    int64_t l_13 = 0xA1E1C5A3D7F19125LL;
    uint32_t l_20 = 0xBE197E7CL;
    int32_t l_23 = 0x866193FEL;
    int32_t l_24[4];
    uint32_t l_135 = 0UL;
    int i;
    for (i = 0; i < 4; i++)
        l_24[i] = 0xF3B0639EL;
lbl_155:
    l_24[3] = func_9((l_13 , ((safe_lshift_func_int8_t_s_u(func_16(l_20, p_7, (((safe_rshift_func_int8_t_s_s(((l_24[1] = (l_23 = 0xED1DL)) > g_3), 5)) && 0xD2E91C84L) && 0xCA8CL)), g_5)) ^ g_4)), l_13, g_5);
    if ((0UL & (g_5 ^ (safe_lshift_func_int16_t_s_u(1L, 12)))))
    { 
        uint32_t l_152 = 0x07FD1B8AL;
        int32_t l_153 = (-1L);
        int8_t l_154 = 3L;
        g_3 = ((safe_div_func_uint16_t_u_u((safe_add_func_int64_t_s_s((safe_mod_func_uint64_t_u_u((g_132 , (safe_add_func_uint16_t_u_u((l_135++), (0UL > (safe_div_func_int8_t_s_s((g_132 , (safe_rshift_func_uint16_t_u_s(((safe_sub_func_uint32_t_u_u(0x64B399E4L, g_59)) & p_7), 1))), p_8)))))), 0xA1A4E4CF6FCF6890LL)), p_8)), p_8)) || 3L);
        for (p_8 = 3; (p_8 >= 0); p_8 -= 1)
        { 
            uint64_t l_176 = 0x6D4882EDD942F1CCLL;
            for (l_13 = 0; (l_13 <= 2); l_13 += 1)
            { 
                int i;
                l_153 &= ((safe_add_func_uint64_t_u_u((g_146 , (safe_add_func_uint16_t_u_u((l_24[l_13] , (((safe_mod_func_int8_t_s_s((g_151 , l_152), 0x3BL)) != 0x2EFA2A6CL) != 0L)), g_117))), p_8)) | g_117);
            }
            if ((l_154 ^ p_8))
            { 
                int32_t l_162 = (-1L);
                int32_t l_165 = 0x878C6F71L;
                if (g_146.f4.f0)
                    break;
                if (g_117)
                    goto lbl_155;
                l_24[1] = ((safe_add_func_uint64_t_u_u(l_135, (safe_lshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((l_162 == ((safe_add_func_int64_t_s_s(((g_132.f0.f1.f0 || (l_165 = (-1L))) , g_39), 0x97AE044C02797321LL)) <= l_20)), g_59)), 8)))) == 3UL);
            }
            else
            { 
                return p_8;
            }
            g_3 = (safe_add_func_uint16_t_u_u(1UL, (safe_unary_minus_func_uint16_t_u(((((+((g_177 = ((safe_sub_func_uint16_t_u_u(((g_80 = 0UL) == (safe_add_func_uint8_t_u_u((safe_div_func_int32_t_s_s(g_42.f0.f1.f1, l_176)), p_7))), l_154)) <= l_176)) && 8UL)) , l_24[1]) < (-6L)) && 0x560DL)))));
            for (g_75 = 0; (g_75 <= 2); g_75 += 1)
            { 
                int64_t l_182 = (-8L);
                g_177 = (safe_mul_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u((g_32[3][2][0] = l_182), (safe_mul_func_uint8_t_u_u(l_24[1], p_7)))) < ((((safe_sub_func_int32_t_s_s((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u(((((safe_lshift_func_int8_t_s_u(((((0xF0966B1CL | g_62.f0.f1.f2) > 0xCD96L) , l_153) < 0x5FF9L), p_8)) == l_13) , g_146.f2.f1.f1) == p_7), p_8)), g_39)), l_182)), g_5)) , p_7) & p_7) & g_117)) , p_8), l_20));
            }
        }
        l_23 = (p_8 & l_153);
    }
    else
    { 
        uint32_t l_220[5][5][1] = {{{18446744073709551615UL},{0xD8316058L},{18446744073709551615UL},{0xD8316058L},{18446744073709551615UL}},{{0xD8316058L},{18446744073709551615UL},{0xD8316058L},{18446744073709551615UL},{0xD8316058L}},{{18446744073709551615UL},{0xD8316058L},{18446744073709551615UL},{0xD8316058L},{18446744073709551615UL}},{{0xD8316058L},{18446744073709551615UL},{0xD8316058L},{18446744073709551615UL},{0xD8316058L}},{{18446744073709551615UL},{0xD8316058L},{18446744073709551615UL},{0xD8316058L},{18446744073709551615UL}}};
        int32_t l_226 = 0x1326CC6BL;
        int i, j, k;
        for (g_39 = 0; (g_39 <= 2); g_39 += 1)
        { 
            int64_t l_219 = 0x68BD2B6BC98A1C93LL;
            int32_t l_221 = (-10L);
            uint32_t l_222 = 4294967291UL;
            for (g_132.f1 = 2; (g_132.f1 >= 0); g_132.f1 -= 1)
            { 
                int16_t l_202 = 0xD3E8L;
                g_195--;
                g_3 = (g_177 = (safe_div_func_int16_t_s_s((g_75 ^= (-5L)), (safe_div_func_uint16_t_u_u((l_202 , (((safe_lshift_func_uint8_t_u_s(((p_7 | (g_205 , 0x7D229401L)) == l_20), 1)) , 0x7CAAL) != 0L)), 0x8C78L)))));
                l_221 ^= (safe_div_func_int64_t_s_s((l_24[0] || ((safe_sub_func_uint64_t_u_u(((!(safe_add_func_int16_t_s_s(((safe_add_func_uint16_t_u_u(((((g_117 & (((safe_div_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u((p_7 | (l_219 = p_7)), p_7)) | g_205.f0), g_75)) <= g_32[2][0][2]) < 0L)) == 0L) || l_220[2][3][0]) != p_7), 2L)) ^ p_7), 1L))) || 0xD8B400A94A8AAFD5LL), 0xF794CBFBA9A8C75DLL)) ^ p_8)), g_32[0][1][0]));
            }
            l_222--;
            for (p_7 = 0; (p_7 <= 2); p_7 += 1)
            { 
                int64_t l_225 = 0x677ECEE271CBBB26LL;
                ++g_227;
                return g_80;
            }
        }
        if ((safe_div_func_uint16_t_u_u(l_24[3], (g_132 , (safe_div_func_uint32_t_u_u((g_234 == p_7), (-1L)))))))
        { 
            g_3 = (g_235[0] , 0L);
            for (g_234 = 0; (g_234 > 20); g_234 = safe_add_func_int64_t_s_s(g_234, 4))
            { 
                uint16_t l_253 = 0x6B60L;
                l_23 = 0x63A6ABD6L;
                ++g_238[2][4];
                g_177 ^= (safe_add_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(g_146.f2.f1.f0, p_8)) <= (((1UL <= (safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((l_253 = 65534UL), p_8)), l_13)), l_220[2][2][0])), p_7))) & 1UL) && 65526UL)), g_132.f1));
            }
        }
        else
        { 
            int64_t l_265[2];
            int32_t l_266 = 0x96D3C327L;
            int i;
            for (i = 0; i < 2; i++)
                l_265[i] = 0L;
            l_266 = ((safe_mod_func_int64_t_s_s((safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u(l_135, (((safe_lshift_func_uint16_t_u_u((!(safe_mod_func_int64_t_s_s(7L, 0x2F2D61EB4871747DLL))), 5)) , l_265[1]) && p_7))), 0x030DAD6C18F84039LL)), 0x8D6D82E6C5166A14LL)) | p_7);
            if (g_132.f1)
                goto lbl_155;
        }
    }
    for (g_227 = 0; (g_227 == 27); g_227++)
    { 
        uint64_t l_269 = 0x1BCB76007C242F11LL;
        int32_t l_274 = 3L;
        l_269--;
        for (p_8 = 0; (p_8 != 11); p_8 = safe_add_func_int8_t_s_s(p_8, 1))
        { 
            uint16_t l_275 = 65529UL;
            l_275++;
        }
        return l_135;
    }
    return g_132.f0.f1.f3;
}



static int32_t  func_9(uint64_t  p_10, uint32_t  p_11, uint32_t  p_12)
{ 
    int32_t l_54 = 0xE475996EL;
    uint64_t l_65 = 1UL;
    uint8_t l_68 = 1UL;
    int32_t l_74 = 0L;
    int32_t l_123 = 9L;
    for (p_12 = 0; (p_12 <= 2); p_12 += 1)
    { 
        uint8_t l_73 = 0xF8L;
        int32_t l_118 = (-8L);
        for (p_10 = 0; (p_10 <= 2); p_10 += 1)
        { 
            uint8_t l_60 = 0x20L;
            int32_t l_79 = 0x1A457CE1L;
            for (p_11 = 0; (p_11 <= 2); p_11 += 1)
            { 
                int32_t l_53 = 0x87563740L;
                int i, j, k;
                l_54 = (l_53 |= g_32[p_11][p_11][p_10]);
                l_60 = (safe_add_func_uint16_t_u_u(((g_42.f0.f0 , 0x160D4A06L) > (g_59 = (safe_mod_func_int64_t_s_s(((l_54 == g_5) , p_12), 0x8CC2A30E0CE775B4LL)))), p_12));
            }
            if ((~0UL))
            { 
                return p_12;
            }
            else
            { 
                g_3 = (p_10 > ((g_62 , (safe_sub_func_uint32_t_u_u((p_12 > (l_65 >= g_4)), l_65))) , p_10));
                if (p_12)
                    break;
                g_3 = (p_10 < (safe_mul_func_int16_t_s_s((0x1EL ^ l_68), (g_75 = (l_74 = (((safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((0x055DL | 1UL), 2)), l_73)) >= g_42.f0.f1.f3) == 0x425FL))))));
            }
            if ((9L <= (((!(safe_mul_func_uint8_t_u_u((g_80--), ((safe_sub_func_uint32_t_u_u(l_73, l_79)) < ((safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(0UL, g_42.f0.f0)), p_10)) , 4L))))) >= l_74) && l_74)))
            { 
                l_79 ^= l_73;
                return g_80;
            }
            else
            { 
                return g_42.f0.f1.f2;
            }
        }
        for (g_75 = 2; (g_75 >= 0); g_75 -= 1)
        { 
            int8_t l_97 = 0L;
            int32_t l_98 = 0x77F077B2L;
            l_98 ^= ((safe_lshift_func_uint16_t_u_u(l_73, (safe_sub_func_int64_t_s_s((g_62.f0.f1.f0 != (p_12 == (safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s(g_32[2][0][0], l_68)), g_32[3][0][2])))), l_97)))) < 1L);
            for (g_80 = 0; (g_80 <= 2); g_80 += 1)
            { 
                int i, j, k;
                l_74 = (safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(g_32[(g_80 + 1)][g_80][p_12], (l_118 = ((safe_add_func_int64_t_s_s((safe_div_func_int8_t_s_s((safe_mod_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(g_32[(p_12 + 1)][p_12][p_12], ((safe_add_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((0x2FF5F5FB12407C9BLL ^ (0x4B94AD5AL <= 0xDD02E5D8L)), l_73)), l_73)) && 0x2F6DL))) , g_117), 11)), 3UL)), l_68)), 0xC1DF0E7D168D339DLL)) >= 0xECL)))), l_74));
            }
        }
        g_3 = ((safe_mul_func_uint16_t_u_u(l_65, (((l_74 = (-1L)) > (0L | ((safe_div_func_int16_t_s_s((l_123 = (g_42 , p_11)), l_68)) && g_80))) || p_12))) , (-4L));
    }
    return p_12;
}



static int8_t  func_16(int32_t  p_17, int32_t  p_18, const int32_t  p_19)
{ 
    int32_t l_29 = 3L;
    int32_t l_33 = 0xF8BA7967L;
    int32_t l_34 = 0x079D62BFL;
    l_34 = (((l_33 = (safe_rshift_func_int8_t_s_u((g_32[2][0][0] = ((safe_mul_func_uint8_t_u_u(5UL, (1L <= l_29))) > ((safe_mul_func_uint16_t_u_u((l_29 > l_29), 1L)) , g_5))), p_19))) , (-1L)) > p_18);
    if (((safe_div_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((((g_39 = l_34) <= p_19) | (((safe_rshift_func_int8_t_s_u((((g_42 , l_33) & 0x6825L) | l_29), 1)) < g_5) <= l_33)), g_4)), 0x5A51F3E63D4D864BLL)) ^ 0x9DEAL))
    { 
        uint64_t l_43[5][1][2] = {{{0xC5119B5F814D1963LL,1UL}},{{0xC425F8E10B09EDB9LL,1UL}},{{0xC5119B5F814D1963LL,0xC425F8E10B09EDB9LL}},{{1UL,1UL}},{{1UL,0xC425F8E10B09EDB9LL}}};
        int32_t l_50 = 0x721CB4F5L;
        uint32_t l_51 = 0xD1E22517L;
        int i, j, k;
        l_34 = l_43[4][0][0];
        l_33 &= (safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((((((((l_51 ^= (l_50 = (18446744073709551608UL == (safe_add_func_int64_t_s_s(p_17, g_3))))) || l_29) & g_32[3][0][2]) && g_42.f0.f1.f0) <= p_17) <= g_32[2][0][0]) && g_42.f0.f0), 5)), p_19));
    }
    else
    { 
        uint8_t l_52 = 0x5DL;
        l_52 = (g_32[2][0][0] && (l_34 = p_17));
    }
    return l_34;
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
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_32[i][j][k], "g_32[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_42.f0.f0, "g_42.f0.f0", print_hash_value);
    transparent_crc(g_42.f0.f1.f0, "g_42.f0.f1.f0", print_hash_value);
    transparent_crc(g_42.f0.f1.f1, "g_42.f0.f1.f1", print_hash_value);
    transparent_crc(g_42.f0.f1.f2, "g_42.f0.f1.f2", print_hash_value);
    transparent_crc(g_42.f0.f1.f3, "g_42.f0.f1.f3", print_hash_value);
    transparent_crc(g_42.f0.f1.f4, "g_42.f0.f1.f4", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_62.f0.f0, "g_62.f0.f0", print_hash_value);
    transparent_crc(g_62.f0.f1.f0, "g_62.f0.f1.f0", print_hash_value);
    transparent_crc(g_62.f0.f1.f1, "g_62.f0.f1.f1", print_hash_value);
    transparent_crc(g_62.f0.f1.f2, "g_62.f0.f1.f2", print_hash_value);
    transparent_crc(g_62.f0.f1.f3, "g_62.f0.f1.f3", print_hash_value);
    transparent_crc(g_62.f0.f1.f4, "g_62.f0.f1.f4", print_hash_value);
    transparent_crc(g_62.f1, "g_62.f1", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_132.f0.f0, "g_132.f0.f0", print_hash_value);
    transparent_crc(g_132.f0.f1.f0, "g_132.f0.f1.f0", print_hash_value);
    transparent_crc(g_132.f0.f1.f1, "g_132.f0.f1.f1", print_hash_value);
    transparent_crc(g_132.f0.f1.f2, "g_132.f0.f1.f2", print_hash_value);
    transparent_crc(g_132.f0.f1.f3, "g_132.f0.f1.f3", print_hash_value);
    transparent_crc(g_132.f0.f1.f4, "g_132.f0.f1.f4", print_hash_value);
    transparent_crc(g_132.f1, "g_132.f1", print_hash_value);
    transparent_crc(g_146.f0, "g_146.f0", print_hash_value);
    transparent_crc(g_146.f1, "g_146.f1", print_hash_value);
    transparent_crc(g_146.f2.f0, "g_146.f2.f0", print_hash_value);
    transparent_crc(g_146.f2.f1.f0, "g_146.f2.f1.f0", print_hash_value);
    transparent_crc(g_146.f2.f1.f1, "g_146.f2.f1.f1", print_hash_value);
    transparent_crc(g_146.f2.f1.f2, "g_146.f2.f1.f2", print_hash_value);
    transparent_crc(g_146.f2.f1.f3, "g_146.f2.f1.f3", print_hash_value);
    transparent_crc(g_146.f2.f1.f4, "g_146.f2.f1.f4", print_hash_value);
    transparent_crc(g_146.f3, "g_146.f3", print_hash_value);
    transparent_crc(g_146.f4.f0, "g_146.f4.f0", print_hash_value);
    transparent_crc(g_146.f4.f1.f0, "g_146.f4.f1.f0", print_hash_value);
    transparent_crc(g_146.f4.f1.f1, "g_146.f4.f1.f1", print_hash_value);
    transparent_crc(g_146.f4.f1.f2, "g_146.f4.f1.f2", print_hash_value);
    transparent_crc(g_146.f4.f1.f3, "g_146.f4.f1.f3", print_hash_value);
    transparent_crc(g_146.f4.f1.f4, "g_146.f4.f1.f4", print_hash_value);
    transparent_crc(g_146.f5, "g_146.f5", print_hash_value);
    transparent_crc(g_151.f0, "g_151.f0", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_205.f0, "g_205.f0", print_hash_value);
    transparent_crc(g_205.f1, "g_205.f1", print_hash_value);
    transparent_crc(g_205.f2, "g_205.f2", print_hash_value);
    transparent_crc(g_205.f3, "g_205.f3", print_hash_value);
    transparent_crc(g_205.f4, "g_205.f4", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_235[i].f0, "g_235[i].f0", print_hash_value);
        transparent_crc(g_235[i].f1, "g_235[i].f1", print_hash_value);
        transparent_crc(g_235[i].f2, "g_235[i].f2", print_hash_value);
        transparent_crc(g_235[i].f3, "g_235[i].f3", print_hash_value);
        transparent_crc(g_235[i].f4, "g_235[i].f4", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_238[i][j], "g_238[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_281, "g_281", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
