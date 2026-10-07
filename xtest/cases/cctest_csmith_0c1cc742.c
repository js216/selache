// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0c1cc742.c --- cctest case csmith_0c1cc742 (csmith seed 203212610)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd5421c2c */
/* @exp_ticks 0x29e2 */
/* @sim_err 4726 */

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

// Options:   -s 203212610 -o /tmp/csmith_gen_bapr9ter/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   const int16_t  f0;
   uint32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   uint16_t  f1;
   volatile int32_t  f2;
   const uint64_t  f3;
   const struct S0  f4;
};
#pragma pack(pop)


static int32_t g_3 = 1L;
static uint64_t g_4 = 18446744073709551612UL;
static volatile uint8_t g_11 = 0xCDL;
static int8_t g_22 = (-9L);
static int8_t g_24 = 0xB1L;
static uint16_t g_54 = 65529UL;
static volatile uint16_t g_60[7][3] = {{1UL,3UL,3UL},{0x73B0L,0x270BL,0x73B0L},{1UL,1UL,3UL},{4UL,0x270BL,4UL},{1UL,3UL,3UL},{0x73B0L,0x270BL,0x73B0L},{1UL,1UL,3UL}};
static volatile uint16_t *g_59 = &g_60[6][0];
static uint8_t g_99 = 0xF3L;
static uint32_t g_102[1] = {0xBC71B595L};
static uint64_t g_105 = 1UL;
static int32_t g_108 = (-10L);
static struct S1 g_118 = {0x13ED7628F8C84420LL,7UL,0x25C8E5C6L,0xB6D63D46B2EB2EFFLL,{2L,0x20B167ACL}};
static uint64_t *g_122[4][1][3] = {{{&g_4,&g_4,&g_4}},{{&g_4,&g_4,&g_105}},{{&g_4,&g_4,&g_4}},{{&g_4,&g_4,&g_105}}};
static uint64_t **g_121 = &g_122[2][0][2];
static int32_t *g_130 = (void*)0;
static int32_t ** volatile g_129[7][3] = {{&g_130,&g_130,(void*)0},{(void*)0,(void*)0,(void*)0},{&g_130,&g_130,&g_130},{&g_130,(void*)0,&g_130},{&g_130,&g_130,&g_130},{&g_130,&g_130,&g_130},{&g_130,&g_130,(void*)0}};
static int32_t ** volatile g_131[1][2][7] = {{{&g_130,&g_130,&g_130,&g_130,&g_130,&g_130,&g_130},{&g_130,&g_130,&g_130,&g_130,&g_130,&g_130,&g_130}}};
static uint32_t g_140 = 0xC90326E3L;
static int8_t *g_156 = &g_22;
static int8_t **g_155 = &g_156;
static int32_t ** const  volatile g_159[4][3] = {{&g_130,&g_130,&g_130},{&g_130,&g_130,&g_130},{&g_130,&g_130,&g_130},{&g_130,&g_130,&g_130}};
static struct S1 g_221 = {0x662A07E403E40603LL,0xC6C4L,0xB184DC0AL,0x00EDD46B2D1BC9CALL,{0xE458L,3UL}};
static uint16_t g_231 = 65535UL;
static int32_t g_260 = 0xF76A16CEL;
static uint32_t g_261 = 1UL;
static int16_t g_296 = 0xA4D6L;
static struct S1 g_298 = {0x8627E3D8B528FC71LL,0x94F0L,-1L,1UL,{0xC16DL,0x00B130DBL}};
static const uint64_t ** const **g_357 = (void*)0;
static int32_t ** volatile g_370 = &g_130;
static volatile struct S1 g_378 = {1L,0x8F9BL,-10L,1UL,{0x2A4FL,1UL}};
static int32_t ** volatile g_383 = &g_130;
static uint16_t g_384 = 1UL;
static const struct S1 g_388 = {0L,0x0D51L,0x0B00E617L,18446744073709551615UL,{2L,0xF0836715L}};
static uint8_t *g_402[7][5] = {{&g_99,&g_99,&g_99,&g_99,&g_99},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_99,&g_99,&g_99,&g_99,&g_99},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_99,&g_99,&g_99,&g_99,&g_99},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_99,&g_99,&g_99,&g_99,&g_99}};
static int16_t *g_513[1] = {&g_296};
static const volatile struct S1 g_550 = {0L,1UL,6L,0xE8697D12FF9C14C7LL,{0L,0xC8C3025EL}};
static volatile uint32_t g_553 = 0x6460E3E0L;
static volatile uint32_t *g_552 = &g_553;
static volatile uint32_t **g_551[1][2][3] = {{{&g_552,&g_552,&g_552},{&g_552,&g_552,&g_552}}};
static struct S0 g_559 = {1L,0xF9CE346EL};
static struct S0 g_563 = {-6L,0xF8EF4F97L};
static struct S0 *g_562 = &g_563;
static const int64_t g_576 = 0x1A6220282A1B5ECELL;
static int32_t ** volatile g_604 = &g_130;
static int32_t ** volatile g_630 = &g_130;
static struct S1 g_633 = {1L,0x9DADL,0x8CD14DA8L,0x536592B1A7CE7339LL,{-9L,1UL}};
static struct S1 *g_632[4] = {&g_633,&g_633,&g_633,&g_633};
static int32_t g_643[4] = {3L,3L,3L,3L};
static struct S1 ** const  volatile g_645 = &g_632[3];
static int32_t ** volatile g_683 = &g_130;
static int16_t g_770 = (-9L);
static int32_t ** volatile g_801 = &g_130;
static volatile uint32_t ***g_803 = (void*)0;
static volatile uint32_t **** volatile g_802[7] = {&g_803,&g_803,&g_803,&g_803,&g_803,&g_803,&g_803};
static const int32_t *g_807 = &g_3;
static const int32_t ** volatile g_806 = &g_807;
static volatile struct S1 g_867 = {1L,0xD9C1L,0x14A6E320L,4UL,{0x9F8EL,0xE067C219L}};
static int8_t **g_885 = &g_156;
static int8_t *** volatile g_884 = &g_885;
static struct S0 g_996[7] = {{-1L,18446744073709551608UL},{-1L,18446744073709551608UL},{-1L,18446744073709551608UL},{-1L,18446744073709551608UL},{-1L,18446744073709551608UL},{-1L,18446744073709551608UL},{-1L,18446744073709551608UL}};
static const struct S1 g_998 = {0L,65529UL,1L,0x0C146823153E2A30LL,{0xDF82L,1UL}};
static uint64_t g_1007 = 18446744073709551613UL;
static uint64_t **g_1014 = &g_122[2][0][0];
static struct S1 ** volatile g_1060 = (void*)0;
static struct S1 g_1062 = {6L,0x57E1L,0x0C2EBD73L,1UL,{4L,1UL}};
static uint16_t g_1074[6][2][1] = {{{0x2BFEL},{0xA558L}},{{0xB669L},{0xA558L}},{{0x2BFEL},{0UL}},{{0x2BFEL},{0xA558L}},{{0xB669L},{0xA558L}},{{0x2BFEL},{0UL}}};
static int32_t ** volatile g_1077[1] = {&g_130};
static uint64_t g_1094 = 0xD92A909EA5DAABF8LL;
static int32_t g_1105[1] = {0L};
static volatile int16_t **g_1158 = (void*)0;
static volatile int16_t ** volatile *g_1157 = &g_1158;
static struct S1 g_1264 = {-9L,0UL,0x5C3BCCAFL,0x0E9B195E2C111397LL,{0L,18446744073709551615UL}};
static struct S0 * volatile *g_1269[2][2][3] = {{{&g_562,&g_562,&g_562},{&g_562,&g_562,&g_562}},{{&g_562,&g_562,&g_562},{&g_562,&g_562,&g_562}}};
static struct S0 * volatile **g_1268 = &g_1269[0][1][0];
static struct S0 ***g_1271 = (void*)0;
static int32_t * volatile g_1284 = &g_3;
static const int16_t **g_1312 = (void*)0;
static const int16_t *** volatile g_1311[2][4][7] = {{{&g_1312,&g_1312,&g_1312,&g_1312,&g_1312,&g_1312,(void*)0},{&g_1312,&g_1312,(void*)0,&g_1312,&g_1312,(void*)0,&g_1312},{&g_1312,&g_1312,&g_1312,&g_1312,&g_1312,&g_1312,(void*)0},{&g_1312,&g_1312,(void*)0,&g_1312,&g_1312,(void*)0,&g_1312}},{{&g_1312,&g_1312,&g_1312,&g_1312,&g_1312,&g_1312,(void*)0},{&g_1312,&g_1312,(void*)0,&g_1312,&g_1312,(void*)0,&g_1312},{&g_1312,&g_1312,&g_1312,&g_1312,&g_1312,&g_1312,(void*)0},{&g_1312,&g_1312,(void*)0,&g_1312,&g_1312,(void*)0,&g_1312}}};
static int32_t * const  volatile g_1354 = (void*)0;
static uint32_t *g_1364[4] = {&g_261,&g_261,&g_261,&g_261};
static uint32_t **g_1363 = &g_1364[1];
static uint32_t ***g_1362 = &g_1363;
static uint32_t ****g_1361 = &g_1362;
static struct S1 g_1366[6][3] = {{{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}}},{{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}}},{{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}}},{{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}}},{{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}}},{{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}},{-2L,0x26E0L,1L,0UL,{-3L,1UL}}}};
static int32_t * volatile g_1409 = &g_260;
static int32_t ** const  volatile g_1431 = &g_130;
static volatile struct S1 g_1453 = {1L,0UL,0xFE1FBAE1L,18446744073709551615UL,{1L,0x2BBABD02L}};
static struct S1 * volatile * volatile g_1475 = &g_632[3];
static struct S1 * volatile * volatile *g_1474 = &g_1475;
static int32_t g_1487 = (-4L);
static volatile int64_t *g_1546 = &g_378.f0;
static volatile int64_t ** volatile g_1545 = &g_1546;
static const int16_t *** volatile *g_1549 = &g_1311[1][3][6];
static struct S1 g_1550 = {0xF322CE2CA5169149LL,0UL,-6L,0xDC88E5A9D6A0CBDELL,{8L,18446744073709551607UL}};
static struct S0 g_1592 = {1L,1UL};
static int32_t ** volatile g_1620 = &g_130;
static int32_t g_1639[1] = {6L};



