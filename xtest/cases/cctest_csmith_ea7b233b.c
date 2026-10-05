// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ea7b233b.c --- cctest case csmith_ea7b233b (csmith seed 3933938491)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3b118b60 */
/* @exp_ticks 0x1611 */
/* @sim_err 3.17 */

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

// Options:   -s 3933938491 -o /tmp/csmith_gen_nmw2c79r/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
};
#pragma pack(pop)

struct S1 {
   uint64_t  f0;
   int32_t  f1;
   int32_t  f2;
};

union U2 {
   struct S1  f0;
   volatile uint16_t  f1;
};


static int64_t g_2[3] = {0L,0L,0L};
static volatile int32_t g_3 = 0xE8C9F369L;
static volatile int32_t g_4 = (-6L);
static int32_t g_5 = 1L;
static volatile int8_t g_25[3][5][3] = {{{(-1L),0L,(-1L)},{0xBCL,0x8FL,0xFFL},{0x78L,(-1L),1L},{9L,0x8FL,0x8FL},{1L,0L,0x70L}},{{9L,(-7L),9L},{0x78L,1L,0x70L},{0xBCL,0xBCL,0x8FL},{(-1L),1L,1L},{0x8FL,(-7L),0xFFL}},{{(-1L),0L,(-1L)},{0xBCL,0x8FL,0xFFL},{0x78L,(-1L),1L},{9L,0x8FL,0x8FL},{1L,(-1L),1L}}};
static int32_t g_46 = 0L;
static uint32_t g_48[4] = {1UL,1UL,1UL,1UL};
static int16_t g_53 = 0xD12EL;
static int64_t g_54 = 0xDD4F9520128B80BBLL;
static uint8_t g_56 = 0x0FL;
static volatile union U2 g_82[5][5] = {{{{18446744073709551608UL,0x631A0D17L,0xE9D64477L}},{{0xC07A8B521F313C85LL,0L,4L}},{{0xC07A8B521F313C85LL,0L,4L}},{{18446744073709551608UL,0x631A0D17L,0xE9D64477L}},{{1UL,7L,0xA3B4BAC7L}}},{{{0x5621ADDA93609311LL,0x0996A0D2L,0x134511E0L}},{{0xA1FF380447D5CE9ALL,0x04B7FD3AL,-7L}},{{0xA1FF380447D5CE9ALL,0x04B7FD3AL,-7L}},{{0x5621ADDA93609311LL,0x0996A0D2L,0x134511E0L}},{{1UL,-1L,0x41AE354AL}}},{{{18446744073709551608UL,0x631A0D17L,0xE9D64477L}},{{0xC07A8B521F313C85LL,0L,4L}},{{0xC07A8B521F313C85LL,0L,4L}},{{18446744073709551608UL,0x631A0D17L,0xE9D64477L}},{{1UL,7L,0xA3B4BAC7L}}},{{{0x5621ADDA93609311LL,0x0996A0D2L,0x134511E0L}},{{0xA1FF380447D5CE9ALL,0x04B7FD3AL,-7L}},{{0xA1FF380447D5CE9ALL,0x04B7FD3AL,-7L}},{{0x5621ADDA93609311LL,0x0996A0D2L,0x134511E0L}},{{1UL,-1L,0x41AE354AL}}},{{{18446744073709551608UL,0x631A0D17L,0xE9D64477L}},{{0xC07A8B521F313C85LL,0L,4L}},{{0xC07A8B521F313C85LL,0L,4L}},{{18446744073709551608UL,0x631A0D17L,0xE9D64477L}},{{1UL,7L,0xA3B4BAC7L}}}};
static int64_t g_108 = 1L;
static int32_t g_132 = 0x95124C23L;
static int32_t g_151 = (-1L);
static int16_t g_154 = 0x53B5L;
static int16_t g_162[3] = {0x8EFFL,0x8EFFL,0x8EFFL};
static volatile uint64_t g_164 = 18446744073709551613UL;



static const uint64_t  func_1(void);
static uint32_t  func_8(uint32_t  p_9, uint32_t  p_10, uint64_t  p_11, uint32_t  p_12);
static uint64_t  func_18(uint32_t  p_19);
static struct S0  func_22(int32_t  p_23, uint16_t  p_24);




