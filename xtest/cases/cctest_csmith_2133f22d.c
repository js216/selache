// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2133f22d.c --- cctest case csmith_2133f22d (csmith seed 557052461)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa763d115 */
/* @exp_ticks 0x12e0 */
/* @sim_err 3.73 */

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

// Options:   -s 557052461 -o /tmp/csmith_gen_2nbix0jg/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int64_t  f1;
   int32_t  f2;
   const int32_t  f3;
   uint8_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   struct S0  f1;
   volatile int16_t  f2;
   int32_t  f3;
};


static int16_t g_13 = (-4L);
static union U1 g_14 = {0L};
static uint32_t g_27[4] = {0x668451F1L,0x668451F1L,0x668451F1L,0x668451F1L};
static uint32_t g_31 = 0x469209A4L;
static uint32_t g_40 = 4294967295UL;
static volatile int64_t g_41[1][5][2] = {{{0x2D4AD4463028EC7DLL,0x2D4AD4463028EC7DLL},{0x2D4AD4463028EC7DLL,(-1L)},{6L,(-1L)},{(-1L),(-1L)},{6L,(-1L)}}};
static volatile uint8_t g_42 = 0x3BL;
static uint32_t g_49 = 0x6BA99949L;
static uint8_t g_55 = 0x5FL;
static uint8_t g_64 = 0x71L;
static uint32_t g_75[3][5] = {{0xC3B083FFL,6UL,6UL,0xC3B083FFL,6UL},{18446744073709551611UL,18446744073709551611UL,0x7019510DL,18446744073709551611UL,18446744073709551611UL},{6UL,0xC3B083FFL,6UL,6UL,0xC3B083FFL}};
static uint64_t g_76 = 18446744073709551615UL;
static volatile uint32_t g_92[2][2][1] = {{{8UL},{18446744073709551615UL}},{{8UL},{18446744073709551615UL}}};
static volatile int64_t g_93[1] = {0x751A5503930A17C0LL};
static int64_t g_96 = 0x39AB163B6BA6FA0FLL;
static int32_t g_97 = 0xD2E77923L;
static uint32_t g_100 = 0xE3342DF6L;
static volatile uint8_t g_122 = 0xD3L;
static volatile int32_t g_130 = 0L;
static int32_t g_134 = 0xC22E4BCFL;
static int32_t g_135 = 0x2165FCA2L;
static volatile int64_t g_136 = 0xA66A3956958E35C6LL;
static uint64_t g_137 = 0x7798753EC527E36ALL;
static struct S0 g_146 = {-1L,0xF484424FD1E69A06LL,-1L,0x101F1329L,0xB5L,0x30BC39A6L};
static int32_t g_202 = 0x09AD7CC6L;
static uint32_t g_216[2] = {0x203F3C9CL,0x203F3C9CL};
static int32_t g_244 = 0x7124CF96L;
static uint32_t g_245[5] = {0UL,0UL,0UL,0UL,0UL};
static uint8_t g_254 = 0x84L;
static volatile uint16_t g_321 = 0xE423L;



static int32_t  func_1(void);
static const uint32_t  func_9(int64_t  p_10, uint32_t  p_11, uint16_t  p_12);
static uint8_t  func_17(uint32_t  p_18);
static int64_t  func_21(int64_t  p_22, int16_t  p_23, const int32_t  p_24, int16_t  p_25, uint64_t  p_26);