static int32_t  func_1(void);
static int32_t * const  func_16(uint16_t  p_17, int32_t * p_18);
static int16_t  func_27(int32_t * p_28, int32_t  p_29);
static int8_t  func_36(const int32_t * p_37, int32_t  p_38, int16_t  p_39, const int32_t * p_40, int8_t * const  p_41);
static const struct S1  func_45(int32_t  p_46, uint8_t  p_47);
static int32_t  func_48(int16_t  p_49, int8_t * p_50);
static int32_t * func_64(uint16_t  p_65, const uint16_t  p_66);
static int8_t ** func_68(int32_t * p_69, int8_t * p_70);




static int32_t  func_1(void)
{ 
    int32_t *l_2[4][3] = {{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3}};
    int32_t *l_30 = (void*)0;
    int32_t **l_640 = &l_2[1][1];
    uint64_t *l_1501 = &g_1094;
    uint16_t l_1517 = 65526UL;
    struct S0 l_1537 = {-8L,0UL};
    struct S0 ****l_1587[7] = {(void*)0,(void*)0,&g_1271,(void*)0,(void*)0,&g_1271,(void*)0};
    uint32_t l_1607 = 0UL;
    const int32_t l_1630 = 0L;
    int64_t l_1634 = (-1L);
    int8_t l_1635 = 0xC0L;
    int8_t l_1636 = 2L;
    int64_t l_1637[7][5][2] = {{{1L,0xC0FF304C583C50A4LL},{0L,0x8A1E9B6E32FC1E8DLL},{0L,1L},{(-3L),1L},{0L,0x8A1E9B6E32FC1E8DLL}},{{0L,0xC0FF304C583C50A4LL},{1L,1L},{0x75DB69F6A2872067LL,0x53940FE114C0C2A4LL},{(-3L),0x62DEF859FF5F3A6ALL},{1L,(-5L)}},{{0xC0FF304C583C50A4LL,0xC0FF304C583C50A4LL},{0xA07E93E25C7F2629LL,(-1L)},{0xA9622315B6CDCA26LL,0x54F990D1BFFE9E8CLL},{(-3L),1L},{0x794BB8327CB81009LL,(-3L)}},{{0xDD3B9906F83E8B42LL,0xC0FF304C583C50A4LL},{0xDD3B9906F83E8B42LL,(-3L)},{0x794BB8327CB81009LL,1L},{(-3L),0x54F990D1BFFE9E8CLL},{0xA9622315B6CDCA26LL,(-1L)}},{{0xA07E93E25C7F2629LL,0xC0FF304C583C50A4LL},{0xC0FF304C583C50A4LL,(-5L)},{1L,0x62DEF859FF5F3A6ALL},{(-3L),0x53940FE114C0C2A4LL},{0x75DB69F6A2872067LL,1L}},{{1L,0xC0FF304C583C50A4LL},{0L,0x8A1E9B6E32FC1E8DLL},{0L,1L},{(-3L),1L},{0L,0x8A1E9B6E32FC1E8DLL}},{{0L,0xC0FF304C583C50A4LL},{1L,1L},{0x75DB69F6A2872067LL,0x53940FE114C0C2A4LL},{(-3L),0x62DEF859FF5F3A6ALL},{1L,(-5L)}}};
    int8_t l_1638 = 0L;
    int32_t l_1640[4][4] = {{(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L)}};
    uint8_t l_1641 = 0UL;
    uint64_t l_1644 = 1UL;
    int i, j, k;
lbl_9:
    g_4--;
    for (g_4 = 0; (g_4 == 34); g_4 = safe_add_func_int64_t_s_s(g_4, 6))
    { 
        int64_t l_10 = 1L;
        int32_t **l_639 = &l_2[2][2];
        int16_t l_641 = 0x63ADL;
        int32_t *l_642 = &g_643[1];
        int32_t *l_1490 = &g_643[1];
        uint32_t l_1499 = 4294967295UL;
        int8_t *l_1500 = (void*)0;
        int32_t l_1507 = (-1L);
        int32_t l_1509 = 0x278A226FL;
        int32_t l_1514 = 0xA60502EEL;
        int32_t l_1516 = (-1L);
        uint32_t l_1536 = 0UL;
        int16_t l_1547 = 0L;
        int64_t l_1554 = 0x2A115F93A3731B01LL;
        struct S0 l_1614 = {-1L,1UL};
        uint8_t l_1631[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1631[i] = 249UL;
        if (g_4)
            goto lbl_9;
        g_11++;
        for (l_10 = 0; (l_10 == (-6)); l_10 = safe_sub_func_uint16_t_u_u(l_10, 8))
        { 
            int8_t *l_21 = &g_22;
            int8_t *l_23 = &g_24;
            int64_t l_638 = 0L;
            int32_t l_1502 = 0x0521D698L;
            int32_t l_1503 = 0x85BCEF03L;
            int32_t l_1505[1];
            uint32_t l_1533[4][7] = {{0x317D1A88L,1UL,9UL,4UL,4UL,9UL,1UL},{0x317D1A88L,0x792FD196L,1UL,0x317D1A88L,0x79C4E2BDL,0x79C4E2BDL,0x317D1A88L},{1UL,1UL,1UL,0x79C4E2BDL,1UL,0x792FD196L,0x792FD196L},{1UL,0x317D1A88L,9UL,0x317D1A88L,1UL,9UL,4UL}};
            uint64_t l_1548 = 18446744073709551615UL;
            struct S0 *l_1591 = &g_1592;
            uint32_t l_1596 = 0x52CD016BL;
            uint64_t l_1616 = 0x3705646EC8DCCEA5LL;
            int i, j;
            for (i = 0; i < 1; i++)
                l_1505[i] = 0x7CE526DBL;
            l_1490 = func_16((((safe_div_func_uint32_t_u_u((((*l_23) = ((*l_21) = g_3)) , ((safe_rshift_func_int16_t_s_u(func_27(l_30, l_10), g_221.f3)) , (safe_lshift_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((l_638 ^= 0x2AAF1E35L), (l_639 == l_640))) <= l_641), 12)))), g_388.f3)) & (-1L)) , (*g_59)), l_642);
            if (l_638)
            { 
                int8_t l_1492 = 0x12L;
                int32_t l_1508 = 0x70B92132L;
                int32_t l_1510 = 0xC3C13E2CL;
                int32_t l_1511 = 0xE28A9DB4L;
                int32_t l_1512 = (-10L);
                int32_t l_1513[5][3][7] = {{{0x3AFA6644L,0x271BC2CFL,0x557DE076L,1L,0x557DE076L,0x271BC2CFL,0x3AFA6644L},{0x7349707DL,1L,0x7349707DL,0x7349707DL,1L,0x7349707DL,0x7349707DL},{0x3AFA6644L,1L,0x8772C871L,1L,0x3AFA6644L,0xAAAE79E1L,0x3AFA6644L}},{{1L,0x7349707DL,0x7349707DL,1L,0x7349707DL,0x7349707DL,1L},{0x557DE076L,1L,0x557DE076L,0x271BC2CFL,0x3AFA6644L,0x271BC2CFL,0x557DE076L},{1L,1L,0L,1L,1L,0L,1L}},{{0x3AFA6644L,0x271BC2CFL,0x8772C871L,0x271BC2CFL,0x8772C871L,0xAAAE79E1L,0x557DE076L},{0L,0x7349707DL,0L,0L,0x7349707DL,0L,0L},{0x557DE076L,0x271BC2CFL,0x3AFA6644L,0x271BC2CFL,0x557DE076L,1L,0x557DE076L}},{{0x7349707DL,0L,0L,0x7349707DL,0L,0L,0x7349707DL},{0x8772C871L,0x271BC2CFL,0x8772C871L,0xAAAE79E1L,0x557DE076L,0xAAAE79E1L,0x8772C871L},{0x7349707DL,0x7349707DL,1L,0x7349707DL,0x7349707DL,1L,0x7349707DL}},{{0x557DE076L,0xAAAE79E1L,0x8772C871L,0x271BC2CFL,0x8772C871L,0xAAAE79E1L,0x557DE076L},{0L,0x7349707DL,0L,0L,0x7349707DL,0L,0L},{0x557DE076L,0x271BC2CFL,0x3AFA6644L,0x271BC2CFL,0x557DE076L,1L,0x557DE076L}}};
                int64_t *l_1524 = &g_1062.f0;
                int16_t *l_1531 = (void*)0;
                int16_t *l_1532 = &g_296;
                uint16_t *l_1534 = (void*)0;
                uint16_t *l_1535 = (void*)0;
                int64_t **l_1544 = &l_1524;
                int64_t ***l_1543 = &l_1544;
                int i, j, k;
                if (((safe_unary_minus_func_int16_t_s((l_1492 == ((g_867.f1 & ((18446744073709551608UL >= ((*l_642) > (g_231 , (safe_sub_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s((-1L), 0L)) , (*l_642)), g_388.f0))))) < (-7L))) > l_638)))) || (*g_59)))
                { 
                    uint16_t l_1497 = 0x0C42L;
                    return l_1497;
                }
                else
                { 
                    int8_t *l_1498 = &g_24;
                    int32_t l_1504 = 0x4AFA38E7L;
                    int32_t l_1506[7] = {0xD9727C7CL,0L,0L,0xD9727C7CL,0L,0L,0xD9727C7CL};
                    int64_t l_1515 = 0x61D84730BF1A6544LL;
                    int i;
                    (**l_640) = ((l_1498 != (l_1499 , l_1500)) != l_638);
                    (**l_640) ^= (((*g_1014) = (*g_1014)) != (l_1501 = (void*)0));
                    (*l_639) = (*l_639);
                    l_1517++;
                }
                (*l_642) ^= (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((*g_59), ((((*l_1524) = 0xF7B546A0E1A7DB8CLL) <= (**l_640)) > (l_1536 = ((l_1510 = ((((safe_lshift_func_uint16_t_u_s(((((**g_885) | l_1513[0][2][2]) ^ ((((safe_mul_func_int8_t_s_s((-3L), (safe_sub_func_int16_t_s_s(((*l_1532) |= l_1513[0][2][2]), l_1511)))) & l_1533[3][4]) >= l_1513[0][0][4]) | 1UL)) | 1UL), l_1492)) && l_1505[0]) || g_4) , (**l_639))) & l_1533[3][4]))))), l_1512));
                if ((((((*g_156) | (((l_1537 , ((**l_639) , (safe_mod_func_uint32_t_u_u((***g_1362), (+((l_1547 = (safe_add_func_uint32_t_u_u((l_1533[3][4] == 0xEFL), ((((*l_1543) = (void*)0) != g_1545) , 0x096009C3L)))) , 0xB7L)))))) > g_296) > l_1510)) <= g_633.f0) | l_1548) & (**l_639)))
                { 
                    const uint64_t l_1561 = 18446744073709551615UL;
                    int32_t l_1562 = 0x79FB5019L;
                    g_1549 = &g_1311[0][2][5];
                    (**l_639) ^= 0xF1A7BA57L;
                    (*l_642) = ((**l_640) = ((g_1550 , 1UL) != (((((safe_rshift_func_int16_t_s_u((+l_1554), 15)) != (safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s((((void*)0 == (*l_640)) , (-1L)), ((*l_1532) ^= (((safe_sub_func_uint64_t_u_u(l_1561, l_1505[0])) < l_1511) <= 1UL)))), (-7L)))) , l_1562) | (*l_642)) ^ (-1L))));
                    if ((**g_806))
                        break;
                }
                else
                { 
                    struct S0 *l_1563[4][4][4] = {{{(void*)0,&g_996[1],(void*)0,(void*)0},{&g_996[1],&g_996[1],&g_559,&g_996[1]},{&g_996[1],(void*)0,(void*)0,&g_996[1]},{(void*)0,&g_996[1],(void*)0,(void*)0}},{{&g_996[1],&g_996[1],&g_559,&g_996[1]},{&g_996[1],(void*)0,(void*)0,&g_996[1]},{(void*)0,&g_996[1],(void*)0,(void*)0},{&g_996[1],&g_996[1],&g_559,&g_996[1]}},{{&g_996[1],(void*)0,(void*)0,&g_996[1]},{(void*)0,&g_996[1],(void*)0,(void*)0},{&g_996[1],&g_996[1],&g_559,&g_996[1]},{&g_996[1],(void*)0,(void*)0,&g_996[1]}},{{(void*)0,&g_996[1],(void*)0,(void*)0},{&g_996[1],&g_996[1],&g_559,&g_996[1]},{&g_996[1],(void*)0,(void*)0,&g_996[1]},{(void*)0,&g_996[1],(void*)0,(void*)0}}};
                    int32_t l_1570[7][5][4] = {{{0xD1A3AE2EL,0xD1A3AE2EL,(-1L),0xD1A3AE2EL},{0xD1A3AE2EL,0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL},{0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L,0xFBDF0179L},{0xD1A3AE2EL,0xD1A3AE2EL,(-1L),0xD1A3AE2EL},{0xD1A3AE2EL,0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL}},{{0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L,0xFBDF0179L},{0xD1A3AE2EL,0xD1A3AE2EL,(-1L),0xD1A3AE2EL},{0xD1A3AE2EL,0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL},{0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L,0xFBDF0179L},{0xD1A3AE2EL,0xD1A3AE2EL,(-1L),0xD1A3AE2EL}},{{0xD1A3AE2EL,0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL},{0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L,0xFBDF0179L},{0xD1A3AE2EL,0xD1A3AE2EL,(-1L),0xD1A3AE2EL},{0xD1A3AE2EL,0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL},{0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L,(-1L)}},{{0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L},{0xFBDF0179L,(-1L),(-1L),0xFBDF0179L},{(-1L),0xFBDF0179L,(-1L),(-1L)},{0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L},{0xFBDF0179L,(-1L),(-1L),0xFBDF0179L}},{{(-1L),0xFBDF0179L,(-1L),(-1L)},{0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L},{0xFBDF0179L,(-1L),(-1L),0xFBDF0179L},{(-1L),0xFBDF0179L,(-1L),(-1L)},{0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L}},{{0xFBDF0179L,(-1L),(-1L),0xFBDF0179L},{(-1L),0xFBDF0179L,(-1L),(-1L)},{0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L},{0xFBDF0179L,(-1L),(-1L),0xFBDF0179L},{(-1L),0xFBDF0179L,(-1L),(-1L)}},{{0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L},{0xFBDF0179L,(-1L),(-1L),0xFBDF0179L},{(-1L),0xFBDF0179L,(-1L),(-1L)},{0xFBDF0179L,0xFBDF0179L,0xD1A3AE2EL,0xFBDF0179L},{0xFBDF0179L,(-1L),(-1L),0xFBDF0179L}}};
                    struct S0 ****l_1586 = &g_1271;
                    struct S0 *****l_1585[7];
                    struct S0 *l_1590[1][7][3] = {{{&g_996[1],&g_996[1],(void*)0},{&g_996[1],&g_563,&g_563},{(void*)0,(void*)0,&g_563},{&g_996[1],(void*)0,&g_996[1]},{&g_996[1],(void*)0,&g_563},{&g_996[3],&g_996[3],&g_563},{&g_563,(void*)0,(void*)0}}};
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_1585[i] = &l_1586;
                    if (l_10)
                        goto lbl_9;
                    (**g_1268) = l_1563[2][1][0];
                    g_260 |= (safe_lshift_func_int8_t_s_u((safe_sub_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u((((((l_1570[5][4][2] == ((((safe_rshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((((*g_59) , 0x9FL) ^ ((safe_rshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s((**g_155), ((l_1587[5] = &g_1271) != ((safe_rshift_func_int16_t_s_u(((-1L) && g_118.f4.f1), g_1550.f1)) , (void*)0)))) , (*l_642)), 0xE3576365E9A7A51FLL)), 1)) <= l_1513[0][2][2])), g_998.f4.f0)) < 0x42865446DDF26DCDLL), l_1570[3][3][2])), l_1505[0])) , (**l_639)) < l_1533[3][4]) , (**g_1545))) < l_1570[5][4][2]) < l_1570[4][1][3]) == l_1512) | 0xA1L), 6)) == 1L), l_638)), 2));
                    l_1591 = l_1590[0][4][2];
                }
                (*l_642) ^= 0x4CD5D53BL;
                for (l_1492 = 0; (l_1492 <= 0); l_1492 += 1)
                { 
                    int16_t l_1593 = 0xF826L;
                    int32_t l_1594 = 0xD34E4DEEL;
                    int32_t l_1595[1][2][4] = {{{(-9L),(-9L),(-9L),(-9L)},{(-9L),(-9L),(-9L),(-9L)}}};
                    int i, j, k;
                    ++l_1596;
                }
            }
            else
            { 
                uint16_t *l_1605[2][3][1] = {{{&g_221.f1},{&g_1074[2][1][0]},{&g_221.f1}},{{&g_1074[2][1][0]},{&g_221.f1},{&g_1074[2][1][0]}}};
                int32_t l_1606 = (-1L);
                int64_t *l_1617 = (void*)0;
                int64_t *l_1618 = &l_1554;
                int8_t l_1619 = 0x63L;
                uint32_t *l_1628 = (void*)0;
                uint32_t *l_1629 = &l_1537.f1;
                int i, j, k;
                (*g_1620) = func_16(((safe_mod_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u((++l_1607), l_1606)) & ((safe_sub_func_int8_t_s_s(((*l_642) ^ (safe_rshift_func_int16_t_s_u(((&g_1546 == &g_1546) >= (l_1614 , (((((*l_1618) &= (g_1366[3][0].f0 &= ((!(l_1616 , (**g_155))) & l_1606))) ^ (**g_1545)) >= l_1505[0]) >= (-1L)))), 0))), l_1606)) < l_1619)) && l_1619), 0x58L)) && l_1606), 7L)) , 1UL), (*l_640));
                (*l_642) ^= (((l_1619 , (safe_add_func_uint16_t_u_u((+l_1606), ((safe_mod_func_uint16_t_u_u((*g_59), ((((((safe_add_func_int8_t_s_s(l_1548, 0L)) >= (((**l_639) || ((((*l_1629) ^= l_1606) , (*g_156)) > l_1606)) > l_1606)) & g_1366[3][0].f0) & 18446744073709551610UL) , l_1619) & l_1630))) && 0x84C982D07F1331A1LL)))) > 0xAD11A9AFL) < l_1502);
            }
            (*l_642) = ((void*)0 == &l_1591);
        }
        --l_1631[0];
        (*l_642) ^= (**l_639);
    }
    l_1641++;
    (**l_640) = 0x82A49B7EL;
    return l_1644;
}