static const uint64_t  func_1(void)
{ 
    uint16_t l_89 = 0xDB46L;
    int32_t l_128[2][3][4] = {{{0xB4F6F77BL,0x7544DDCCL,(-1L),0x26ECFD82L},{(-1L),0x7544DDCCL,0x7544DDCCL,(-1L)},{0x7544DDCCL,(-1L),0xB4F6F77BL,0x9F20ACEFL}},{{0x7544DDCCL,0xB4F6F77BL,0x7544DDCCL,(-1L)},{(-1L),0x9F20ACEFL,(-1L),(-1L)},{0xB4F6F77BL,0xB4F6F77BL,0x26ECFD82L,0x9F20ACEFL}}};
    int32_t l_150[2][3] = {{6L,0xB864A248L,0xB864A248L},{6L,0xB864A248L,0xB864A248L}};
    uint32_t l_158 = 4294967295UL;
    const int32_t l_167 = 0L;
    int i, j, k;
lbl_145:
    for (g_5 = 2; (g_5 >= 0); g_5 -= 1)
    { 
        return g_3;
    }
    for (g_5 = (-1); (g_5 < (-24)); g_5 = safe_sub_func_int16_t_s_s(g_5, 3))
    { 
        int8_t l_14 = 0xA0L;
        int16_t l_129 = (-2L);
        int32_t l_142 = 0xFECE6570L;
        const int16_t l_143 = 0L;
        int32_t l_144 = 3L;
        int64_t l_160 = 1L;
        int32_t l_161[1];
        int i;
        for (i = 0; i < 1; i++)
            l_161[i] = 0x461FDE09L;
        g_82[4][3].f0.f1 = ((l_128[1][2][2] |= func_8((~l_14), (!(safe_mul_func_int16_t_s_s((func_18(g_4) , l_89), l_89))), g_53, g_46)) > l_14);
        l_144 ^= (l_128[0][0][3] & ((g_132 ^= (++g_56)) != ((safe_lshift_func_int8_t_s_u((-1L), ((((0xF2F1DAF4L || (~(safe_mul_func_int16_t_s_s((g_53 |= ((safe_mod_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u((l_142 = 1UL), g_82[4][3].f0.f2)) , g_46), g_2[0])) && l_142)), l_143)))) | g_2[2]) || g_54) == g_48[1]))) != g_54)));
        for (l_89 = 0; (l_89 <= 1); l_89 += 1)
        { 
            int8_t l_163 = 0xE3L;
            if (l_142)
                goto lbl_145;
            for (g_132 = 0; (g_132 <= 1); g_132 += 1)
            { 
                int32_t l_157 = (-7L);
                int i, j, k;
                g_154 &= (safe_add_func_int16_t_s_s(0xEA5BL, ((safe_mul_func_int8_t_s_s(l_128[l_89][l_89][l_89], (g_151 ^= (l_150[1][0] |= l_128[g_132][l_89][l_89])))) && ((safe_add_func_int64_t_s_s(0xABA7F53FFDED0FC9LL, 18446744073709551610UL)) != g_82[4][3].f0.f2))));
                l_158 = ((((l_128[g_132][l_89][l_89] < (safe_mod_func_int8_t_s_s((l_157 >= ((4294967295UL != (l_144 < g_48[2])) < g_53)), 0x03L))) != 1UL) || l_150[1][0]) | g_46);
            }
            for (g_108 = 0; (g_108 <= 2); g_108 += 1)
            { 
                int32_t l_159[3][5] = {{9L,1L,0xEE20FB55L,0xEE20FB55L,1L},{1L,0xA8A1F86FL,0xEE20FB55L,8L,8L},{0xA8A1F86FL,1L,0xA8A1F86FL,0xEE20FB55L,8L}};
                int i, j, k;
                l_128[l_89][g_108][(g_108 + 1)] = l_128[l_89][g_108][(l_89 + 1)];
                --g_164;
            }
        }
    }
    return l_167;
}



static uint32_t  func_8(uint32_t  p_9, uint32_t  p_10, uint64_t  p_11, uint32_t  p_12)
{ 
    struct S0 l_91[4] = {{1UL},{1UL},{1UL},{1UL}};
    int32_t l_111 = 0x6C24A69BL;
    int32_t l_113 = 0x8165F177L;
    int i;
    if (g_3)
    { 
        uint32_t l_90 = 18446744073709551606UL;
        struct S0 l_94 = {65526UL};
        int32_t l_95 = 1L;
        uint16_t l_105 = 0UL;
        uint32_t l_107 = 0UL;
        int32_t l_112[4][4] = {{0L,0x071E3CB3L,0L,0L},{0x071E3CB3L,0x071E3CB3L,0xF7B72675L,0x071E3CB3L},{0x071E3CB3L,0L,0L,0x071E3CB3L},{0L,0x071E3CB3L,0L,0L}};
        int16_t l_114 = 0x24B7L;
        int i, j;
        l_91[1] = func_22((l_90 = 0xB7D0C55BL), g_54);
        l_94 = func_22(g_82[4][3].f0.f2, (g_48[2] != ((((g_46 <= (safe_mod_func_uint8_t_u_u(g_48[3], p_11))) ^ 18446744073709551615UL) != g_54) ^ (-1L))));
        for (p_10 = 0; (p_10 <= 3); p_10 += 1)
        { 
            int16_t l_102 = 1L;
            int32_t l_106[1];
            int i;
            for (i = 0; i < 1; i++)
                l_106[i] = (-6L);
            l_95 = (18446744073709551606UL == (0xF627EED8CCA49BD5LL & l_91[1].f0));
            g_4 = (g_108 = (safe_add_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s((safe_add_func_int8_t_s_s(l_102, (safe_mod_func_int64_t_s_s(((l_106[0] = l_105) <= ((g_82[4][3] , g_82[4][3].f0.f1) || l_91[1].f0)), g_53)))), 14)) & l_107), p_12)));
            l_106[0] = (0xBDCC1C6A88B8388ALL != (safe_add_func_int32_t_s_s(1L, g_5)));
            for (l_95 = 3; (l_95 >= 0); l_95 -= 1)
            { 
                uint32_t l_115 = 0xC36BF403L;
                ++l_115;
                return p_12;
            }
        }
    }
    else
    { 
        for (l_111 = (-24); (l_111 == 26); ++l_111)
        { 
            if (p_12)
                break;
        }
    }
    l_111 &= ((g_5 == (safe_sub_func_int64_t_s_s((safe_sub_func_int8_t_s_s((0xE1BBL <= (l_113 = 8L)), (safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u(0xFB73L, g_2[2])), p_10)))), p_12))) | g_3);
    l_113 = p_10;
    return p_12;
}