static int32_t  func_1(void)
{ 
    uint8_t l_6 = 6UL;
    int32_t l_292 = 0L;
    int32_t l_293 = 0x38C434FAL;
    int32_t l_300 = (-7L);
    uint8_t l_312 = 0xCBL;
    const uint16_t l_320 = 0x00D4L;
    int16_t l_335 = 0x0485L;
    l_293 = (safe_rshift_func_int16_t_s_u((l_292 |= (((safe_sub_func_int16_t_s_s(l_6, (safe_add_func_uint32_t_u_u(func_9(g_13, g_13, ((((g_13 >= (-6L)) , 0x2038E85AL) , g_14) , l_6)), (-1L))))) <= g_27[0]) , g_244)), l_6));
    if ((l_300 = (((l_292 ^= 255UL) && (safe_lshift_func_uint16_t_u_s(((g_146.f2 , ((safe_add_func_int16_t_s_s(((l_293 = ((g_96 < (safe_add_func_uint8_t_u_u(((l_293 | l_292) <= g_64), g_202))) || g_130)) > g_146.f1), g_146.f3)) > l_292)) || 0xC1L), l_6))) || g_146.f3)))
    { 
        uint32_t l_309 = 4294967293UL;
        int32_t l_322 = 0xE5901075L;
        int32_t l_323[1][5][4] = {{{0L,(-1L),(-4L),(-1L)},{(-1L),0L,0xDD88E91DL,0xDD88E91DL},{(-1L),(-1L),0x3740F907L,0xDD88E91DL},{(-4L),0L,(-4L),0x3740F907L},{(-4L),0x3740F907L,0x3740F907L,(-4L)}}};
        struct S0 l_326 = {0xC490589BL,-3L,0x054497D9L,0x64715F0CL,0xA5L,0xB7B23680L};
        int i, j, k;
        for (g_135 = 0; (g_135 <= 0); g_135 += 1)
        { 
            int32_t l_310 = 0x7568425DL;
            int32_t l_311 = 1L;
            int i;
            l_311 &= (l_310 ^= (((((safe_sub_func_int32_t_s_s((g_93[g_135] >= (0L != g_97)), ((((safe_div_func_uint8_t_u_u((g_254++), (safe_mul_func_uint16_t_u_u((g_49 , 9UL), g_49)))) <= l_309) != g_216[0]) && 0x4CL))) >= l_309) , g_254) != (-4L)) || 0xFFL));
        }
        --l_312;
        if ((~(safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((l_293 != (0x6469L > ((l_293 & (l_320 < l_309)) & l_309))) , l_6), g_321)), l_322))))
        { 
            l_323[0][3][3] = (l_292 = g_14.f2);
        }
        else
        { 
            if ((((safe_sub_func_int8_t_s_s(0x1EL, ((g_146.f4 = l_323[0][3][2]) , (l_326 , (g_137 & 9L))))) > l_309) == g_245[2]))
            { 
                uint32_t l_336[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_336[i] = 0xD3A3230DL;
                l_336[1] = (safe_add_func_int32_t_s_s(0x7B658D47L, (safe_sub_func_int16_t_s_s(g_40, (safe_rshift_func_int8_t_s_u(l_323[0][3][3], ((((safe_rshift_func_int16_t_s_u(g_216[0], 11)) , g_245[0]) <= l_335) == g_321)))))));
            }
            else
            { 
                l_300 = g_55;
            }
        }
    }
    else
    { 
        return g_75[2][4];
    }
    g_14.f0 = ((safe_rshift_func_int8_t_s_s((g_202 , ((g_49 || (safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s((l_312 == (!(((safe_mul_func_int8_t_s_s((g_244 != 0UL), l_335)) != 0x3AE7AD94L) ^ g_146.f3))), 0xE615L)), g_202))) && g_245[0])), l_6)) != 0x74A20B93434B8ED6LL);
    return l_293;
}