static int32_t * const  func_16(uint16_t  p_17, int32_t * p_18)
{ 
    struct S1 *l_644 = &g_633;
    uint8_t *l_654 = (void*)0;
    int32_t l_657[1][6][3];
    uint64_t l_679 = 0x46296671D90143CALL;
    int32_t l_680 = 1L;
    int64_t *l_784 = &g_633.f0;
    int64_t **l_783 = &l_784;
    const struct S0 *l_914 = &g_563;
    const struct S0 **l_913 = &l_914;
    uint64_t **l_1012 = &g_122[3][0][0];
    int32_t l_1019 = (-1L);
    const uint32_t l_1027 = 8UL;
    struct S1 **l_1084 = (void*)0;
    uint32_t * const l_1103[1] = {(void*)0};
    int64_t l_1107 = (-1L);
    int16_t **l_1211 = &g_513[0];
    int16_t ***l_1210 = &l_1211;
    uint8_t l_1228 = 0x92L;
    uint32_t *****l_1422 = (void*)0;
    struct S0 *** const *l_1459 = &g_1271;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
                l_657[i][j][k] = 0x5E44A379L;
        }
    }
    (*g_645) = l_644;
    return (*g_383);
}



static int16_t  func_27(int32_t * p_28, int32_t  p_29)
{ 
    const int32_t *l_44 = &g_3;
    uint16_t *l_53 = &g_54;
    uint8_t l_61 = 255UL;
    int8_t *l_62 = &g_22;
    uint64_t *l_398 = (void*)0;
    uint64_t *l_399 = &g_105;
    int32_t l_411 = 0L;
    int32_t l_448 = 0x75DABE20L;
    int32_t l_449 = 9L;
    int32_t l_451 = (-1L);
    int32_t l_452 = 0x97B9DFDBL;
    int32_t l_453 = (-1L);
    int32_t l_454 = 0xA2BF3640L;
    int32_t l_455 = 0x3B11F8E3L;
    int32_t l_456 = 1L;
    int32_t l_457 = (-1L);
    int32_t l_458 = 0xB9754459L;
    int32_t l_460[1];
    int8_t l_461[6] = {0x40L,(-8L),0x40L,0x40L,(-8L),0x40L};
    int32_t l_462 = (-2L);
    int64_t l_467 = 0L;
    uint64_t ***l_470[6] = {&g_121,&g_121,&g_121,&g_121,&g_121,&g_121};
    int64_t l_537 = 0xB4FD4EB3DF29CADALL;
    uint16_t *l_615[5] = {&g_298.f1,&g_298.f1,&g_298.f1,&g_298.f1,&g_298.f1};
    struct S0 l_618 = {0x7A02L,0xFD3A2EBCL};
    int16_t l_623 = 1L;
    int32_t l_629 = 1L;
    struct S1 *l_631 = (void*)0;
    int i;
    for (i = 0; i < 1; i++)
        l_460[i] = (-6L);
    if (((safe_lshift_func_uint8_t_u_s(g_4, (~((*l_399) = (safe_div_func_int8_t_s_s(func_36(&g_3, ((safe_add_func_uint32_t_u_u(1UL, (l_44 == (func_45((g_384 &= func_48(((safe_mul_func_uint16_t_u_u(((*l_53) = (*l_44)), (((safe_mul_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u(((void*)0 != g_59), (-8L))) == g_4), l_61)) == g_60[4][1]) , (*l_44)))) <= g_3), l_62)), p_29) , l_44)))) == (-1L)), p_29, l_44, l_62), 0xF9L)))))) >= 0xF1B483CCCBC92716LL))
    { 
        int32_t l_400 = 0L;
        uint8_t *l_401 = &l_61;
        uint8_t *l_404 = &g_99;
        uint8_t **l_403 = &l_404;
        uint16_t *l_405 = &g_298.f1;
        int32_t *l_406[3];
        int i;
        for (i = 0; i < 3; i++)
            l_406[i] = &g_3;
        l_406[2] = func_64(p_29, ((*l_405) = (((l_400 ^ (((0UL > (((((l_400 & (((g_402[3][2] = l_401) == ((*l_403) = l_401)) , l_400)) , l_400) <= (*l_44)) & (*l_44)) == g_54)) || (**g_155)) >= g_118.f0)) && 0x35L) , p_29)));
        (*g_130) = (p_29 && (safe_rshift_func_int16_t_s_u(((((safe_lshift_func_int16_t_s_u(p_29, (l_411 < (safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((8UL || (++(*l_53))), (*l_44))), (safe_div_func_uint8_t_u_u(((((((safe_sub_func_uint8_t_u_u(0x9DL, (safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s((((p_29 , 4294967295UL) != 0x18A4633DL) <= 1UL), p_29)), g_221.f3)), p_29)), 65535UL)))) , (*l_44)) , (*l_44)) && 0xAAL) || 0x1FDDB663L) == (**g_155)), (**g_155)))))))) || 0x05AEL) >= g_388.f4.f0) ^ p_29), 15)));
    }
    else
    { 
        uint8_t l_442 = 0x3CL;
        int32_t l_446 = 2L;
        int32_t l_447[6][3] = {{(-1L),0x4C5DF3F8L,5L},{0x3BB9D7D7L,8L,0x08CB077BL},{(-1L),(-1L),0x08CB077BL},{8L,0x3BB9D7D7L,5L},{0x4C5DF3F8L,(-1L),0x4C5DF3F8L},{0x4C5DF3F8L,8L,(-1L)}};
        int16_t l_459[5] = {9L,9L,9L,9L,9L};
        uint64_t l_463[2];
        const uint64_t *l_502[4];
        const uint64_t **l_501 = &l_502[2];
        int32_t *l_520 = &l_452;
        int8_t l_529[7][2] = {{7L,7L},{1L,7L},{7L,1L},{7L,7L},{1L,7L},{7L,1L},{7L,7L}};
        uint16_t l_530 = 0x09A1L;
        int32_t l_546 = 0x528CD408L;
        struct S0 *l_558 = &g_559;
        int16_t * const *l_608 = &g_513[0];
        int16_t * const **l_607 = &l_608;
        int i, j;
        for (i = 0; i < 2; i++)
            l_463[i] = 8UL;
        for (i = 0; i < 4; i++)
            l_502[i] = &l_463[0];
        for (g_261 = 0; (g_261 <= 0); g_261 += 1)
        { 
            uint32_t *l_439 = &g_140;
            uint32_t **l_438 = &l_439;
            uint8_t *l_445[3][5][2] = {{{&l_61,&l_61},{(void*)0,&g_99},{&l_61,&g_99},{&l_61,&l_61},{&l_61,&l_61}},{{&l_61,&g_99},{&l_61,&g_99},{(void*)0,&l_61},{&l_61,(void*)0},{(void*)0,&l_61}},{{&g_99,&l_61},{&l_61,&l_61},{&l_61,&l_61},{(void*)0,&l_61},{&l_61,(void*)0}}};
            int32_t l_450[2][4][5] = {{{0x483EAAC9L,0x483EAAC9L,0x483EAAC9L,0x483EAAC9L,0x483EAAC9L},{0x300C765AL,0x300C765AL,0x300C765AL,0x300C765AL,0x300C765AL},{0x483EAAC9L,0x483EAAC9L,0x483EAAC9L,0x483EAAC9L,0x483EAAC9L},{0x300C765AL,0x300C765AL,0x300C765AL,0x300C765AL,0x300C765AL}},{{0x483EAAC9L,0x483EAAC9L,0x483EAAC9L,0x483EAAC9L,0x483EAAC9L},{0x300C765AL,0x300C765AL,0x300C765AL,0x300C765AL,0x300C765AL},{0x483EAAC9L,0x483EAAC9L,0x483EAAC9L,0x483EAAC9L,0x483EAAC9L},{0x300C765AL,0x300C765AL,0x300C765AL,0x300C765AL,0x300C765AL}}};
            int16_t *l_466[7];
            int32_t *l_468 = &l_446;
            uint64_t ***l_469 = &g_121;
            const int32_t *l_510 = &l_458;
            int16_t **l_511 = (void*)0;
            int16_t **l_512 = &l_466[0];
            int8_t l_521[2][7][7] = {{{0x11L,1L,1L,0x5EL,1L,0L,0xEAL},{0x11L,0xA0L,0x08L,0x5EL,0xA0L,0L,0xEAL},{0L,1L,0x08L,0x08L,1L,0L,0L},{0x11L,1L,1L,0x5EL,1L,0L,0xEAL},{0x11L,0xA0L,0x08L,0x5EL,0xA0L,0L,0xEAL},{0L,1L,0x08L,0x08L,1L,0L,0L},{0x11L,1L,1L,0x5EL,1L,0L,0xEAL}},{{0x11L,0xA0L,0x08L,0x5EL,0xA0L,0L,0xEAL},{0L,1L,0x08L,0x08L,1L,0L,0L},{0x11L,1L,1L,0x5EL,1L,0L,0xEAL},{0x11L,0xA0L,0x08L,0x5EL,0xA0L,0L,0xEAL},{0L,1L,0x08L,0x08L,1L,0L,0L},{0x11L,1L,1L,0x5EL,1L,0L,0xEAL},{0x11L,0xA0L,0x08L,0x5EL,0xA0L,0L,0xEAL}}};
            int16_t l_528 = (-7L);
            uint32_t **l_549 = &l_439;
            uint8_t l_598 = 0UL;
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_466[i] = &l_459[4];
            (*l_468) ^= (safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((*l_44) < (l_447[4][0] = ((safe_mul_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u(0xB2D1L, ((*l_53) = p_29))) < (l_438 == (void*)0)), (l_467 = (safe_div_func_uint16_t_u_u(l_442, (safe_lshift_func_uint8_t_u_u((--l_463[0]), 4))))))) >= l_450[0][0][3]))), 0x3FL)), g_388.f0));
            l_470[0] = l_469;
            if (l_463[0])
            { 
                int8_t l_483[3][6] = {{(-1L),0L,(-3L),8L,0L,8L},{(-1L),1L,(-1L),8L,1L,(-3L)},{(-1L),0x56L,8L,8L,0x56L,(-1L)}};
                int64_t *l_498 = &g_221.f0;
                int i, j;
                for (g_384 = 0; g_384 < 1; g_384 += 1)
                {
                    l_460[g_384] = 0L;
                }
                for (g_296 = 0; (g_296 >= 0); g_296 -= 1)
                { 
                    int i;
                    return l_463[(g_261 + 1)];
                }
                if (((safe_sub_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((**l_438) |= (p_29 || (((safe_sub_func_int16_t_s_s((p_29 || (safe_rshift_func_int16_t_s_u(((p_29 >= (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((l_483[0][4] <= (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u((-1L), ((((*l_498) = ((safe_rshift_func_uint16_t_u_s(p_29, ((safe_mod_func_uint32_t_u_u((((safe_div_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(p_29, (*g_59))), g_118.f4.f0)), p_29)) ^ 4294967290UL) | l_442), 9L)) ^ l_447[0][2]))) <= p_29)) > p_29) && g_388.f3))), (*l_468)))), p_29)), 5))) & 0x15L), p_29))), (*l_44))) , (void*)0) != &l_470[2]))), (*g_130))), l_483[0][1])) && g_24))
                { 
                    const uint64_t *l_500 = &g_105;
                    const uint64_t **l_499 = &l_500;
                    l_501 = l_499;
                    (*l_468) = (safe_rshift_func_int16_t_s_s(p_29, (safe_lshift_func_int8_t_s_u((p_29 && 0x1519L), l_459[4]))));
                }
                else
                { 
                    int32_t **l_507 = &l_468;
                    (*l_507) = (*g_383);
                }
            }
            else
            { 
                const int32_t *l_508 = &l_453;
                const int32_t **l_509[7] = {&l_508,&l_508,&l_508,&l_508,&l_508,&l_508,&l_508};
                int i;
                l_510 = l_508;
                p_28 = (*g_370);
            }
            l_458 = ((*g_130) = (((*l_512) = &g_296) != (g_513[0] = &g_296)));
        }
    }
    (*g_630) = func_64((*g_59), ((~(((*l_44) | ((((l_411 = ((*l_53)--)) , (safe_lshift_func_uint8_t_u_s((*l_44), 7))) , ((l_618 , ((*l_399) |= ((((safe_mod_func_uint8_t_u_u(((*l_44) , (safe_rshift_func_uint16_t_u_s(l_623, (l_449 |= (safe_mod_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_uint8_t_u(p_29)), 14)) , p_29), (*l_44))))))), p_29)) , 0xE49B384E42EF156ALL) < (*l_44)) < 1UL))) , &g_576)) != (void*)0)) < 0x9E94L)) && l_629));
    (*g_630) = (*g_370);
    g_632[0] = l_631;
    return p_29;
}