static uint64_t  func_18(uint32_t  p_19)
{ 
    int16_t l_31 = 1L;
    int32_t l_70 = (-3L);
    int32_t l_85 = 0xCEACAB8BL;
    uint16_t l_88 = 65531UL;
    for (p_19 = (-3); (p_19 <= 51); p_19 = safe_add_func_int8_t_s_s(p_19, 8))
    { 
        uint64_t l_26 = 0x7245C2F1FCC1031CLL;
        int32_t l_79 = (-9L);
        l_70 = ((func_22((g_25[0][0][1] | l_26), (g_2[2] == (safe_rshift_func_uint8_t_u_u(((((safe_mod_func_uint32_t_u_u(0x8F0BD907L, l_31)) > g_2[0]) > p_19) ^ g_5), g_5)))) , p_19) , (-8L));
        l_79 &= ((safe_div_func_uint16_t_u_u((((safe_div_func_uint32_t_u_u((0x4D67785DL | ((((((safe_mul_func_uint8_t_u_u((~g_5), (safe_unary_minus_func_uint8_t_u(l_70)))) > p_19) >= g_2[2]) <= p_19) >= l_70) , g_54)), g_48[0])) , 0x11ADL) || p_19), g_25[1][1][0])) > g_46);
        l_88 = (safe_lshift_func_int16_t_s_s((g_82[4][3] , (safe_mod_func_uint32_t_u_u((g_48[2]--), g_53))), g_2[1]));
    }
    return g_48[2];
}



static struct S0  func_22(int32_t  p_23, uint16_t  p_24)
{ 
    int32_t l_34 = 0xF82966B9L;
    int32_t l_35 = 0xF8278B72L;
    int32_t l_42 = 0L;
    int32_t l_51 = (-1L);
    int32_t l_52 = (-9L);
    int32_t l_55 = 0xF93A29ADL;
    struct S0 l_69 = {0x43B7L};
    l_42 &= ((safe_div_func_int64_t_s_s(((((l_34 = p_24) <= l_35) > (safe_mul_func_uint16_t_u_u((((safe_sub_func_uint32_t_u_u(p_23, (safe_div_func_int8_t_s_s(g_5, l_35)))) , (-5L)) , 1UL), 1L))) && g_5), g_25[2][3][2])) | p_24);
    for (p_24 = 0; (p_24 <= 2); p_24 += 1)
    { 
        int8_t l_43[2];
        int32_t l_44 = 0L;
        int32_t l_45 = 0x245E3460L;
        int32_t l_47 = (-1L);
        int i;
        for (i = 0; i < 2; i++)
            l_43[i] = 0xDAL;
        --g_48[2];
        --g_56;
    }
    for (l_35 = 0; (l_35 == 14); l_35 = safe_add_func_uint16_t_u_u(l_35, 5))
    { 
        int16_t l_63 = (-1L);
        uint32_t l_67 = 0xAC035584L;
        int32_t l_68 = 0x2F400034L;
        g_4 = (((l_68 = ((safe_div_func_int32_t_s_s(((l_63 ^= (p_23 , l_51)) , (((((~((((safe_sub_func_uint32_t_u_u((l_55 = ((((l_52 = p_24) ^ ((-1L) == p_24)) , l_67) > 5UL)), p_24)) , g_25[0][0][1]) , 0x470DL) > 0xF404L)) ^ l_51) | l_63) || p_23) , l_63)), (-8L))) > l_42)) & l_34) | l_67);
        p_23 = g_3;
        p_23 = (l_34 || 1UL);
    }
    return l_69;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_25[i][j][k], "g_25[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_46, "g_46", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_48[i], "g_48[i]", print_hash_value);

    }
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_82[i][j].f0.f0, "g_82[i][j].f0.f0", print_hash_value);
            transparent_crc(g_82[i][j].f0.f1, "g_82[i][j].f0.f1", print_hash_value);
            transparent_crc(g_82[i][j].f0.f2, "g_82[i][j].f0.f2", print_hash_value);

        }
    }
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_162[i], "g_162[i]", print_hash_value);

    }
    transparent_crc(g_164, "g_164", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