static const uint32_t  func_9(int64_t  p_10, uint32_t  p_11, uint16_t  p_12)
{ 
    uint16_t l_28 = 0xE13CL;
    int32_t l_34 = 0x451DBA1DL;
    int64_t l_232 = 1L;
    int32_t l_246 = 1L;
    int32_t l_251 = 1L;
    int32_t l_291 = (-1L);
    if ((g_202 ^= (safe_div_func_uint8_t_u_u(func_17((l_34 = (safe_add_func_uint64_t_u_u(0xA08ECB302AFF6358LL, (g_14.f2 , func_21(g_27[3], g_14.f3, p_11, g_14.f0, l_28)))))), l_28))))
    { 
        const uint8_t l_218 = 0x99L;
        int8_t l_219 = 0x90L;
        int32_t l_231 = (-6L);
        int32_t l_247 = 0L;
        int32_t l_249[3];
        int i;
        for (i = 0; i < 3; i++)
            l_249[i] = 0x0CE47970L;
        for (g_146.f5 = 0; (g_146.f5 <= 3); g_146.f5 += 1)
        { 
            int8_t l_229 = 3L;
            for (g_146.f4 = 0; (g_146.f4 <= 2); g_146.f4 += 1)
            { 
                int32_t l_220 = 8L;
                int i, j;
                g_14.f0 |= 1L;
                l_220 = (safe_mod_func_uint16_t_u_u(g_75[g_146.f4][g_146.f5], (((safe_div_func_int64_t_s_s((((!(1UL & ((safe_lshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((safe_mul_func_int8_t_s_s(((safe_add_func_uint16_t_u_u((g_216[0] |= 65535UL), ((~((g_27[g_146.f5] <= l_218) >= 0xBB2B88A4E7FF8EE6LL)) , g_137))) && p_12), g_93[0])) == 0xAEAD15EB048B0955LL), l_218)), 0)) , 0xFBL))) > g_27[g_146.f5]) & g_135), l_219)) & g_146.f2) , g_55)));
            }
            for (g_14.f1.f2 = 3; (g_14.f1.f2 >= 0); g_14.f1.f2 -= 1)
            { 
                l_34 = (+((0x9904C203L != p_10) != (safe_div_func_uint8_t_u_u(((+((safe_lshift_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((l_229 && (safe_unary_minus_func_int8_t_s(l_231))), l_232)), 13)) < 0xA8L)) > g_92[1][0][0]), p_11))));
                if (p_12)
                    continue;
                return g_75[2][4];
            }
        }
        for (g_76 = 0; (g_76 >= 51); g_76++)
        { 
            int8_t l_241 = 2L;
            int32_t l_253 = 8L;
            for (l_34 = 2; (l_34 >= 0); l_34 -= 1)
            { 
                int32_t l_248 = (-1L);
                int8_t l_250[3][4] = {{0L,0L,0x2FL,0L},{0L,0xCFL,0xCFL,0L},{0xCFL,0L,0xCFL,0xCFL}};
                int32_t l_252 = (-1L);
                int i, j;
                g_146.f0 = ((g_75[l_34][(l_34 + 1)] , ((safe_mul_func_uint8_t_u_u((65527UL || (((l_246 = (safe_mod_func_int8_t_s_s((((((safe_div_func_uint8_t_u_u(((g_245[0] = (g_244 = ((l_241 = (g_146.f4 = g_27[(l_34 + 1)])) && ((safe_sub_func_uint16_t_u_u(p_11, p_10)) , 0UL)))) <= p_10), 1UL)) > (-2L)) != p_11) || g_13) <= p_11), (-1L)))) | 0xCD83L) || 0xB279B5F31F8F648FLL)), p_12)) <= 0x5EFAB24A6380375ALL)) >= p_12);
                g_254++;
            }
        }
        g_14.f0 |= (l_251 |= (-1L));
    }
    else
    { 
        uint32_t l_266 = 0x704A2BC2L;
        int32_t l_270 = 0xAFD6C705L;
        for (g_14.f1.f0 = 0; (g_14.f1.f0 != 28); g_14.f1.f0++)
        { 
            const int16_t l_269 = 1L;
            if (g_42)
                break;
            for (l_232 = 0; (l_232 != 28); ++l_232)
            { 
                const uint8_t l_263 = 0x84L;
                g_146.f0 ^= ((safe_lshift_func_int8_t_s_s(((l_263 == (safe_div_func_uint32_t_u_u(g_49, ((l_266 , (safe_lshift_func_uint8_t_u_u((((l_246 = g_216[1]) ^ l_266) < l_263), 6))) , 4294967295UL)))) | p_12), g_244)) | l_269);
                if (p_11)
                    continue;
            }
        }
        l_270 ^= (g_146.f0 = 0L);
    }
    g_146.f0 = ((+l_28) > (safe_lshift_func_int16_t_s_s((+(l_246 = (p_10 = (safe_lshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s((((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(0x43L, (safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((g_13 = (safe_rshift_func_int8_t_s_s((g_146 , (l_34 <= l_246)), 3))), 11)) >= p_10), l_232)) & l_251), 10)))), 0x8FL)) && l_291) , p_11), l_246)) >= 0x69L), 5))))), 5)));
    return l_232;
}