static int8_t  func_36(const int32_t * p_37, int32_t  p_38, int16_t  p_39, const int32_t * p_40, int8_t * const  p_41)
{ 
    uint32_t l_389 = 18446744073709551615UL;
    int64_t l_392 = 0x96F00E81F2EF91C3LL;
    int32_t *l_395 = &g_3;
    int32_t **l_396 = (void*)0;
    int32_t **l_397[6][4][2] = {{{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395}},{{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395}},{{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395}},{{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395}},{{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395}},{{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395},{&l_395,&l_395}}};
    int i, j, k;
    (*l_395) = (l_389 , (safe_sub_func_int32_t_s_s(l_392, (safe_lshift_func_int8_t_s_u((*g_156), (((*g_383) = l_395) != &g_260))))));
    return (*g_156);
}



static const struct S1  func_45(int32_t  p_46, uint8_t  p_47)
{ 
    uint8_t l_385 = 2UL;
    int32_t l_386 = 0x4C250CD5L;
    int32_t **l_387 = &g_130;
    l_386 |= l_385;
    (*l_387) = (*g_383);
    for (g_298.f2 = 0; g_298.f2 < 7; g_298.f2 += 1)
    {
        for (g_296 = 0; g_296 < 3; g_296 += 1)
        {
            g_129[g_298.f2][g_296] = &g_130;
        }
    }
    return g_388;
}



static int32_t  func_48(int16_t  p_49, int8_t * p_50)
{ 
    int32_t *l_63 = &g_3;
    int32_t l_377 = 0x8D340DCEL;
    uint64_t ** const l_382 = (void*)0;
    (*l_63) ^= 0xFAADAD2DL;
    (*g_370) = ((0xB57CF3D0097E410FLL && p_49) , func_64((*g_59), p_49));
    l_377 = ((*l_63) = ((((safe_div_func_uint32_t_u_u(0UL, 1UL)) < (p_49 < (safe_lshift_func_int8_t_s_u((((safe_mul_func_uint16_t_u_u(((0xF51BD3FEL >= (((*l_63) , (((*g_155) == (void*)0) , (*l_63))) ^ 0L)) | (*l_63)), (*g_59))) >= p_49) , (*p_50)), (*l_63))))) & 0x996F7B98L) < 0UL));
    (*g_383) = (g_378 , func_64(((((*p_50) ^ (safe_rshift_func_uint8_t_u_s(((((*l_63) ^= p_49) < g_118.f4.f1) && p_49), 0))) <= ((!((&g_122[2][0][2] == l_382) <= p_49)) & 0xF9AEL)) ^ p_49), p_49));
    return g_378.f1;
}



static int32_t * func_64(uint16_t  p_65, const uint16_t  p_66)
{ 
    int32_t l_67[4][3][3] = {{{0xFC308456L,0xCDDCDEDCL,0xFC308456L},{0xFC308456L,(-8L),0xCDDCDEDCL},{(-8L),0xFC308456L,0xFC308456L}},{{0xCDDCDEDCL,0xFC308456L,0x032B8146L},{0xF3004064L,(-8L),0x9BFBD42FL},{0xCDDCDEDCL,0xCDDCDEDCL,0x9BFBD42FL}},{{(-8L),0xF3004064L,0x032B8146L},{0xFC308456L,0xCDDCDEDCL,0xFC308456L},{0xFC308456L,(-8L),0xCDDCDEDCL}},{{(-8L),0xFC308456L,0xFC308456L},{0xCDDCDEDCL,0xFC308456L,0x032B8146L},{0xF3004064L,(-8L),0x9BFBD42FL}}};
    int8_t *l_71 = &g_24;
    int8_t ***l_157 = &g_155;
    int32_t *l_158 = &g_3;
    int32_t **l_160 = &l_158;
    struct S0 l_179 = {0xCDD1L,0xA1DD2CE5L};
    const uint16_t l_196 = 1UL;
    int32_t l_206[3];
    int8_t l_214[4];
    uint8_t l_241[3];
    int32_t l_276[6][6] = {{0xA43C1C3EL,0x7228BB2AL,1L,0x7228BB2AL,0xA43C1C3EL,7L},{0x1141D881L,0x7228BB2AL,0x8CFAC56CL,0x1141D881L,1L,(-1L)},{0x1141D881L,1L,(-1L),0x7228BB2AL,0x7228BB2AL,(-1L)},{0xA43C1C3EL,0xA43C1C3EL,0x8CFAC56CL,0xEF7A4E7BL,0x7228BB2AL,7L},{0x7228BB2AL,1L,1L,0xEF7A4E7BL,1L,0x8CFAC56CL},{0xA43C1C3EL,0x7228BB2AL,1L,0x7228BB2AL,0xA43C1C3EL,7L}};
    int32_t l_280[1][3];
    uint16_t l_281 = 0xCDC3L;
    uint64_t * const *l_309 = &g_122[3][0][0];
    uint64_t ****l_364 = (void*)0;
    int32_t *l_368[2][1][3] = {{{&g_3,&g_3,&g_3}},{{&g_3,&g_3,&g_3}}};
    int32_t *l_369 = (void*)0;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_206[i] = 0L;
    for (i = 0; i < 4; i++)
        l_214[i] = 0x4EL;
    for (i = 0; i < 3; i++)
        l_241[i] = 0x1FL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_280[i][j] = (-3L);
    }
    (*l_157) = (l_67[1][2][0] , func_68(&g_3, l_71));