static uint8_t  func_17(uint32_t  p_18)
{ 
    int64_t l_35 = 1L;
    int32_t l_38 = 0x5996FD0FL;
    int32_t l_39[2][1];
    const uint8_t l_69 = 0x2AL;
    int16_t l_73 = (-3L);
    struct S0 l_107[1][5] = {{{1L,0xCC16C4145F50B00ALL,0x979765BCL,0xE733021BL,255UL,0x52939A49L},{1L,0xCC16C4145F50B00ALL,0x979765BCL,0xE733021BL,255UL,0x52939A49L},{1L,0xCC16C4145F50B00ALL,0x979765BCL,0xE733021BL,255UL,0x52939A49L},{1L,0xCC16C4145F50B00ALL,0x979765BCL,0xE733021BL,255UL,0x52939A49L},{1L,0xCC16C4145F50B00ALL,0x979765BCL,0xE733021BL,255UL,0x52939A49L}}};
    int8_t l_151 = 0L;
    int32_t l_180 = 0x37587FDEL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_39[i][j] = 0x0B56BF5EL;
    }
    if ((g_14.f0 ^= (((g_27[3] & ((l_35 != (g_40 ^= ((((safe_div_func_int64_t_s_s(((l_39[0][0] = (l_38 = g_31)) <= p_18), 0xE6B786AE2AD21DD8LL)) != l_35) | l_35) , g_31))) , p_18)) & 0x79F9L) || 0UL)))
    { 
        uint8_t l_68 = 246UL;
        int32_t l_70 = 3L;
        int32_t l_71 = 5L;
        ++g_42;
        for (g_14.f1.f0 = 0; (g_14.f1.f0 < 5); g_14.f1.f0 = safe_add_func_int8_t_s_s(g_14.f1.f0, 9))
        { 
            int64_t l_48 = 0xCBF785B8EEB303A6LL;
            int32_t l_50 = (-10L);
            int16_t l_72 = 4L;
            if (((l_48 |= (~l_39[0][0])) , (g_14.f2 || g_41[0][3][1])))
            { 
                g_49 = l_39[0][0];
                l_50 = p_18;
                return l_35;
            }
            else
            { 
                int16_t l_74 = 0xEB37L;
                l_73 |= (safe_rshift_func_uint16_t_u_u(((18446744073709551615UL <= ((safe_add_func_uint64_t_u_u((g_55++), (l_71 ^= (p_18 , ((safe_div_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((g_64--), g_49)), (l_68 = (safe_unary_minus_func_int64_t_s(g_41[0][3][1]))))) | l_69) , p_18), l_70)) | l_39[1][0]))))) < l_72)) & l_69), 9));
                g_75[2][4] = (l_74 &= p_18);
            }
        }
    }
    else
    { 
        volatile uint8_t l_79 = 255UL;
        int32_t l_95 = 0x54A3E882L;
        int32_t l_98 = 1L;
        int32_t l_99 = 0x67043423L;
        l_39[0][0] = (-1L);
        for (g_14.f1.f5 = 0; (g_14.f1.f5 <= 0); g_14.f1.f5 += 1)
        { 
            int16_t l_84 = 0xF045L;
            int32_t l_94[1][3][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_94[i][j][k] = 0L;
                }
            }
            g_76++;
            l_79 = g_42;
            for (g_76 = 0; (g_76 <= 0); g_76 += 1)
            { 
                uint32_t l_91 = 0x9CDEFDC0L;
                int i, j;
                l_39[g_76][g_76] = (safe_mul_func_int8_t_s_s(((0UL < ((((safe_lshift_func_int8_t_s_u(((g_31--) | ((((((safe_add_func_uint32_t_u_u((safe_add_func_int32_t_s_s(p_18, l_84)), 1UL)) <= l_91) != (-4L)) || g_14.f0) > g_92[1][0][0]) && p_18)), l_84)) & p_18) , p_18) , 1UL)) < 0x03L), p_18));
            }
            for (g_40 = 0; (g_40 <= 0); g_40 += 1)
            { 
                int i, j;
                ++g_100;
            }
        }
    }
    if (p_18)
    { 
        int8_t l_108 = 0xA5L;
        int32_t l_126 = 1L;
        int32_t l_127[3];
        int i;
        for (i = 0; i < 3; i++)
            l_127[i] = 0x1B67BCF5L;
        if ((g_14.f1.f0 = (safe_lshift_func_uint16_t_u_s(((safe_mod_func_uint64_t_u_u((l_107[0][2] , l_108), (safe_unary_minus_func_int64_t_s(g_93[0])))) , 0UL), p_18))))
        { 
            uint16_t l_118 = 65535UL;
            int32_t l_132 = 1L;
            g_14.f0 = (safe_lshift_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u(((l_107[0][2].f4 | (safe_rshift_func_int8_t_s_s(((0x47L <= ((safe_add_func_uint32_t_u_u((0x6BE4L & (g_13 ^= ((l_107[0][2].f0 = g_41[0][2][0]) , p_18))), 4294967293UL)) == g_96)) | 4L), g_55))) || g_31), g_40)) <= l_35) == g_14.f3), l_118));
            for (p_18 = (-26); (p_18 == 21); p_18 = safe_add_func_int8_t_s_s(p_18, 3))
            { 
                int8_t l_121 = 0xF2L;
                int32_t l_125 = (-3L);
                int32_t l_128 = 4L;
                int32_t l_129 = 0L;
                int32_t l_131 = 2L;
                int32_t l_133 = 0x3FD25F9EL;
                g_122--;
                ++g_137;
                if (g_13)
                    break;
            }
        }
        else
        { 
            for (l_38 = (-6); (l_38 >= (-28)); l_38 = safe_sub_func_int16_t_s_s(l_38, 9))
            { 
                if (g_49)
                    break;
            }
            return p_18;
        }
        l_126 = (0xAE8CL > (((g_14.f1.f0 = p_18) != ((safe_add_func_uint16_t_u_u((((l_108 > (-2L)) & l_127[1]) > g_42), p_18)) , p_18)) >= 0x0FL));
        l_151 &= (safe_div_func_int16_t_s_s((g_146 , (((+((g_92[1][0][0] < l_69) && (safe_sub_func_uint16_t_u_u((safe_unary_minus_func_uint16_t_u(65534UL)), g_93[0])))) , p_18) <= g_100)), g_14.f3));
    }
    else
    { 
        int8_t l_158 = 0x06L;
        int32_t l_165 = 0x45A64C68L;
        int32_t l_192[3][5] = {{6L,9L,6L,6L,9L},{9L,6L,6L,9L,6L},{9L,9L,0L,9L,9L}};
        int i, j;
        if (((safe_add_func_uint8_t_u_u((((g_93[0] ^ p_18) | (safe_add_func_int32_t_s_s((safe_add_func_int8_t_s_s(l_107[0][2].f5, ((((p_18 != l_158) <= l_158) <= g_27[3]) & 0L))), l_158))) , g_14.f3), (-9L))) ^ 0x2CB814C8L))
        { 
            uint8_t l_164 = 0xDFL;
            int32_t l_179 = 0xDCD0C399L;
            int8_t l_187 = 0xC4L;
            for (g_64 = 0; (g_64 == 27); ++g_64)
            { 
                uint32_t l_163 = 0x66F2926AL;
                l_165 = (l_107[0][2].f0 || (l_163 >= ((l_164 || (p_18 , g_14.f3)) | 0xFFL)));
                l_39[0][0] = (p_18 <= ((l_107[0][2].f0 = (0L >= (safe_add_func_int8_t_s_s(((g_55 = (safe_mul_func_int16_t_s_s((((l_179 = (safe_mod_func_int16_t_s_s(((safe_unary_minus_func_uint8_t_u((safe_div_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(l_39[0][0], 13)), (safe_sub_func_uint64_t_u_u(1UL, p_18)))))) , g_14.f0), g_122))) & g_75[2][3]) == 0xF738818BL), g_75[2][4]))) < p_18), g_76)))) && p_18));
                if (l_180)
                    break;
            }
            if ((((safe_mul_func_uint16_t_u_u(g_135, ((safe_add_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u(l_187, (g_146.f4 &= g_55))) , (safe_sub_func_uint32_t_u_u(p_18, 0xD62B9E97L))), p_18)) , p_18))) , g_75[2][4]) , 6L))
            { 
                uint32_t l_193[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_193[i] = 0x27E58AAEL;
                l_179 = ((safe_lshift_func_uint8_t_u_u(l_165, 0)) > g_97);
                l_193[0]--;
                l_192[2][0] = (g_41[0][3][0] | p_18);
            }
            else
            { 
                g_14.f1.f0 = g_31;
                return p_18;
            }
        }
        else
        { 
            int32_t l_201 = 0xC9149DF4L;
            for (l_73 = 11; (l_73 <= (-23)); l_73--)
            { 
                uint64_t l_198[4][5][3] = {{{18446744073709551615UL,0x68AE125AE72B2699LL,18446744073709551615UL},{18446744073709551614UL,0UL,0xE98CDC9599D76A8CLL},{0xBDD419D48E565183LL,0x68AE125AE72B2699LL,3UL},{0UL,0UL,0xE98CDC9599D76A8CLL},{18446744073709551615UL,0x8E28627D2885B45BLL,18446744073709551615UL}},{{0UL,0UL,0UL},{0xBDD419D48E565183LL,0x8E28627D2885B45BLL,3UL},{18446744073709551614UL,0UL,0UL},{18446744073709551615UL,0x68AE125AE72B2699LL,18446744073709551615UL},{18446744073709551614UL,0UL,0xE98CDC9599D76A8CLL}},{{0xBDD419D48E565183LL,0x68AE125AE72B2699LL,3UL},{0UL,0UL,0xE98CDC9599D76A8CLL},{18446744073709551615UL,0x8E28627D2885B45BLL,18446744073709551615UL},{0UL,0UL,0UL},{0xBDD419D48E565183LL,0x8E28627D2885B45BLL,3UL}},{{18446744073709551614UL,0UL,0UL},{18446744073709551615UL,0x68AE125AE72B2699LL,18446744073709551615UL},{18446744073709551614UL,0UL,0xE98CDC9599D76A8CLL},{0xBDD419D48E565183LL,0x68AE125AE72B2699LL,3UL},{0UL,0UL,0xE98CDC9599D76A8CLL}}};
                int i, j, k;
                ++l_198[1][2][2];
                return l_201;
            }
            return p_18;
        }
    }
    return p_18;
}