lbl_193:
    (*l_160) = l_158;
    for (g_99 = 0; (g_99 < 60); g_99 = safe_add_func_int16_t_s_s(g_99, 8))
    { 
        uint64_t *l_167 = &g_105;
        int8_t *l_168 = &g_24;
        uint32_t *l_173 = &g_140;
        int32_t l_176[3][1][3] = {{{0xB99B8081L,0xB99B8081L,0xB99B8081L}},{{0x62EA743EL,0x62EA743EL,0x62EA743EL}},{{0xB99B8081L,0xB99B8081L,0xB99B8081L}}};
        int32_t l_177 = 0L;
        int32_t l_178[5];
        int8_t **l_182 = &g_156;
        int64_t l_216 = 0L;
        int32_t *l_263 = &l_206[0];
        int32_t *l_304 = &l_177;
        int32_t *l_305[1][3][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_206[1],&l_206[1],&l_206[1],&l_206[1],&l_206[1]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
        uint32_t l_306 = 4294967295UL;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_178[i] = 1L;
        l_178[4] ^= (((safe_sub_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u((((g_118 , &g_4) != l_167) && ((((*l_158) , (**l_157)) == l_168) & ((safe_rshift_func_uint16_t_u_u((((((l_176[0][0][2] = ((safe_sub_func_uint32_t_u_u((((*l_173)++) == l_176[0][0][2]), p_66)) ^ 0x18D9D7C2203A28B5LL)) , (*g_59)) >= 0x0577L) , 4294967295UL) < 0UL), 5)) > 3UL))), l_177)), p_65)) == p_65) , (-9L));
        if (((l_179 , l_176[1][0][2]) || ((0x96L == (safe_rshift_func_int8_t_s_u(((void*)0 != &l_178[4]), 1))) | (&l_168 == ((*l_157) = l_182)))))
        { 
            uint8_t l_192[4][5] = {{0UL,0UL,0xA4L,0UL,0UL},{0xF7L,1UL,0xF7L,0xF7L,1UL},{0UL,0x09L,0x09L,0UL,0x09L},{1UL,1UL,0xBDL,1UL,1UL}};
            int i, j;
            l_176[1][0][0] ^= (((safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s(((p_65 && (*l_158)) , (((((safe_mul_func_int8_t_s_s(p_66, p_66)) != (((0xE8D1L > ((((*l_173) = 0xA3A1295EL) && (!0xBEE15430L)) >= 5UL)) , p_66) <= 0L)) | g_118.f2) != 5L) | 0xD9211E98L)), l_192[3][2])) <= l_192[3][2]) >= p_66), p_66)) >= (**l_160)) , p_65);
            if (p_66)
                break;
            if (p_66)
                continue;
            if (g_105)
                goto lbl_193;
        }
        else
        { 
            uint16_t l_197 = 0x9C38L;
            int32_t *l_201 = &g_108;
            int32_t l_209 = 0x2E5B4F79L;
            int32_t l_212[4][7] = {{0L,0L,0L,0L,0L,0L,0L},{(-5L),(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)},{0L,0L,0L,0L,0L,0L,0L},{(-5L),(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)}};
            uint8_t l_217 = 0xF4L;
            int32_t l_234 = (-1L);
            int i, j;
            if ((0xC3D5CCC3D472E086LL & 0xB8501E2E48255A95LL))
            { 
                int8_t l_198 = 1L;
                int32_t *l_199 = (void*)0;
                (*l_158) &= (safe_rshift_func_uint16_t_u_s((p_65 || l_196), p_65));
                l_198 ^= l_197;
                l_177 = p_66;
                return l_199;
            }
            else
            { 
                int32_t l_200 = 1L;
                int32_t l_207 = 0xD4E822E7L;
                int64_t l_208[6][7][6] = {{{0x6F70F242EEF4D9A0LL,0x9B804189EED151B0LL,0x3BAA9240DAAB13C8LL,(-2L),(-4L),0L},{(-3L),0x1803394B1C0CD3E0LL,0xE6007DA6FAB46776LL,0x1831C3E0AC10FD6DLL,0x3BAA9240DAAB13C8LL,0x344C0717A8018BE0LL},{0x3B6C18EB078A46E2LL,0x8FF1440BDA7ED1F3LL,0x46C906DC5B995B83LL,0xFC6000169846BA3BLL,0L,(-9L)},{0x1D60E20428DFF64ALL,0x3015E876E851F445LL,0x6B1AF0680C1E3CE9LL,0x9B804189EED151B0LL,0xC7FE27165453F0FELL,0x1831C3E0AC10FD6DLL},{0xA5165AAC15ABFE8DLL,0x1803394B1C0CD3E0LL,0x6F70F242EEF4D9A0LL,0L,0x6F70F242EEF4D9A0LL,0x1803394B1C0CD3E0LL},{0x46C906DC5B995B83LL,0x3B6C18EB078A46E2LL,(-10L),0L,0xA5165AAC15ABFE8DLL,(-1L)},{(-2L),0x7A26E7149C653176LL,0xC7FE27165453F0FELL,0xA5165AAC15ABFE8DLL,(-9L),2L}},{{0x3BAA9240DAAB13C8LL,0x7A26E7149C653176LL,0x1803394B1C0CD3E0LL,(-4L),0xA5165AAC15ABFE8DLL,0x1D60E20428DFF64ALL},{2L,0x3B6C18EB078A46E2LL,(-1L),0x3BAA9240DAAB13C8LL,0x6F70F242EEF4D9A0LL,(-10L)},{0x6B1AF0680C1E3CE9LL,0x1803394B1C0CD3E0LL,0L,0xC7FE27165453F0FELL,0xC7FE27165453F0FELL,0L},{0x3015E876E851F445LL,0x3015E876E851F445LL,(-4L),0x3B6C18EB078A46E2LL,0L,0x8FF1440BDA7ED1F3LL},{0L,0x8FF1440BDA7ED1F3LL,0L,0x1831C3E0AC10FD6DLL,0x3BAA9240DAAB13C8LL,(-4L)},{(-4L),0L,0L,0x6F70F242EEF4D9A0LL,0x3015E876E851F445LL,0x8FF1440BDA7ED1F3LL},{0xE6007DA6FAB46776LL,0x6F70F242EEF4D9A0LL,(-4L),0L,0xA2E6310CBDEBE93CLL,0L}},{{0L,0xA2E6310CBDEBE93CLL,0L,(-10L),(-3L),(-10L)},{(-1L),0xE6007DA6FAB46776LL,(-1L),(-1L),0x344C0717A8018BE0LL,0x1D60E20428DFF64ALL},{0x344C0717A8018BE0LL,(-10L),0x1803394B1C0CD3E0LL,(-2L),0x46C906DC5B995B83LL,2L},{0xA2E6310CBDEBE93CLL,0L,0xC7FE27165453F0FELL,(-2L),0x1D60E20428DFF64ALL,(-1L)},{0x344C0717A8018BE0LL,0xA5165AAC15ABFE8DLL,(-10L),(-1L),0x6B1AF0680C1E3CE9LL,0x1803394B1C0CD3E0LL},{(-1L),0x3BAA9240DAAB13C8LL,0x6F70F242EEF4D9A0LL,(-10L),0x1831C3E0AC10FD6DLL,0x1831C3E0AC10FD6DLL},{0L,0x6B1AF0680C1E3CE9LL,0x6B1AF0680C1E3CE9LL,0L,0L,(-9L)}},{{0xE6007DA6FAB46776LL,(-1L),0x46C906DC5B995B83LL,0x6F70F242EEF4D9A0LL,0xFC6000169846BA3BLL,0x344C0717A8018BE0LL},{(-4L),0L,0L,0x1831C3E0AC10FD6DLL,0xFC6000169846BA3BLL,0xC7FE27165453F0FELL},{0L,(-1L),0xA2E6310CBDEBE93CLL,0x3B6C18EB078A46E2LL,0L,0xA5165AAC15ABFE8DLL},{0x3015E876E851F445LL,0x6B1AF0680C1E3CE9LL,0x9B804189EED151B0LL,0xC7FE27165453F0FELL,0x1831C3E0AC10FD6DLL,0x3B6C18EB078A46E2LL},{0x6B1AF0680C1E3CE9LL,0x3BAA9240DAAB13C8LL,2L,0x3BAA9240DAAB13C8LL,0x6B1AF0680C1E3CE9LL,(-1L)},{2L,0xA5165AAC15ABFE8DLL,0xE6007DA6FAB46776LL,(-4L),0x1D60E20428DFF64ALL,0x6B1AF0680C1E3CE9LL},{0x3BAA9240DAAB13C8LL,0L,(-3L),0xA5165AAC15ABFE8DLL,0x46C906DC5B995B83LL,0x6B1AF0680C1E3CE9LL}},{{(-2L),(-10L),0xE6007DA6FAB46776LL,0L,0x344C0717A8018BE0LL,(-1L)},{0x46C906DC5B995B83LL,0xE6007DA6FAB46776LL,2L,0L,(-3L),0x3B6C18EB078A46E2LL},{0xA5165AAC15ABFE8DLL,0xA2E6310CBDEBE93CLL,0x9B804189EED151B0LL,0x9B804189EED151B0LL,0xA2E6310CBDEBE93CLL,0xA5165AAC15ABFE8DLL},{0x1D60E20428DFF64ALL,0x6F70F242EEF4D9A0LL,0xA2E6310CBDEBE93CLL,0xFC6000169846BA3BLL,0x3015E876E851F445LL,0xC7FE27165453F0FELL},{0x3B6C18EB078A46E2LL,0L,0L,0x46C906DC5B995B83LL,0x3BAA9240DAAB13C8LL,0x344C0717A8018BE0LL},{0x3B6C18EB078A46E2LL,0x8FF1440BDA7ED1F3LL,0x46C906DC5B995B83LL,0xA5165AAC15ABFE8DLL,0xC7FE27165453F0FELL,0x7A26E7149C653176LL},{(-10L),(-6L),0x8FF1440BDA7ED1F3LL,0x6F70F242EEF4D9A0LL,(-3L),0x46C906DC5B995B83LL}},{{0x3BAA9240DAAB13C8LL,0L,0x1D60E20428DFF64ALL,0xC7FE27165453F0FELL,0x1D60E20428DFF64ALL,0L},{(-9L),0x344C0717A8018BE0LL,0x1831C3E0AC10FD6DLL,0L,0x3BAA9240DAAB13C8LL,0L},{0xFC6000169846BA3BLL,(-1L),(-3L),0x3BAA9240DAAB13C8LL,0x7A26E7149C653176LL,0x1803394B1C0CD3E0LL},{0xA2E6310CBDEBE93CLL,(-1L),0L,0x3015E876E851F445LL,0x3BAA9240DAAB13C8LL,(-10L)},{0x1803394B1C0CD3E0LL,0x344C0717A8018BE0LL,(-2L),0xA2E6310CBDEBE93CLL,0x1D60E20428DFF64ALL,0x1831C3E0AC10FD6DLL},{0x8FF1440BDA7ED1F3LL,0L,0xC7FE27165453F0FELL,(-3L),(-3L),0xC7FE27165453F0FELL},{(-6L),(-6L),0x3015E876E851F445LL,0x344C0717A8018BE0LL,0xC7FE27165453F0FELL,2L}}};
                int32_t l_211 = 0x18543001L;
                int32_t l_213 = 0x7721BB3FL;
                int32_t l_215[2][6][2] = {{{(-1L),(-1L)},{1L,(-1L)},{(-1L),1L},{(-1L),(-1L)},{1L,(-1L)},{(-1L),1L}},{{(-1L),(-1L)},{1L,(-1L)},{(-1L),1L},{(-1L),(-1L)},{1L,(-1L)},{(-1L),1L}}};
                int32_t *l_262[6];
                int32_t *l_264 = &g_260;
                int i, j, k;
                for (i = 0; i < 6; i++)
                    l_262[i] = &l_212[0][0];
                if (l_200)
                { 
                    return l_201;
                }
                else
                { 
                    int16_t l_202 = 0x6117L;
                    int32_t *l_203 = &g_3;
                    int32_t *l_204 = &g_3;
                    int32_t *l_205[6][4][2] = {{{&l_176[0][0][2],&l_177},{(void*)0,&g_3},{&l_177,&g_3},{(void*)0,&l_177}},{{&l_176[0][0][2],&l_176[0][0][2]},{&l_176[0][0][2],&l_177},{(void*)0,&g_3},{&l_177,&g_3}},{{(void*)0,&l_177},{&l_176[0][0][2],&l_176[0][0][2]},{&l_176[0][0][2],&l_177},{(void*)0,&g_3}},{{&l_177,&g_3},{(void*)0,&l_177},{&l_176[0][0][2],&l_176[0][0][2]},{&l_176[0][0][2],&l_177}},{{(void*)0,&g_3},{&l_177,&g_3},{(void*)0,&l_177},{&l_176[0][0][2],&l_176[0][0][2]}},{{&l_176[0][0][2],&l_177},{(void*)0,&g_3},{&l_177,&g_3},{(void*)0,&l_177}}};
                    int32_t l_210 = (-1L);
                    int16_t *l_230[7] = {&l_202,&l_202,&l_202,&l_202,&l_202,&l_202,&l_202};
                    int i, j, k;
                    l_217--;
                    (*l_203) = (((g_24 || ((~0xA5L) , (g_221 , (0x4097DE9974B316CFLL > (safe_div_func_int16_t_s_s((g_231 = (safe_rshift_func_uint16_t_u_u((((p_65 >= (safe_lshift_func_int16_t_s_u((safe_sub_func_uint16_t_u_u(((g_221.f0 | p_65) , 0x3590L), 0xC960L)), p_66))) > g_118.f4.f0) && l_216), 12))), 1L)))))) , (-3L)) == (*l_158));
                    (*l_158) |= p_65;
                }
                for (l_211 = 2; (l_211 >= 0); l_211 -= 1)
                { 
                    int16_t l_235 = (-4L);
                    int32_t l_236 = (-1L);
                    int32_t *l_237 = &l_215[0][5][0];
                    int32_t *l_238 = &l_236;
                    int32_t *l_239[3];
                    int32_t l_240 = (-1L);
                    int i;
                    for (i = 0; i < 3; i++)
                        l_239[i] = &l_177;
                    (*l_158) = (safe_mul_func_uint16_t_u_u(0UL, 0UL));
                    if (l_234)
                        continue;
                    --l_241[2];
                    g_261 &= (safe_add_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((g_260 = (((*l_201) = (safe_mul_func_uint8_t_u_u(l_211, ((safe_div_func_uint8_t_u_u((l_158 == &g_140), g_105)) <= (safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((*g_59), ((safe_lshift_func_uint16_t_u_u((l_179 , ((safe_lshift_func_int16_t_s_s(g_221.f3, p_66)) || p_66)), 3)) >= 0x07F0C868L))) > (*l_201)), 12)))))) <= p_66)), (**g_155))), p_66));
                }
                return l_264;
            }
        }
        (*l_263) |= ((((*l_182) != ((safe_mul_func_int16_t_s_s((g_118.f3 , ((**l_160) = ((p_65 < ((!0x48L) >= (*l_158))) | (*g_59)))), (((*l_168) = (safe_mul_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((p_66 || g_140), g_221.f1)), p_65))) < 7UL))) , (void*)0)) <= 250UL) , p_65);
        for (g_118.f1 = 2; (g_118.f1 > 18); ++g_118.f1)
        { 
            int32_t *l_274 = (void*)0;
            int32_t *l_275 = &l_206[1];
            int32_t *l_277 = (void*)0;
            int32_t *l_278 = &l_176[0][0][2];
            int32_t *l_279[4];
            int16_t *l_295 = &g_296;
            uint64_t *** const l_300 = &g_121;
            int i;
            for (i = 0; i < 4; i++)
                l_279[i] = &g_108;
            ++l_281;
            for (g_261 = 0; (g_261 > 23); g_261++)
            { 
                uint16_t l_288[4] = {0x70ADL,0x70ADL,0x70ADL,0x70ADL};
                int i;
            }
            (*l_158) ^= p_66;
        }
        l_306--;
    }
    if (((void*)0 == l_309))
    { 
        (**l_160) = 0x51998826L;
        (*l_160) = (*l_160);
        (*l_158) = 0xA1A09943L;
    }
    else
    { 
        uint16_t l_330 = 6UL;
        uint8_t *l_331 = &l_241[2];
        int16_t *l_336[4] = {&g_296,&g_296,&g_296,&g_296};
        int32_t l_337 = (-1L);
        uint16_t *l_338 = &g_231;
        int32_t **l_363 = &g_130;
        uint32_t *l_366 = &g_261;
        uint32_t **l_365 = &l_366;
        uint32_t l_367 = 0x3A73619EL;
        int i;
        (**l_160) = (((g_221.f0 , (((safe_sub_func_int8_t_s_s(((*l_71) &= (safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((((safe_mod_func_int8_t_s_s(((((safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(((!1L) != ((safe_lshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(0L, ((*l_338) = (p_65 | ((~((safe_add_func_uint8_t_u_u((l_330 > 1L), (++(*l_331)))) , (l_337 &= (((safe_mod_func_uint16_t_u_u(((**l_160) & (*g_59)), p_65)) <= p_66) | 0xB66BL)))) || (**l_160)))))), p_65)) >= 0x8EL)), 255UL)), g_118.f4.f1)) >= p_65) ^ l_330) > l_330), (*g_156))) || (-1L)) == p_65), p_65)), p_66))), (-4L))) || 0x6BEEL) > (**l_160))) | p_66) <= 0x4BL);
        (*l_160) = (((safe_lshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((*l_338) |= (((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s((safe_sub_func_uint8_t_u_u(((((safe_mod_func_uint64_t_u_u((0x59L ^ (safe_lshift_func_int8_t_s_s((1UL > (safe_add_func_int64_t_s_s(p_66, (*l_158)))), ((((g_357 == ((safe_rshift_func_int8_t_s_s(((*l_71) = (~(safe_mod_func_int32_t_s_s(((l_363 = &l_158) == &g_130), l_337)))), 2)) , l_364)) , (*l_158)) || (**l_363)) ^ 1L)))), 0x838D5244CB18CC3CLL)) == g_298.f0) >= (-4L)) , g_4), g_118.f2)), 0xB492BCE12FA61D41LL)), l_337)) , l_365) != (void*)0)), l_367)), 0xEBF4864FL)), l_367)) & p_66) , (void*)0);
        return l_368[0][0][1];
    }
    return l_369;
}