static int64_t  func_21(int64_t  p_22, int16_t  p_23, const int32_t  p_24, int16_t  p_25, uint64_t  p_26)
{ 
    int32_t l_29 = 0xD7C3B7C3L;
    int32_t l_30 = 0x132D683AL;
    ++g_31;
    l_30 = l_30;
    return p_23;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_14.f0, "g_14.f0", print_hash_value);
    transparent_crc(g_14.f2, "g_14.f2", print_hash_value);
    transparent_crc(g_14.f3, "g_14.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_27[i], "g_27[i]", print_hash_value);

    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_41[i][j][k], "g_41[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_75[i][j], "g_75[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_76, "g_76", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_92[i][j][k], "g_92[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_93[i], "g_93[i]", print_hash_value);

    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_146.f0, "g_146.f0", print_hash_value);
    transparent_crc(g_146.f1, "g_146.f1", print_hash_value);
    transparent_crc(g_146.f2, "g_146.f2", print_hash_value);
    transparent_crc(g_146.f3, "g_146.f3", print_hash_value);
    transparent_crc(g_146.f4, "g_146.f4", print_hash_value);
    transparent_crc(g_146.f5, "g_146.f5", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_216[i], "g_216[i]", print_hash_value);

    }
    transparent_crc(g_244, "g_244", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_245[i], "g_245[i]", print_hash_value);

    }
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_321, "g_321", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