static int8_t ** func_68(int32_t * p_69, int8_t * p_70)
{ 
    int64_t l_87 = 5L;
    uint64_t *l_113 = &g_105;
    const uint32_t l_127 = 0x22311944L;
    int8_t *l_154 = &g_24;
    int8_t **l_153 = &l_154;
    for (g_54 = 2; (g_54 < 47); ++g_54)
    { 
        uint16_t l_100 = 0xF073L;
        int32_t l_103[4] = {0x1EF177DAL,0x1EF177DAL,0x1EF177DAL,0x1EF177DAL};
        int8_t *l_119[2][7][5] = {{{&g_22,&g_22,&g_22,&g_22,&g_22},{&g_22,&g_22,(void*)0,&g_22,&g_22},{&g_22,&g_22,&g_22,&g_22,&g_22},{&g_22,&g_22,&g_22,&g_22,&g_22},{&g_22,&g_22,&g_22,&g_22,&g_22},{&g_22,&g_22,&g_22,&g_22,&g_22},{&g_22,&g_22,&g_22,&g_22,&g_22}},{{&g_22,&g_22,(void*)0,&g_22,&g_22},{&g_22,&g_22,&g_22,&g_22,&g_22},{&g_22,&g_22,&g_22,&g_22,(void*)0},{&g_22,&g_22,&g_22,&g_22,&g_22},{(void*)0,&g_22,(void*)0,(void*)0,&g_22},{&g_22,&g_22,&g_22,&g_22,&g_22},{&g_22,&g_22,&g_22,&g_22,&g_22}}};
        uint64_t **l_120[3][5][3] = {{{&l_113,&l_113,&l_113},{&l_113,&l_113,(void*)0},{&l_113,&l_113,&l_113},{&l_113,&l_113,&l_113},{&l_113,&l_113,(void*)0}},{{&l_113,&l_113,&l_113},{&l_113,&l_113,&l_113},{&l_113,&l_113,(void*)0},{&l_113,&l_113,&l_113},{&l_113,&l_113,&l_113}},{{&l_113,&l_113,(void*)0},{&l_113,&l_113,&l_113},{&l_113,&l_113,&l_113},{&l_113,&l_113,(void*)0},{&l_113,&l_113,&l_113}}};
        uint32_t l_136[6] = {0UL,4294967295UL,0UL,0UL,4294967295UL,0UL};
        int16_t l_141 = 0xA422L;
        int i, j, k;
        for (g_3 = 0; (g_3 != 24); g_3 = safe_add_func_int64_t_s_s(g_3, 4))
        { 
            uint32_t l_80 = 9UL;
            uint8_t *l_98 = &g_99;
            uint16_t *l_101 = &l_100;
            uint64_t *l_104 = &g_105;
            int32_t *l_106 = &l_103[2];
            int32_t *l_107 = &g_108;
            (*l_107) = ((*l_106) = ((safe_add_func_uint64_t_u_u(((*l_104) |= ((((safe_add_func_int8_t_s_s((4294967295UL > 0UL), l_80)) < (0x73L ^ ((((safe_sub_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((l_87 , (safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(((*l_101) = (safe_lshift_func_uint8_t_u_s(((*l_98) = (l_87 > (safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((0xCEL != l_80) <= g_60[6][0]), 0x73L)), 0xAC12L)))), l_100))), g_3)), g_102[0]))), 0L)), (*p_70))) >= l_103[2]) == 4UL) < 0x99L))) != (*p_70)) < l_87)), l_87)) & g_102[0]));
        }
        if (((safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(0x9AL, (g_22 = (((l_113 == &g_105) == (safe_lshift_func_int16_t_s_u(((l_103[2] >= (p_69 != (g_118 , (((g_24 |= 0L) ^ l_103[2]) , &g_3)))) , g_108), 12))) , g_22)))) == l_103[3]), l_87)) < l_87))
        { 
            g_121 = l_120[2][2][1];
        }
        else
        { 
            uint32_t *l_139 = &g_140;
            struct S0 l_152 = {1L,0x37E41B8BL};
            for (l_100 = 21; (l_100 < 54); l_100 = safe_add_func_uint16_t_u_u(l_100, 6))
            { 
                for (g_3 = 0; (g_3 > (-30)); g_3--)
                { 
                    l_103[2] = (l_127 ^ (safe_unary_minus_func_int16_t_s(((g_118.f4 , &g_11) != &g_99))));
                    if (g_108)
                        continue;
                    if ((*p_69))
                        break;
                }
                p_69 = p_69;
            }
            (*p_69) = ((g_118.f4 , (l_127 < ((*p_70) > (safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((((*l_139) &= ((18446744073709551615UL ^ ((g_99 >= l_136[3]) != (safe_mul_func_uint8_t_u_u(l_87, l_136[3])))) ^ l_127)) < g_118.f0), (*g_59))), l_127))))) == l_100);
            (*p_69) = (((l_141 && (safe_sub_func_int8_t_s_s(((*p_70) = (safe_sub_func_uint64_t_u_u(l_127, (safe_sub_func_uint8_t_u_u((((+(safe_mod_func_int16_t_s_s((g_22 , ((~((l_141 <= (*p_70)) , ((l_141 , (((l_152 , (-6L)) , l_87) || l_152.f0)) | 9L))) & l_152.f0)), l_152.f1))) <= 0xB7B1B4A5L) > l_127), l_87))))), l_152.f1))) < l_103[0]) , (-2L));
        }
        if (l_87)
            break;
        return g_155;
    }
    return &g_156;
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
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_60[i][j], "g_60[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_99, "g_99", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_102[i], "g_102[i]", print_hash_value);

    }
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_118.f0, "g_118.f0", print_hash_value);
    transparent_crc(g_118.f1, "g_118.f1", print_hash_value);
    transparent_crc(g_118.f2, "g_118.f2", print_hash_value);
    transparent_crc(g_118.f3, "g_118.f3", print_hash_value);
    transparent_crc(g_118.f4.f0, "g_118.f4.f0", print_hash_value);
    transparent_crc(g_118.f4.f1, "g_118.f4.f1", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_221.f0, "g_221.f0", print_hash_value);
    transparent_crc(g_221.f1, "g_221.f1", print_hash_value);
    transparent_crc(g_221.f2, "g_221.f2", print_hash_value);
    transparent_crc(g_221.f3, "g_221.f3", print_hash_value);
    transparent_crc(g_221.f4.f0, "g_221.f4.f0", print_hash_value);
    transparent_crc(g_221.f4.f1, "g_221.f4.f1", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_296, "g_296", print_hash_value);
    transparent_crc(g_298.f0, "g_298.f0", print_hash_value);
    transparent_crc(g_298.f1, "g_298.f1", print_hash_value);
    transparent_crc(g_298.f2, "g_298.f2", print_hash_value);
    transparent_crc(g_298.f3, "g_298.f3", print_hash_value);
    transparent_crc(g_298.f4.f0, "g_298.f4.f0", print_hash_value);
    transparent_crc(g_298.f4.f1, "g_298.f4.f1", print_hash_value);
    transparent_crc(g_378.f0, "g_378.f0", print_hash_value);
    transparent_crc(g_378.f1, "g_378.f1", print_hash_value);
    transparent_crc(g_378.f2, "g_378.f2", print_hash_value);
    transparent_crc(g_378.f3, "g_378.f3", print_hash_value);
    transparent_crc(g_378.f4.f0, "g_378.f4.f0", print_hash_value);
    transparent_crc(g_378.f4.f1, "g_378.f4.f1", print_hash_value);
    transparent_crc(g_384, "g_384", print_hash_value);
    transparent_crc(g_388.f0, "g_388.f0", print_hash_value);
    transparent_crc(g_388.f1, "g_388.f1", print_hash_value);
    transparent_crc(g_388.f2, "g_388.f2", print_hash_value);
    transparent_crc(g_388.f3, "g_388.f3", print_hash_value);
    transparent_crc(g_388.f4.f0, "g_388.f4.f0", print_hash_value);
    transparent_crc(g_388.f4.f1, "g_388.f4.f1", print_hash_value);
    transparent_crc(g_550.f0, "g_550.f0", print_hash_value);
    transparent_crc(g_550.f1, "g_550.f1", print_hash_value);
    transparent_crc(g_550.f2, "g_550.f2", print_hash_value);
    transparent_crc(g_550.f3, "g_550.f3", print_hash_value);
    transparent_crc(g_550.f4.f0, "g_550.f4.f0", print_hash_value);
    transparent_crc(g_550.f4.f1, "g_550.f4.f1", print_hash_value);
    transparent_crc(g_553, "g_553", print_hash_value);
    transparent_crc(g_559.f0, "g_559.f0", print_hash_value);
    transparent_crc(g_559.f1, "g_559.f1", print_hash_value);
    transparent_crc(g_563.f0, "g_563.f0", print_hash_value);
    transparent_crc(g_563.f1, "g_563.f1", print_hash_value);
    transparent_crc(g_576, "g_576", print_hash_value);
    transparent_crc(g_633.f0, "g_633.f0", print_hash_value);
    transparent_crc(g_633.f1, "g_633.f1", print_hash_value);
    transparent_crc(g_633.f2, "g_633.f2", print_hash_value);
    transparent_crc(g_633.f3, "g_633.f3", print_hash_value);
    transparent_crc(g_633.f4.f0, "g_633.f4.f0", print_hash_value);
    transparent_crc(g_633.f4.f1, "g_633.f4.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_643[i], "g_643[i]", print_hash_value);

    }
    transparent_crc(g_770, "g_770", print_hash_value);
    transparent_crc(g_867.f0, "g_867.f0", print_hash_value);
    transparent_crc(g_867.f1, "g_867.f1", print_hash_value);
    transparent_crc(g_867.f2, "g_867.f2", print_hash_value);
    transparent_crc(g_867.f3, "g_867.f3", print_hash_value);
    transparent_crc(g_867.f4.f0, "g_867.f4.f0", print_hash_value);
    transparent_crc(g_867.f4.f1, "g_867.f4.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_996[i].f0, "g_996[i].f0", print_hash_value);
        transparent_crc(g_996[i].f1, "g_996[i].f1", print_hash_value);

    }
    transparent_crc(g_998.f0, "g_998.f0", print_hash_value);
    transparent_crc(g_998.f1, "g_998.f1", print_hash_value);
    transparent_crc(g_998.f2, "g_998.f2", print_hash_value);
    transparent_crc(g_998.f3, "g_998.f3", print_hash_value);
    transparent_crc(g_998.f4.f0, "g_998.f4.f0", print_hash_value);
    transparent_crc(g_998.f4.f1, "g_998.f4.f1", print_hash_value);
    transparent_crc(g_1007, "g_1007", print_hash_value);
    transparent_crc(g_1062.f0, "g_1062.f0", print_hash_value);
    transparent_crc(g_1062.f1, "g_1062.f1", print_hash_value);
    transparent_crc(g_1062.f2, "g_1062.f2", print_hash_value);
    transparent_crc(g_1062.f3, "g_1062.f3", print_hash_value);
    transparent_crc(g_1062.f4.f0, "g_1062.f4.f0", print_hash_value);
    transparent_crc(g_1062.f4.f1, "g_1062.f4.f1", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1074[i][j][k], "g_1074[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1094, "g_1094", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1105[i], "g_1105[i]", print_hash_value);

    }
    transparent_crc(g_1264.f0, "g_1264.f0", print_hash_value);
    transparent_crc(g_1264.f1, "g_1264.f1", print_hash_value);
    transparent_crc(g_1264.f2, "g_1264.f2", print_hash_value);
    transparent_crc(g_1264.f3, "g_1264.f3", print_hash_value);
    transparent_crc(g_1264.f4.f0, "g_1264.f4.f0", print_hash_value);
    transparent_crc(g_1264.f4.f1, "g_1264.f4.f1", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1366[i][j].f0, "g_1366[i][j].f0", print_hash_value);
            transparent_crc(g_1366[i][j].f1, "g_1366[i][j].f1", print_hash_value);
            transparent_crc(g_1366[i][j].f2, "g_1366[i][j].f2", print_hash_value);
            transparent_crc(g_1366[i][j].f3, "g_1366[i][j].f3", print_hash_value);
            transparent_crc(g_1366[i][j].f4.f0, "g_1366[i][j].f4.f0", print_hash_value);
            transparent_crc(g_1366[i][j].f4.f1, "g_1366[i][j].f4.f1", print_hash_value);

        }
    }
    transparent_crc(g_1453.f0, "g_1453.f0", print_hash_value);
    transparent_crc(g_1453.f1, "g_1453.f1", print_hash_value);
    transparent_crc(g_1453.f2, "g_1453.f2", print_hash_value);
    transparent_crc(g_1453.f3, "g_1453.f3", print_hash_value);
    transparent_crc(g_1453.f4.f0, "g_1453.f4.f0", print_hash_value);
    transparent_crc(g_1453.f4.f1, "g_1453.f4.f1", print_hash_value);
    transparent_crc(g_1487, "g_1487", print_hash_value);
    transparent_crc(g_1550.f0, "g_1550.f0", print_hash_value);
    transparent_crc(g_1550.f1, "g_1550.f1", print_hash_value);
    transparent_crc(g_1550.f2, "g_1550.f2", print_hash_value);
    transparent_crc(g_1550.f3, "g_1550.f3", print_hash_value);
    transparent_crc(g_1550.f4.f0, "g_1550.f4.f0", print_hash_value);
    transparent_crc(g_1550.f4.f1, "g_1550.f4.f1", print_hash_value);
    transparent_crc(g_1592.f0, "g_1592.f0", print_hash_value);
    transparent_crc(g_1592.f1, "g_1592.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1639[i], "g_1639[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
